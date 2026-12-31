#include "win32/Audio.h"
#include "log/Logger.h"

// 只取声明；实现由 library/stb_vorbis_build.c 在独立第三方编译组中编译
// （保持上游 stb_vorbis.c 原样）。配置宏必须与实现单元一致。
#include "library/third_party_options.h"
#define STB_VORBIS_HEADER_ONLY
#include "library/stb_vorbis.c"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstring>
#include <emmintrin.h>
#include <limits>
#include <utility>

namespace G2E {
namespace {

std::atomic<std::uint64_t> nextMemoryClipId{1};

constexpr std::size_t kAudioSourceSnapshotCapacity = AudioEngine::kMaxSimultaneousSources;
constexpr std::uint32_t kMaxMixChannels = 32;
constexpr UINT32 kMaxDeviceBufferFrames = 1u << 20;
constexpr std::size_t kMaxMixScratchSamples = 1u << 22; // 约 16 MiB float 缓冲上限

// 设备重建退避：切独占应用、拔插耳机、系统睡眠恢复后，WASAPI 可能先返回
// 失效错误、稍后设备才可用，所以要重试而不是永久静音。
constexpr DWORD kDeviceRetryDelayMilliseconds = 500;
constexpr DWORD kDeviceRetrySliceMilliseconds = 50;

// 这些 HRESULT 表示音频设备 / 服务已经失效，必须释放接口并重新创建。
bool isDeviceInvalidated(HRESULT hr) noexcept {
    return AudioEngine::isDeviceInvalidatedResult(static_cast<long>(hr));
}

std::wstring utf8ToWide(const std::string& text) {
    if(text.empty()) return {};
    const int length = MultiByteToWideChar(CP_UTF8, 0, text.c_str(), static_cast<int>(text.size()), nullptr, 0);
    if(length <= 0) return {};
    std::wstring result(static_cast<std::size_t>(length), L'\0');
    MultiByteToWideChar(CP_UTF8, 0, text.c_str(), static_cast<int>(text.size()), result.data(), length);
    return result;
}

bool readWholeFile(const std::wstring& path, std::vector<std::uint8_t>& out) {
    const HANDLE file = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING,
                                    FILE_ATTRIBUTE_NORMAL, nullptr);
    if(file == INVALID_HANDLE_VALUE) return false;

    LARGE_INTEGER size{};
    if(!GetFileSizeEx(file, &size) || size.QuadPart <= 0 || size.QuadPart > (1 << 30)) {
        CloseHandle(file);
        return false;
    }

    out.resize(static_cast<std::size_t>(size.QuadPart));
    std::size_t offset = 0;
    while(offset < out.size()) {
        DWORD read = 0;
        const DWORD chunk = static_cast<DWORD>(std::min<std::size_t>(out.size() - offset, 1 << 20));
        if(!ReadFile(file, out.data() + offset, chunk, &read, nullptr) || read == 0) {
            CloseHandle(file);
            return false;
        }
        offset += read;
    }

    CloseHandle(file);
    return true;
}

std::uint16_t readU16(const std::uint8_t* data) noexcept {
    return static_cast<std::uint16_t>(data[0] | (data[1] << 8));
}

std::uint32_t readU32(const std::uint8_t* data) noexcept {
    return static_cast<std::uint32_t>(data[0]) | (static_cast<std::uint32_t>(data[1]) << 8)
           | (static_cast<std::uint32_t>(data[2]) << 16) | (static_cast<std::uint32_t>(data[3]) << 24);
}

float decodeSample(const std::uint8_t* data, std::uint16_t formatTag, std::uint16_t bitsPerSample) noexcept {
    if(formatTag == WAVE_FORMAT_IEEE_FLOAT && bitsPerSample == 32) {
        float value = 0.0f;
        std::memcpy(&value, data, sizeof(value));
        return value;
    }

    switch(bitsPerSample) {
    case 8: {
        // WAV 8 位 PCM 是无符号，128 为零点。
        return (static_cast<int>(data[0]) - 128) / 128.0f;
    }
    case 16: {
        const auto value = static_cast<std::int16_t>(readU16(data));
        return value / 32768.0f;
    }
    case 24: {
        std::int32_t value = static_cast<std::int32_t>(data[0]) | (static_cast<std::int32_t>(data[1]) << 8)
                             | (static_cast<std::int32_t>(data[2]) << 16);
        if(value & 0x800000) value |= ~0xFFFFFF;
        return value / 8388608.0f;
    }
    case 32: {
        const auto value = static_cast<std::int32_t>(readU32(data));
        return static_cast<float>(value / 2147483648.0);
    }
    default:
        return 0.0f;
    }
}

// 解析 RIFF/WAVE；支持 PCM 与 IEEE float（含 EXTENSIBLE 子格式）。
//
// `bytes` 以右值传入：16 位 PCM 会原地把 data 块移到缓冲区开头并直接作为
// AudioClip 的采样存储（不再展开成 float32），峰值内存从「文件 + float 展开」
// 降到「文件大小」，常驻内存也减半。
bool decodeWav(std::vector<std::uint8_t>&& bytes, AudioClip& clip) {
    if(bytes.size() < 12) return false;
    if(std::memcmp(bytes.data(), "RIFF", 4) != 0 || std::memcmp(bytes.data() + 8, "WAVE", 4) != 0) {
        return false;
    }

    std::uint16_t formatTag = 0;
    std::uint16_t channels = 0;
    std::uint32_t sampleRate = 0;
    std::uint16_t blockAlign = 0;
    std::uint16_t bitsPerSample = 0;
    const std::uint8_t* sampleData = nullptr;
    std::size_t sampleBytes = 0;

    std::size_t offset = 12;
    while(offset + 8 <= bytes.size()) {
        const std::uint8_t* chunk = bytes.data() + offset;
        const std::uint32_t chunkSize = readU32(chunk + 4);
        const std::size_t dataOffset = offset + 8;
        if(dataOffset > bytes.size()) break;

        if(std::memcmp(chunk, "fmt ", 4) == 0 && chunkSize >= 16) {
            if(dataOffset + chunkSize > bytes.size()) break;
            formatTag     = readU16(bytes.data() + dataOffset);
            channels      = readU16(bytes.data() + dataOffset + 2);
            sampleRate    = readU32(bytes.data() + dataOffset + 4);
            blockAlign    = readU16(bytes.data() + dataOffset + 12);
            bitsPerSample = readU16(bytes.data() + dataOffset + 14);

            // WAVE_FORMAT_EXTENSIBLE：子格式 GUID 的前 4 字节等于实际 format tag。
            if(formatTag == WAVE_FORMAT_EXTENSIBLE && chunkSize >= 40) {
                formatTag = static_cast<std::uint16_t>(readU32(bytes.data() + dataOffset + 24));
            }
        } else if(std::memcmp(chunk, "data", 4) == 0) {
            sampleData = bytes.data() + dataOffset;
            sampleBytes = std::min<std::size_t>(chunkSize, bytes.size() - dataOffset);
        }

        // 块按 2 字节对齐。
        offset = dataOffset + chunkSize + (chunkSize & 1u);
    }

    if(sampleData == nullptr || channels == 0 || sampleRate == 0 || blockAlign == 0) return false;
    if(formatTag != WAVE_FORMAT_PCM && formatTag != WAVE_FORMAT_IEEE_FLOAT) return false;
    if(bitsPerSample != 8 && bitsPerSample != 16 && bitsPerSample != 24 && bitsPerSample != 32) return false;
    if(formatTag == WAVE_FORMAT_IEEE_FLOAT && bitsPerSample != 32) return false;

    const std::size_t bytesPerSample = bitsPerSample / 8;
    if(bytesPerSample * channels > blockAlign) return false;

    const std::size_t frameCount = sampleBytes / blockAlign;
    if(frameCount == 0) return false;

    clip.channels   = channels;
    clip.sampleRate = sampleRate;

    // 16 位 PCM（最常见，尤其是 music/*.wav）：原地保留原始采样。
    // blockAlign 与服务端一致时，data 块就是完全交错的 int16，不需要重排。
    if(formatTag == WAVE_FORMAT_PCM && bitsPerSample == 16 && blockAlign == channels * 2) {
        const std::size_t pcmBytes = frameCount * static_cast<std::size_t>(blockAlign);
        std::memmove(bytes.data(), sampleData, pcmBytes);
        bytes.resize(pcmBytes);
        clip.pcm16 = std::move(bytes);
        return true;
    }

    clip.samples.resize(frameCount * channels);
    for(std::size_t frame = 0; frame < frameCount; ++frame) {
        const std::uint8_t* frameData = sampleData + frame * blockAlign;
        for(std::size_t channel = 0; channel < channels; ++channel) {
            clip.samples[frame * channels + channel] =
                decodeSample(frameData + channel * bytesPerSample, formatTag, bitsPerSample);
        }
    }

    return true;
}

// 使用 stb_vorbis 解码 Ogg Vorbis 为交错 16 位 PCM（与 16 位 WAV 共用混音快路径）。
// 尾页 granule position 给出的总帧数可信时一次性分配并解码；否则退回 4K 帧分块追加。
bool decodeOgg(const std::vector<std::uint8_t>& bytes, AudioClip& clip) {
    if(bytes.size() < 4 || bytes.size() > static_cast<std::size_t>((std::numeric_limits<int>::max)()) ||
       std::memcmp(bytes.data(), "OggS", 4) != 0) {
        return false;
    }

    int error = 0;
    stb_vorbis* decoder =
        stb_vorbis_open_memory(bytes.data(), static_cast<int>(bytes.size()), &error, nullptr);
    if(decoder == nullptr) return false;

    const stb_vorbis_info info = stb_vorbis_get_info(decoder);
    const int channels = info.channels;
    const std::uint32_t sampleRate = info.sample_rate;
    if(channels <= 0 || sampleRate == 0) {
        stb_vorbis_close(decoder);
        return false;
    }

    // 单次 API 调用的采样数受 int 与 size_t 限制，超过时走分块路径。
    const stb_vorbis_int64 declaredFrames = stb_vorbis_stream_length_in_samples64(decoder);
    const std::uint64_t sampleLimit =
        (std::numeric_limits<std::size_t>::max)() / sizeof(std::int16_t);
    const std::uint64_t singleShotFrameLimit =
        (std::min<std::uint64_t>)(static_cast<std::uint64_t>((std::numeric_limits<int>::max)()), sampleLimit) /
        static_cast<std::uint64_t>(channels);

    std::uint64_t decodedFrames = 0;
    if(declaredFrames > 0 && static_cast<std::uint64_t>(declaredFrames) <= singleShotFrameLimit) {
        const std::size_t totalFrames = static_cast<std::size_t>(declaredFrames);
        const std::size_t totalSamples = totalFrames * static_cast<std::size_t>(channels);
        clip.pcm16.resize(totalSamples * sizeof(std::int16_t));
        const int frames = stb_vorbis_get_samples_short_interleaved(
            decoder, channels, reinterpret_cast<short*>(clip.pcm16.data()), static_cast<int>(totalSamples));
        if(frames > 0) decodedFrames = static_cast<std::uint64_t>(frames);
        clip.pcm16.resize(static_cast<std::size_t>(decodedFrames) * static_cast<std::size_t>(channels) *
                          sizeof(std::int16_t));
    } else {
        constexpr int kChunkFrames = 4096;
        std::vector<short> chunk(static_cast<std::size_t>(kChunkFrames) * static_cast<std::size_t>(channels));
        while(true) {
            const int frames = stb_vorbis_get_samples_short_interleaved(
                decoder, channels, chunk.data(), static_cast<int>(chunk.size()));
            if(frames <= 0) break;
            const std::size_t addedBytes =
                static_cast<std::size_t>(frames) * static_cast<std::size_t>(channels) * sizeof(std::int16_t);
            const std::size_t offset = clip.pcm16.size();
            clip.pcm16.resize(offset + addedBytes);
            std::memcpy(clip.pcm16.data() + offset, chunk.data(), addedBytes);
            decodedFrames += static_cast<std::uint64_t>(frames);
            if(frames < kChunkFrames) break;
        }
    }

    stb_vorbis_close(decoder);

    if(decodedFrames == 0) {
        clip.pcm16.clear();
        return false;
    }

    clip.channels = static_cast<std::uint32_t>(channels);
    clip.sampleRate = sampleRate;
    return true;
}

// 按文件头自动识别容器：RIFF/WAVE 走 WAV 解码，OggS 走 Ogg Vorbis 解码。
bool decodeAudio(std::vector<std::uint8_t>&& bytes, AudioClip& clip) {
    if(bytes.size() >= 12 && std::memcmp(bytes.data(), "RIFF", 4) == 0 &&
       std::memcmp(bytes.data() + 8, "WAVE", 4) == 0) {
        return decodeWav(std::move(bytes), clip);
    }
    if(bytes.size() >= 4 && std::memcmp(bytes.data(), "OggS", 4) == 0) {
        return decodeOgg(bytes, clip);
    }
    return false;
}

// 循环回跳：越过 endFrame 后回到 loopStartFrame，保留溢出的小数帧。
double wrapLoopCursor(double cursor, double endFrame, double loopStartFrame) noexcept {
    const double start = std::max(0.0, std::min(loopStartFrame, endFrame));
    const double span  = endFrame - start;
    if(span <= 0.0) return 0.0;
    return start + std::fmod(std::max(0.0, cursor - endFrame), span);
}

} // namespace

// ---------------------------------------------------------------- AudioSource

AudioSource::AudioSource(std::shared_ptr<AudioClip> clip) noexcept : clip(std::move(clip)) {
    if(this->clip) this->clip->addSourceRef();
}

AudioSource::~AudioSource() noexcept {
    // 音频回调可能仍在读取该源持有的 clip；播放租约保证 AudioClip::Release()
    // 延迟清空缓冲，直到此析构（且 retiredSources 的 epoch 回收完成）发生。
    if(clip) clip->removeSourceRef();
}

bool AudioEngine::isDeviceInvalidatedResult(long hr) noexcept {
    return hr == AUDCLNT_E_DEVICE_INVALIDATED || hr == AUDCLNT_E_SERVICE_NOT_RUNNING ||
           hr == AUDCLNT_E_RESOURCES_INVALIDATED;
}

void AudioSource::play() noexcept {
    if(!clip) return;
    std::lock_guard<std::mutex> lock(stateMutex);
    if(cursorFrames.load(std::memory_order_relaxed) >= static_cast<double>(clip->frameCount())) {
        cursorFrames.store(0.0, std::memory_order_relaxed);
    }
    finished.store(false, std::memory_order_release);
    paused.store(false, std::memory_order_release);
    playing.store(true, std::memory_order_release);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::pause() noexcept {
    std::lock_guard<std::mutex> lock(stateMutex);
    playing.store(false, std::memory_order_release);
    paused.store(true, std::memory_order_release);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::stop() noexcept {
    std::lock_guard<std::mutex> lock(stateMutex);
    playing.store(false, std::memory_order_release);
    paused.store(false, std::memory_order_release);
    finished.store(false, std::memory_order_release);
    cursorFrames.store(0.0, std::memory_order_release);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::seek(double seconds) noexcept {
    if(!clip || clip->sampleRate == 0 || !std::isfinite(seconds)) return;
    std::lock_guard<std::mutex> lock(stateMutex);
    const double frames = seconds * clip->sampleRate;
    const double limit  = static_cast<double>(clip->frameCount());
    cursorFrames.store(std::max(0.0, std::min(frames, limit)), std::memory_order_release);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::setLoopStart(double seconds) noexcept {
    std::lock_guard<std::mutex> lock(stateMutex);
    if(!clip || clip->sampleRate == 0 || !std::isfinite(seconds)) {
        loopStartFrame.store(0.0, std::memory_order_relaxed);
        controlVersion.fetch_add(1, std::memory_order_relaxed);
        return;
    }
    const double frames = seconds * static_cast<double>(clip->sampleRate);
    const double limit  = static_cast<double>(clip->frameCount());
    loopStartFrame.store(std::max(0.0, std::min(frames, limit)), std::memory_order_relaxed);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::setVolume(float volume) noexcept {
    if(!std::isfinite(volume)) volume = 1.0f;
    std::lock_guard<std::mutex> lock(stateMutex);
    volume = std::max(0.0f, std::min(1.0f, volume));
    this->volume.store(volume, std::memory_order_relaxed);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::setPan(float pan) noexcept {
    if(!std::isfinite(pan)) pan = 0.0f;
    std::lock_guard<std::mutex> lock(stateMutex);
    pan = std::max(-1.0f, std::min(1.0f, pan));
    this->pan.store(pan, std::memory_order_relaxed);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

void AudioSource::setLoop(bool looped) noexcept {
    std::lock_guard<std::mutex> lock(stateMutex);
    loop.store(looped, std::memory_order_relaxed);
    controlVersion.fetch_add(1, std::memory_order_relaxed);
}

double AudioSource::positionSeconds() const noexcept {
    if(!clip || clip->sampleRate == 0) return 0.0;
    // 原子读取无需等待音频线程的短提交区。
    return cursorFrames.load(std::memory_order_relaxed) / clip->sampleRate;
}

bool AudioSource::consumeFinished() noexcept {
    std::lock_guard<std::mutex> lock(stateMutex);
    return finished.exchange(false, std::memory_order_relaxed);
}

double AudioSource::durationSeconds() const noexcept {
    return clip ? clip->duration() : 0.0;
}

// ---------------------------------------------------------------- AudioEngine

AudioEngine::~AudioEngine() {
    shutdown();
}

AudioEngine& AudioEngine::instance() {
    static AudioEngine engine;
    return engine;
}

AudioStats AudioEngine::getStats() const noexcept {
    AudioStats stats;
    stats.callbacks = callbackCount.load(std::memory_order_relaxed);
    stats.renderedFrames = renderedFrameCount.load(std::memory_order_relaxed);
    stats.underruns = underrunCount.load(std::memory_order_relaxed);
    stats.deviceRebuilds = deviceRebuildCount.load(std::memory_order_relaxed);
    stats.deviceCreateFailures = deviceCreateFailureCount.load(std::memory_order_relaxed);
    stats.renderErrors = renderErrorCount.load(std::memory_order_relaxed);
    stats.deviceLosses = deviceLossCount.load(std::memory_order_relaxed);
    stats.deviceRecoveryAttempts = deviceRecoveryAttemptCount.load(std::memory_order_relaxed);
    stats.audioThreadStarts = audioThreadStartCount.load(std::memory_order_relaxed);
    stats.audioThreadExits = audioThreadExitCount.load(std::memory_order_relaxed);
    return stats;
}

void AudioEngine::rebuildPendingSnapshotLocked() noexcept {
    pendingSourceCount = (std::min)(sources.size(), kAudioSourceSnapshotCapacity);
    for(std::size_t i = 0; i < pendingSourceCount; ++i) {
        pendingSourceSnapshot[i] = sources[i].get();
    }
}

void AudioEngine::cleanupRetiredSourcesLocked() noexcept {
    if(retiredSources.empty()) return;
    // 只要还有在途渲染回调，就绝不能释放任何旧源：回调可能正在解引用旧快照中的
    // 裸指针。一旦 activeRenderCallbacks 归零，所有旧回调都已退出；此时无论
    // audioEpoch 是否继续推进（例如设备失效期间没有回调），都可以安全释放全部
    // 退休源，避免设备不可用期间 releaseSource 持续累积延迟回收条目。
    if(activeRenderCallbacks.load(std::memory_order_acquire) != 0) return;
    retiredSources.clear();
}

void AudioEngine::syncSourceSnapshot() noexcept {
    // 回调开始前必须拿到一份与已发布 pending 快照一致的最新列表：否则主线程
    // 在两次回调之间释放并销毁的源可能仍留在旧 renderSourceSnapshot 中，导致
    // 音频线程解引用已释放指针。sourceMutex 只保护指针数组/向量操作，不跨混音
    // 循环持有；这里同步等待一次极短的发布区，保证资源生命周期安全。
    std::lock_guard<std::mutex> lock(sourceMutex);
    renderSourceCount = pendingSourceCount;
    for(std::size_t i = 0; i < renderSourceCount; ++i) {
        renderSourceSnapshot[i] = pendingSourceSnapshot[i];
    }
}

bool AudioEngine::initialize() {
    std::lock_guard<std::mutex> lifecycle(lifecycleMutex);
    if(initialized.load(std::memory_order_acquire)) return true;

    if(!initializeDevice()) {
        shutdownDevice();
        deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Failed), std::memory_order_release);
        return false;
    }

    initialized.store(true, std::memory_order_release);
    return true;
}

void AudioEngine::shutdown() {
    std::lock_guard<std::mutex> lifecycle(lifecycleMutex);
    shutdownDevice();
    initialized.store(false, std::memory_order_release);
}

void AudioEngine::setMasterVolume(float volume) noexcept {
    if(!std::isfinite(volume)) volume = 1.0f;
    masterVolume.store(std::max(0.0f, std::min(1.0f, volume)), std::memory_order_relaxed);
}

float AudioEngine::getMasterVolume() const noexcept {
    return masterVolume.load(std::memory_order_relaxed);
}

std::shared_ptr<AudioClip> AudioEngine::loadAudio(const std::string& path) {
    if(path.empty()) return nullptr;

    {
        std::lock_guard<std::mutex> lock(clipMutex);
        const auto found = clipCache.find(path);
        if(found != clipCache.end()) return found->second;
    }

    std::vector<std::uint8_t> bytes;
    if(!readWholeFile(utf8ToWide(path), bytes)) return nullptr;

    auto clip = std::make_shared<AudioClip>();
    if(!decodeAudio(std::move(bytes), *clip)) return nullptr;

    {
        std::lock_guard<std::mutex> lock(clipMutex);
        // 并发加载同一路径：以先入缓存者为准，返回缓存里的那个 shared_ptr，
        // 否则会返回一个不在缓存中的对象，后续按裸指针反查会失败。
        auto [it, inserted] = clipCache.emplace(path, clip);
        if(inserted) clipKeyByPtr.emplace(it->second.get(), path);
        return it->second;
    }
}

std::shared_ptr<AudioClip> AudioEngine::loadAudioFromMemory(const std::uint8_t* data, std::size_t size) {
    if(data == nullptr || size == 0) return nullptr;

    std::vector<std::uint8_t> bytes(data, data + size);
    auto clip = std::make_shared<AudioClip>();
    if(!decodeAudio(std::move(bytes), *clip)) return nullptr;

    const auto id = nextMemoryClipId.fetch_add(1, std::memory_order_relaxed);
    const std::string cacheKey = "\x01memory-audio:" + std::to_string(id);
    {
        std::lock_guard<std::mutex> lock(clipMutex);
        clipCache.emplace(cacheKey, clip);
        clipKeyByPtr.emplace(clip.get(), cacheKey);
    }
    return clip;
}

void AudioEngine::releaseClip(const AudioClip* clip) noexcept {
    if(clip == nullptr) return;

    // 在锁内只做映射摘除，把最后一个 shared_ptr 带到锁外释放，避免在持锁时
    // 执行 AudioClip 析构（可能释放大块内存）。
    std::shared_ptr<AudioClip> released;
    {
        std::lock_guard<std::mutex> lock(clipMutex);
        const auto keyIt = clipKeyByPtr.find(clip);
        if(keyIt != clipKeyByPtr.end()) {
            const auto cacheIt = clipCache.find(keyIt->second);
            if(cacheIt != clipCache.end() && cacheIt->second.get() == clip) {
                released = std::move(cacheIt->second);
                clipCache.erase(cacheIt);
            }
            clipKeyByPtr.erase(keyIt);
        }
    }
}

std::shared_ptr<AudioSource> AudioEngine::createSource(std::shared_ptr<AudioClip> clip,
                                                       float volume, float pan, bool loop) {
    if(!clip) return nullptr;
    auto source = std::make_shared<AudioSource>(std::move(clip));
    // 初始参数在发布到音频快照之前写入，避免音频线程短暂读到默认值。
    if(!(volume >= 0.0f)) volume = 0.0f;
    if(volume > 1.0f) volume = 1.0f;
    if(!(pan >= -1.0f)) pan = -1.0f;
    if(pan > 1.0f) pan = 1.0f;
    source->volume.store(volume, std::memory_order_relaxed);
    source->pan.store(pan, std::memory_order_relaxed);
    source->loop.store(loop, std::memory_order_relaxed);

    std::lock_guard<std::mutex> lock(sourceMutex);
    if(sources.size() >= kAudioSourceSnapshotCapacity) {
        Logger::instance().logf(LogLevel::Warning, LogModule::Audio,
            "Audio source limit reached (%zu); source creation rejected",
            kAudioSourceSnapshotCapacity);
        return nullptr;
    }
    sources.push_back(source);
    rebuildPendingSnapshotLocked();
    cleanupRetiredSourcesLocked();
    return source;
}

std::shared_ptr<AudioSource> AudioEngine::createSource(const AudioClip* clip,
                                                       float volume, float pan, bool loop) {
    if(clip == nullptr) return nullptr;

    std::shared_ptr<AudioClip> shared;
    {
        std::lock_guard<std::mutex> lock(clipMutex);
        const auto keyIt = clipKeyByPtr.find(clip);
        if(keyIt != clipKeyByPtr.end()) {
            const auto cacheIt = clipCache.find(keyIt->second);
            if(cacheIt != clipCache.end() && cacheIt->second.get() == clip) shared = cacheIt->second;
        }
    }

    return createSource(std::move(shared), volume, pan, loop);
}

void AudioEngine::releaseSource(const AudioSource* source) noexcept {
    if(source == nullptr) return;
    std::lock_guard<std::mutex> lock(sourceMutex);
    for(auto it = sources.begin(); it != sources.end(); ++it) {
        if(it->get() != source) continue;

        // 没有在途渲染回调时可直接释放：下一个回调会在读取 renderSourceSnapshot 前
        // 通过 syncSourceSnapshot 获取已重建的 pending 快照；sourceMutex 串行化了这个
        // 重建动作。若确有回调在执行（即使设备随后失效/线程暂停），则进入退休队列，
        // 等 activeRenderCallbacks 归零后统一回收。
        if(activeRenderCallbacks.load(std::memory_order_acquire) == 0) {
            sources.erase(it);
            rebuildPendingSnapshotLocked();
            retiredSources.clear();
            return;
        }

        RetiredSource retired;
        retired.source = *it; // 保留一份引用用于延迟回收
        retired.safeEpoch = audioEpoch.load(std::memory_order_acquire) + 1;
        try {
            retiredSources.push_back(std::move(retired));
        } catch(...) {
            // 极端内存不足：保留在 sources 中，至少不破坏在途音频回调的指针生命周期。
            return;
        }
        sources.erase(it);
        rebuildPendingSnapshotLocked();
        cleanupRetiredSourcesLocked();
        return;
    }
}

bool AudioEngine::initializeDevice() {
    {
        std::lock_guard<std::mutex> lock(initMutex);
        initDone    = false;
        initSuccess = false;
    }

    if(shutdownEvent == nullptr) {
        shutdownEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        if(shutdownEvent == nullptr) return false;
    } else {
        ResetEvent(shutdownEvent);
    }

    deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Starting), std::memory_order_release);
    running.store(true, std::memory_order_release);
    try {
        audioThread = std::thread(&AudioEngine::renderThread, this);
    } catch(...) {
        // 线程创建失败：恢复运行标记并让调用方走统一的失败清理路径。
        running.store(false, std::memory_order_release);
        deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Failed), std::memory_order_release);
        return false;
    }

    std::unique_lock<std::mutex> lock(initMutex);
    initCondition.wait(lock, [this]() { return initDone; });
    const bool success = initSuccess;
    lock.unlock();

    if(!success) {
        Logger::instance().log(LogLevel::Warning, LogModule::Audio,
                               "Audio device initialization failed; continuing without audio output");
        running.store(false, std::memory_order_release);
        if(audioThread.joinable()) audioThread.join();
    }

    return success;
}

// 在音频线程（MTA）内创建 WASAPI 对象；主线程永远不会持有跨套间的接口指针。
bool AudioEngine::createDeviceOnThread() {
    deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Starting), std::memory_order_release);
    auto fail = [this](HRESULT error) noexcept -> bool {
        lastDeviceError.store(static_cast<long>(FAILED(error) ? error : E_FAIL), std::memory_order_relaxed);
        return false;
    };

    IMMDeviceEnumerator* enumerator = nullptr;
    HRESULT hr = CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_INPROC_SERVER,
                                  __uuidof(IMMDeviceEnumerator), reinterpret_cast<void**>(&enumerator));
    if(FAILED(hr) || enumerator == nullptr) return fail(FAILED(hr) ? hr : E_FAIL);

    IMMDevice* device = nullptr;
    hr = enumerator->GetDefaultAudioEndpoint(eRender, eConsole, &device);
    enumerator->Release();
    if(FAILED(hr) || device == nullptr) return fail(FAILED(hr) ? hr : E_FAIL);

    hr = device->Activate(__uuidof(IAudioClient), CLSCTX_ALL, nullptr, reinterpret_cast<void**>(&audioClient));
    device->Release();
    if(FAILED(hr) || audioClient == nullptr) return fail(FAILED(hr) ? hr : E_FAIL);

    hr = audioClient->GetMixFormat(&mixFormat);
    if(FAILED(hr) || mixFormat == nullptr) return fail(FAILED(hr) ? hr : E_FAIL);

    // 提取混音格式。EXTENSIBLE 的实际编码在子格式 GUID 的 Data1 里。
    std::uint32_t formatTag = mixFormat->wFormatTag;
    if(formatTag == WAVE_FORMAT_EXTENSIBLE && mixFormat->cbSize >= 22) {
        const auto* extended = reinterpret_cast<const WAVEFORMATEXTENSIBLE*>(mixFormat);
        formatTag = extended->SubFormat.Data1;
    }

    mixChannels      = mixFormat->nChannels;
    mixSampleRate    = mixFormat->nSamplesPerSec;
    mixFormatTag     = formatTag;
    mixBitsPerSample = mixFormat->wBitsPerSample;

    if(mixChannels == 0 || mixChannels > kMaxMixChannels || mixSampleRate == 0) return fail(E_FAIL);
    if(formatTag != WAVE_FORMAT_IEEE_FLOAT && formatTag != WAVE_FORMAT_PCM) return fail(E_FAIL);
    if(formatTag == WAVE_FORMAT_IEEE_FLOAT && mixBitsPerSample != 32) return fail(E_FAIL);
    if(formatTag == WAVE_FORMAT_PCM && mixBitsPerSample != 16 && mixBitsPerSample != 32) return fail(E_FAIL);

    // 10ms 缓冲 + 事件驱动；共享模式不支持独占标志。
    hr = audioClient->Initialize(AUDCLNT_SHAREMODE_SHARED, AUDCLNT_STREAMFLAGS_EVENTCALLBACK,
                                 100000, 0, mixFormat, nullptr);
    if(FAILED(hr)) return fail(hr);

    hr = audioClient->GetService(__uuidof(IAudioRenderClient), reinterpret_cast<void**>(&renderClient));
    if(FAILED(hr) || renderClient == nullptr) return fail(FAILED(hr) ? hr : E_FAIL);

    hr = audioClient->GetBufferSize(&bufferFrameCount);
    if(FAILED(hr) || bufferFrameCount == 0 || bufferFrameCount > kMaxDeviceBufferFrames)
        return fail(FAILED(hr) ? hr : E_FAIL);

    // 在设备创建/重建阶段一次性分配混音缓冲（不在周期回调中分配或 resize）。
    const std::size_t bufferSamples = static_cast<std::size_t>(bufferFrameCount) * mixChannels;
    if(bufferSamples == 0 || bufferSamples > kMaxMixScratchSamples) return fail(E_FAIL);
    try {
        mixScratch.assign(bufferSamples, 0.0f);
    } catch(...) {
        return fail(E_OUTOFMEMORY);
    }

    bufferEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if(bufferEvent == nullptr) return fail(HRESULT_FROM_WIN32(GetLastError()));

    hr = audioClient->SetEventHandle(bufferEvent);
    if(FAILED(hr)) return fail(hr);

    // 预填充静音，避免启动瞬间的 undefined 数据。
    BYTE* initial = nullptr;
    if(SUCCEEDED(renderClient->GetBuffer(bufferFrameCount, &initial)) && initial != nullptr) {
        renderClient->ReleaseBuffer(bufferFrameCount, AUDCLNT_BUFFERFLAGS_SILENT);
    }

    hr = audioClient->Start();
    if(FAILED(hr)) return fail(hr);

    lastDeviceError.store(S_OK, std::memory_order_relaxed);
    deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Running), std::memory_order_release);
    return true;
}

void AudioEngine::releaseDevice() noexcept {
    if(audioClient != nullptr) {
        audioClient->Stop();
    }
    if(renderClient != nullptr) {
        renderClient->Release();
        renderClient = nullptr;
    }
    if(audioClient != nullptr) {
        audioClient->Release();
        audioClient = nullptr;
    }
    if(mixFormat != nullptr) {
        CoTaskMemFree(mixFormat);
        mixFormat = nullptr;
    }
    if(bufferEvent != nullptr) {
        CloseHandle(bufferEvent);
        bufferEvent = nullptr;
    }

    // 清空设备相关的尺寸/格式与混音缓冲，避免重建失败后残留旧尺寸被下一次回调误用。
    bufferFrameCount = 0;
    mixChannels      = 0;
    mixSampleRate    = 0;
    mixFormatTag     = 0;
    mixBitsPerSample = 0;
    std::vector<float>().swap(mixScratch);
    renderSourceCount = 0;
    renderSourceSnapshot.fill(nullptr);
}

void AudioEngine::shutdownDevice() {
    running.store(false, std::memory_order_release);
    // 用独立的关闭事件唤醒音频线程；主线程不触碰音频线程拥有的 bufferEvent。
    if(shutdownEvent != nullptr) SetEvent(shutdownEvent);
    if(audioThread.joinable()) audioThread.join();
    if(shutdownEvent != nullptr) {
        CloseHandle(shutdownEvent);
        shutdownEvent = nullptr;
    }

    releaseDevice();
    deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Uninitialized), std::memory_order_release);
    {
        std::lock_guard<std::mutex> lock(sourceMutex);
        // 音频线程已退出，不再有在途回调；安全释放延迟回收列表。
        retiredSources.clear();
    }
}

void AudioEngine::renderThread() {
    // 记录音频线程生命周期：shutdownDevice() join 成功后计数必然平衡；
    // getAudioThreadRunning() 可用于验证退出同步。
    struct ThreadLifecycleGuard {
        AudioEngine& engine;
        explicit ThreadLifecycleGuard(AudioEngine& self) noexcept : engine(self) {
            engine.audioThreadStartCount.fetch_add(1, std::memory_order_relaxed);
            engine.audioThreadRunning.store(true, std::memory_order_release);
        }
        ~ThreadLifecycleGuard() noexcept {
            engine.audioThreadRunning.store(false, std::memory_order_release);
            engine.audioThreadExitCount.fetch_add(1, std::memory_order_relaxed);
        }
    } lifecycleGuard(*this);

    const HRESULT comResult = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    const bool ownsCom = SUCCEEDED(comResult);

    bool success = false;
    if(SUCCEEDED(comResult) || comResult == RPC_E_CHANGED_MODE) {
        success = createDeviceOnThread();
    } else {
        lastDeviceError.store(static_cast<long>(comResult), std::memory_order_relaxed);
    }
    if(!success) {
        deviceCreateFailureCount.fetch_add(1, std::memory_order_relaxed);
        deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Failed), std::memory_order_release);
        running.store(false, std::memory_order_release);
    }

    {
        std::lock_guard<std::mutex> lock(initMutex);
        initSuccess = success;
        initDone    = true;
    }
    initCondition.notify_all();

    auto markDeviceLost = [this](HRESULT error) noexcept {
        lastDeviceError.store(static_cast<long>(error), std::memory_order_relaxed);
        const auto previous = deviceState.load(std::memory_order_acquire);
        deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Lost), std::memory_order_release);
        if(previous != static_cast<std::uint32_t>(AudioDeviceState::Lost)) {
            deviceLossCount.fetch_add(1, std::memory_order_relaxed);
        }
    };

    while(success && running.load(std::memory_order_acquire)) {
        if(audioClient == nullptr || bufferEvent == nullptr) {
            // 设备失效后按固定间隔重试（分片等待关闭事件，保证 shutdown 及时退出）。
            bool retry = true;
            for(DWORD waited = 0; retry && waited < kDeviceRetryDelayMilliseconds; waited += kDeviceRetrySliceMilliseconds) {
                if(WaitForSingleObject(shutdownEvent, kDeviceRetrySliceMilliseconds) == WAIT_OBJECT_0) {
                    retry = false;
                    break;
                }
                retry = running.load(std::memory_order_acquire);
            }
            if(!retry) break;

            deviceRecoveryAttemptCount.fetch_add(1, std::memory_order_relaxed);
            deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Recovering), std::memory_order_release);
            if(!createDeviceOnThread()) {
                deviceCreateFailureCount.fetch_add(1, std::memory_order_relaxed);
                deviceState.store(static_cast<std::uint32_t>(AudioDeviceState::Lost), std::memory_order_release);
                // 半初始化失败时释放残留接口，下一次循环重新走重试分支。
                releaseDevice();
                continue;
            }
            deviceRebuildCount.fetch_add(1, std::memory_order_relaxed);
        }

        HANDLE waitHandles[2] = {shutdownEvent, bufferEvent};
        const DWORD wait = WaitForMultipleObjects(2, waitHandles, FALSE, 100);
        if(wait == WAIT_OBJECT_0) break; // shutdownEvent 已触发
        if(!running.load(std::memory_order_acquire)) break;
        if(wait == WAIT_FAILED) {
            renderErrorCount.fetch_add(1, std::memory_order_relaxed);
            markDeviceLost(HRESULT_FROM_WIN32(GetLastError()));
            releaseDevice();
            continue;
        }

        const bool timedOut = (wait == WAIT_TIMEOUT);
        if(timedOut) {
            // 事件未按预期到达（调度抖动/设备阻塞）：记录一次欠载，但仍继续查询
            // padding 并尽可能补填缓冲，避免一次超时后永久停在静音。
            underrunCount.fetch_add(1, std::memory_order_relaxed);
        } else if(wait != WAIT_OBJECT_0 + 1) {
            continue;
        }

        UINT32 padding = 0;
        HRESULT hr = audioClient->GetCurrentPadding(&padding);
        if(FAILED(hr)) {
            renderErrorCount.fetch_add(1, std::memory_order_relaxed);
            if(!isDeviceInvalidated(hr)) continue;
            // 音频线程不做日志/分配，只释放设备，由重试路径重建并在主线程统计。
            markDeviceLost(hr);
            releaseDevice();
            continue;
        }

        const UINT32 available = bufferFrameCount > padding ? bufferFrameCount - padding : 0;
        if(available == 0) continue;

        BYTE* data = nullptr;
        hr = renderClient->GetBuffer(available, &data);
        if(FAILED(hr) || data == nullptr) {
            renderErrorCount.fetch_add(1, std::memory_order_relaxed);
            if(FAILED(hr) && isDeviceInvalidated(hr)) {
                markDeviceLost(hr);
                releaseDevice();
            }
            continue;
        }

        callbackCount.fetch_add(1, std::memory_order_relaxed);
        renderedFrameCount.fetch_add(available, std::memory_order_relaxed);
        renderFrames(data, available);

        hr = renderClient->ReleaseBuffer(available, 0);
        if(FAILED(hr)) {
            renderErrorCount.fetch_add(1, std::memory_order_relaxed);
            if(isDeviceInvalidated(hr)) {
                markDeviceLost(hr);
                releaseDevice();
            }
        }
    }

    releaseDevice();
    if(ownsCom) CoUninitialize();
}

void AudioEngine::renderFrames(BYTE* output, std::uint32_t frames) {
    // 标记回调活动并保证任意返回路径都推进 epoch，供主线程安全回收延迟删除的源。
    struct CallbackEpochGuard {
        AudioEngine& engine;
        explicit CallbackEpochGuard(AudioEngine& self) noexcept : engine(self) {
            engine.activeRenderCallbacks.fetch_add(1, std::memory_order_acquire);
        }
        ~CallbackEpochGuard() noexcept {
            engine.activeRenderCallbacks.fetch_sub(1, std::memory_order_release);
            engine.audioEpoch.fetch_add(1, std::memory_order_release);
        }
    } epochGuard(*this);

    const std::uint32_t channels = mixChannels;
    if(output == nullptr || channels == 0 || frames == 0) return;

    const std::size_t sampleCount = static_cast<std::size_t>(frames) * channels;
    if(sampleCount > mixScratch.size()) {
        // 防御性兜底：缺少预分配缓冲时输出静音，不在回调路径分配或越界写入。
        const std::size_t bytesPerSample = static_cast<std::size_t>(mixBitsPerSample / 8);
        if(bytesPerSample > 0) std::memset(output, 0, sampleCount * bytesPerSample);
        return;
    }

    std::fill_n(mixScratch.data(), sampleCount, 0.0f);
    syncSourceSnapshot();

    const float master = masterVolume.load(std::memory_order_relaxed);
    const double deviceRate = static_cast<double>(mixSampleRate);

    for(std::size_t sourceIndex = 0; sourceIndex < renderSourceCount; ++sourceIndex) {
        AudioSource* source = renderSourceSnapshot[sourceIndex];
        if(source == nullptr || !source->clip) continue;

        const AudioClip& clip = *source->clip;
        if(clip.channels == 0 || clip.sampleRate == 0 || clip.empty()) continue;

        const std::uint64_t clipFrameCount = clip.frameCount();
        if(clipFrameCount == 0) continue;
        const double clipFrames = static_cast<double>(clipFrameCount);

        // 采样读取器：16 位 PCM 走 int16→float 转换，其它格式直接读 float32。
        struct ClipReader {
            const std::int16_t* pcm = nullptr;
            const float* floats = nullptr;
            float read(std::size_t index) const noexcept {
                return pcm != nullptr ? static_cast<float>(pcm[index]) * (1.0f / 32768.0f) : floats[index];
            }
        };
        ClipReader reader{};
        if(!clip.pcm16.empty()) {
            // pcm16 由 operator new 分配，至少按 16 字节对齐，2 字节对齐有保证。
            reader.pcm = reinterpret_cast<const std::int16_t*>(clip.pcm16.data());
        } else {
            reader.floats = clip.samples.data();
        }

        // 开始快照：只用 try_lock 做极短的字段拷贝，绝不在整个混音循环期间持锁。
        bool loop = false;
        double loopStartFrame = 0.0;
        double cursor = 0.0;
        float volume = 1.0f;
        float pan = 0.0f;
        std::uint64_t version = 0;
        {
            std::unique_lock<std::mutex> stateLock(source->stateMutex, std::try_to_lock);
            if(!stateLock.owns_lock()) continue;
            if(!source->playing.load(std::memory_order_relaxed)) continue;
            version = source->controlVersion.load(std::memory_order_relaxed);
            loop = source->loop.load(std::memory_order_relaxed);
            loopStartFrame = source->loopStartFrame.load(std::memory_order_relaxed);
            cursor = source->cursorFrames.load(std::memory_order_relaxed);
            volume = source->volume.load(std::memory_order_relaxed);
            pan = source->pan.load(std::memory_order_relaxed);
        }

        if(!std::isfinite(cursor) || cursor < 0.0) cursor = 0.0;
        if(!std::isfinite(loopStartFrame)) loopStartFrame = 0.0;
        if(!std::isfinite(volume)) volume = 1.0f;
        volume = std::max(0.0f, std::min(1.0f, volume));
        if(!std::isfinite(pan)) pan = 0.0f;
        pan = std::max(-1.0f, std::min(1.0f, pan));

        const double ratio = static_cast<double>(clip.sampleRate) / deviceRate;
        if(!std::isfinite(ratio) || ratio <= 0.0) continue;
        const float leftGain  = master * volume * (pan <= 0.0f ? 1.0f : 1.0f - pan);
        const float rightGain = master * volume * (pan >= 0.0f ? 1.0f : 1.0f + pan);

        // 声道映射：单声道输出取 L/R 平均值（避免丢掉右声道）；立体声/多声道输出
        // 将前两个声道写入 L/R，其余输出声道保持静音。
        auto addFrame = [&](std::uint32_t frame, float left, float right) noexcept {
            const std::size_t base = static_cast<std::size_t>(frame) * channels;
            const float leftOut = left * leftGain;
            const float rightOut = right * rightGain;
            if(channels == 1) {
                mixScratch[base] += (leftOut + rightOut) * 0.5f;
            } else {
                mixScratch[base] += leftOut;
                mixScratch[base + 1] += rightOut;
            }
        };

        bool ended = false;
        if(cursor >= clipFrames) {
            if(loop) {
                // 上一缓冲区末尾越过结尾时在这里回跳（不能直接置 0，否则会忽略 loopStartFrame）。
                cursor = wrapLoopCursor(cursor, clipFrames, loopStartFrame);
            } else {
                ended = true;
            }
        }

        if(ended) {
            cursor = clipFrames;
        } else if(ratio == 1.0 && cursor == std::floor(cursor) && clip.channels <= channels &&
                  clip.channels <= 2 && pan == 0.0f &&
                  (!loop || clipFrames - cursor >= static_cast<double>(frames))) {
            const std::uint64_t firstFrame = static_cast<std::uint64_t>(cursor);
            const std::uint64_t availableFrames = clipFrameCount - firstFrame;
            const std::uint32_t copyFrames = static_cast<std::uint32_t>(
                (std::min<std::uint64_t>)(static_cast<std::uint64_t>(frames), availableFrames));
            for(std::uint32_t frame = 0; frame < copyFrames; ++frame) {
                const std::size_t sourceBase = static_cast<std::size_t>(firstFrame + frame) * clip.channels;
                const float leftSample = reader.read(sourceBase);
                const float rightSample = clip.channels == 1 ? leftSample : reader.read(sourceBase + 1);
                addFrame(frame, leftSample, rightSample);
            }
            cursor += static_cast<double>(copyFrames);
            if(loop) {
                if(cursor >= clipFrames) cursor = wrapLoopCursor(cursor, clipFrames, loopStartFrame);
            } else if(copyFrames < frames) {
                ended = true;
            }
        } else {
            for(std::uint32_t frame = 0; frame < frames; ++frame) {
                if(cursor >= clipFrames) {
                    if(loop) {
                        cursor = wrapLoopCursor(cursor, clipFrames, loopStartFrame);
                    } else {
                        ended = true;
                        break;
                    }
                }

                const auto frame0 = static_cast<std::uint64_t>(cursor);
                const double frac = cursor - static_cast<double>(frame0);
                std::uint64_t frame1 = frame0 + 1;
                if(frame1 >= clipFrameCount) {
                    frame1 = loop
                        ? static_cast<std::uint64_t>((std::min)((std::max)(loopStartFrame, 0.0),
                                                                 (std::max)(clipFrames - 1.0, 0.0)))
                        : frame0;
                }

                const std::size_t firstBase = static_cast<std::size_t>(frame0) * clip.channels;
                const std::size_t secondBase = static_cast<std::size_t>(frame1) * clip.channels;
                const float firstLeft = reader.read(firstBase);
                const float secondLeft = reader.read(secondBase);

                float left = 0.0f;
                float right = 0.0f;
                if(clip.channels == 1) {
                    left = right = firstLeft + (secondLeft - firstLeft) * static_cast<float>(frac);
                } else {
                    const float firstRight = reader.read(firstBase + 1);
                    const float secondRight = reader.read(secondBase + 1);
                    left  = firstLeft + (secondLeft - firstLeft) * static_cast<float>(frac);
                    right = firstRight + (secondRight - firstRight) * static_cast<float>(frac);
                }
                addFrame(frame, left, right);
                cursor += ratio;
            }

            if(!ended && loop && cursor >= clipFrames) {
                cursor = wrapLoopCursor(cursor, clipFrames, loopStartFrame);
            }
        }

        if(ended) cursor = clipFrames;

        // 结束提交：仅当主线程未在渲染期间发出新控制命令时才写回游标/结束状态，
        // 避免旧渲染结果覆盖 seek/stop/play/pause；若拿不到锁则放弃本次提交，下一帧重读新状态。
        {
            std::unique_lock<std::mutex> stateLock(source->stateMutex, std::try_to_lock);
            if(stateLock.owns_lock() &&
               source->controlVersion.load(std::memory_order_relaxed) == version) {
                if(ended) {
                    source->cursorFrames.store(clipFrames, std::memory_order_release);
                    source->playing.store(false, std::memory_order_release);
                    source->finished.store(true, std::memory_order_release);
                } else {
                    source->cursorFrames.store(cursor, std::memory_order_release);
                }
            }
        }
    }

    if(mixFormatTag == WAVE_FORMAT_IEEE_FLOAT && mixBitsPerSample == 32) {
        auto* destination = reinterpret_cast<float*>(output);
        for(std::size_t index = 0; index < sampleCount; ++index) {
            destination[index] = std::max(-1.0f, std::min(1.0f, mixScratch[index]));
        }
    } else if(mixFormatTag == WAVE_FORMAT_PCM && mixBitsPerSample == 16) {
        auto* destination = reinterpret_cast<std::int16_t*>(output);
        // SSE2：clamp → ×32767 → 四舍五入 → 打包为 4 个 int16。
        const __m128 minimum = _mm_set1_ps(-1.0f);
        const __m128 maximum = _mm_set1_ps(1.0f);
        const __m128 scale   = _mm_set1_ps(32767.0f);
        std::size_t index = 0;
        for(; index + 4 <= sampleCount; index += 4) {
            __m128 value = _mm_loadu_ps(mixScratch.data() + index);
            value = _mm_max_ps(minimum, _mm_min_ps(maximum, value));
            value = _mm_mul_ps(value, scale);
            const __m128i packed = _mm_packs_epi32(_mm_cvtps_epi32(value), _mm_setzero_si128());
            _mm_storel_epi64(reinterpret_cast<__m128i*>(destination + index), packed);
        }
        for(; index < sampleCount; ++index) {
            const float value = std::max(-1.0f, std::min(1.0f, mixScratch[index]));
            destination[index] = static_cast<std::int16_t>(std::lround(value * 32767.0f));
        }
    } else if(mixFormatTag == WAVE_FORMAT_PCM && mixBitsPerSample == 32) {
        auto* destination = reinterpret_cast<std::int32_t*>(output);
        for(std::size_t index = 0; index < sampleCount; ++index) {
            const float value = std::max(-1.0f, std::min(1.0f, mixScratch[index]));
            destination[index] = static_cast<std::int32_t>(std::llround(static_cast<double>(value) * 2147483647.0));
        }
    } else {
        const std::size_t bytesPerSample = static_cast<std::size_t>(mixBitsPerSample / 8);
        if(bytesPerSample > 0) std::memset(output, 0, sampleCount * bytesPerSample);
    }
}

} // namespace G2E

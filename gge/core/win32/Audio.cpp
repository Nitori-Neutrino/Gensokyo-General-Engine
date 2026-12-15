#include "win32/Audio.h"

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

constexpr std::size_t kAudioSourceSnapshotCapacity = 256;

// 设备重建退避：切独占应用、拔插耳机、系统睡眠恢复后，WASAPI 可能先返回
// 失效错误、稍后设备才可用，所以要重试而不是永久静音。
constexpr DWORD kDeviceRetryDelayMilliseconds = 500;
constexpr DWORD kDeviceRetrySliceMilliseconds = 50;

// 这些 HRESULT 表示音频设备 / 服务已经失效，必须释放接口并重新创建。
bool isDeviceInvalidated(HRESULT hr) noexcept {
    return hr == AUDCLNT_E_DEVICE_INVALIDATED || hr == AUDCLNT_E_SERVICE_NOT_RUNNING ||
           hr == AUDCLNT_E_RESOURCES_INVALIDATED;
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

// 循环回跳：越过 endFrame 后回到 loopStartFrame，保留溢出的小数帧。
double wrapLoopCursor(double cursor, double endFrame, double loopStartFrame) noexcept {
    const double start = std::max(0.0, std::min(loopStartFrame, endFrame));
    const double span  = endFrame - start;
    if(span <= 0.0) return 0.0;
    return start + std::fmod(std::max(0.0, cursor - endFrame), span);
}

} // namespace

// ---------------------------------------------------------------- AudioSource

AudioSource::AudioSource(std::shared_ptr<AudioClip> clip) noexcept : clip(std::move(clip)) {}

void AudioSource::play() noexcept {
    if(!clip) return;
    if(cursorFrames.load(std::memory_order_relaxed) >= static_cast<double>(clip->frameCount())) {
        cursorFrames.store(0.0, std::memory_order_relaxed);
    }
    finished.store(false, std::memory_order_release);
    paused.store(false, std::memory_order_release);
    playing.store(true, std::memory_order_release);
}

void AudioSource::pause() noexcept {
    playing.store(false, std::memory_order_release);
    paused.store(true, std::memory_order_release);
}

void AudioSource::stop() noexcept {
    playing.store(false, std::memory_order_release);
    paused.store(false, std::memory_order_release);
    finished.store(false, std::memory_order_release);
    cursorFrames.store(0.0, std::memory_order_release);
}

void AudioSource::seek(double seconds) noexcept {
    if(!clip || clip->sampleRate == 0) return;
    const double frames = seconds * clip->sampleRate;
    const double limit  = static_cast<double>(clip->frameCount());
    cursorFrames.store(std::max(0.0, std::min(frames, limit)), std::memory_order_release);
}

void AudioSource::setLoopStart(double seconds) noexcept {
    if(!clip || clip->sampleRate == 0) {
        loopStartFrame.store(0.0, std::memory_order_relaxed);
        return;
    }
    const double frames = seconds * static_cast<double>(clip->sampleRate);
    const double limit  = static_cast<double>(clip->frameCount());
    loopStartFrame.store(std::max(0.0, std::min(frames, limit)), std::memory_order_relaxed);
}

double AudioSource::positionSeconds() const noexcept {
    if(!clip || clip->sampleRate == 0) return 0.0;
    return cursorFrames.load(std::memory_order_relaxed) / clip->sampleRate;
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

bool AudioEngine::initialize() {
    if(initialized) return true;

    if(!initializeDevice()) {
        shutdownDevice();
        return false;
    }

    initialized = true;
    return true;
}

void AudioEngine::shutdown() {
    if(!initialized && audioClient == nullptr) {
        initialized = false;
        return;
    }

    shutdownDevice();
    initialized = false;
}

void AudioEngine::setMasterVolume(float volume) noexcept {
    if(!std::isfinite(volume)) volume = 1.0f;
    masterVolume.store(std::max(0.0f, std::min(1.0f, volume)), std::memory_order_relaxed);
}

float AudioEngine::getMasterVolume() const noexcept {
    return masterVolume.load(std::memory_order_relaxed);
}

std::shared_ptr<AudioClip> AudioEngine::loadWav(const std::string& path) {
    if(path.empty()) return nullptr;

    {
        std::lock_guard<std::mutex> lock(clipMutex);
        const auto found = clipCache.find(path);
        if(found != clipCache.end()) return found->second;
    }

    std::vector<std::uint8_t> bytes;
    if(!readWholeFile(utf8ToWide(path), bytes)) return nullptr;

    auto clip = std::make_shared<AudioClip>();
    if(!decodeWav(std::move(bytes), *clip)) return nullptr;

    {
        std::lock_guard<std::mutex> lock(clipMutex);
        clipCache.emplace(path, clip);
    }
    return clip;
}

std::shared_ptr<AudioClip> AudioEngine::loadWavFromMemory(const std::uint8_t* data, std::size_t size) {
    if(data == nullptr || size == 0) return nullptr;

    std::vector<std::uint8_t> bytes(data, data + size);
    auto clip = std::make_shared<AudioClip>();
    if(!decodeWav(std::move(bytes), *clip)) return nullptr;

    const auto id = nextMemoryClipId.fetch_add(1, std::memory_order_relaxed);
    const std::string cacheKey = "\x01memory-wav:" + std::to_string(id);
    {
        std::lock_guard<std::mutex> lock(clipMutex);
        clipCache.emplace(cacheKey, clip);
    }
    return clip;
}

void AudioEngine::releaseClip(const AudioClip* clip) noexcept {
    if(clip == nullptr) return;
    std::lock_guard<std::mutex> lock(clipMutex);
    for(auto it = clipCache.begin(); it != clipCache.end();) {
        if(it->second.get() == clip) {
            it = clipCache.erase(it);
        } else {
            ++it;
        }
    }
}

std::shared_ptr<AudioSource> AudioEngine::createSource(std::shared_ptr<AudioClip> clip) {
    if(!clip) return nullptr;
    auto source = std::make_shared<AudioSource>(std::move(clip));
    std::lock_guard<std::mutex> lock(sourceMutex);
    sources.push_back(source);
    return source;
}

std::shared_ptr<AudioSource> AudioEngine::createSource(const AudioClip* clip) {
    if(clip == nullptr) return nullptr;

    std::shared_ptr<AudioClip> shared;
    {
        std::lock_guard<std::mutex> lock(clipMutex);
        for(const auto& entry : clipCache) {
            if(entry.second.get() == clip) {
                shared = entry.second;
                break;
            }
        }
    }

    return createSource(std::move(shared));
}

void AudioEngine::releaseSource(const AudioSource* source) noexcept {
    if(source == nullptr) return;
    std::lock_guard<std::mutex> lock(sourceMutex);
    for(auto it = sources.begin(); it != sources.end(); ++it) {
        if(it->get() == source) {
            sources.erase(it);
            return;
        }
    }
}

bool AudioEngine::initializeDevice() {
    {
        std::lock_guard<std::mutex> lock(initMutex);
        initDone    = false;
        initSuccess = false;
    }

    running.store(true, std::memory_order_release);
    audioThread = std::thread(&AudioEngine::renderThread, this);

    std::unique_lock<std::mutex> lock(initMutex);
    initCondition.wait(lock, [this]() { return initDone; });
    const bool success = initSuccess;
    lock.unlock();

    if(!success) {
        running.store(false, std::memory_order_release);
        if(audioThread.joinable()) audioThread.join();
    }

    return success;
}

// 在音频线程（MTA）内创建 WASAPI 对象；主线程永远不会持有跨套间的接口指针。
bool AudioEngine::createDeviceOnThread() {
    IMMDeviceEnumerator* enumerator = nullptr;
    HRESULT hr = CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr, CLSCTX_INPROC_SERVER,
                                  __uuidof(IMMDeviceEnumerator), reinterpret_cast<void**>(&enumerator));
    if(FAILED(hr) || enumerator == nullptr) return false;

    IMMDevice* device = nullptr;
    hr = enumerator->GetDefaultAudioEndpoint(eRender, eConsole, &device);
    enumerator->Release();
    if(FAILED(hr) || device == nullptr) return false;

    hr = device->Activate(__uuidof(IAudioClient), CLSCTX_ALL, nullptr, reinterpret_cast<void**>(&audioClient));
    device->Release();
    if(FAILED(hr) || audioClient == nullptr) return false;

    hr = audioClient->GetMixFormat(&mixFormat);
    if(FAILED(hr) || mixFormat == nullptr) return false;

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

    if(mixChannels == 0 || mixSampleRate == 0) return false;
    if(formatTag != WAVE_FORMAT_IEEE_FLOAT && formatTag != WAVE_FORMAT_PCM) return false;
    if(formatTag == WAVE_FORMAT_IEEE_FLOAT && mixBitsPerSample != 32) return false;
    if(formatTag == WAVE_FORMAT_PCM && mixBitsPerSample != 16 && mixBitsPerSample != 32) return false;

    // 10ms 缓冲 + 事件驱动；共享模式不支持独占标志。
    hr = audioClient->Initialize(AUDCLNT_SHAREMODE_SHARED, AUDCLNT_STREAMFLAGS_EVENTCALLBACK,
                                 100000, 0, mixFormat, nullptr);
    if(FAILED(hr)) return false;

    hr = audioClient->GetService(__uuidof(IAudioRenderClient), reinterpret_cast<void**>(&renderClient));
    if(FAILED(hr) || renderClient == nullptr) return false;

    hr = audioClient->GetBufferSize(&bufferFrameCount);
    if(FAILED(hr) || bufferFrameCount == 0) return false;

    // 预分配混音缓冲，避免音频回调中首次 resize 触发堆分配。
    mixScratch.clear();
    mixScratch.reserve(static_cast<std::size_t>(bufferFrameCount) * mixChannels);
    sourceScratch.reserve(kAudioSourceSnapshotCapacity);

    bufferEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if(bufferEvent == nullptr) return false;

    hr = audioClient->SetEventHandle(bufferEvent);
    if(FAILED(hr)) return false;

    // 预填充静音，避免启动瞬间的 undefined 数据。
    BYTE* initial = nullptr;
    if(SUCCEEDED(renderClient->GetBuffer(bufferFrameCount, &initial)) && initial != nullptr) {
        renderClient->ReleaseBuffer(bufferFrameCount, AUDCLNT_BUFFERFLAGS_SILENT);
    }

    hr = audioClient->Start();
    if(FAILED(hr)) return false;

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
}

void AudioEngine::shutdownDevice() {
    running.store(false, std::memory_order_release);
    if(bufferEvent != nullptr) SetEvent(bufferEvent);
    if(audioThread.joinable()) audioThread.join();

    bufferFrameCount = 0;
    mixChannels      = 0;
    mixSampleRate    = 0;
    mixFormatTag     = 0;
    mixBitsPerSample = 0;
    mixScratch.clear();
    sourceScratch.clear();
}

void AudioEngine::renderThread() {
    const HRESULT comResult = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    const bool ownsCom = SUCCEEDED(comResult);

    bool success = false;
    if(SUCCEEDED(comResult) || comResult == RPC_E_CHANGED_MODE) {
        success = createDeviceOnThread();
    }
    if(!success) running.store(false, std::memory_order_release);

    {
        std::lock_guard<std::mutex> lock(initMutex);
        initSuccess = success;
        initDone    = true;
    }
    initCondition.notify_all();

    while(success && running.load(std::memory_order_acquire)) {
        if(audioClient == nullptr || bufferEvent == nullptr) {
            // 设备失效后按固定间隔重试（分片睡眠，保证 shutdown 及时退出）。
            bool retry = true;
            for(DWORD waited = 0; retry && waited < kDeviceRetryDelayMilliseconds; waited += kDeviceRetrySliceMilliseconds) {
                Sleep(kDeviceRetrySliceMilliseconds);
                retry = running.load(std::memory_order_acquire);
            }
            if(!retry) break;
            if(!createDeviceOnThread()) {
                // 半初始化失败时释放残留接口，下一次循环重新走重试分支。
                releaseDevice();
                continue;
            }
        }

        const DWORD wait = WaitForSingleObject(bufferEvent, 100);
        if(!running.load(std::memory_order_acquire)) break;
        if(wait != WAIT_OBJECT_0) continue;

        UINT32 padding = 0;
        HRESULT hr = audioClient->GetCurrentPadding(&padding);
        if(FAILED(hr)) {
            if(!isDeviceInvalidated(hr)) continue;
            releaseDevice();
            continue;
        }

        const UINT32 available = bufferFrameCount > padding ? bufferFrameCount - padding : 0;
        if(available == 0) continue;

        BYTE* data = nullptr;
        hr = renderClient->GetBuffer(available, &data);
        if(FAILED(hr) || data == nullptr) {
            if(FAILED(hr) && isDeviceInvalidated(hr)) releaseDevice();
            continue;
        }

        renderFrames(data, available);
        hr = renderClient->ReleaseBuffer(available, 0);
        if(FAILED(hr) && isDeviceInvalidated(hr)) releaseDevice();
    }

    releaseDevice();
    if(ownsCom) CoUninitialize();
}

void AudioEngine::renderFrames(BYTE* output, std::uint32_t frames) {
    const std::uint32_t channels = mixChannels;
    if(output == nullptr || channels == 0 || frames == 0) return;

    const std::size_t sampleCount = static_cast<std::size_t>(frames) * channels;
    mixScratch.resize(sampleCount);
    std::fill(mixScratch.begin(), mixScratch.end(), 0.0f);

    auto& local = sourceScratch;
    {
        std::lock_guard<std::mutex> lock(sourceMutex);
        local.assign(sources.begin(), sources.end());
    }

    const float master = masterVolume.load(std::memory_order_relaxed);
    const double deviceRate = static_cast<double>(mixSampleRate);

    for(const auto& source : local) {
        if(!source || !source->clip) continue;
        if(!source->playing.load(std::memory_order_relaxed)) continue;

        const AudioClip& clip = *source->clip;
        if(clip.channels == 0 || clip.sampleRate == 0 || clip.empty()) continue;

        // 采样读取器：16 位 PCM 走 int16→float 转换，其它格式直接读 float32。
        // 指针在循环外取一次，逐采样的分支高度可预测，开销远小于省下的内存带宽。
        struct ClipReader {
            const std::int16_t* pcm;
            const float* floats;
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

        const double clipFrames = static_cast<double>(clip.frameCount());
        if(clipFrames <= 0.0) continue;

        const bool loop = source->loop.load(std::memory_order_relaxed);
        const double loopStartFrame = source->loopStartFrame.load(std::memory_order_relaxed);

        double cursor = source->cursorFrames.load(std::memory_order_relaxed);
        if(cursor < 0.0) {
            cursor = 0.0;
        } else if(cursor >= clipFrames) {
            // 上一缓冲区末尾越过结尾时在这里回跳（不能直接置 0，否则会忽略 loopStartFrame）。
            cursor = loop ? wrapLoopCursor(cursor, clipFrames, loopStartFrame) : 0.0;
        }

        const double ratio = static_cast<double>(clip.sampleRate) / deviceRate;
        const float volume = std::max(0.0f, std::min(1.0f, source->volume.load(std::memory_order_relaxed)));
        const float pan    = std::max(-1.0f, std::min(1.0f, source->pan.load(std::memory_order_relaxed)));
        const float leftGain  = master * volume * (pan <= 0.0f ? 1.0f : 1.0f - pan);
        const float rightGain = master * volume * (pan >= 0.0f ? 1.0f : 1.0f + pan);

        bool ended = false;
          if(ratio == 1.0 && cursor == std::floor(cursor) && clip.channels <= channels && clip.channels <= 2 &&
              pan == 0.0f && (!loop || clip.frameCount() - static_cast<std::uint64_t>(cursor) >= frames)) {
            const std::uint64_t firstFrame = static_cast<std::uint64_t>(cursor);
            const std::uint64_t availableFrames = clip.frameCount() - firstFrame;
            const std::uint32_t copyFrames = static_cast<std::uint32_t>(
                (std::min<std::uint64_t>)(frames, availableFrames));
            for(std::uint32_t frame = 0; frame < copyFrames; ++frame) {
                const std::size_t sourceBase = static_cast<std::size_t>(firstFrame + frame) * clip.channels;
                const float leftSample = reader.read(sourceBase);
                const float rightSample = clip.channels == 1 ? leftSample : reader.read(sourceBase + 1);
                const std::size_t base = static_cast<std::size_t>(frame) * channels;
                mixScratch[base] += leftSample * leftGain;
                if(channels > 1) mixScratch[base + 1] += rightSample * rightGain;
            }
            cursor += copyFrames;
            if(loop) {
                if(cursor >= clipFrames) cursor = wrapLoopCursor(cursor, clipFrames, loopStartFrame);
            } else if(copyFrames < frames) {
                ended = true;
            }
            if(ended) {
                source->cursorFrames.store(clipFrames, std::memory_order_release);
                source->playing.store(false, std::memory_order_release);
                source->finished.store(true, std::memory_order_release);
            } else {
                source->cursorFrames.store(cursor, std::memory_order_release);
            }
            continue;
        }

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
            if(frame1 >= clip.frameCount()) {
                frame1 = loop
                    ? static_cast<std::uint64_t>(std::min(std::max(loopStartFrame, 0.0), std::max(clipFrames - 1.0, 0.0)))
                    : frame0;
            }

            float left = 0.0f;
            float right = 0.0f;
            const std::size_t firstBase = static_cast<std::size_t>(frame0) * clip.channels;
            const std::size_t secondBase = static_cast<std::size_t>(frame1) * clip.channels;
            const float firstLeft = reader.read(firstBase);
            const float secondLeft = reader.read(secondBase);

            if(clip.channels == 1) {
                left = right = firstLeft + (secondLeft - firstLeft) * static_cast<float>(frac);
            } else {
                const float firstRight = reader.read(firstBase + 1);
                const float secondRight = reader.read(secondBase + 1);
                left  = firstLeft + (secondLeft - firstLeft) * static_cast<float>(frac);
                right = firstRight + (secondRight - firstRight) * static_cast<float>(frac);
            }

            const std::size_t base = static_cast<std::size_t>(frame) * channels;
            mixScratch[base] += left * leftGain;
            if(channels > 1) mixScratch[base + 1] += right * rightGain;

            cursor += ratio;
        }

        if(!ended && loop && cursor >= clipFrames) {
            cursor = wrapLoopCursor(cursor, clipFrames, loopStartFrame);
        }

        if(ended) {
            source->cursorFrames.store(clipFrames, std::memory_order_release);
            source->playing.store(false, std::memory_order_release);
            source->finished.store(true, std::memory_order_release);
        } else {
            source->cursorFrames.store(cursor, std::memory_order_release);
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
    }
}

} // namespace G2E

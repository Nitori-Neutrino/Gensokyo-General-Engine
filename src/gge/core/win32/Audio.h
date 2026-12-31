#pragma once

#include <windows.h>
#include <audioclient.h>
#include <mmdeviceapi.h>

#include <array>
#include <atomic>
#include <condition_variable>
#include <cstdint>
#include <cstring>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <unordered_map>
#include <vector>

#include "../assets/Audio.h"

// WASAPI 共享模式音频后端（软件混音）。
//
// 设计要点：
//   * 音频线程只读取 AudioSource 的原子字段，绝不回调 Haxe；
//     播放结束由 Haxe 侧轮询 abiAudioSourceIsPlaying / ConsumeFinished。
//   * 解码后的音频保持源采样率 / 声道数；16 位 PCM 直接保留原始采样
//     （内存只有展开成 float32 的一半），其它格式才展开成 float32。
//     渲染时线性重采样到设备混音格式。
//   * 支持 WAV（PCM 8/16/24/32 位与 IEEE float32，含 WAVE_FORMAT_EXTENSIBLE）
//     与 Ogg Vorbis（stb_vorbis，解码为 16 位 PCM）。
namespace G2E {

// AudioClip 实现 IAudioAsset：共享、只读的已解码 PCM 音频资源。
// 多个 AudioSource 可同时引用同一个 AudioClip（持有 std::shared_ptr<AudioClip>）。
class AudioClip : public IAudioAsset {
public:
    AudioClip() = default;
    ~AudioClip() override = default;
    AudioClip(const AudioClip&) = delete;
    AudioClip& operator=(const AudioClip&) = delete;

    // 16 位 PCM：交错小端 int16，保持文件里的原始字节（加载时原地移动，
    // 不额外分配 float 缓冲）。绝大多数 WAV 音乐走这条路径。
    std::vector<std::uint8_t> pcm16;
    // 其它位深 / 浮点格式：交错 float32。pcm16 非空时该缓冲为空。
    std::vector<float> samples;
    std::uint32_t sampleRate = 0;
    std::uint32_t channels = 0;

    bool empty() const noexcept { return pcm16.empty() && samples.empty(); }

    // ---------------------------------------------------------------- IAudioAsset
    // 释放当前对象持有的 PCM 数据。音频回调可能正在通过 AudioSource 读取同一
    // AudioClip，因此 Release() 不能立即清空缓冲：它记录 pending 状态，等所有
    // 持有播放租约的 AudioSource 析构（且音频回调 epoch 已结束）后再真正清空。
    void Release() noexcept override {
        std::lock_guard<std::mutex> lock(LifecycleMutex);
        ReleasePending = true;
        if(ActiveSourceCount == 0) clearDataLocked();
    }

    // AudioSource 构造/析构使用的播放租约；保证设备回调读取期间缓冲不会被
    // 外部 Release()/资源卸载释放。
    void addSourceRef() noexcept {
        std::lock_guard<std::mutex> lock(LifecycleMutex);
        ++ActiveSourceCount;
    }

    void removeSourceRef() noexcept {
        std::lock_guard<std::mutex> lock(LifecycleMutex);
        if(ActiveSourceCount > 0) --ActiveSourceCount;
        if(ReleasePending && ActiveSourceCount == 0) clearDataLocked();
    }

    [[nodiscard]] bool hasActiveSources() const noexcept {
        std::lock_guard<std::mutex> lock(LifecycleMutex);
        return ActiveSourceCount > 0;
    }

    // 当前持有该资源的播放源数量（播放租约引用计数）。
    [[nodiscard]] std::uint32_t getSourceRefCount() const noexcept {
        std::lock_guard<std::mutex> lock(LifecycleMutex);
        return ActiveSourceCount;
    }

    [[nodiscard]] bool isReleasePending() const noexcept {
        std::lock_guard<std::mutex> lock(LifecycleMutex);
        return ReleasePending;
    }
    [[nodiscard]] bool isValid() const noexcept override {
        return !empty() && sampleRate > 0 && channels > 0;
    }
    [[nodiscard]] std::uint32_t getSampleRate() const noexcept override { return sampleRate; }
    [[nodiscard]] std::uint32_t getChannelCount() const noexcept override { return channels; }
    [[nodiscard]] std::uint64_t getFrameCount() const noexcept override { return frameCount(); }
    [[nodiscard]] double getDurationSeconds() const noexcept override { return duration(); }
    [[nodiscard]] AudioSampleFormat getSampleFormat() const noexcept override {
        if(!pcm16.empty()) return AudioSampleFormat::Int16;
        if(!samples.empty()) return AudioSampleFormat::Float32;
        return AudioSampleFormat::Unknown;
    }
    [[nodiscard]] std::size_t getDecodedBytes() const noexcept override {
        return pcm16.size() + samples.size() * sizeof(float);
    }
    [[nodiscard]] AssetState getAssetState() const noexcept override {
        return isValid() ? AssetState::Ready : AssetState::Uninitialized;
    }

    std::uint64_t frameCount() const noexcept {
        if(channels == 0) return 0;
        const std::size_t totalSamples = pcm16.empty()
            ? samples.size()
            : pcm16.size() / sizeof(std::int16_t);
        return static_cast<std::uint64_t>(totalSamples / channels);
    }

    double duration() const noexcept {
        return sampleRate == 0 ? 0.0 : static_cast<double>(frameCount()) / sampleRate;
    }

    // 交错索引 index 处的采样，范围 [-1, 1]。
    // 16 位路径用 memcpy 读取，避免对齐假设（MSVC 会编译成单条 16 位读取）。
    float sampleAt(std::size_t index) const noexcept {
        if(!pcm16.empty()) {
            std::int16_t value = 0;
            std::memcpy(&value, pcm16.data() + index * sizeof(std::int16_t), sizeof(value));
            return static_cast<float>(value) * (1.0f / 32768.0f);
        }
        return samples[index];
    }

private:
    void clearDataLocked() noexcept {
        // swap 空 vector 释放容量；standard allocator 下 swap 为 noexcept。
        std::vector<std::uint8_t>().swap(pcm16);
        std::vector<float>().swap(samples);
        sampleRate = 0;
        channels = 0;
        ReleasePending = false;
    }

    mutable std::mutex LifecycleMutex;
    std::uint32_t ActiveSourceCount = 0;
    bool ReleasePending = false;
};

// AudioSource 实现 IAudioSource：一次独立播放实例。
// 通过 std::shared_ptr<AudioClip> 强引用 IAudioAsset（AudioClip），资源即使从
// AudioEngine 缓存淘汰也不会在播放期间被释放；一个 AudioClip 可对应多个 AudioSource。
class AudioSource : public IAudioSource {
public:
    explicit AudioSource(std::shared_ptr<AudioClip> clip) noexcept;
    ~AudioSource() noexcept override;

    std::shared_ptr<AudioClip> clip;

    // 播放状态锁：主线程控制命令与音频线程的“快照/提交”串行化；
    // 音频线程只使用 try_lock 做极短的开始快照与结束提交，绝不跨混音循环持锁。
    // 这样主线程 seek/stop 不会等待整块缓冲渲染，音频线程也不会被主线程长时间阻塞。
    mutable std::mutex stateMutex;
    // 主线程控制命令版本；音频线程提交前校验版本，防止用渲染前的旧游标/旧播放状态
    // 覆盖主线程在渲染期间发出的新请求。
    std::atomic<std::uint64_t> controlVersion{0};

    std::atomic<double> cursorFrames{0.0};
    std::atomic<float> volume{1.0f};
    std::atomic<float> pan{0.0f};
    std::atomic<bool> loop{false};
    // 循环回跳点（单位：帧）；仅在 loop 为 true 时生效，0 表示回到开头。
    std::atomic<double> loopStartFrame{0.0};
    std::atomic<bool> playing{false};
    std::atomic<bool> paused{false};
    // 非循环播放自然结束时置 true；消费后清零。
    std::atomic<bool> finished{false};

    void play() noexcept override;
    void pause() noexcept override;
    void stop() noexcept override;
    void seek(double seconds) noexcept override;
    // 设置循环回跳点（秒）；仅在 loop 为 true 时生效。
    void setLoopStart(double seconds) noexcept override;
    // 音量/声像/循环开关的线程安全设置接口，与音频线程的游标提交使用同一版本号。
    void setVolume(float volume) noexcept override;
    void setPan(float pan) noexcept override;
    void setLoop(bool looped) noexcept override;
    double positionSeconds() const noexcept;
    double durationSeconds() const noexcept;
    bool consumeFinished() noexcept override;

    // ---------------------------------------------------------------- IAudioSource
    [[nodiscard]] std::shared_ptr<const IAudioAsset> getAsset() const override {
        if(!clip) return {};
        // 别名 shared_ptr：与 clip 共享控制块，不复制数据。
        return std::shared_ptr<const IAudioAsset>(clip, clip.get());
    }
    [[nodiscard]] AudioSourceState getPlaybackState() const noexcept override {
        if(finished.load(std::memory_order_acquire)) return AudioSourceState::Finished;
        // pause()/resume() 同时维护 playing 与 paused：暂停时 playing 为 false、paused 为 true，
        // 因此必须先判断 paused，否则会把暂停态误报为 Stopped。
        if(paused.load(std::memory_order_acquire)) return AudioSourceState::Paused;
        if(playing.load(std::memory_order_acquire)) return AudioSourceState::Playing;
        return AudioSourceState::Stopped;
    }
    [[nodiscard]] AudioPlaybackParams getPlaybackParams() const noexcept override {
        AudioPlaybackParams params;
        params.volume = volume.load(std::memory_order_acquire);
        params.pan = pan.load(std::memory_order_acquire);
        params.loop = loop.load(std::memory_order_acquire);
        params.positionSeconds = positionSeconds();
        const double sampleRate = (clip && clip->sampleRate > 0) ? static_cast<double>(clip->sampleRate) : 0.0;
        const double loopStartFrames = loopStartFrame.load(std::memory_order_acquire);
        params.loopStartSeconds = sampleRate > 0.0 ? loopStartFrames / sampleRate : 0.0;
        return params;
    }
    [[nodiscard]] double getPositionSeconds() const noexcept override { return positionSeconds(); }
    [[nodiscard]] double getDurationSeconds() const noexcept override { return durationSeconds(); }
};

enum class AudioDeviceState : std::uint8_t {
    Uninitialized = 0,
    Starting,
    Running,
    Lost,
    Recovering,
    Failed
};

struct AudioStats {
    std::uint64_t callbacks = 0;
    std::uint64_t renderedFrames = 0;
    std::uint64_t underruns = 0;
    std::uint64_t deviceRebuilds = 0;
    std::uint64_t deviceCreateFailures = 0;
    std::uint64_t renderErrors = 0;
    // 设备失效/恢复次数：供上层诊断“设备丢失”与自动重建是否生效。
    std::uint64_t deviceLosses = 0;
    std::uint64_t deviceRecoveryAttempts = 0;
    // 音频线程启动 / 退出计数：验证 shutdown 同步等待线程退出，且无残留线程。
    std::uint64_t audioThreadStarts = 0;
    std::uint64_t audioThreadExits = 0;
};

// 测试/诊断访问器（仅用于在不初始化真实 WASAPI 设备时驱动离线混音检查）。
struct AudioEngineTestAccess;

class AudioEngine {
public:
    static AudioEngine& instance();

    AudioEngine(const AudioEngine&)            = delete;
    AudioEngine& operator=(const AudioEngine&) = delete;

    // 初始化默认渲染设备（幂等）。失败不影响音频解码。
    bool initialize();
    bool isInitialized() const noexcept { return initialized.load(std::memory_order_acquire); }
    void shutdown();

    // 设备状态与诊断：Lost/Recovering 由音频线程在设备失效后自动重试重建。
    [[nodiscard]] AudioDeviceState getDeviceState() const noexcept {
        return static_cast<AudioDeviceState>(deviceState.load(std::memory_order_acquire));
    }
    [[nodiscard]] long getLastDeviceError() const noexcept {
        return lastDeviceError.load(std::memory_order_relaxed);
    }
    // 判断 HRESULT 是否表示音频设备/服务失效（需要释放接口并重建）。
    [[nodiscard]] static bool isDeviceInvalidatedResult(long hr) noexcept;

    // 音频线程是否仍在运行；shutdown() 返回后必为 false（join 完成）。
    [[nodiscard]] bool isAudioThreadRunning() const noexcept {
        return audioThreadRunning.load(std::memory_order_acquire);
    }

    void setMasterVolume(float volume) noexcept;
    float getMasterVolume() const noexcept;

    // 读取 / 缓存音频（WAV / Ogg Vorbis，按文件头自动识别）；失败返回 nullptr。
    std::shared_ptr<AudioClip> loadAudio(const std::string& path);
    std::shared_ptr<AudioClip> loadAudioFromMemory(const std::uint8_t* data, std::size_t size);
    void releaseClip(const AudioClip* clip) noexcept;

    std::shared_ptr<AudioSource> createSource(std::shared_ptr<AudioClip> clip,
                                              float volume = 1.0f, float pan = 0.0f, bool loop = false);
    // 通过已缓存 clip 的裸指针创建播放源（供 ABI 句柄使用）。
    std::shared_ptr<AudioSource> createSource(const AudioClip* clip,
                                              float volume = 1.0f, float pan = 0.0f, bool loop = false);
    void releaseSource(const AudioSource* source) noexcept;

    // 轻量实时统计快照（供诊断/测试观察欠载、设备重建与回调错误）。
    [[nodiscard]] AudioStats getStats() const noexcept;
    static constexpr std::size_t kMaxSimultaneousSources = 256;

private:
    friend struct AudioEngineTestAccess;
    AudioEngine() = default;
    ~AudioEngine();

    bool initializeDevice();
    void shutdownDevice();
    bool createDeviceOnThread();
    void releaseDevice() noexcept;
    void renderThread();
    void syncSourceSnapshot() noexcept;
    void rebuildPendingSnapshotLocked() noexcept;
    void cleanupRetiredSourcesLocked() noexcept;
    void renderFrames(BYTE* output, std::uint32_t frames);

    struct RetiredSource {
        std::shared_ptr<AudioSource> source;
        std::uint64_t safeEpoch = 0;
    };

    std::mutex sourceMutex;
    std::vector<std::shared_ptr<AudioSource>> sources;
    // 主线程维护的待发布快照（固定容量，只在 sourceMutex 内更新；存裸指针，不触碰引用计数）。
    std::array<AudioSource*, kMaxSimultaneousSources> pendingSourceSnapshot{};
    std::size_t pendingSourceCount = 0;
    // 音频线程私有快照；syncSnapshot 通过 try_lock 无阻塞刷新，失败则沿用上一份。
    std::array<AudioSource*, kMaxSimultaneousSources> renderSourceSnapshot{};
    std::size_t renderSourceCount = 0;
    // 已从 sources 摘除但可能仍被在途音频回调引用：直到 audioEpoch 越过后才释放。
    std::vector<RetiredSource> retiredSources;
    std::atomic<std::uint64_t> audioEpoch{0};
    std::atomic<std::uint32_t> activeRenderCallbacks{0};

    std::atomic<std::uint64_t> callbackCount{0};
    std::atomic<std::uint64_t> renderedFrameCount{0};
    std::atomic<std::uint64_t> underrunCount{0};
    std::atomic<std::uint64_t> deviceRebuildCount{0};
    std::atomic<std::uint64_t> deviceCreateFailureCount{0};
    std::atomic<std::uint64_t> renderErrorCount{0};
    std::atomic<std::uint64_t> deviceLossCount{0};
    std::atomic<std::uint64_t> deviceRecoveryAttemptCount{0};
    std::atomic<std::uint64_t> audioThreadStartCount{0};
    std::atomic<std::uint64_t> audioThreadExitCount{0};
    std::atomic<bool> audioThreadRunning{false};
    std::atomic<std::uint32_t> deviceState{static_cast<std::uint32_t>(AudioDeviceState::Uninitialized)};
    std::atomic<long> lastDeviceError{S_OK};

    std::mutex clipMutex;
    std::unordered_map<std::string, std::shared_ptr<AudioClip>> clipCache;
    // clip 裸指针 -> 缓存键，供 releaseClip / createSource(ptr) O(1) 反查。
    std::unordered_map<const AudioClip*, std::string> clipKeyByPtr;

    std::atomic<float> masterVolume{1.0f};
    std::atomic<bool> running{false};
    std::atomic<bool> initialized{false};
    std::mutex lifecycleMutex;

    // 设备由音频线程创建（MTA）；初始化时主线程等待其结果。
    std::mutex initMutex;
    std::condition_variable initCondition;
    bool initDone     = false;
    bool initSuccess  = false;

    IAudioClient* audioClient          = nullptr;
    IAudioRenderClient* renderClient   = nullptr;
    WAVEFORMATEX* mixFormat            = nullptr;
    HANDLE bufferEvent                 = nullptr; // 仅音频线程访问
    HANDLE shutdownEvent               = nullptr; // 主线程创建/关闭，音频线程等待
    UINT32 bufferFrameCount            = 0;
    std::uint32_t mixChannels          = 0;
    std::uint32_t mixSampleRate        = 0;
    std::uint32_t mixFormatTag         = 0; // WAVE_FORMAT_PCM / WAVE_FORMAT_IEEE_FLOAT
    std::uint32_t mixBitsPerSample     = 0;
    std::vector<float> mixScratch; // 仅音频线程使用
    std::thread audioThread;
};

} // namespace G2E

#pragma once

#include <windows.h>
#include <audioclient.h>
#include <mmdeviceapi.h>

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

class AudioClip {
public:
    // 16 位 PCM：交错小端 int16，保持文件里的原始字节（加载时原地移动，
    // 不额外分配 float 缓冲）。绝大多数 WAV 音乐走这条路径。
    std::vector<std::uint8_t> pcm16;
    // 其它位深 / 浮点格式：交错 float32。pcm16 非空时该缓冲为空。
    std::vector<float> samples;
    std::uint32_t sampleRate = 0;
    std::uint32_t channels = 0;

    bool empty() const noexcept { return pcm16.empty() && samples.empty(); }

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
};

class AudioSource {
public:
    explicit AudioSource(std::shared_ptr<AudioClip> clip) noexcept;

    std::shared_ptr<AudioClip> clip;

    // 播放状态锁：主线程 play/pause/stop/seek 与音频线程的缓冲写回串行化，
    // 防止音频线程用渲染前的旧状态覆盖主线程的新请求。
    mutable std::mutex stateMutex;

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

    void play() noexcept;
    void pause() noexcept;
    void stop() noexcept;
    void seek(double seconds) noexcept;
    // 设置循环回跳点（秒）；仅在 loop 为 true 时生效。
    void setLoopStart(double seconds) noexcept;
    double positionSeconds() const noexcept;
    double durationSeconds() const noexcept;
    bool consumeFinished() noexcept;
};

class AudioEngine {
public:
    static AudioEngine& instance();

    AudioEngine(const AudioEngine&)            = delete;
    AudioEngine& operator=(const AudioEngine&) = delete;

    // 初始化默认渲染设备（幂等）。失败不影响音频解码。
    bool initialize();
    bool isInitialized() const noexcept { return initialized; }
    void shutdown();

    void setMasterVolume(float volume) noexcept;
    float getMasterVolume() const noexcept;

    // 读取 / 缓存音频（WAV / Ogg Vorbis，按文件头自动识别）；失败返回 nullptr。
    std::shared_ptr<AudioClip> loadAudio(const std::string& path);
    std::shared_ptr<AudioClip> loadAudioFromMemory(const std::uint8_t* data, std::size_t size);
    void releaseClip(const AudioClip* clip) noexcept;

    std::shared_ptr<AudioSource> createSource(std::shared_ptr<AudioClip> clip);
    // 通过已缓存 clip 的裸指针创建播放源（供 ABI 句柄使用）。
    std::shared_ptr<AudioSource> createSource(const AudioClip* clip);
    void releaseSource(const AudioSource* source) noexcept;

private:
    AudioEngine() = default;
    ~AudioEngine();

    bool initializeDevice();
    void shutdownDevice();
    bool createDeviceOnThread();
    void releaseDevice() noexcept;
    void renderThread();
    void renderFrames(BYTE* output, std::uint32_t frames);

    std::mutex sourceMutex;
    std::vector<std::shared_ptr<AudioSource>> sources;
    // 混音线程的 sources 快照（复用容量，稳态下不分配）。
    std::vector<std::shared_ptr<AudioSource>> sourceScratch;

    std::mutex clipMutex;
    std::unordered_map<std::string, std::shared_ptr<AudioClip>> clipCache;
    // clip 裸指针 -> 缓存键，供 releaseClip / createSource(ptr) O(1) 反查。
    std::unordered_map<const AudioClip*, std::string> clipKeyByPtr;

    std::atomic<float> masterVolume{1.0f};
    std::atomic<bool> running{false};
    bool initialized = false;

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

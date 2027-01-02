#ifndef GENSOKYO_GENERAL_ENGINE_AUDIO_ASSET
#define GENSOKYO_GENERAL_ENGINE_AUDIO_ASSET
#pragma once

#include "IAsset.h"

#include <cstddef>
#include <cstdint>
#include <memory>

namespace G2E {
// 已解码 PCM 的存储格式。
enum class AudioSampleFormat : std::uint8_t {
    Unknown = 0,
    Int16,   // 交错小端有符号 16 位 PCM
    Float32  // 交错 32 位浮点（[-1, 1]）
};

// 播放源状态（与 core/win32/Audio 的 AudioSource 原子标志对应）。
enum class AudioSourceState : std::uint8_t {
    Stopped = 0,
    Playing,
    Paused,
    Finished
};

// 播放源参数快照（创建 / 序列化 / 诊断用）。
struct AudioPlaybackParams {
    float  volume = 1.0f;
    float  pan = 0.0f;
    bool   loop = false;
    double positionSeconds = 0.0;
    double loopStartSeconds = 0.0;
};

// ---------------------------------------------------------------- 音频资源 Audio Asset
// 音频资源：共享、只读、已解码的 PCM 数据。
//
// 与 AudioSource 的关系（分层明确）：
//   * IAudioAsset 只描述“数据本身”：采样率、声道数、帧数、格式。它不带播放游标，
//     由 AudioEngine / ResourceManager 缓存并以 std::shared_ptr 共享；同一份资源可被
//     任意数量的播放源同时引用。缓存淘汰（releaseClip）不会影响仍在播放的源，
//     因为 AudioSource 内部持有 std::shared_ptr<AudioClip>（对资源的强引用）。
//   * IAudioSource 表示“一次独立播放”：播放游标、暂停/停止、音量/声像、循环设置。
//     一个 IAudioSource 在生命周期内固定引用一个 IAudioAsset（getAsset()），不会切换资源；
//     播放结束只改变自身状态，不修改共享的音频资源。
//   * 基数关系：1 个 IAudioAsset ↔ N 个 IAudioSource；同一资源可同时被多个源以不同
//     音量 / 播放位置 / 循环区间播放。
class IAudioAsset : public IAsset {
public:
    ~IAudioAsset() override = default;

    [[nodiscard]] virtual std::uint32_t getSampleRate() const noexcept { return 0; }
    [[nodiscard]] virtual std::uint32_t getChannelCount() const noexcept { return 0; }
    [[nodiscard]] virtual std::uint64_t getFrameCount() const noexcept { return 0; }
    [[nodiscard]] virtual double getDurationSeconds() const noexcept { return 0.0; }
    [[nodiscard]] virtual AudioSampleFormat getSampleFormat() const noexcept { return AudioSampleFormat::Unknown; }
    [[nodiscard]] virtual std::size_t getDecodedBytes() const noexcept { return 0; }

    [[nodiscard]] bool isEmpty() const noexcept {
        return getFrameCount() == 0 || getSampleRate() == 0 || getChannelCount() == 0;
    }
    [[nodiscard]] AssetKind getAssetKind() const noexcept override { return AssetKind::Audio; }
    [[nodiscard]] AssetDomain getAssetDomain() const noexcept override { return AssetDomain::Cpu; }
    [[nodiscard]] AssetState getAssetState() const noexcept override {
        return isEmpty() ? AssetState::Uninitialized : AssetState::Ready;
    }
};

// ---------------------------------------------------------------- 播放源 Audio Source
// 播放源接口：见 IAudioAsset 注释中的资源 / 播放源关系说明。
class IAudioSource {
public:
    virtual ~IAudioSource() = default;

    // 引用当前播放的音频资源（强引用，资源在源存活期间保持有效）。
    [[nodiscard]] virtual std::shared_ptr<const IAudioAsset> getAsset() const = 0;

    [[nodiscard]] virtual AudioSourceState getPlaybackState() const noexcept = 0;
    [[nodiscard]] virtual AudioPlaybackParams getPlaybackParams() const noexcept = 0;

    virtual void play() = 0;
    virtual void pause() = 0;
    virtual void stop() = 0;
    virtual void seek(double seconds) = 0;
    virtual void setVolume(float volume) = 0;
    virtual void setPan(float pan) = 0;
    virtual void setLoop(bool looped) = 0;
    virtual void setLoopStart(double seconds) = 0;

    [[nodiscard]] virtual double getPositionSeconds() const noexcept = 0;
    [[nodiscard]] virtual double getDurationSeconds() const noexcept = 0;
    [[nodiscard]] virtual bool consumeFinished() noexcept = 0;
};
} // namespace G2E
#endif

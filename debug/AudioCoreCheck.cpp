// 音频核心独立检查：WAV 解码、源控制、实时混音（声道下混、重采样、循环）、
// 声源容量与延迟回收。用 private->public 测试钩子直接驱动 renderFrames，
// 避免依赖真实 WASAPI 设备。

#include <windows.h>
#include <audioclient.h>
#include <mmdeviceapi.h>

#include <array>
#include <atomic>
#include <cassert>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstdint>
#include <cstring>
#include <iostream>
#include <limits>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <unordered_map>
#include <vector>

#include "win32/Audio.h"

namespace G2E {
struct AudioEngineTestAccess {
    static void configure(AudioEngine& engine, std::uint32_t channels, std::uint32_t sampleRate,
                          std::uint32_t formatTag, std::uint32_t bits, std::uint32_t frames) {
        engine.mixChannels = channels;
        engine.mixSampleRate = sampleRate;
        engine.mixFormatTag = formatTag;
        engine.mixBitsPerSample = bits;
        engine.mixScratch.assign(static_cast<std::size_t>(frames) * channels, 0.0f);
    }

    static void sync(AudioEngine& engine) { engine.syncSourceSnapshot(); }
    static void render(AudioEngine& engine, BYTE* output, std::uint32_t frames) {
        engine.renderFrames(output, frames);
    }
    static void advanceEpoch(AudioEngine& engine, std::uint64_t amount = 1) {
        engine.audioEpoch.fetch_add(amount, std::memory_order_release);
    }
    static bool retiredEmpty(const AudioEngine& engine) { return engine.retiredSources.empty(); }
};
} // namespace G2E

namespace {

using G2E::AudioClip;
using G2E::AudioEngine;
using G2E::AudioEngineTestAccess;
using G2E::AudioSource;

void pushU16(std::vector<std::uint8_t>& out, std::uint16_t value) {
    out.push_back(static_cast<std::uint8_t>(value & 0xFF));
    out.push_back(static_cast<std::uint8_t>((value >> 8) & 0xFF));
}

void pushU32(std::vector<std::uint8_t>& out, std::uint32_t value) {
    out.push_back(static_cast<std::uint8_t>(value & 0xFF));
    out.push_back(static_cast<std::uint8_t>((value >> 8) & 0xFF));
    out.push_back(static_cast<std::uint8_t>((value >> 16) & 0xFF));
    out.push_back(static_cast<std::uint8_t>((value >> 24) & 0xFF));
}

std::vector<std::uint8_t> makePcm16Wav(std::uint16_t channels, std::uint32_t sampleRate,
                                       const std::vector<std::int16_t>& interleaved) {
    const std::uint32_t dataBytes = static_cast<std::uint32_t>(interleaved.size() * sizeof(std::int16_t));
    std::vector<std::uint8_t> wav;
    wav.insert(wav.end(), {'R', 'I', 'F', 'F'});
    pushU32(wav, 36 + dataBytes);
    wav.insert(wav.end(), {'W', 'A', 'V', 'E'});
    wav.insert(wav.end(), {'f', 'm', 't', ' '});
    pushU32(wav, 16);
    pushU16(wav, WAVE_FORMAT_PCM);
    pushU16(wav, channels);
    pushU32(wav, sampleRate);
    pushU32(wav, sampleRate * channels * 2);
    pushU16(wav, static_cast<std::uint16_t>(channels * 2));
    pushU16(wav, 16);
    wav.insert(wav.end(), {'d', 'a', 't', 'a'});
    pushU32(wav, dataBytes);
    for(std::int16_t sample : interleaved) {
        const auto value = static_cast<std::uint16_t>(sample);
        pushU16(wav, value);
    }
    return wav;
}

std::shared_ptr<AudioClip> makeClip(std::uint32_t sampleRate, std::uint32_t channels,
                                    std::vector<float> samples) {
    auto clip = std::make_shared<AudioClip>();
    clip->sampleRate = sampleRate;
    clip->channels = channels;
    clip->samples = std::move(samples);
    return clip;
}

void configureOutput(AudioEngine& engine, std::uint32_t channels, std::uint32_t sampleRate,
                     std::uint32_t formatTag, std::uint32_t bits, std::uint32_t frames) {
    AudioEngineTestAccess::configure(engine, channels, sampleRate, formatTag, bits, frames);
}

} // namespace

int main() {
    AudioEngine& engine = AudioEngine::instance();

    // 1) WAV 解码：PCM16 走 pcm16 快路径，采样率/声道/时长/sampleAt 正确。
    const std::vector<std::int16_t> pcm = {0, 0, 16384, -16384, 32767, -32768};
    auto wav = makePcm16Wav(2, 8000, pcm);
    auto wavClip = engine.loadAudioFromMemory(wav.data(), wav.size());
    assert(wavClip != nullptr);
    assert(wavClip->channels == 2 && wavClip->sampleRate == 8000);
    assert(wavClip->frameCount() == 3);
    assert(std::fabs(wavClip->duration() - 3.0 / 8000.0) < 1e-12);
    assert(!wavClip->pcm16.empty() && wavClip->samples.empty());
    assert(std::fabs(wavClip->sampleAt(0) - 0.0f) < 1e-6f);
    assert(std::fabs(wavClip->sampleAt(2) - 0.5f) < 1e-6f);
    assert(std::fabs(wavClip->sampleAt(3) + 0.5f) < 1e-6f);
    assert(std::fabs(wavClip->sampleAt(4) - 32767.0f / 32768.0f) < 1e-6f);
    assert(std::fabs(wavClip->sampleAt(5) + 1.0f) < 1e-6f);

    // 2) 源控制：初始参数、play/pause/stop/seek、循环点与位置读取。
    auto source = engine.createSource(wavClip, 0.5f, 0.25f, true);
    assert(source != nullptr);
    assert(std::fabs(source->volume.load() - 0.5f) < 1e-6f);
    assert(std::fabs(source->pan.load() - 0.25f) < 1e-6f);
    assert(source->loop.load());
    assert(source->getPlaybackState() == G2E::AudioSourceState::Stopped);
    assert(wavClip->getSourceRefCount() == 1);
    source->play();
    assert(source->playing.load());
    assert(source->getPlaybackState() == G2E::AudioSourceState::Playing);
    source->seek(0.00025); // 2 帧 @ 8kHz
    assert(std::fabs(source->positionSeconds() - 0.00025) < 1e-9);
    source->pause();
    assert(!source->playing.load() && source->paused.load());
    assert(source->getPlaybackState() == G2E::AudioSourceState::Paused);
    source->play();
    assert(source->getPlaybackState() == G2E::AudioSourceState::Playing);
    source->stop();
    assert(!source->playing.load() && !source->paused.load() && !source->finished.load());
    assert(source->getPlaybackState() == G2E::AudioSourceState::Stopped);
    assert(source->positionSeconds() == 0.0);
    source->setLoopStart(0.000125);
    assert(std::fabs(source->loopStartFrame.load() - 1.0) < 1e-9);
    source->setVolume(2.0f);
    assert(std::fabs(source->volume.load() - 1.0f) < 1e-6f);
    source->setPan(-2.0f);
    assert(std::fabs(source->pan.load() + 1.0f) < 1e-6f);
    source->setLoop(false);
    assert(!source->loop.load());
    engine.releaseSource(source.get());
    AudioEngineTestAccess::advanceEpoch(engine);

    // 3) 立体声直通 + 自然结束标记。
    auto stereoClip = makeClip(48000, 2, {1.0f, -1.0f, 0.5f, -0.5f});
    auto stereo = engine.createSource(stereoClip, 1.0f, 0.0f, false);
    assert(stereo != nullptr);
    stereo->play();
    configureOutput(engine, 2, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 4);
    float stereoOut[8] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(stereoOut), 4);
    assert(stereoOut[0] == 1.0f && stereoOut[1] == -1.0f);
    assert(stereoOut[2] == 0.5f && stereoOut[3] == -0.5f);
    assert(stereoOut[4] == 0.0f && stereoOut[5] == 0.0f);
    assert(stereoOut[6] == 0.0f && stereoOut[7] == 0.0f);
    assert(!stereo->playing.load());
    assert(stereo->getPlaybackState() == G2E::AudioSourceState::Finished);
    assert(stereo->consumeFinished());
    assert(stereo->getPlaybackState() == G2E::AudioSourceState::Stopped);
    assert(std::fabs(stereo->positionSeconds() - 2.0 / 48000.0) < 1e-12);
    engine.releaseSource(stereo.get());

    // 4) 立体声 -> 单声道下混：左/右取平均，不能只取左声道。
    auto downClip = makeClip(48000, 2, {1.0f, -1.0f, 0.5f, 0.5f});
    auto down = engine.createSource(downClip, 1.0f, 0.0f, false);
    assert(down != nullptr);
    down->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 2);
    float monoOut[2] = {9.0f, 9.0f};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(monoOut), 2);
    assert(std::fabs(monoOut[0] - 0.0f) < 1e-6f);
    assert(std::fabs(monoOut[1] - 0.5f) < 1e-6f);
    engine.releaseSource(down.get());

    // 5) 线性重采样：24kHz 音源 -> 48kHz 输出。
    auto rateClip = makeClip(24000, 1, {0.0f, 1.0f, 0.0f, -1.0f});
    auto rate = engine.createSource(rateClip, 1.0f, 0.0f, false);
    assert(rate != nullptr);
    rate->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 4);
    float rateOut[4] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(rateOut), 4);
    assert(std::fabs(rateOut[0] - 0.0f) < 1e-6f);
    assert(std::fabs(rateOut[1] - 0.5f) < 1e-6f);
    assert(std::fabs(rateOut[2] - 1.0f) < 1e-6f);
    assert(std::fabs(rateOut[3] - 0.5f) < 1e-6f);
    engine.releaseSource(rate.get());

    // 6) 循环回跳点：4 帧循环从 1 帧开始，第二块应回到索引 1 附近。
    auto loopClip = makeClip(48000, 1, {0.1f, 0.2f, 0.3f, 0.4f});
    auto loopSource = engine.createSource(loopClip, 1.0f, 0.0f, true);
    assert(loopSource != nullptr);
    loopSource->setLoopStart(1.0 / 48000.0);
    loopSource->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 4);
    float loopOut[4] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(loopOut), 4);
    assert(std::fabs(loopOut[0] - 0.1f) < 1e-6f && std::fabs(loopOut[3] - 0.4f) < 1e-6f);
    float loopOut2[4] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(loopOut2), 4);
    assert(std::fabs(loopOut2[0] - 0.2f) < 1e-6f);
    assert(std::fabs(loopOut2[1] - 0.3f) < 1e-6f);
    assert(std::fabs(loopOut2[2] - 0.4f) < 1e-6f);
    assert(std::fabs(loopOut2[3] - 0.2f) < 1e-6f);
    assert(loopSource->playing.load());
    engine.releaseSource(loopSource.get());

    // 7) 源上限与延迟回收：第 257 个源被拒绝；epoch 推进后 retired 释放。
    AudioEngineTestAccess::advanceEpoch(engine);
    std::vector<std::shared_ptr<AudioSource>> many;
    many.reserve(AudioEngine::kMaxSimultaneousSources);
    for(std::size_t i = 0; i < AudioEngine::kMaxSimultaneousSources; ++i) {
        auto created = engine.createSource(wavClip);
        assert(created != nullptr);
        many.push_back(std::move(created));
    }
    assert(engine.createSource(wavClip) == nullptr);
    for(auto& s : many) engine.releaseSource(s.get());
    many.clear();
    AudioEngineTestAccess::advanceEpoch(engine, 2);
    auto afterCleanup = engine.createSource(wavClip);
    assert(afterCleanup != nullptr);
    assert(AudioEngineTestAccess::retiredEmpty(engine));
    engine.releaseSource(afterCleanup.get());
    engine.releaseClip(wavClip.get());

    // 8) PCM16 输出路径与音量/主音量清洗。
    engine.setMasterVolume(0.5f);
    assert(std::fabs(engine.getMasterVolume() - 0.5f) < 1e-6f);
    engine.setMasterVolume(std::numeric_limits<float>::quiet_NaN());
    assert(std::fabs(engine.getMasterVolume() - 1.0f) < 1e-6f);
    auto pcmOutClip = makeClip(48000, 1, {1.0f, -1.0f});
    auto pcmOutSource = engine.createSource(pcmOutClip, 1.0f, 0.0f, false);
    assert(pcmOutSource != nullptr);
    pcmOutSource->play();
    AudioEngineTestAccess::advanceEpoch(engine);
    configureOutput(engine, 1, 48000, WAVE_FORMAT_PCM, 16, 2);
    std::int16_t pcmOut[2] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(pcmOut), 2);
    assert(pcmOut[0] > 32000);
    assert(pcmOut[1] < -32000);
    engine.releaseSource(pcmOutSource.get());
    engine.releaseClip(pcmOutClip.get());

    // 9) AudioClip 引用计数与延迟释放：多个播放源共享同一资源；Release() 在有租约时
    //    保持 PCM 可用，直到最后一个源析构才清空。
    auto deferredClip = makeClip(48000, 1, {0.5f, -0.5f});
    auto deferredSource = engine.createSource(deferredClip, 1.0f, 0.0f, false);
    auto deferredSource2 = engine.createSource(deferredClip, 1.0f, 0.0f, false);
    assert(deferredSource != nullptr && deferredSource2 != nullptr);
    assert(deferredClip->hasActiveSources() && deferredClip->getSourceRefCount() == 2);
    deferredClip->Release();
    assert(!deferredClip->empty() && deferredClip->isValid() && deferredClip->isReleasePending());
    deferredSource->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 2);
    float deferredOut[2] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(deferredOut), 2);
    assert(std::fabs(deferredOut[0] - 0.5f) < 1e-6f);
    assert(std::fabs(deferredOut[1] + 0.5f) < 1e-6f);
    engine.releaseSource(deferredSource.get());
    deferredSource.reset();
    assert(deferredClip->getSourceRefCount() == 1);
    assert(!deferredClip->empty() && deferredClip->isReleasePending());
    engine.releaseSource(deferredSource2.get());
    deferredSource2.reset();
    assert(!deferredClip->hasActiveSources() && deferredClip->getSourceRefCount() == 0);
    assert(!deferredClip->isReleasePending());
    assert(deferredClip->empty() && deferredClip->sampleRate == 0 && deferredClip->channels == 0);

    // 9b) 播放中释放缓存资源：AudioEngine::releaseClip() 移除缓存与外部 shared_ptr 后，
    //     AudioSource 仍强引用 AudioClip 并继续播放；最后一个源释放后资源才真正销毁。
    auto releasedClip = engine.loadAudioFromMemory(wav.data(), wav.size());
    assert(releasedClip != nullptr);
    std::weak_ptr<AudioClip> releasedClipWeak = releasedClip;
    auto releasedSource = engine.createSource(releasedClip, 1.0f, 0.0f, false);
    assert(releasedSource != nullptr && releasedClip->getSourceRefCount() == 1);
    engine.releaseClip(releasedClip.get()); // 从缓存淘汰
    releasedClip.reset();                    // 外部引用释放；仍剩 AudioSource 强引用
    assert(!releasedClipWeak.expired());
    releasedSource->play();
    configureOutput(engine, 2, 8000, WAVE_FORMAT_IEEE_FLOAT, 32, 3);
    float releasedOut[6] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(releasedOut), 3);
    assert(std::fabs(releasedOut[2] - 0.5f) < 1e-6f);
    assert(std::fabs(releasedOut[3] + 0.5f) < 1e-6f);
    assert(std::fabs(releasedOut[4] - 32767.0f / 32768.0f) < 1e-6f);
    assert(std::fabs(releasedOut[5] + 1.0f) < 1e-6f);
    engine.releaseSource(releasedSource.get());
    releasedSource.reset();
    assert(releasedClipWeak.expired());

    // 9c) 原生暂停 / 恢复：暂停期间不输出、不推进游标；恢复后从暂停位置继续。
    auto pauseClip = makeClip(48000, 1, {0.1f, 0.2f, 0.3f, 0.4f});
    auto pauseSource = engine.createSource(pauseClip, 1.0f, 0.0f, false);
    assert(pauseSource != nullptr);
    pauseSource->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 4);
    float pauseFirst[2] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(pauseFirst), 2);
    assert(std::fabs(pauseFirst[0] - 0.1f) < 1e-6f && std::fabs(pauseFirst[1] - 0.2f) < 1e-6f);
    const double pausedCursor = pauseSource->cursorFrames.load();
    assert(std::fabs(pausedCursor - 2.0) < 1e-9);
    pauseSource->pause();
    assert(!pauseSource->playing.load() && pauseSource->paused.load());
    assert(pauseSource->getPlaybackState() == G2E::AudioSourceState::Paused);
    float pauseSilence[2] = {9.0f, 9.0f};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(pauseSilence), 2);
    assert(pauseSilence[0] == 0.0f && pauseSilence[1] == 0.0f);
    assert(std::fabs(pauseSource->cursorFrames.load() - pausedCursor) < 1e-9);
    pauseSource->play();
    assert(pauseSource->getPlaybackState() == G2E::AudioSourceState::Playing);
    float pauseRest[3] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(pauseRest), 3);
    assert(std::fabs(pauseRest[0] - 0.3f) < 1e-6f && std::fabs(pauseRest[1] - 0.4f) < 1e-6f);
    assert(pauseRest[2] == 0.0f);
    assert(pauseSource->getPlaybackState() == G2E::AudioSourceState::Finished);
    assert(pauseSource->consumeFinished());
    assert(pauseSource->getPlaybackState() == G2E::AudioSourceState::Stopped);
    engine.releaseSource(pauseSource.get());

    // 9d) 设备关闭后保留播放源与共享资源，重新配置输出后可从原游标继续。
    auto deviceClip = makeClip(48000, 1, {0.2f, 0.4f, 0.6f, 0.8f});
    auto deviceSource = engine.createSource(deviceClip, 1.0f, 0.0f, false);
    assert(deviceSource != nullptr);
    deviceSource->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 4);
    float beforeDeviceOff[2] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(beforeDeviceOff), 2);
    assert(std::fabs(beforeDeviceOff[0] - 0.2f) < 1e-6f && std::fabs(beforeDeviceOff[1] - 0.4f) < 1e-6f);
    engine.shutdown(); // 模拟设备不可用/关闭：音频线程同步退出，源状态保留
    assert(engine.getDeviceState() == G2E::AudioDeviceState::Uninitialized);
    assert(deviceSource->playing.load(std::memory_order_relaxed));
    assert(!deviceSource->finished.load(std::memory_order_relaxed));
    assert(deviceClip->getSourceRefCount() == 1 && !deviceClip->empty());
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 4);
    float afterDeviceOn[3] = {};
    AudioEngineTestAccess::sync(engine);
    AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(afterDeviceOn), 3);
    assert(std::fabs(afterDeviceOn[0] - 0.6f) < 1e-6f && std::fabs(afterDeviceOn[1] - 0.8f) < 1e-6f);
    assert(afterDeviceOn[2] == 0.0f);
    assert(deviceSource->getPlaybackState() == G2E::AudioSourceState::Finished);
    engine.releaseSource(deviceSource.get());

    // 10) 音频回调并发运行期间释放源/资源：回调只读取被 retired/epoch 保护的快照，
    //    不得解引用已释放 AudioSource 或已清空的 AudioClip 缓冲。
    auto raceClip = makeClip(48000, 1, std::vector<float>(1024, 0.25f));
    auto raceSource = engine.createSource(raceClip, 1.0f, 0.0f, true);
    assert(raceSource != nullptr);
    raceSource->play();
    configureOutput(engine, 1, 48000, WAVE_FORMAT_IEEE_FLOAT, 32, 128);
    std::atomic<bool> stopAudio{false};
    std::atomic<bool> audioStarted{false};
    std::thread audioThread([&]() {
        audioStarted.store(true, std::memory_order_release);
        while(!stopAudio.load(std::memory_order_acquire)) {
            float block[128] = {};
            AudioEngineTestAccess::sync(engine);
            AudioEngineTestAccess::render(engine, reinterpret_cast<BYTE*>(block), 128);
        }
    });
    while(!audioStarted.load(std::memory_order_acquire)) std::this_thread::yield();
    for(int spin = 0; spin < 32; ++spin) std::this_thread::yield();
    raceClip->Release();
    engine.releaseSource(raceSource.get());
    raceSource.reset();
    for(int spin = 0; spin < 128; ++spin) std::this_thread::yield();
    stopAudio.store(true, std::memory_order_release);
    audioThread.join();

    // 回调线程已停：下一次源发布触发 retired 回收，随后 AudioClip 播放租约归零并释放数据。
    auto cleanupSource = engine.createSource(wavClip);
    assert(cleanupSource != nullptr);
    assert(!raceClip->hasActiveSources());
    assert(raceClip->empty());
    engine.releaseSource(cleanupSource.get());

    // 11) 设备失效分类与诊断状态（不初始化真实 WASAPI 设备）。
    assert(AudioEngine::isDeviceInvalidatedResult(AUDCLNT_E_DEVICE_INVALIDATED));
    assert(AudioEngine::isDeviceInvalidatedResult(AUDCLNT_E_SERVICE_NOT_RUNNING));
    assert(AudioEngine::isDeviceInvalidatedResult(AUDCLNT_E_RESOURCES_INVALIDATED));
    assert(!AudioEngine::isDeviceInvalidatedResult(S_OK));
    assert(!AudioEngine::isDeviceInvalidatedResult(E_FAIL));
    assert(engine.getDeviceState() == G2E::AudioDeviceState::Uninitialized);
    const auto stats = engine.getStats();
    assert(stats.deviceLosses == 0 && stats.deviceRecoveryAttempts == 0);
    assert(stats.audioThreadStarts == stats.audioThreadExits);

    // 12) 音频线程退出同步：shutdown() join 完成后线程计数平衡；重复 shutdown 幂等，
    //     可重新 initialize；关闭设备期间播放源与共享资源保持存活。
    auto threadClip = makeClip(48000, 1, std::vector<float>(4800, 0.25f));
    auto threadSource = engine.createSource(threadClip, 1.0f, 0.0f, true);
    assert(threadSource != nullptr);
    threadSource->play();
    assert(!engine.isAudioThreadRunning());
    const auto threadBefore = engine.getStats();
    assert(threadBefore.audioThreadStarts == threadBefore.audioThreadExits);

    const bool threadInitialized = engine.initialize();
    const auto threadAfterInit = engine.getStats();
    if(threadInitialized) {
        assert(engine.isInitialized());
        assert(engine.isAudioThreadRunning());
        assert(threadAfterInit.audioThreadStarts == threadBefore.audioThreadStarts + 1);
        assert(threadAfterInit.audioThreadExits == threadBefore.audioThreadExits);
        std::this_thread::sleep_for(std::chrono::milliseconds(30));
        engine.shutdown(); // join 正在运行混音回调的音频线程
    } else {
        assert(!engine.isInitialized());
        assert(!engine.isAudioThreadRunning());
        assert(threadAfterInit.audioThreadStarts == threadAfterInit.audioThreadExits);
        assert(engine.getDeviceState() == G2E::AudioDeviceState::Failed);
    }

    const auto threadAfterShutdown = engine.getStats();
    assert(!engine.isInitialized());
    assert(!engine.isAudioThreadRunning());
    assert(threadAfterShutdown.audioThreadStarts == threadAfterShutdown.audioThreadExits);
    if(threadInitialized) {
        assert(engine.getDeviceState() == G2E::AudioDeviceState::Uninitialized);
    }
    assert(threadSource->clip == threadClip && !threadClip->empty());
    assert(threadClip->getSourceRefCount() == 1);

    engine.shutdown(); // 幂等；失败分支也回到 Uninitialized
    assert(!engine.isAudioThreadRunning());
    assert(engine.getDeviceState() == G2E::AudioDeviceState::Uninitialized);
    const auto restartBefore = engine.getStats();
    const bool restarted = engine.initialize();
    if(restarted) {
        assert(engine.isInitialized() && engine.isAudioThreadRunning());
        assert(engine.getStats().audioThreadStarts == restartBefore.audioThreadStarts + 1);
        engine.shutdown();
    }
    assert(!engine.isInitialized() && !engine.isAudioThreadRunning());
    const auto finalStats = engine.getStats();
    assert(finalStats.audioThreadStarts == finalStats.audioThreadExits);
    engine.releaseSource(threadSource.get());
    threadSource.reset();
    assert(!threadClip->hasActiveSources());
    threadClip->Release();

    std::cout << "AudioCoreCheck passed\n";
    return 0;
}

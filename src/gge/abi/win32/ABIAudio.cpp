#include "abi/win32/ABIAudio.h"

#include "abi/Common.h"
#include "win32/Audio.h"

#include <vector>

namespace {
using G2E::AudioClip;
using G2E::AudioEngine;
using G2E::AudioSource;

AudioClip* clipOf(ABIHandle handle) noexcept {
    return abi::toPointer<AudioClip>(handle, abi::HandleKind::AudioClip);
}

AudioSource* sourceOf(ABIHandle handle) noexcept {
    return abi::toPointer<AudioSource>(handle, abi::HandleKind::AudioSource);
}
} // namespace

extern "C" {

std::uint8_t abiAudioInitialize() noexcept {
    return abi::guard([]() -> std::uint8_t {
        if(AudioEngine::instance().initialize()) return 1;
        abi::setLastError(ABI_ERROR_FAILED);
        return 0;
    }, static_cast<std::uint8_t>(0));
}

void abiAudioShutdown() noexcept {
    abi::guardVoid([]() {
        AudioEngine::instance().shutdown();
    });
}

std::uint8_t abiAudioIsAvailable() noexcept {
    return AudioEngine::instance().isInitialized() ? 1 : 0;
}

void abiAudioSetMasterVolume(float volume) noexcept {
    abi::guardVoid([volume]() {
        AudioEngine::instance().setMasterVolume(volume);
    });
}

float abiAudioGetMasterVolume() noexcept {
    return abi::guard([]() -> float {
        return AudioEngine::instance().getMasterVolume();
    }, 0.0f);
}

ABIHandle abiAudioLoadAudio(const char* utf8Path) noexcept {
    return abi::guard([utf8Path]() -> ABIHandle {
        if(utf8Path == nullptr) { abi::setLastError(ABI_ERROR_NULL_POINTER); return ABI_HANDLE_INVALID; }
        if(utf8Path[0] == '\0') { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return ABI_HANDLE_INVALID; }
        auto clip = AudioEngine::instance().loadAudio(utf8Path);
        if(!clip) { abi::setLastError(ABI_ERROR_FAILED); return ABI_HANDLE_INVALID; }
        const ABIHandle handle = abi::toHandle(clip.get(), abi::HandleKind::AudioClip);
        if(handle == ABI_HANDLE_INVALID) {
            // 句柄注册失败时撤销缓存条目，避免释放调用方无法访问的 AudioClip。
            AudioEngine::instance().releaseClip(clip.get());
        }
        return handle;
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiAudioLoadAudioFromMemory(const std::uint8_t* data, std::int32_t size) noexcept {
    return abi::guard([data, size]() -> ABIHandle {
        if(data == nullptr) { abi::setLastError(ABI_ERROR_NULL_POINTER); return ABI_HANDLE_INVALID; }
        if(size <= 0) { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return ABI_HANDLE_INVALID; }
        auto clip = AudioEngine::instance().loadAudioFromMemory(data, static_cast<std::size_t>(size));
        if(!clip) { abi::setLastError(ABI_ERROR_FAILED); return ABI_HANDLE_INVALID; }
        const ABIHandle handle = abi::toHandle(clip.get(), abi::HandleKind::AudioClip);
        if(handle == ABI_HANDLE_INVALID) {
            AudioEngine::instance().releaseClip(clip.get());
        }
        return handle;
    }, ABI_HANDLE_INVALID);
}

// 兼容旧名：与 abiAudioLoadAudio 相同，按文件头自动识别 WAV / OGG。
ABIHandle abiAudioLoadWav(const char* utf8Path) noexcept {
    return abiAudioLoadAudio(utf8Path);
}

ABIHandle abiAudioLoadWavFromMemory(const std::uint8_t* data, std::int32_t size) noexcept {
    return abiAudioLoadAudioFromMemory(data, size);
}

void abiAudioClipDestroy(ABIHandle clip) noexcept {
    AudioClip* target = clipOf(clip);
    if(target == nullptr) return;

    // 先从句柄表移除，再释放缓存中的最后一个 shared_ptr。
    abi::invalidateHandle(clip);
    abi::guardVoid([target]() {
        AudioEngine::instance().releaseClip(target);
    });
}

double abiAudioClipGetDuration(ABIHandle clip) noexcept {
    const AudioClip* target = clipOf(clip);
    return target == nullptr ? 0.0 : target->duration();
}

std::uint32_t abiAudioClipGetSampleRate(ABIHandle clip) noexcept {
    const AudioClip* target = clipOf(clip);
    return target == nullptr ? 0 : target->sampleRate;
}

std::uint32_t abiAudioClipGetChannels(ABIHandle clip) noexcept {
    const AudioClip* target = clipOf(clip);
    return target == nullptr ? 0 : target->channels;
}

std::uint32_t abiAudioClipGetSourceRefCount(ABIHandle clip) noexcept {
    const AudioClip* target = clipOf(clip);
    return target == nullptr ? 0 : target->getSourceRefCount();
}

ABIHandle abiAudioSourceCreate(ABIHandle clip, float volume, float pan, std::uint8_t loop) noexcept {
    return abi::guard([clip, volume, pan, loop]() mutable -> ABIHandle {
        AudioClip* target = clipOf(clip);
        if(target == nullptr) return ABI_HANDLE_INVALID;

        // 与 setter 采用一致的非有限值/范围清洗；初始值在源发布到音频快照前写入。
        if(!(volume >= 0.0f)) volume = 0.0f;
        if(volume > 1.0f) volume = 1.0f;
        if(!(pan >= -1.0f)) pan = -1.0f;
        if(pan > 1.0f) pan = 1.0f;

        // 引擎按 clip 裸指针从缓存中找回 shared_ptr，保证播放期间解码数据存活。
        auto source = AudioEngine::instance().createSource(target, volume, pan, loop != 0);
        if(!source) { abi::setLastError(ABI_ERROR_FAILED); return ABI_HANDLE_INVALID; }

        const ABIHandle handle = abi::toHandle(source.get(), abi::HandleKind::AudioSource);
        if(handle == ABI_HANDLE_INVALID) {
            // 句柄注册失败时从引擎快照移回已退休队列，避免音频线程继续持有无主源。
            AudioEngine::instance().releaseSource(source.get());
        }
        return handle;
    }, ABI_HANDLE_INVALID);
}

void abiAudioSourceDestroy(ABIHandle source) noexcept {
    AudioSource* target = sourceOf(source);
    if(target == nullptr) return;

    abi::invalidateHandle(source);
    abi::guardVoid([target]() {
        AudioEngine::instance().releaseSource(target);
    });
}

void abiAudioSourcePlay(ABIHandle source) noexcept {
    if(AudioSource* target = sourceOf(source)) target->play();
}

void abiAudioSourcePause(ABIHandle source) noexcept {
    if(AudioSource* target = sourceOf(source)) target->pause();
}

void abiAudioSourceStop(ABIHandle source) noexcept {
    if(AudioSource* target = sourceOf(source)) target->stop();
}

void abiAudioSourceSeek(ABIHandle source, double seconds) noexcept {
    if(AudioSource* target = sourceOf(source)) target->seek(seconds);
}

void abiAudioSourceSetVolume(ABIHandle source, float volume) noexcept {
    if(AudioSource* target = sourceOf(source)) {
        if(!(volume >= 0.0f)) volume = 0.0f;
        if(volume > 1.0f) volume = 1.0f;
        target->setVolume(volume);
    }
}

void abiAudioSourceSetPan(ABIHandle source, float pan) noexcept {
    if(AudioSource* target = sourceOf(source)) {
        if(!(pan >= -1.0f)) pan = -1.0f;
        if(pan > 1.0f) pan = 1.0f;
        target->setPan(pan);
    }
}

void abiAudioSourceSetLoop(ABIHandle source, std::uint8_t loop) noexcept {
    if(AudioSource* target = sourceOf(source)) {
        target->setLoop(loop != 0);
    }
}

void abiAudioSourceSetLoopStart(ABIHandle source, double seconds) noexcept {
    if(AudioSource* target = sourceOf(source)) {
        target->setLoopStart(seconds);
    }
}

std::uint8_t abiAudioSourceIsPlaying(ABIHandle source) noexcept {
    const AudioSource* target = sourceOf(source);
    return (target != nullptr && target->playing.load(std::memory_order_relaxed)) ? 1 : 0;
}

std::uint8_t abiAudioSourceIsPaused(ABIHandle source) noexcept {
    const AudioSource* target = sourceOf(source);
    return (target != nullptr && target->paused.load(std::memory_order_relaxed)) ? 1 : 0;
}

std::uint8_t abiAudioSourceConsumeFinished(ABIHandle source) noexcept {
    AudioSource* target = sourceOf(source);
    return (target != nullptr && target->consumeFinished()) ? 1 : 0;
}

void abiAudioPollSources(const ABIHandle* sources, std::uint32_t count, std::uint8_t* finished,
                         double* positions) noexcept {
    if(count == 0) return;
    if(sources == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    if(finished == nullptr && positions == nullptr) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return;
    }

    abi::guardVoid([sources, count, finished, positions]() {
        thread_local std::vector<AudioSource*> targets;
        targets.resize(count);
        abi::toPointers(sources, count, targets.data(), abi::HandleKind::AudioSource);

        for(std::uint32_t index = 0; index < count; ++index) {
            AudioSource* source = targets[index];
            if(finished != nullptr) finished[index] = (source != nullptr && source->consumeFinished()) ? 1 : 0;
            if(positions != nullptr) positions[index] = source != nullptr ? source->positionSeconds() : 0.0;
        }
    });
}

double abiAudioSourceGetPosition(ABIHandle source) noexcept {
    const AudioSource* target = sourceOf(source);
    return target == nullptr ? 0.0 : target->positionSeconds();
}

double abiAudioSourceGetDuration(ABIHandle source) noexcept {
    const AudioSource* target = sourceOf(source);
    return target == nullptr ? 0.0 : target->durationSeconds();
}

} // extern "C"

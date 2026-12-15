#include "abi/win32/ABIAudio.h"

#include "abi/Common.h"
#include "win32/Audio.h"

#include <vector>

namespace {
using G2E::AudioClip;
using G2E::AudioEngine;
using G2E::AudioSource;

AudioClip* clipOf(ABIHandle handle) noexcept {
    return abi::toPointer<AudioClip>(handle);
}

AudioSource* sourceOf(ABIHandle handle) noexcept {
    return abi::toPointer<AudioSource>(handle);
}
} // namespace

extern "C" {

std::uint8_t abiAudioInitialize() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return AudioEngine::instance().initialize() ? 1 : 0;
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

ABIHandle abiAudioLoadWav(const char* utf8Path) noexcept {
    return abi::guard([utf8Path]() -> ABIHandle {
        if(utf8Path == nullptr || utf8Path[0] == '\0') return ABI_HANDLE_INVALID;
        auto clip = AudioEngine::instance().loadWav(utf8Path);
        if(!clip) return ABI_HANDLE_INVALID;
        return abi::toHandle(clip.get());
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiAudioLoadWavFromMemory(const std::uint8_t* data, std::int32_t size) noexcept {
    return abi::guard([data, size]() -> ABIHandle {
        if(data == nullptr || size <= 0) return ABI_HANDLE_INVALID;
        auto clip = AudioEngine::instance().loadWavFromMemory(data, static_cast<std::size_t>(size));
        if(!clip) return ABI_HANDLE_INVALID;
        return abi::toHandle(clip.get());
    }, ABI_HANDLE_INVALID);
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

ABIHandle abiAudioSourceCreate(ABIHandle clip, float volume, float pan, std::uint8_t loop) noexcept {
    return abi::guard([clip, volume, pan, loop]() -> ABIHandle {
        AudioClip* target = clipOf(clip);
        if(target == nullptr) return ABI_HANDLE_INVALID;

        // 引擎按 clip 裸指针从缓存中找回 shared_ptr，保证播放期间解码数据存活。
        auto source = AudioEngine::instance().createSource(target);
        if(!source) return ABI_HANDLE_INVALID;

        source->volume.store(volume, std::memory_order_relaxed);
        source->pan.store(pan, std::memory_order_relaxed);
        source->loop.store(loop != 0, std::memory_order_relaxed);

        return abi::toHandle(source.get());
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
        target->volume.store(volume, std::memory_order_relaxed);
    }
}

void abiAudioSourceSetPan(ABIHandle source, float pan) noexcept {
    if(AudioSource* target = sourceOf(source)) {
        if(!(pan >= -1.0f)) pan = -1.0f;
        if(pan > 1.0f) pan = 1.0f;
        target->pan.store(pan, std::memory_order_relaxed);
    }
}

void abiAudioSourceSetLoop(ABIHandle source, std::uint8_t loop) noexcept {
    if(AudioSource* target = sourceOf(source)) {
        target->loop.store(loop != 0, std::memory_order_relaxed);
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
    if(sources == nullptr || count == 0) return;

    abi::guardVoid([sources, count, finished, positions]() {
        thread_local std::vector<AudioSource*> targets;
        targets.resize(count);
        abi::toPointers(sources, count, targets.data());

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

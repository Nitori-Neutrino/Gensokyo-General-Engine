#pragma once

#include "abi/handle.h"

#include <cstdint>

// G2E 音频后端（WASAPI + WAV / Ogg Vorbis 解码）的 C ABI。
//
// 所有函数都不抛出异常；失败返回 0 / 0.0 / 无效句柄。
// 采样位置与时长统一使用秒（double），Haxe 侧 FlxSound 再转换为毫秒。
extern "C" {
GENSOKYO_ABI_EXPORT std::uint8_t abiAudioInitialize() noexcept;
GENSOKYO_ABI_EXPORT void abiAudioShutdown() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiAudioIsAvailable() noexcept;

GENSOKYO_ABI_EXPORT void abiAudioSetMasterVolume(float volume) noexcept;
GENSOKYO_ABI_EXPORT float abiAudioGetMasterVolume() noexcept;

// 音频文件（WAV 或 Ogg Vorbis，按文件头自动识别）；路径使用 UTF-8。
// WAV 支持 PCM 8/16/24/32 位与 IEEE float32。
GENSOKYO_ABI_EXPORT ABIHandle abiAudioLoadAudio(const char* utf8Path) noexcept;
// 从内存加载音频（WAV / Ogg Vorbis）；调用期间 data 必须保持有效。
GENSOKYO_ABI_EXPORT ABIHandle abiAudioLoadAudioFromMemory(const std::uint8_t* data,
                                                           std::int32_t size) noexcept;
// 旧名别名，等价于 abiAudioLoadAudio / abiAudioLoadAudioFromMemory。
GENSOKYO_ABI_EXPORT ABIHandle abiAudioLoadWav(const char* utf8Path) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiAudioLoadWavFromMemory(const std::uint8_t* data,
                                                        std::int32_t size) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioClipDestroy(ABIHandle clip) noexcept;
GENSOKYO_ABI_EXPORT double abiAudioClipGetDuration(ABIHandle clip) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiAudioClipGetSampleRate(ABIHandle clip) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiAudioClipGetChannels(ABIHandle clip) noexcept;
// 当前持有该音频资源的播放源数量（资源引用计数诊断；无效句柄返回 0）。
GENSOKYO_ABI_EXPORT std::uint32_t abiAudioClipGetSourceRefCount(ABIHandle clip) noexcept;

// 播放源：一个 clip + 独立的位置 / 音量 / 声像 / 循环状态。
GENSOKYO_ABI_EXPORT ABIHandle abiAudioSourceCreate(ABIHandle clip, float volume, float pan,
                                                   std::uint8_t loop) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourceDestroy(ABIHandle source) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourcePlay(ABIHandle source) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourcePause(ABIHandle source) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourceStop(ABIHandle source) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourceSeek(ABIHandle source, double seconds) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourceSetVolume(ABIHandle source, float volume) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourceSetPan(ABIHandle source, float pan) noexcept;
GENSOKYO_ABI_EXPORT void abiAudioSourceSetLoop(ABIHandle source, std::uint8_t loop) noexcept;
// 循环回跳点（秒）；仅当 loop 开启时生效。
GENSOKYO_ABI_EXPORT void abiAudioSourceSetLoopStart(ABIHandle source, double seconds) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiAudioSourceIsPlaying(ABIHandle source) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiAudioSourceIsPaused(ABIHandle source) noexcept;
// 非循环播放自然结束的“一次性”通知；读取后自动清零。
GENSOKYO_ABI_EXPORT std::uint8_t abiAudioSourceConsumeFinished(ABIHandle source) noexcept;
// 批量轮询：一次解析多个句柄，输出 finished 标记与当前位置（秒）。
// positions 可为 nullptr；无效句柄会输出 finished=0、position=0。
GENSOKYO_ABI_EXPORT void abiAudioPollSources(const ABIHandle* sources, std::uint32_t count,
                                              std::uint8_t* finished, double* positions) noexcept;
GENSOKYO_ABI_EXPORT double abiAudioSourceGetPosition(ABIHandle source) noexcept;
GENSOKYO_ABI_EXPORT double abiAudioSourceGetDuration(ABIHandle source) noexcept;
}

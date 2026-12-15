#pragma once

#include "abi/handle.h"

// G2E::GameTimer（基于 QueryPerformanceCounter 的高精度帧计时器）的 C ABI。
struct ABIGameTimerState {
    double        deltaSeconds;
    double        totalSeconds;
    std::uint64_t frameCount;
    double        framesPerSecond;
    std::uint8_t  started;
    std::uint8_t  padding[7];
};

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle abiGameTimerCreate() noexcept;
GENSOKYO_ABI_EXPORT void abiGameTimerDestroy(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameTimerIsValid(ABIHandle timer) noexcept;

GENSOKYO_ABI_EXPORT void abiGameTimerReset(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT void abiGameTimerTick(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT void abiGameTimerWaitForNextFrame(ABIHandle timer, float targetFps) noexcept;
GENSOKYO_ABI_EXPORT void abiGameTimerSleepSeconds(ABIHandle timer, double seconds) noexcept;

GENSOKYO_ABI_EXPORT double abiGameTimerGetTimestampSeconds() noexcept;

GENSOKYO_ABI_EXPORT float abiGameTimerGetDeltaSeconds(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT double abiGameTimerGetTotalSeconds(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiGameTimerGetFrameCount(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT float abiGameTimerGetFramesPerSecond(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameTimerHasStarted(ABIHandle timer) noexcept;

GENSOKYO_ABI_EXPORT ABIGameTimerState abiGameTimerGetState(ABIHandle timer) noexcept;
}

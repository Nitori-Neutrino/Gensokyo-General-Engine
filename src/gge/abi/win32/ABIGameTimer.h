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

// 显式时间戳版本（确定性测试 / 自定义时钟 / 暂停后同步）以及时间跳变诊断。
GENSOKYO_ABI_EXPORT void abiGameTimerResetAt(ABIHandle timer, double nowSeconds) noexcept;
GENSOKYO_ABI_EXPORT float abiGameTimerTickAt(ABIHandle timer, double nowSeconds) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameTimerSetMaxDeltaSeconds(ABIHandle timer, float seconds) noexcept;
GENSOKYO_ABI_EXPORT float abiGameTimerGetMaxDeltaSeconds(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT double abiGameTimerGetLastRawDeltaSeconds(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiGameTimerGetTimeJumpCount(ABIHandle timer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiGameTimerGetBackwardJumpCount(ABIHandle timer) noexcept;
}

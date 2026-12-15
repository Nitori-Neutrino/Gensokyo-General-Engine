#pragma once

#include "abi/handle.h"

// G2E::FrameScheduler（固定逻辑步长 + 渲染步长调度器）的 C ABI。
// 对应 core 的 FrameSchedule 结构。
struct ABIFrameSchedule {
    std::uint32_t logicSteps;
    std::uint32_t waitMilliseconds;
    float         fixedDeltaSeconds;
    float         interpolationAlpha;
    std::uint8_t  render;
    std::uint8_t  padding[3];
};

extern "C" {
// 构造 ABIFrameSchedule 值。
// Haxe 无法直接构造按值传递的结构体，因此需要借助本函数把字段打包成结构体，
// 再传给 abiWindowRunFrame 之类的接口。
GENSOKYO_ABI_EXPORT ABIFrameSchedule abiFrameScheduleMake(std::uint32_t logicSteps,
                                                          std::uint32_t waitMilliseconds,
                                                          float fixedDeltaSeconds,
                                                          float interpolationAlpha,
                                                          std::uint8_t render) noexcept;

// targetTPS / targetFPS <= 0 时由 core 侧自行钳制到合法下限。
GENSOKYO_ABI_EXPORT ABIHandle abiFrameSchedulerCreate(float targetTPS, float targetFPS) noexcept;
GENSOKYO_ABI_EXPORT void abiFrameSchedulerDestroy(ABIHandle scheduler) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiFrameSchedulerIsValid(ABIHandle scheduler) noexcept;

GENSOKYO_ABI_EXPORT void abiFrameSchedulerReset(ABIHandle scheduler) noexcept;

// 推进一次调度，返回本次应执行的逻辑步数与渲染状态。
// 未到渲染时刻时 render 为 0，waitMilliseconds 提示可休眠的毫秒数。
GENSOKYO_ABI_EXPORT ABIFrameSchedule abiFrameSchedulerAdvance(ABIHandle scheduler) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiFrameSchedulerGetRemainingWaitMilliseconds(ABIHandle scheduler) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiFrameSchedulerSetTPS(ABIHandle scheduler, float targetTPS) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiFrameSchedulerSetFPS(ABIHandle scheduler, float targetFPS) noexcept;

GENSOKYO_ABI_EXPORT float abiFrameSchedulerGetTargetTPS(ABIHandle scheduler) noexcept;
GENSOKYO_ABI_EXPORT float abiFrameSchedulerGetTargetFPS(ABIHandle scheduler) noexcept;
GENSOKYO_ABI_EXPORT float abiFrameSchedulerGetMeasuredTPS(ABIHandle scheduler) noexcept;
GENSOKYO_ABI_EXPORT float abiFrameSchedulerGetMeasuredFPS(ABIHandle scheduler) noexcept;
}

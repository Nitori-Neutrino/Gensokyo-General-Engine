#include "abi/win32/ABIFrameScheduler.h"

#include "abi/Common.h"
#include "win32/FrameScheduler.h"

namespace {
using G2E::FrameSchedule;
using G2E::FrameScheduler;

FrameScheduler* schedulerOf(ABIHandle handle) noexcept {
    return abi::toPointer<FrameScheduler>(handle);
}

ABIFrameSchedule toAbi(const FrameSchedule& schedule) noexcept {
    ABIFrameSchedule result{};
    result.logicSteps        = schedule.logicSteps;
    result.waitMilliseconds  = static_cast<std::uint32_t>(schedule.waitMilliseconds);
    result.fixedDeltaSeconds = schedule.fixedDeltaSeconds;
    result.interpolationAlpha= schedule.interpolationAlpha;
    result.render            = schedule.render ? 1 : 0;
    return result;
}
} // namespace

extern "C" {

ABIFrameSchedule abiFrameScheduleMake(std::uint32_t logicSteps, std::uint32_t waitMilliseconds,
                                      float fixedDeltaSeconds, float interpolationAlpha,
                                      std::uint8_t render) noexcept {
    ABIFrameSchedule result{};
    result.logicSteps         = logicSteps;
    result.waitMilliseconds   = waitMilliseconds;
    result.fixedDeltaSeconds  = fixedDeltaSeconds;
    result.interpolationAlpha = interpolationAlpha;
    result.render             = render;
    return result;
}

ABIHandle abiFrameSchedulerCreate(float targetTPS, float targetFPS) noexcept {
    return abi::guard([targetTPS, targetFPS]() -> ABIHandle {
        return abi::toHandle(new FrameScheduler(targetTPS, targetFPS));
    }, ABI_HANDLE_INVALID);
}

void abiFrameSchedulerDestroy(ABIHandle scheduler) noexcept {
    abi::destroyHandle<FrameScheduler>(scheduler);
}

std::uint8_t abiFrameSchedulerIsValid(ABIHandle scheduler) noexcept {
    return schedulerOf(scheduler) != nullptr ? 1 : 0;
}

void abiFrameSchedulerReset(ABIHandle scheduler) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) self->reset();
}

ABIFrameSchedule abiFrameSchedulerAdvance(ABIHandle scheduler) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) return toAbi(self->advance());
    return ABIFrameSchedule{};
}

std::uint32_t abiFrameSchedulerGetRemainingWaitMilliseconds(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? static_cast<std::uint32_t>(self->getRemainingWaitMilliseconds()) : 0;
}

std::uint8_t abiFrameSchedulerSetTPS(ABIHandle scheduler, float targetTPS) noexcept {
    FrameScheduler* self = schedulerOf(scheduler);
    return (self && self->setTPS(targetTPS)) ? 1 : 0;
}

std::uint8_t abiFrameSchedulerSetFPS(ABIHandle scheduler, float targetFPS) noexcept {
    FrameScheduler* self = schedulerOf(scheduler);
    return (self && self->setFPS(targetFPS)) ? 1 : 0;
}

float abiFrameSchedulerGetTargetTPS(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getTargetTPS() : 0.0f;
}

float abiFrameSchedulerGetTargetFPS(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getTargetFPS() : 0.0f;
}

float abiFrameSchedulerGetMeasuredTPS(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getMeasuredTPS() : 0.0f;
}

float abiFrameSchedulerGetMeasuredFPS(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getMeasuredFPS() : 0.0f;
}

} // extern "C"

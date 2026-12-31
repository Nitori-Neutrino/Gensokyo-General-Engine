#include "abi/win32/ABIFrameScheduler.h"

#include "abi/Common.h"
#include "win32/FrameScheduler.h"

namespace {
using G2E::FrameSchedule;
using G2E::FrameScheduler;

FrameScheduler* schedulerOf(ABIHandle handle) noexcept {
    return abi::toPointer<FrameScheduler>(handle, abi::HandleKind::FrameScheduler);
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
        return abi::createOwnedHandle(std::make_unique<FrameScheduler>(targetTPS, targetFPS),
                                      abi::HandleKind::FrameScheduler);
    }, ABI_HANDLE_INVALID);
}

void abiFrameSchedulerDestroy(ABIHandle scheduler) noexcept {
    abi::destroyHandle<FrameScheduler>(scheduler, abi::HandleKind::FrameScheduler);
}

std::uint8_t abiFrameSchedulerIsValid(ABIHandle scheduler) noexcept {
    return schedulerOf(scheduler) != nullptr ? 1 : 0;
}

void abiFrameSchedulerReset(ABIHandle scheduler) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) self->reset();
}

void abiFrameSchedulerResetAt(ABIHandle scheduler, double nowSeconds) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) self->resetAt(nowSeconds);
}

void abiFrameSchedulerResetTimeBase(ABIHandle scheduler) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) self->resetTimeBase();
}

void abiFrameSchedulerResetTimeBaseAt(ABIHandle scheduler, double nowSeconds) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) self->resetTimeBaseAt(nowSeconds);
}

ABIFrameSchedule abiFrameSchedulerAdvance(ABIHandle scheduler) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) return toAbi(self->advance());
    return ABIFrameSchedule{};
}

ABIFrameSchedule abiFrameSchedulerAdvanceEx(ABIHandle scheduler, std::uint8_t enableLogic) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) return toAbi(self->advance(enableLogic != 0));
    return ABIFrameSchedule{};
}

ABIFrameSchedule abiFrameSchedulerAdvanceAt(ABIHandle scheduler, double nowSeconds, std::uint8_t enableLogic) noexcept {
    if(FrameScheduler* self = schedulerOf(scheduler)) return toAbi(self->advanceAt(nowSeconds, enableLogic != 0));
    return ABIFrameSchedule{};
}

std::uint32_t abiFrameSchedulerGetRemainingWaitMilliseconds(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? static_cast<std::uint32_t>(self->getRemainingWaitMilliseconds()) : 0;
}

std::uint32_t abiFrameSchedulerGetRemainingWaitMillisecondsAt(ABIHandle scheduler, double nowSeconds) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? static_cast<std::uint32_t>(self->getRemainingWaitMillisecondsAt(nowSeconds)) : 0;
}

std::uint32_t abiFrameSchedulerGetRemainingLogicWaitMilliseconds(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? static_cast<std::uint32_t>(self->getRemainingLogicWaitMilliseconds()) : 0;
}

std::uint32_t abiFrameSchedulerGetRemainingLogicWaitMillisecondsAt(ABIHandle scheduler, double nowSeconds) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? static_cast<std::uint32_t>(self->getRemainingLogicWaitMillisecondsAt(nowSeconds)) : 0;
}

std::uint8_t abiFrameSchedulerSetTPS(ABIHandle scheduler, float targetTPS) noexcept {
    FrameScheduler* self = schedulerOf(scheduler);
    if(self == nullptr) return 0;
    if(!self->setTPS(targetTPS)) { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return 0; }
    return 1;
}

std::uint8_t abiFrameSchedulerSetFPS(ABIHandle scheduler, float targetFPS) noexcept {
    FrameScheduler* self = schedulerOf(scheduler);
    if(self == nullptr) return 0;
    if(!self->setFPS(targetFPS)) { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return 0; }
    return 1;
}

std::uint8_t abiFrameSchedulerSetMaxCatchUpSteps(ABIHandle scheduler, std::uint32_t maxCatchUpSteps) noexcept {
    FrameScheduler* self = schedulerOf(scheduler);
    if(self == nullptr) return 0;
    if(!self->setMaxCatchUpSteps(maxCatchUpSteps)) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return 0;
    }
    return 1;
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

std::uint32_t abiFrameSchedulerGetMaxCatchUpSteps(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getMaxCatchUpSteps() : 0;
}

std::uint64_t abiFrameSchedulerGetTotalLogicSteps(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getTotalLogicSteps() : 0;
}

std::uint64_t abiFrameSchedulerGetTotalRenderFrames(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getTotalRenderFrames() : 0;
}

std::uint64_t abiFrameSchedulerGetDroppedLogicSteps(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getDroppedLogicSteps() : 0;
}

std::uint32_t abiFrameSchedulerGetLastDroppedLogicSteps(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getLastDroppedLogicSteps() : 0;
}

double abiFrameSchedulerGetLastElapsedSeconds(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getLastElapsedSeconds() : 0.0;
}

double abiFrameSchedulerGetLastRawElapsedSeconds(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getLastRawElapsedSeconds() : 0.0;
}

std::uint64_t abiFrameSchedulerGetTimeJumpCount(ABIHandle scheduler) noexcept {
    const FrameScheduler* self = schedulerOf(scheduler);
    return self ? self->getTimeJumpCount() : 0;
}

} // extern "C"

#include "abi/win32/ABIGameTimer.h"

#include "abi/Common.h"
#include "win32/GameTimer.h"

namespace {
using G2E::GameTimer;

GameTimer* timerOf(ABIHandle handle) noexcept {
    return abi::toPointer<GameTimer>(handle);
}
} // namespace

extern "C" {

ABIHandle abiGameTimerCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new GameTimer());
    }, ABI_HANDLE_INVALID);
}

void abiGameTimerDestroy(ABIHandle timer) noexcept {
    abi::destroyHandle<GameTimer>(timer);
}

std::uint8_t abiGameTimerIsValid(ABIHandle timer) noexcept {
    return timerOf(timer) != nullptr ? 1 : 0;
}

void abiGameTimerReset(ABIHandle timer) noexcept {
    if(GameTimer* self = timerOf(timer)) self->reset();
}

void abiGameTimerTick(ABIHandle timer) noexcept {
    if(GameTimer* self = timerOf(timer)) self->tick();
}

void abiGameTimerWaitForNextFrame(ABIHandle timer, float targetFps) noexcept {
    if(GameTimer* self = timerOf(timer)) self->waitForNextFrame(targetFps);
}

void abiGameTimerSleepSeconds(ABIHandle timer, double seconds) noexcept {
    if(GameTimer* self = timerOf(timer)) self->sleepSeconds(seconds);
}

double abiGameTimerGetTimestampSeconds() noexcept {
    return GameTimer::getTimestampSeconds();
}

float abiGameTimerGetDeltaSeconds(ABIHandle timer) noexcept {
    const GameTimer* self = timerOf(timer);
    return self ? self->getDeltaSeconds() : 0.0f;
}

double abiGameTimerGetTotalSeconds(ABIHandle timer) noexcept {
    const GameTimer* self = timerOf(timer);
    return self ? self->getTotalSeconds() : 0.0;
}

std::uint64_t abiGameTimerGetFrameCount(ABIHandle timer) noexcept {
    const GameTimer* self = timerOf(timer);
    return self ? self->getFrameCount() : 0;
}

float abiGameTimerGetFramesPerSecond(ABIHandle timer) noexcept {
    const GameTimer* self = timerOf(timer);
    return self ? self->getFramesPerSecond() : 0.0f;
}

std::uint8_t abiGameTimerHasStarted(ABIHandle timer) noexcept {
    const GameTimer* self = timerOf(timer);
    return (self && self->hasStarted()) ? 1 : 0;
}

ABIGameTimerState abiGameTimerGetState(ABIHandle timer) noexcept {
    ABIGameTimerState state{};
    if(const GameTimer* self = timerOf(timer)) {
        state.deltaSeconds    = self->getDeltaSeconds();
        state.totalSeconds    = self->getTotalSeconds();
        state.frameCount      = self->getFrameCount();
        state.framesPerSecond = self->getFramesPerSecond();
        state.started         = self->hasStarted() ? 1 : 0;
    }
    return state;
}

} // extern "C"

#include "abi/win32/ABIPower.h"

#include "abi/Common.h"
#include "win32/Power.h"

namespace {
using G2E::ExecutionStateGuard;
using G2E::Power;

ExecutionStateGuard* guardOf(ABIHandle handle) noexcept {
    return abi::toPointer<ExecutionStateGuard>(handle, abi::HandleKind::ExecutionStateGuard);
}
} // namespace

extern "C" {

ABIPowerStatus abiPowerGetStatus() noexcept {
    ABIPowerStatus status{};
    status.batteryPercent = -1;

    try {
        const G2E::PowerStatus core = Power::getStatus();
        status.batteryPercent  = core.BatteryPercent;
        status.ac              = static_cast<std::uint8_t>(core.AC);
        status.batteryLow      = core.BatteryLow ? 1 : 0;
        status.batteryCharging = core.BatteryCharging ? 1 : 0;
    } catch(...) {
        abi::setLastError(ABI_ERROR_FAILED);
    }

    return status;
}

std::uint8_t abiPowerGetACStatus() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return static_cast<std::uint8_t>(Power::getACStatus());
    }, static_cast<std::uint8_t>(G2E::ACStatus::Unknown));
}

std::int32_t abiPowerGetBatteryPercent() noexcept {
    return abi::guard([]() -> std::int32_t {
        return Power::getBatteryPercent();
    }, -1);
}

std::uint8_t abiPowerIsBatteryLow() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return Power::isBatteryLow() ? 1 : 0;
    }, 0);
}

std::uint8_t abiPowerIsBatteryCharging() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return Power::isBatteryCharging() ? 1 : 0;
    }, 0);
}

ABIHandle abiExecutionStateGuardCreate(std::uint8_t keepDisplayOn, std::uint8_t keepSystemAwake) noexcept {
    return abi::guard([keepDisplayOn, keepSystemAwake]() -> ABIHandle {
        return abi::createOwnedHandle(std::make_unique<ExecutionStateGuard>(keepDisplayOn != 0, keepSystemAwake != 0),
                                      abi::HandleKind::ExecutionStateGuard);
    }, ABI_HANDLE_INVALID);
}

void abiExecutionStateGuardDestroy(ABIHandle guard) noexcept {
    abi::destroyHandle<ExecutionStateGuard>(guard, abi::HandleKind::ExecutionStateGuard);
}

std::uint8_t abiExecutionStateGuardIsActive(ABIHandle guard) noexcept {
    const ExecutionStateGuard* self = guardOf(guard);
    return (self && self->isActive()) ? 1 : 0;
}

} // extern "C"

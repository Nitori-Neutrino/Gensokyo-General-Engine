#include "win32/Power.h"

namespace G2E {
namespace {

bool queryPowerStatus(SYSTEM_POWER_STATUS& status) noexcept {
    return GetSystemPowerStatus(&status) != FALSE;
}

} // namespace

ExecutionStateGuard::ExecutionStateGuard(bool keepDisplayOn, bool keepSystemAwake) noexcept {
    EXECUTION_STATE flags = ES_CONTINUOUS;
    if(keepSystemAwake) flags |= ES_SYSTEM_REQUIRED;
    if(keepDisplayOn)   flags |= ES_DISPLAY_REQUIRED;

    if(flags == ES_CONTINUOUS) return;

    PreviousState = SetThreadExecutionState(flags);
    Active        = PreviousState != 0;
}

ExecutionStateGuard::~ExecutionStateGuard() {
    release();
}

void ExecutionStateGuard::release() noexcept {
    if(!Active) return;

    // 恢复进入 guard 前线程的状态（ES_CONTINUOUS 或调用方原有标志）。
    SetThreadExecutionState(PreviousState);
    Active        = false;
    PreviousState = 0;
}

PowerStateDelta Power::diffStatus(const PowerStatus& previous, const PowerStatus& current) noexcept {
    PowerStateDelta delta;
    delta.acChanged              = previous.AC != current.AC;
    delta.batteryPercentChanged  = previous.BatteryPercent != current.BatteryPercent;
    delta.batteryLowChanged      = previous.BatteryLow != current.BatteryLow;
    delta.batteryChargingChanged = previous.BatteryCharging != current.BatteryCharging;
    delta.batteryPresentChanged  = previous.BatteryPresent != current.BatteryPresent;
    delta.batteryCriticalChanged = previous.BatteryCritical != current.BatteryCritical;
    delta.batterySaverChanged    = previous.BatterySaver != current.BatterySaver;
    return delta;
}

bool Power::isOnAC() noexcept {
    return getACStatus() == ACStatus::Online;
}

bool PowerMonitor::poll(PowerStatus& current, PowerStateDelta* delta) noexcept {
    current = Power::getStatus();
    if(!Primed) {
        Primed = true;
        Last   = current;
        if(delta) *delta = PowerStateDelta{};
        return false;
    }

    const PowerStateDelta changes = Power::diffStatus(Last, current);
    Last = current;
    if(delta) *delta = changes;
    return changes.any();
}

void PowerMonitor::reset() noexcept {
    Primed = false;
    Last   = PowerStatus{};
}

ACStatus Power::getACStatus() noexcept {
    SYSTEM_POWER_STATUS status{};

    if(!queryPowerStatus(status))
        return ACStatus::Unknown;

    switch(status.ACLineStatus) {
        case 0: return ACStatus::Offline;
        case 1: return ACStatus::Online;
        default: return ACStatus::Unknown;
    }
}

int Power::getBatteryPercent() noexcept {
    SYSTEM_POWER_STATUS status{};
    if(!queryPowerStatus(status)) return -1;
    if(status.BatteryLifePercent == 255) return -1;

    return static_cast<int>(status.BatteryLifePercent);
}

bool Power::isBatteryLow() noexcept {
    SYSTEM_POWER_STATUS status{};
    if(!queryPowerStatus(status)) return false;
    if(status.BatteryFlag == BATTERY_FLAG_NO_BATTERY || status.BatteryFlag == BATTERY_FLAG_UNKNOWN)
        return false;

    return (status.BatteryFlag & (BATTERY_FLAG_LOW | BATTERY_FLAG_CRITICAL)) != 0;
}

bool Power::isBatteryCharging() noexcept {
    SYSTEM_POWER_STATUS status{};
    if(!queryPowerStatus(status)) return false;
    if(status.BatteryFlag == BATTERY_FLAG_NO_BATTERY || status.BatteryFlag == BATTERY_FLAG_UNKNOWN)
        return false;

    return (status.BatteryFlag & BATTERY_FLAG_CHARGING) != 0;
}

PowerStatus Power::getStatus() noexcept {
    SYSTEM_POWER_STATUS status{};

    PowerStatus Result{};

    if(!queryPowerStatus(status))
        return Result;

    switch(status.ACLineStatus) {
        case 0: Result.AC = ACStatus::Offline; break;
        case 1: Result.AC = ACStatus::Online;  break;
        default: break;
    }

    if(status.BatteryLifePercent != 255 && status.BatteryLifePercent <= 100)
        Result.BatteryPercent = status.BatteryLifePercent;

    Result.BatteryPresent = status.BatteryFlag != BATTERY_FLAG_NO_BATTERY &&
                            status.BatteryFlag != BATTERY_FLAG_UNKNOWN;
    Result.BatterySaver   = status.SystemStatusFlag != 0;

    if(Result.BatteryPresent) {
        Result.BatteryLow      = (status.BatteryFlag & BATTERY_FLAG_LOW) != 0;
        Result.BatteryCritical = (status.BatteryFlag & BATTERY_FLAG_CRITICAL) != 0;
        Result.BatteryCharging = (status.BatteryFlag & BATTERY_FLAG_CHARGING) != 0;
    }

    return Result;
}

} // namespace G2E

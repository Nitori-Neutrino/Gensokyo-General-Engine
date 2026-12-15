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
    if(!Active) return;

    SetThreadExecutionState(PreviousState);
    Active = false;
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

    if(status.BatteryLifePercent != 255)
        Result.BatteryPercent = status.BatteryLifePercent;

    if(status.BatteryFlag != BATTERY_FLAG_NO_BATTERY &&
       status.BatteryFlag != BATTERY_FLAG_UNKNOWN) {

        Result.BatteryLow = (status.BatteryFlag & (BATTERY_FLAG_LOW | BATTERY_FLAG_CRITICAL)) != 0;
        Result.BatteryCharging = (status.BatteryFlag & BATTERY_FLAG_CHARGING) != 0;
    }

    return Result;
}

} // namespace G2E

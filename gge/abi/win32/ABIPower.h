#pragma once

#include "abi/handle.h"

// G2E::Power / G2E::ExecutionStateGuard（电源状态查询与防休眠）的 C ABI。
// ACStatus 数值与 core 一致：0 = Offline, 1 = Online, 2 = Unknown。
struct ABIPowerStatus {
    std::int32_t batteryPercent;   // -1 表示无电池 / 未知
    std::uint8_t ac;               // ACStatus
    std::uint8_t batteryLow;
    std::uint8_t batteryCharging;
    std::uint8_t padding;
};

extern "C" {
GENSOKYO_ABI_EXPORT ABIPowerStatus abiPowerGetStatus() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiPowerGetACStatus() noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiPowerGetBatteryPercent() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiPowerIsBatteryLow() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiPowerIsBatteryCharging() noexcept;

// 阻止系统 / 显示器休眠，销毁句柄时恢复之前的状态。
// 必须在希望被唤醒的线程（通常是主线程）中创建。
GENSOKYO_ABI_EXPORT ABIHandle abiExecutionStateGuardCreate(std::uint8_t keepDisplayOn,
                                                          std::uint8_t keepSystemAwake) noexcept;
GENSOKYO_ABI_EXPORT void abiExecutionStateGuardDestroy(ABIHandle guard) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiExecutionStateGuardIsActive(ABIHandle guard) noexcept;
}

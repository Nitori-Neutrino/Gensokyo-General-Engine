#ifndef GENSOKYO_GENERAL_ENGINE_POWER_HEADER
#define GENSOKYO_GENERAL_ENGINE_POWER_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <windows.h>

namespace G2E {
enum class ACStatus:UINT8 {
    Offline,
    Online,
    Unknown
};

struct PowerStatus {
    ACStatus AC = ACStatus::Unknown;

    int BatteryPercent = -1;

    bool BatteryLow = false;
    bool BatteryCharging = false;
};

// 阻止系统/显示器进入睡眠，析构时恢复之前的状态。
// 必须在希望被唤醒的线程（通常是主线程）中构造。
class ExecutionStateGuard {
public:
    explicit ExecutionStateGuard(bool keepDisplayOn = false, bool keepSystemAwake = true) noexcept;
    ~ExecutionStateGuard() noexcept;

    ExecutionStateGuard(const ExecutionStateGuard&)            = delete;
    ExecutionStateGuard& operator=(const ExecutionStateGuard&) = delete;

    [[nodiscard]] bool isActive() const noexcept {return Active;}

private:
    EXECUTION_STATE PreviousState = 0;
    bool            Active        = false;
};

// 电源状态查询：适合在笔记本上动态调整画质或减少后台更新。
class Power {
public:
    static PowerStatus getStatus() noexcept;
    static ACStatus getACStatus() noexcept;
    static int  getBatteryPercent() noexcept; // -1 表示无电池/未知
    static bool isBatteryLow() noexcept;
    static bool isBatteryCharging() noexcept;
};

} // namespace G2E
#endif

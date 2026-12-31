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

    // 追加字段保持既有聚合初始化兼容；用于区分“没有电池”和“电量未知/耗尽”。
    bool BatteryPresent = false;
    bool BatteryCritical = false;
    bool BatterySaver = false;

    [[nodiscard]] bool isOnAC() const noexcept {return AC == ACStatus::Online;}
};

// 两次 PowerStatus 之间的变化位；用于避免上层每帧盲目响应所有电源通知。
struct PowerStateDelta {
    bool acChanged = false;
    bool batteryPercentChanged = false;
    bool batteryLowChanged = false;
    bool batteryChargingChanged = false;
    bool batteryPresentChanged = false;
    bool batteryCriticalChanged = false;
    bool batterySaverChanged = false;

    [[nodiscard]] bool any() const noexcept {
        return acChanged || batteryPercentChanged || batteryLowChanged ||
               batteryChargingChanged || batteryPresentChanged ||
               batteryCriticalChanged || batterySaverChanged;
    }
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
    // 显式恢复线程执行状态（幂等）；析构时也会自动调用。
    void release() noexcept;

private:
    EXECUTION_STATE PreviousState = 0;
    bool            Active        = false;
};

// 电源轮询器：保存上一份状态并生成变化位；首次 poll 只建立基线。
// 纯轮询设计不依赖窗口消息，适合无窗口服务或测试。
class PowerMonitor {
public:
    // 返回 true 表示相对上一份基线检测到变化；current 总是写入本次查询结果。
    bool poll(PowerStatus& current, PowerStateDelta* delta = nullptr) noexcept;
    void reset() noexcept;
    [[nodiscard]] bool hasBaseline() const noexcept {return Primed;}
    [[nodiscard]] const PowerStatus& getLastStatus() const noexcept {return Last;}

private:
    bool        Primed = false;
    PowerStatus Last{};
};

// 电源状态查询：适合在笔记本上动态调整画质或减少后台更新。
class Power {
public:
    static PowerStatus getStatus() noexcept;
    static ACStatus getACStatus() noexcept;
    static int  getBatteryPercent() noexcept; // -1 表示无电池/未知
    static bool isBatteryLow() noexcept;
    static bool isBatteryCharging() noexcept;
    static PowerStateDelta diffStatus(const PowerStatus& previous, const PowerStatus& current) noexcept;
    static bool isOnAC() noexcept;
};

} // namespace G2E
#endif

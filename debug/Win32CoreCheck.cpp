// Win32 基础组件独立检查：ScopeHandle / GameTimer / Display 快照差异 /
// Power 状态差异 / SystemInfo 缓存 / DialogJob 结果管理 / Console 编码接口。
// 不创建真实窗口或文件对话框，避免无头/CI 环境依赖桌面会话。

#include "win32/Console.h"
#include "win32/Dialog.h"
#include "win32/Display.h"
#include "win32/FrameScheduler.h"
#include "win32/GameTimer.h"
#include "win32/Power.h"
#include "win32/ScopeHandle.h"
#include "win32/SystemInfo.h"
#include "win32/WindowMessages.h"

#include <cassert>
#include <cmath>
#include <cstring>
#include <iostream>
#include <string>

namespace {

struct FakeHandleTraits {
    using HandleType = int;
    static int invalid() noexcept { return 0; }
    static bool isValid(int handle) noexcept { return handle != 0; }
    static void close(int) noexcept { ++CloseCount(); }
    static int& CloseCount() noexcept { static int count = 0; return count; }
    static void resetCloseCount() noexcept { CloseCount() = 0; }
};

G2E::MonitorInfo fakeMonitor(const wchar_t* name, int left, int top, int right, int bottom,
                             UINT dpi, bool primary) {
    G2E::MonitorInfo monitor;
    monitor.deviceName = name;
    monitor.bounds = RECT{left, top, right, bottom};
    monitor.workArea = RECT{left, top, right, bottom - 40};
    monitor.dpi = dpi;
    monitor.dpiY = dpi;
    monitor.primary = primary;
    return monitor;
}

} // namespace

int main() {
    // ------------------------------------------------------------ ScopeHandle
    {
        FakeHandleTraits::resetCloseCount();
        {
            G2E::ScopeHandle<FakeHandleTraits> handle;
            assert(!handle.valid() && !handle);
            assert(handle.get() == FakeHandleTraits::invalid());

            handle.reset(5);
            assert(handle.valid() && handle.get() == 5);
            handle.reset(5); // 重复 reset 不应重复关闭
            assert(FakeHandleTraits::CloseCount() == 0);

            handle.reset(7);
            assert(FakeHandleTraits::CloseCount() == 1 && handle.get() == 7);

            // put() 先释放旧句柄并交出内部存储
            int* slot = handle.put();
            assert(slot != nullptr && *slot == 0 && FakeHandleTraits::CloseCount() == 2);
            *slot = 9;
            assert(handle.valid() && handle.get() == 9);

            G2E::ScopeHandle<FakeHandleTraits> other(11);
            handle.swap(other);
            assert(handle.get() == 11 && other.get() == 9);

            G2E::ScopeHandle<FakeHandleTraits> moved(std::move(other));
            assert(!other.valid() && moved.valid() && moved.get() == 9);

            const int released = moved.release();
            assert(released == 9 && !moved.valid());

            // release 后不能再被析构关闭
            G2E::ScopeHandle<FakeHandleTraits> assigned;
            assigned = std::move(handle);
            assert(assigned.get() == 11 && !handle.valid());
        }
        // 两个实际持有的句柄：assigned(11) 与 moved 已 release(9 不关闭)；
        // 先前 slot=9 已被 swap 进 moved 并 release。
        assert(FakeHandleTraits::CloseCount() == 2 + 1);
    }

    // ------------------------------------------------------------ WindowMessageState
    {
        G2E::WindowMessageState state;
        state.reset();
        assert(!state.InSizeMove && !state.PendingResize && !state.InDpiChange);
        assert(!state.deferResize(640, 480)); // 非拖动期不排队
        assert(!state.PendingResize);

        state.beginSizeMove();
        assert(state.InSizeMove);
        assert(state.deferResize(800, 600));
        assert(state.deferResize(1024, 768)); // 多次 WM_SIZE 只保留最后尺寸
        assert(state.PendingResize && state.PendingResizeWidth == 1024 && state.PendingResizeHeight == 768);
        const auto pending = state.endSizeMove();
        assert(!state.InSizeMove && pending.hasPending);
        assert(pending.width == 1024 && pending.height == 768);
        assert(!state.PendingResize);
        const auto none = state.endSizeMove();
        assert(!none.hasPending && none.width == 0 && none.height == 0);

        // DPI 改变重入保护
        assert(state.beginDpiChange() && state.InDpiChange);
        assert(!state.beginDpiChange());
        state.endDpiChange();
        assert(!state.InDpiChange && state.beginDpiChange());
        state.endDpiChange();
        assert(!state.InDpiChange);

        state.beginSizeMove();
        state.deferResize(320, 240);
        state.beginDpiChange();
        state.reset();
        assert(!state.InSizeMove && !state.PendingResize && !state.InDpiChange);
        assert(!state.endSizeMove().hasPending);
    }

    // ------------------------------------------------------------ GameTimer
    {
        G2E::GameTimer timer;
        timer.resetAt(10.0);
        assert(timer.getDeltaSeconds() == 0.0f && timer.getFrameCount() == 0);
        assert(timer.tickAt(10.0) == 0.0f && timer.hasStarted());
        assert(timer.getLastRawDeltaSeconds() == 0.0);

        const float normal = timer.tickAt(10.016);
        assert(std::fabs(normal - 0.016f) < 1e-5f);
        assert(timer.getFrameCount() == 1);
        assert(std::fabs(timer.getTotalSeconds() - 0.016) < 1e-5);

        // 长跳变（休眠/断点）：raw delta 保留真实值，delta 被钳制并计数
        assert(timer.setMaxDeltaSeconds(0.25f));
        assert(!timer.setMaxDeltaSeconds(0.0f));
        assert(!timer.setMaxDeltaSeconds(100.0f));
        const float jumped = timer.tickAt(11.016);
        assert(std::fabs(jumped - 0.25f) < 1e-6f);
        assert(std::fabs(timer.getLastRawDeltaSeconds() - 1.0) < 1e-6);
        assert(timer.getTimeJumpCount() == 1);

        // 时间回退：不计负 delta，记录回退跳变
        const float backward = timer.tickAt(10.0);
        assert(backward == 0.0f);
        assert(timer.getBackwardJumpCount() == 1);
        assert(timer.getLastRawDeltaSeconds() < 0.0);

        // 首帧后时间戳恢复，不把回退帧算入 FPS 窗口
        const float recovered = timer.tickAt(10.5);
        assert(std::fabs(recovered - 0.25f) < 1e-6f); // 0.5s 仍超过上限
        assert(timer.getTimeJumpCount() == 2);
        assert(timer.tickAt(10.6) > 0.0f);

        timer.resetAt(0.0);
        assert(timer.getTimeJumpCount() == 0 && timer.getBackwardJumpCount() == 0);
        assert(!timer.hasStarted());
    }

    // ------------------------------------------------------------ FrameScheduler
    {
        G2E::FrameScheduler scheduler(60.0f, 60.0f);
        scheduler.resetAt(0.0);
        const auto first = scheduler.advanceAt(0.0, true);
        assert(first.render);
        const auto normal = scheduler.advanceAt(1.0 / 60.0, true);
        assert(normal.logicSteps == 1);
        assert(scheduler.getTimeJumpCount() == 0);

        const auto jumped = scheduler.advanceAt(10.0, true);
        assert(scheduler.getTimeJumpCount() == 1);
        assert(jumped.logicSteps > 0 && jumped.logicSteps <= scheduler.getMaxCatchUpSteps());
        assert(scheduler.getLastElapsedSeconds() <= 0.25 + 1e-9);
        assert(jumped.waitMilliseconds <= 1000);
        scheduler.resetAt(10.0);
        assert(scheduler.getTimeJumpCount() == 0);
    }

    // ------------------------------------------------------------ Display
    {
        using G2E::Display;
        using G2E::MonitorInfo;
        const MonitorInfo beforeA = fakeMonitor(L"\\\\.\\DISPLAY1", 0, 0, 1920, 1080, 96, true);
        const MonitorInfo beforeB = fakeMonitor(L"\\\\.\\DISPLAY2", 1920, 0, 3840, 1080, 144, false);
        const MonitorInfo afterA  = fakeMonitor(L"\\\\.\\DISPLAY1", 0, 0, 1920, 1080, 120, true);
        const MonitorInfo afterC  = fakeMonitor(L"\\\\.\\DISPLAY3", -1280, 0, 0, 720, 96, false);

        assert(Display::sameMonitorTopology(beforeA, beforeA));
        assert(!Display::sameMonitorTopology(beforeA, afterA));

        const auto changes = Display::diffMonitors({beforeA, beforeB}, {afterA, afterC});
        assert(changes.added.size() == 1 && changes.added[0].deviceName == L"\\\\.\\DISPLAY3");
        assert(changes.removed.size() == 1 && changes.removed[0].deviceName == L"\\\\.\\DISPLAY2");
        assert(changes.changed.size() == 1 && changes.changed[0].deviceName == L"\\\\.\\DISPLAY1");
        assert(!changes.empty());

        const auto none = Display::diffMonitors({beforeA, beforeB}, {beforeA, beforeB});
        assert(none.empty());

        const auto snapshot1 = Display::captureSnapshot();
        const auto snapshot2 = Display::captureSnapshot();
        assert(snapshot2.generation > snapshot1.generation);
        assert(snapshot1.generation >= 1);
        // 当前桌面至少应枚举出主显示器；若系统处于无显示器会话则跳过拓扑断言。
        if(!snapshot1.monitors.empty()) {
            assert(Display::getMonitorDpi(snapshot1.monitors.front().handle) >= 1);
            assert(Display::getScaleFactor(snapshot1.monitors.front()) > 0.0f);
            const RECT virtualRect = Display::getVirtualScreenRect();
            assert(virtualRect.right > virtualRect.left && virtualRect.bottom > virtualRect.top);
        }
    }

    // ------------------------------------------------------------ Power
    {
        using G2E::ACStatus;
        using G2E::Power;
        using G2E::PowerStatus;
        PowerStatus ac{};
        ac.AC = ACStatus::Online;
        ac.BatteryPercent = 80;
        ac.BatteryPresent = true;
        ac.BatteryCharging = true;
        PowerStatus battery = ac;
        battery.AC = ACStatus::Offline;
        battery.BatteryPercent = 75;
        battery.BatteryCharging = false;
        battery.BatteryLow = true;
        battery.BatteryCritical = true;
        battery.BatterySaver = true;
        const auto delta = Power::diffStatus(ac, battery);
        assert(delta.any());
        assert(delta.acChanged && delta.batteryPercentChanged && delta.batteryChargingChanged);
        assert(delta.batteryLowChanged && delta.batteryCriticalChanged && delta.batterySaverChanged);
        assert(!delta.batteryPresentChanged);
        assert(!Power::diffStatus(ac, ac).any());
        assert(ac.isOnAC() && !battery.isOnAC());

        G2E::PowerMonitor monitor;
        PowerStatus first{};
        assert(!monitor.poll(first) && monitor.hasBaseline());
        PowerStatus second{};
        G2E::PowerStateDelta changeDelta{};
        (void)monitor.poll(second, &changeDelta);
        assert(monitor.hasBaseline());
        monitor.reset();
        assert(!monitor.hasBaseline());

        // 无操作 guard 不改变线程执行状态，release 幂等
        G2E::ExecutionStateGuard guard(false, false);
        assert(!guard.isActive());
        guard.release();
    }

    // ------------------------------------------------------------ SystemInfo 缓存
    {
        using G2E::SystemInfo;
        assert(SystemInfo::getLogicalProcessorCount() > 0);
        assert(SystemInfo::getLogicalProcessorCount() == SystemInfo::getLogicalProcessorCount());
        assert(SystemInfo::getComputerName() == SystemInfo::getComputerName());
        assert(SystemInfo::getUserName() == SystemInfo::getUserName());
        const std::wstring os = SystemInfo::getOsVersion();
        assert(os.rfind(L"Windows", 0) == 0);
        assert(os == SystemInfo::getOsVersion());
        assert(SystemInfo::getProcessId() != 0);

        const auto memory = SystemInfo::getMemoryStatus();
        assert(memory.totalPhysical > 0);
        assert(memory.getPhysicalUsage() >= 0.0f && memory.getPhysicalUsage() <= 1.0f);

        const auto cpu1 = SystemInfo::getCpuLoad();
        const auto cpu2 = SystemInfo::getCpuLoad();
        for(const auto load : {cpu1, cpu2}) {
            assert(load.system >= 0.0f && load.system <= 1.0f);
            assert(load.process >= 0.0f && load.process <= 1.0f);
        }

        G2E::CpuUsageMonitor monitor;
        const auto sample = monitor.sample();
        assert(sample.system >= 0.0f && sample.system <= 1.0f);
        monitor.reset();
        const auto primed = monitor.sample();
        assert(primed.system == 0.0f && primed.process == 0.0f);

        const bool utf8A = SystemInfo::enableUtf8Locale();
        const bool utf8B = SystemInfo::enableUtf8Locale();
        assert(utf8A == utf8B);
    }

    // ------------------------------------------------------------ Dialog 结果管理
    {
        using G2E::DialogJob;
        using G2E::DialogResult;
        using G2E::DialogState;
        DialogResult result;
        assert(result.isPending() && !result.succeeded() && !result.cancelled() && !result.failed());
        result.state = DialogState::Succeeded;
        result.files.push_back(L"example.txt");
        assert(result.succeeded() && !result.isPending());

        DialogJob invalidJob;
        assert(!invalidJob.valid());
        assert(!invalidJob.isPending() && !invalidJob.isFinished());
        assert(invalidJob.getState() == DialogState::Failed);
        const DialogResult invalidResult = invalidJob.getResult();
        assert(invalidResult.failed());
        invalidJob.cancel();
        assert(!invalidJob.wait(0));

        DialogJob moved(std::move(invalidJob));
        assert(!moved.valid());
    }

    // ------------------------------------------------------------ Console 编码接口
    {
        using G2E::Console;
        (void)Console::isShown();
        (void)Console::isUtf8OutputEnabled();
        assert(!Console::writeUtf8(nullptr));
        assert(Console::writeUtf8("", 0));
        assert(!Console::writeUtf16(nullptr));
        assert(Console::writeUtf16(L"", 0));
        Console::flush();
    }

    std::cout << "Win32 core check passed\n";
    return 0;
}

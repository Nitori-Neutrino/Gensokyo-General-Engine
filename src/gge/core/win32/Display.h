#ifndef GENSOKYO_GENERAL_ENGINE_DISPLAY_HEADER
#define GENSOKYO_GENERAL_ENGINE_DISPLAY_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif

#pragma once

#include <cstdint>
#include <string>
#include <vector>
#include <windows.h>

#include <dxgi1_2.h>

namespace G2E {

struct MonitorInfo {
    HMONITOR     handle  = nullptr;
    RECT         bounds{};    // 显示器物理范围（虚拟屏幕坐标）
    RECT         workArea{};  // 去掉任务栏后的可用区域
    UINT         dpi     = 96;
    bool         primary = false;
    std::wstring deviceName;  // 例如 "\\\\.\\DISPLAY1"
    UINT         dpiY    = 96; // Y 轴 DPI（通常等于 dpi；保留用于非方形 DPI 配置）
};

// 某次显示器拓扑快照。generation 每次 captureSnapshot 递增，便于上层判断是否需要
// 重新查询；monitors 按 deviceName / 虚拟屏幕位置排序，保证同一拓扑结果稳定。
struct DisplaySnapshot {
    std::uint64_t generation = 0;
    std::vector<MonitorInfo> monitors;
};

// 两次拓扑快照的差异；changed 表示同一设备（deviceName 相同）的边界/工作区/DPI/主屏
// 状态发生变化，added/removed 表示显示器热插拔。
struct MonitorChangeSet {
    std::vector<MonitorInfo> added;
    std::vector<MonitorInfo> removed;
    std::vector<MonitorInfo> changed;

    [[nodiscard]] bool empty() const noexcept {
        return added.empty() && removed.empty() && changed.empty();
    }
};

struct DisplayMode {
    std::uint32_t width  = 0;
    std::uint32_t height = 0;

    DXGI_RATIONAL refreshRate{0, 1};
    std::uint32_t refreshRateHz = 0;
    std::uint32_t bitsPerPixel = 32;
    DXGI_MODE_SCANLINE_ORDER scanlineOrdering = DXGI_MODE_SCANLINE_ORDER_UNSPECIFIED;
    DXGI_MODE_SCALING scaling = DXGI_MODE_SCALING_UNSPECIFIED;
};

enum class DpiAwareness {
    Unknown,
    Unaware,
    SystemAware,
    PerMonitorAware,
    PerMonitorAwareV2
};

// 显示器与分辨率查询。纯查询接口，不修改系统显示设置；
// 真正的全屏显示模式切换由 DXGI SwapChain 负责。
class Display {
public:
    // 建议在创建任何窗口之前调用，启用 Per-Monitor V2 DPI 感知。
    static void enableDpiAwareness() noexcept;
    static DpiAwareness getDpiAwareness() noexcept;

    static std::vector<MonitorInfo> enumerateMonitors();
    static MonitorInfo getPrimaryMonitor();
    static MonitorInfo getMonitorFromWindow(HWND hwnd);
    static MonitorInfo getMonitorFromPoint(POINT screenPoint);
    static MonitorInfo getMonitorFromRect(const RECT& screenRect);

    // 单显示器有效 DPI / 窗口所在显示器 DPI；失败时回退 96。
    static UINT getMonitorDpi(HMONITOR monitor) noexcept;
    static UINT getDpiForWindow(HWND hwnd) noexcept;

    // 多显示器热插拔：枚举当前拓扑并生成快照；diffMonitors 为纯比较，不查询系统，
    // 上层可在 WM_DISPLAYCHANGE / WM_SETTINGCHANGE 后比较前后快照并刷新窗口/UI。
    static DisplaySnapshot captureSnapshot();
    static MonitorChangeSet diffMonitors(const std::vector<MonitorInfo>& before,
                                         const std::vector<MonitorInfo>& after);
    static bool sameMonitorTopology(const MonitorInfo& lhs, const MonitorInfo& rhs) noexcept;

    // 枚举指定显示器支持的模式（仅 32 位色），按分辨率/刷新率从高到低排序。
    static std::vector<DisplayMode> enumerateModes(HMONITOR monitor);
    static DisplayMode getCurrentMode(HMONITOR monitor);

    static RECT getVirtualScreenRect();
    static float getScaleFactor(const MonitorInfo& monitor) noexcept; // dpi / 96
};

} // namespace G2E
#endif

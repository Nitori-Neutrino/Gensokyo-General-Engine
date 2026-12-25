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

    // 枚举指定显示器支持的模式（仅 32 位色），按分辨率/刷新率从高到低排序。
    static std::vector<DisplayMode> enumerateModes(HMONITOR monitor);
    static DisplayMode getCurrentMode(HMONITOR monitor);

    static RECT getVirtualScreenRect();
    static float getScaleFactor(const MonitorInfo& monitor) noexcept; // dpi / 96
};

} // namespace G2E
#endif

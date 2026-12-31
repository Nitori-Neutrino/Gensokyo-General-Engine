#include "win32/Display.h"

#include <algorithm>
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <shellscalingapi.h>
#include <unordered_set>

namespace G2E {
namespace {

// 模式去重键：只比较显示输出真正关心的三个字段。
// 用哈希集合把逐项线性扫描的 O(n²) 降为均摊 O(n)（配置 / 启动期路径）。
struct DisplayModeKey {
    std::uint32_t width         = 0;
    std::uint32_t height        = 0;
    std::uint32_t refreshRateHz = 0;

    bool operator==(const DisplayModeKey& other) const noexcept {
        return width == other.width &&
               height == other.height &&
               refreshRateHz == other.refreshRateHz;
    }
};

struct DisplayModeKeyHash {
    std::size_t operator()(const DisplayModeKey& key) const noexcept {
        // 三个 32 位字段分别乘大质数后异或，再折叠高位，避免简单相加造成的聚集。
        std::uint64_t hash = static_cast<std::uint64_t>(key.width) * 0x9E3779B185EBCA87ull;
        hash ^= static_cast<std::uint64_t>(key.height) * 0xC2B2AE3D27D4EB4Full;
        hash ^= static_cast<std::uint64_t>(key.refreshRateHz) * 0x165667B19E3779F9ull;
        return static_cast<std::size_t>(hash ^ (hash >> 32));
    }
};

void queryDpiPair(HMONITOR monitor, UINT& dpiX, UINT& dpiY) noexcept {
    dpiX = 96;
    dpiY = 96;

    if(monitor == nullptr) return;
    if(SUCCEEDED(GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpiX, &dpiY))) {
        if(dpiX == 0) dpiX = 96;
        if(dpiY == 0) dpiY = dpiX;
        return;
    }
    dpiX = 96;
    dpiY = 96;
}

MonitorInfo toMonitorInfo(HMONITOR handle) {
    MonitorInfo monitor{};
    monitor.handle = handle;

    MONITORINFOEXW info{};
    info.cbSize = sizeof(info);
    if(!GetMonitorInfoW(handle, &info)) return monitor;

    monitor.bounds     = info.rcMonitor;
    monitor.workArea   = info.rcWork;
    monitor.primary    = (info.dwFlags & MONITORINFOF_PRIMARY) != 0;
    monitor.deviceName = info.szDevice;
    queryDpiPair(handle, monitor.dpi, monitor.dpiY);

    return monitor;
}

BOOL CALLBACK enumMonitorProc(HMONITOR handle,HDC,LPRECT,LPARAM lParam) noexcept {
    auto* monitors = reinterpret_cast<std::vector<MonitorInfo>*>(lParam);

    try {
        monitors->push_back(toMonitorInfo(handle));
        return TRUE;
    } catch(...) {return FALSE;}
}

} // namespace

void Display::enableDpiAwareness() noexcept {
    if(!SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2))
        SetProcessDPIAware();
}

DpiAwareness Display::getDpiAwareness() noexcept {
    const DPI_AWARENESS_CONTEXT context = GetThreadDpiAwarenessContext();

    // GetAwarenessFromDpiAwarenessContext 不区分 PerMonitor 与 V2，需要单独比较。
    if(AreDpiAwarenessContextsEqual(context, DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2))
        return DpiAwareness::PerMonitorAwareV2;

    switch(GetAwarenessFromDpiAwarenessContext(context)) {
        case DPI_AWARENESS_UNAWARE:            return DpiAwareness::Unaware;
        case DPI_AWARENESS_SYSTEM_AWARE:       return DpiAwareness::SystemAware;
        case DPI_AWARENESS_PER_MONITOR_AWARE:  return DpiAwareness::PerMonitorAware;
        default:                               return DpiAwareness::Unknown;
    }
}

std::vector<MonitorInfo> Display::enumerateMonitors() {
    std::vector<MonitorInfo> monitors;
    EnumDisplayMonitors(nullptr, nullptr, enumMonitorProc, reinterpret_cast<LPARAM>(&monitors));

    // 枚举顺序由系统决定；固定按设备名/虚拟屏幕位置排序，便于快照比较与上层缓存。
    std::sort(monitors.begin(), monitors.end(), [](const MonitorInfo& lhs, const MonitorInfo& rhs) {
        if(lhs.deviceName != rhs.deviceName) return lhs.deviceName < rhs.deviceName;
        if(lhs.bounds.left != rhs.bounds.left) return lhs.bounds.left < rhs.bounds.left;
        if(lhs.bounds.top != rhs.bounds.top) return lhs.bounds.top < rhs.bounds.top;
        return lhs.bounds.right < rhs.bounds.right;
    });
    return monitors;
}

MonitorInfo Display::getPrimaryMonitor() {
    // 优先从枚举结果中取出 MONITORINFOF_PRIMARY，避免主屏原点不在 (0,0) 时的误判。
    for(const MonitorInfo& monitor : enumerateMonitors()) {
        if(monitor.primary) return monitor;
    }
    return getMonitorFromPoint(POINT{0, 0});
}

MonitorInfo Display::getMonitorFromWindow(HWND hwnd) {
    if(!hwnd) return getPrimaryMonitor();

    return toMonitorInfo(MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST));
}

MonitorInfo Display::getMonitorFromPoint(POINT screenPoint) {
    return toMonitorInfo(MonitorFromPoint(screenPoint, MONITOR_DEFAULTTOPRIMARY));
}

MonitorInfo Display::getMonitorFromRect(const RECT& screenRect) {
    return toMonitorInfo(MonitorFromRect(&screenRect, MONITOR_DEFAULTTONEAREST));
}

UINT Display::getMonitorDpi(HMONITOR monitor) noexcept {
    UINT dpiX = 96;
    UINT dpiY = 96;
    queryDpiPair(monitor, dpiX, dpiY);
    return dpiX;
}

UINT Display::getDpiForWindow(HWND hwnd) noexcept {
    if(hwnd != nullptr) {
        const UINT dpi = GetDpiForWindow(hwnd);
        if(dpi > 0) return dpi;
    }
    const UINT systemDpi = GetDpiForSystem();
    return systemDpi > 0 ? systemDpi : 96;
}

DisplaySnapshot Display::captureSnapshot() {
    static std::atomic<std::uint64_t> generation{0};

    DisplaySnapshot snapshot;
    snapshot.generation = generation.fetch_add(1, std::memory_order_relaxed) + 1;
    snapshot.monitors = enumerateMonitors();
    return snapshot;
}

bool Display::sameMonitorTopology(const MonitorInfo& lhs, const MonitorInfo& rhs) noexcept {
    return lhs.bounds.left == rhs.bounds.left && lhs.bounds.top == rhs.bounds.top &&
           lhs.bounds.right == rhs.bounds.right && lhs.bounds.bottom == rhs.bounds.bottom &&
           lhs.workArea.left == rhs.workArea.left && lhs.workArea.top == rhs.workArea.top &&
           lhs.workArea.right == rhs.workArea.right && lhs.workArea.bottom == rhs.workArea.bottom &&
           lhs.dpi == rhs.dpi && lhs.dpiY == rhs.dpiY && lhs.primary == rhs.primary &&
           lhs.deviceName == rhs.deviceName;
}

MonitorChangeSet Display::diffMonitors(const std::vector<MonitorInfo>& before,
                                       const std::vector<MonitorInfo>& after) {
    MonitorChangeSet changes;
    std::vector<bool> beforeMatched(before.size(), false);

    auto sameIdentity = [](const MonitorInfo& lhs, const MonitorInfo& rhs) noexcept {
        if(!lhs.deviceName.empty() && !rhs.deviceName.empty()) return lhs.deviceName == rhs.deviceName;
        return lhs.handle == rhs.handle;
    };

    for(const MonitorInfo& current : after) {
        bool matched = false;
        for(std::size_t index = 0; index < before.size(); ++index) {
            if(beforeMatched[index] || !sameIdentity(before[index], current)) continue;
            beforeMatched[index] = true;
            matched = true;
            if(!sameMonitorTopology(before[index], current)) changes.changed.push_back(current);
            break;
        }
        if(!matched) changes.added.push_back(current);
    }

    for(std::size_t index = 0; index < before.size(); ++index) {
        if(!beforeMatched[index]) changes.removed.push_back(before[index]);
    }
    return changes;
}

std::vector<DisplayMode> Display::enumerateModes(HMONITOR monitor) {
    std::vector<DisplayMode> modes;

    MONITORINFOEXW info{};
    info.cbSize = sizeof(info);
    if(!monitor || !GetMonitorInfoW(monitor, &info)) return modes;

    DEVMODEW devMode{};
    devMode.dmSize = sizeof(devMode);

    // EDS_RAWMODE 可能为同一分辨率 / 刷新率返回多条记录（例如不同扫描方向），
    // 用集合按键去重；模式数量通常只有几十条，预留容量避免中途 rehash。
    std::unordered_set<DisplayModeKey, DisplayModeKeyHash> seen;
    seen.reserve(64);

    for(DWORD index = 0; EnumDisplaySettingsExW(info.szDevice, index, &devMode, EDS_RAWMODE); ++index) {
        if(devMode.dmBitsPerPel != 32) continue;
        if(devMode.dmPelsWidth == 0 || devMode.dmPelsHeight == 0) continue;

        DisplayMode mode{};
        mode.width        = devMode.dmPelsWidth;
        mode.height       = devMode.dmPelsHeight;
        mode.refreshRateHz = devMode.dmDisplayFrequency <= 1 ? 0 : devMode.dmDisplayFrequency;
        mode.bitsPerPixel  = devMode.dmBitsPerPel;
        mode.refreshRate = DXGI_RATIONAL{static_cast<UINT>(mode.refreshRateHz), 1};

        const DisplayModeKey key{mode.width, mode.height, mode.refreshRateHz};
        if(!seen.insert(key).second) continue;

        modes.push_back(mode);
    }

    std::sort(modes.begin(), modes.end(), [](const DisplayMode& lhs, const DisplayMode& rhs) {
        if(lhs.width  != rhs.width)  return lhs.width  > rhs.width;
        if(lhs.height != rhs.height) return lhs.height > rhs.height;
        return lhs.refreshRateHz > rhs.refreshRateHz;
    });

    return modes;
}

DisplayMode Display::getCurrentMode(HMONITOR monitor) {
    DisplayMode mode{};

    MONITORINFOEXW info{};
    info.cbSize = sizeof(info);
    if(!monitor || !GetMonitorInfoW(monitor, &info)) return mode;

    DEVMODEW devMode{};
    devMode.dmSize = sizeof(devMode);
    if(!EnumDisplaySettingsExW(info.szDevice, ENUM_CURRENT_SETTINGS, &devMode, 0)) return mode;

    mode.width        = devMode.dmPelsWidth;
    mode.height       = devMode.dmPelsHeight;
    mode.refreshRateHz = devMode.dmDisplayFrequency <= 1 ? 0 : devMode.dmDisplayFrequency;
    mode.bitsPerPixel  = devMode.dmBitsPerPel;
    mode.refreshRate = DXGI_RATIONAL{static_cast<UINT>(mode.refreshRateHz), 1};

    return mode;
}

RECT Display::getVirtualScreenRect() {
    RECT rect{};
    rect.left   = GetSystemMetrics(SM_XVIRTUALSCREEN);
    rect.top    = GetSystemMetrics(SM_YVIRTUALSCREEN);
    rect.right  = rect.left + GetSystemMetrics(SM_CXVIRTUALSCREEN);
    rect.bottom = rect.top  + GetSystemMetrics(SM_CYVIRTUALSCREEN);
    return rect;
}

float Display::getScaleFactor(const MonitorInfo& monitor) noexcept {
    return static_cast<float>(monitor.dpi) / 96.0f;
}

} // namespace G2E

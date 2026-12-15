#include "abi/win32/ABIDisplay.h"

#include "abi/Common.h"
#include "win32/Display.h"

#include <vector>

namespace {
using G2E::Display;
using G2E::DisplayMode;
using G2E::MonitorInfo;

using MonitorList = std::vector<MonitorInfo>;
using ModeList    = std::vector<DisplayMode>;

MonitorList* monitorListOf(ABIHandle handle) noexcept {
    return abi::toPointer<MonitorList>(handle);
}

ModeList* modeListOf(ABIHandle handle) noexcept {
    return abi::toPointer<ModeList>(handle);
}

MonitorInfo* monitorOf(ABIHandle handle) noexcept {
    return abi::toPointer<MonitorInfo>(handle);
}

const MonitorInfo* monitorAt(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorList* self = monitorListOf(list);
    if(self == nullptr || index >= self->size()) return nullptr;
    return &(*self)[index];
}

ABIRect toAbi(const RECT& rect) noexcept {
    return ABIRect{rect.left, rect.top, rect.right, rect.bottom};
}

ABIDisplayMode toAbi(const DisplayMode& mode) noexcept {
    ABIDisplayMode result{};
    result.width              = mode.width;
    result.height             = mode.height;
    result.refreshNumerator   = mode.refreshRate.Numerator;
    result.refreshDenominator = mode.refreshRate.Denominator;
    result.refreshRateHz      = mode.refreshRateHz;
    result.bitsPerPixel       = mode.bitsPerPixel;
    result.scanlineOrdering   = static_cast<std::uint32_t>(mode.scanlineOrdering);
    result.scaling            = static_cast<std::uint32_t>(mode.scaling);
    return result;
}

HWND windowOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<HWND>(static_cast<std::uintptr_t>(handle));
}

HMONITOR monitorHandleOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<HMONITOR>(static_cast<std::uintptr_t>(handle));
}
} // namespace

extern "C" {

void abiDisplayEnableDpiAwareness() noexcept {
    abi::guardVoid([]() { Display::enableDpiAwareness(); });
}

std::uint8_t abiDisplayGetDpiAwareness() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return static_cast<std::uint8_t>(Display::getDpiAwareness());
    }, 0);
}

ABIHandle abiDisplayEnumerateMonitors() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new MonitorList(Display::enumerateMonitors()));
    }, ABI_HANDLE_INVALID);
}

std::int32_t abiDisplayMonitorListCount(ABIHandle list) noexcept {
    const MonitorList* self = monitorListOf(list);
    return self ? static_cast<std::uint32_t>(self->size()) : 0;
}

void abiDisplayMonitorListDestroy(ABIHandle list) noexcept {
    abi::destroyHandle<MonitorList>(list);
}

ABIWin32Handle abiDisplayMonitorListGetHandle(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorInfo* info = monitorAt(list, index);
    if(info == nullptr) return ABI_WIN32_HANDLE_NULL;
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(info->handle));
}

ABIRect abiDisplayMonitorListGetBounds(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorInfo* info = monitorAt(list, index);
    return info ? toAbi(info->bounds) : ABIRect{};
}

ABIRect abiDisplayMonitorListGetWorkArea(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorInfo* info = monitorAt(list, index);
    return info ? toAbi(info->workArea) : ABIRect{};
}

std::int32_t abiDisplayMonitorListGetDpi(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorInfo* info = monitorAt(list, index);
    return info ? info->dpi : 0;
}

std::uint8_t abiDisplayMonitorListIsPrimary(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorInfo* info = monitorAt(list, index);
    return (info && info->primary) ? 1 : 0;
}

const char* abiDisplayMonitorListGetDeviceName(ABIHandle list, std::uint32_t index) noexcept {
    const MonitorInfo* info = monitorAt(list, index);
    if(info == nullptr) return abi::utf8CString(std::string());
    return abi::utf8CString(info->deviceName);
}

ABIHandle abiDisplayGetPrimaryMonitor() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new MonitorInfo(Display::getPrimaryMonitor()));
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiDisplayGetMonitorFromWindow(ABIWin32Handle hwnd) noexcept {
    return abi::guard([hwnd]() -> ABIHandle {
        return abi::toHandle(new MonitorInfo(Display::getMonitorFromWindow(windowOf(hwnd))));
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiDisplayGetMonitorFromPoint(std::int32_t x, std::int32_t y) noexcept {
    return abi::guard([x, y]() -> ABIHandle {
        POINT point{x, y};
        return abi::toHandle(new MonitorInfo(Display::getMonitorFromPoint(point)));
    }, ABI_HANDLE_INVALID);
}

void abiDisplayMonitorDestroy(ABIHandle monitor) noexcept {
    abi::destroyHandle<MonitorInfo>(monitor);
}

ABIWin32Handle abiDisplayMonitorGetHandle(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    if(info == nullptr) return ABI_WIN32_HANDLE_NULL;
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(info->handle));
}

ABIRect abiDisplayMonitorGetBounds(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    return info ? toAbi(info->bounds) : ABIRect{};
}

ABIRect abiDisplayMonitorGetWorkArea(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    return info ? toAbi(info->workArea) : ABIRect{};
}

std::int32_t abiDisplayMonitorGetDpi(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    return info ? info->dpi : 0;
}

std::uint8_t abiDisplayMonitorIsPrimary(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    return (info && info->primary) ? 1 : 0;
}

const char* abiDisplayMonitorGetDeviceName(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    if(info == nullptr) return abi::utf8CString(std::string());
    return abi::utf8CString(info->deviceName);
}

float abiDisplayMonitorGetScaleFactor(ABIHandle monitor) noexcept {
    const MonitorInfo* info = monitorOf(monitor);
    if(info == nullptr) return 0.0f;
    return abi::guard([info]() -> float { return Display::getScaleFactor(*info); }, 0.0f);
}

ABIHandle abiDisplayEnumerateModes(ABIWin32Handle monitor) noexcept {
    return abi::guard([monitor]() -> ABIHandle {
        return abi::toHandle(new ModeList(Display::enumerateModes(monitorHandleOf(monitor))));
    }, ABI_HANDLE_INVALID);
}

std::int32_t abiDisplayModeListCount(ABIHandle list) noexcept {
    const ModeList* self = modeListOf(list);
    return self ? static_cast<std::uint32_t>(self->size()) : 0;
}

ABIDisplayMode abiDisplayModeListGetMode(ABIHandle list, std::uint32_t index) noexcept {
    const ModeList* self = modeListOf(list);
    if(self == nullptr || index >= self->size()) return ABIDisplayMode{};
    return toAbi((*self)[index]);
}

void abiDisplayModeListDestroy(ABIHandle list) noexcept {
    abi::destroyHandle<ModeList>(list);
}

ABIDisplayMode abiDisplayGetCurrentMode(ABIWin32Handle monitor) noexcept {
    return abi::guard([monitor]() -> ABIDisplayMode {
        return toAbi(Display::getCurrentMode(monitorHandleOf(monitor)));
    }, ABIDisplayMode{});
}

ABIRect abiDisplayGetVirtualScreenRect() noexcept {
    return abi::guard([]() -> ABIRect {
        return toAbi(Display::getVirtualScreenRect());
    }, ABIRect{});
}

} // extern "C"

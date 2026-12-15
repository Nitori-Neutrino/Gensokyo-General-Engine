#pragma once

#include "abi/handle.h"

// G2E::Display（显示器 / 分辨率查询）的 C ABI。
// DpiAwareness 数值与 core 一致：0 = Unknown … 4 = PerMonitorAwareV2。

struct ABIRect {
    std::int32_t left;
    std::int32_t top;
    std::int32_t right;
    std::int32_t bottom;
};

struct ABIDisplayMode {
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t refreshNumerator;
    std::uint32_t refreshDenominator;
    std::uint32_t refreshRateHz;
    std::uint32_t bitsPerPixel;
    std::uint32_t scanlineOrdering;
    std::uint32_t scaling;
};

extern "C" {
GENSOKYO_ABI_EXPORT void         abiDisplayEnableDpiAwareness() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDisplayGetDpiAwareness() noexcept;

// 枚举所有显示器，返回列表句柄；用完须调用 abiDisplayMonitorListDestroy。
GENSOKYO_ABI_EXPORT ABIHandle    abiDisplayEnumerateMonitors() noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDisplayMonitorListCount(ABIHandle list) noexcept;
GENSOKYO_ABI_EXPORT void         abiDisplayMonitorListDestroy(ABIHandle list) noexcept;

GENSOKYO_ABI_EXPORT ABIWin32Handle abiDisplayMonitorListGetHandle(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT ABIRect        abiDisplayMonitorListGetBounds(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT ABIRect        abiDisplayMonitorListGetWorkArea(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiDisplayMonitorListGetDpi(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t   abiDisplayMonitorListIsPrimary(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT const char*    abiDisplayMonitorListGetDeviceName(ABIHandle list, std::uint32_t index) noexcept;

// 单个显示器信息句柄；返回 ABI_HANDLE_INVALID 表示查询失败。
GENSOKYO_ABI_EXPORT ABIHandle abiDisplayGetPrimaryMonitor() noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiDisplayGetMonitorFromWindow(ABIWin32Handle hwnd) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiDisplayGetMonitorFromPoint(std::int32_t x, std::int32_t y) noexcept;
GENSOKYO_ABI_EXPORT void      abiDisplayMonitorDestroy(ABIHandle monitor) noexcept;

GENSOKYO_ABI_EXPORT ABIWin32Handle abiDisplayMonitorGetHandle(ABIHandle monitor) noexcept;
GENSOKYO_ABI_EXPORT ABIRect        abiDisplayMonitorGetBounds(ABIHandle monitor) noexcept;
GENSOKYO_ABI_EXPORT ABIRect        abiDisplayMonitorGetWorkArea(ABIHandle monitor) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiDisplayMonitorGetDpi(ABIHandle monitor) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t   abiDisplayMonitorIsPrimary(ABIHandle monitor) noexcept;
GENSOKYO_ABI_EXPORT const char*    abiDisplayMonitorGetDeviceName(ABIHandle monitor) noexcept;
GENSOKYO_ABI_EXPORT float          abiDisplayMonitorGetScaleFactor(ABIHandle monitor) noexcept;

// 枚举指定显示器支持的显示模式（仅 32 位色，已按分辨率 / 刷新率降序排序）。
GENSOKYO_ABI_EXPORT ABIHandle     abiDisplayEnumerateModes(ABIWin32Handle monitor) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDisplayModeListCount(ABIHandle list) noexcept;
GENSOKYO_ABI_EXPORT ABIDisplayMode abiDisplayModeListGetMode(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT void          abiDisplayModeListDestroy(ABIHandle list) noexcept;

GENSOKYO_ABI_EXPORT ABIDisplayMode abiDisplayGetCurrentMode(ABIWin32Handle monitor) noexcept;

GENSOKYO_ABI_EXPORT ABIRect abiDisplayGetVirtualScreenRect() noexcept;
}

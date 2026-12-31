// Swapchain 独立检查：帧延迟继承、Tearing 策略、色彩空间 / HDR 能力查询、
// Present 细分统计与遮挡状态。使用 WARP 设备 + 隐藏窗口，无需真实显卡。
#include "graphic/Device.h"
#include "graphic/Swapchain.h"

#include <windows.h>
#include <cassert>
#include <cstdint>
#include <iostream>

using G2E::AdapterPreference;
using G2E::Device;
using G2E::DeviceInitOptions;
using G2E::FrameLatencyMode;
using G2E::SwapChainState;
using G2E::Swapchain;
using G2E::SwapchainCapabilities;
using G2E::SwapchainStats;

namespace {
LRESULT CALLBACK dummyWindowProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam) {
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

HWND createHiddenWindow() {
    HINSTANCE instance = GetModuleHandleW(nullptr);
    WNDCLASSEXW windowClass{};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.lpfnWndProc = dummyWindowProc;
    windowClass.hInstance = instance;
    windowClass.lpszClassName = L"G2E.SwapchainCoreCheck";
    static_cast<void>(RegisterClassExW(&windowClass));
    return CreateWindowExW(0, windowClass.lpszClassName, L"SwapchainCoreCheck",
                           WS_OVERLAPPEDWINDOW, 0, 0, 64, 64,
                           nullptr, nullptr, instance, nullptr);
}
} // namespace

int main() {
    HWND hwnd = createHiddenWindow();
    assert(hwnd != nullptr);

    Device device;
    DeviceInitOptions options;
    options.driverType = D3D_DRIVER_TYPE_WARP;
    options.adapterPreference = AdapterPreference::Warp;
    options.frameLatencyMode = FrameLatencyMode::Throughput;
    options.allowWarpFallback = false;
    assert(SUCCEEDED(device.Init(options)));
    assert(device.getMaxFrameLatency() == 3);

    Swapchain chain;
    assert(SUCCEEDED(chain.Init(device.getDevice3D(), hwnd, 2, true)));
    assert(chain.getState() == SwapChainState::Ready);
    // 帧延迟策略继承 Device 的 FrameLatencyMode（Throughput → 3 帧，而非固定 1）。
    assert(chain.getMaxFrameLatency() == 3);
    const SwapchainStats& initialStats = chain.getStats();
    assert(initialStats.initCount == 1);
    assert(initialStats.maxFrameLatency == 3);
    assert(initialStats.presentCalls == 0 && initialStats.occludedPresents == 0 &&
           initialStats.tearingPresents == 0 && initialStats.zeroIntervalPresents == 0);

    const SwapchainCapabilities& caps = chain.getCapabilities();
    const bool tearingSupported = caps.tearingSupported;
    const bool hdr10Supported = caps.hdr10Supported;
    const bool scRgbSupported = caps.scRgbLinearSupported;
    assert(caps.srgbSupported); // Flip 模型下 SDR sRGB 为基本能力
    if(caps.tearingSupported) {
        assert(caps.tearingEnabled); // allowTearing=true 且支持时自动启用
        assert(chain.isTearingEnabled());
    } else {
        assert(!caps.tearingEnabled);
        assert(!chain.isTearingEnabled());
    }
    if(!caps.hdr10Supported) {
        assert(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020) ==
               DXGI_ERROR_UNSUPPORTED);
    }

    // 帧延迟运行期切换：非法值拒绝，合法值生效并记录统计。
    assert(chain.SetMaximumFrameLatency(0) == E_INVALIDARG);
    assert(chain.SetMaximumFrameLatency(17) == E_INVALIDARG);
    assert(SUCCEEDED(chain.SetMaximumFrameLatency(2)));
    assert(chain.getMaxFrameLatency() == 2);
    assert(chain.getStats().maxFrameLatency == 2);

    // 色彩空间切换：SDR 一定支持；HDR10 / scRGB 按能力条件验证。
    assert(SUCCEEDED(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709)));
    assert(chain.getColorSpace() == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709);
    assert(!chain.isHdrActive());
    assert(chain.getStats().colorSpaceChanges == 1);
    assert(chain.getStats().colorSpace ==
           static_cast<std::uint32_t>(DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709));

    if(caps.hdr10Supported) {
        assert(SUCCEEDED(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020)));
        assert(chain.getColorSpace() == DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020);
        assert(chain.isHdrActive());
        assert(chain.getStats().colorSpaceChanges == 2);
        assert(SUCCEEDED(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709)));
        assert(!chain.isHdrActive());
        assert(chain.getStats().colorSpaceChanges == 3);
    } else {
        // HDR10 不支持时切换失败且保持原色彩空间。
        assert(FAILED(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020)));
        assert(chain.getColorSpace() == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709);
        assert(chain.getStats().colorSpaceChanges == 1);
    }
    if(caps.scRgbLinearSupported) {
        assert(SUCCEEDED(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709)));
        assert(chain.isHdrActive());
        assert(SUCCEEDED(chain.SetColorSpace(DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709)));
        assert(!chain.isHdrActive());
    }

    // Present 细分统计：零同步间隔计数、遮挡状态、上次结果记录。
    const HRESULT firstPresent = chain.Present(0, 0);
    const SwapchainStats& statsAfterFirst = chain.getStats();
    assert(statsAfterFirst.presentCalls == 1);
    assert(statsAfterFirst.zeroIntervalPresents == 1);
    assert(statsAfterFirst.tearingPresents == 0);
    assert(statsAfterFirst.lastPresentResult == firstPresent);
    if(firstPresent == DXGI_STATUS_OCCLUDED) {
        assert(chain.isOccluded());
        assert(statsAfterFirst.occludedPresents == 1);
        assert(statsAfterFirst.presentCount == 0 && statsAfterFirst.presentFailures == 0);
    } else if(SUCCEEDED(firstPresent)) {
        assert(!chain.isOccluded());
        assert(statsAfterFirst.presentCount == 1 && statsAfterFirst.occludedPresents == 0);
    } else {
        assert(statsAfterFirst.presentFailures == 1);
    }

    if(caps.tearingEnabled) {
        const HRESULT tearPresent = chain.Present(0, DXGI_PRESENT_ALLOW_TEARING);
        const SwapchainStats& statsAfterTear = chain.getStats();
        assert(statsAfterTear.presentCalls == 2);
        assert(statsAfterTear.zeroIntervalPresents == 2);
        assert(statsAfterTear.tearingPresents == 1);
        assert(statsAfterTear.lastPresentResult == tearPresent);
    }

    // Resize 后清除遮挡状态并保持色彩空间 / 帧延迟配置。
    assert(SUCCEEDED(chain.Resize(80, 60)));
    assert(chain.getWidth() == 80 && chain.getHeight() == 60);
    assert(!chain.isOccluded());
    assert(chain.getColorSpace() == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709);
    assert(chain.getMaxFrameLatency() == 2);

    const std::uint64_t releasesBefore = chain.getStats().releaseCount;
    chain.Release();
    assert(chain.getState() == SwapChainState::Released);
    assert(chain.getStats().releaseCount == releasesBefore + 1);
    assert(!chain.isOccluded());
    assert(chain.getCapabilities().tearingEnabled == false);
    assert(chain.getCapabilities().hdr10Supported == false);
    assert(chain.getMaxFrameLatency() == 1);

    device.Shutdown();
    DestroyWindow(hwnd);
    UnregisterClassW(L"G2E.SwapchainCoreCheck", GetModuleHandleW(nullptr));

    std::cout << "SwapchainCoreCheck passed (tearingSupported="
              << (tearingSupported ? 1 : 0) << " hdr10Supported="
              << (hdr10Supported ? 1 : 0) << " scRgbSupported="
              << (scRgbSupported ? 1 : 0) << ")\n";
    return 0;
}

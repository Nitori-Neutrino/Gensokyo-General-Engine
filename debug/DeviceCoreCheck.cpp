#include "graphic/Device.h"

#include <cassert>
#include <iostream>
#include <vector>

using G2E::ClassifyDeviceError;
using G2E::Device;
using G2E::DeviceCaps;
using G2E::DeviceErrorKind;
using G2E::DeviceState;
using G2E::IsD2DTargetLostResult;
using G2E::IsD3DDeviceLostResult;
using G2E::IsDeviceLostResult;

int main() {
    // ------------------------------------------------------------ 错误分类
    assert(ClassifyDeviceError(S_OK) == DeviceErrorKind::None);
    assert(ClassifyDeviceError(DXGI_ERROR_DEVICE_REMOVED) == DeviceErrorKind::DeviceRemoved);
    assert(ClassifyDeviceError(DXGI_ERROR_DEVICE_RESET) == DeviceErrorKind::DeviceReset);
    assert(ClassifyDeviceError(DXGI_ERROR_DEVICE_HUNG) == DeviceErrorKind::DeviceHung);
    assert(ClassifyDeviceError(DXGI_ERROR_DRIVER_INTERNAL_ERROR) == DeviceErrorKind::DriverInternalError);
    assert(ClassifyDeviceError(D2DERR_RECREATE_TARGET) == DeviceErrorKind::D2DTargetLost);
    assert(ClassifyDeviceError(E_FAIL) == DeviceErrorKind::Other);

    assert(IsD3DDeviceLostResult(DXGI_ERROR_DEVICE_REMOVED));
    assert(IsD3DDeviceLostResult(DXGI_ERROR_DEVICE_RESET));
    assert(IsD3DDeviceLostResult(DXGI_ERROR_DEVICE_HUNG));
    assert(IsD3DDeviceLostResult(DXGI_ERROR_DRIVER_INTERNAL_ERROR));
    assert(!IsD3DDeviceLostResult(D2DERR_RECREATE_TARGET));
    assert(IsD2DTargetLostResult(D2DERR_RECREATE_TARGET));
    // D2D Target Lost 不再等同于 D3D11 Device Lost。
    assert(!IsDeviceLostResult(D2DERR_RECREATE_TARGET));
    assert(IsDeviceLostResult(DXGI_ERROR_DEVICE_REMOVED));

    // ------------------------------------------------------------ 能力查询
    Device device;
    assert(device.getState() == DeviceState::Uninitialized);
    assert(!device.getCapabilities().supportsD3D11_1);
    assert(!device.getCapabilities().supportsComputeShader);

    const HRESULT initHr = device.Init(D3D_DRIVER_TYPE_WARP, D3D11_CREATE_DEVICE_BGRA_SUPPORT);
    assert(SUCCEEDED(initHr));
    assert(device.isReady());

    const DeviceCaps& caps = device.getCapabilities();
    assert(caps.featureLevel == device.getFeatureLevel());
    assert(caps.featureLevel >= D3D_FEATURE_LEVEL_10_0); // WARP 至少支持 FL10
    // 现代 Windows 运行时提供 ID3D11Device1；WARP FL11 支持 Compute Shader。
    assert(caps.supportsD3D11_1);
    assert(caps.supportsComputeShader);
    assert(caps.isWarp); // 显式 WARP 驱动 / 软件适配器标记
    std::cout << "Device capabilities: FL=0x" << std::hex << caps.featureLevel << std::dec
              << " d3d11_1=" << caps.supportsD3D11_1
              << " d3d11_2=" << caps.supportsD3D11_2
              << " compute=" << caps.supportsComputeShader
              << " fp64=" << caps.supportsDoublePrecision
              << " cmdLists=" << caps.supportsCommandLists
              << " warp=" << caps.isWarp
              << " tearing=" << caps.supportsTearing
              << " waitable=" << caps.supportsWaitableSwapchain << "\n";

    // ------------------------------------------------------------ D2D Target Lost 不标记设备丢失
    const HRESULT d2dMark = device.MarkLost(D2DERR_RECREATE_TARGET);
    assert(d2dMark == S_OK);
    assert(device.getState() == DeviceState::Ready);
    assert(device.getLostKind() == DeviceErrorKind::None);

    // D3D11 设备丢失仍进入 Lost 并记录分类。
    const HRESULT lostMark = device.MarkLost(DXGI_ERROR_DEVICE_REMOVED);
    assert(FAILED(lostMark));
    assert(device.getState() == DeviceState::Lost);
    assert(device.getLostKind() == DeviceErrorKind::DeviceRemoved);
    assert(FAILED(device.CheckDeviceStatus()));

    // 重建设备后能力重新填充、LostKind 复位。
    const HRESULT recreateHr = device.Recreate();
    assert(SUCCEEDED(recreateHr));
    assert(device.isReady() && device.getState() == DeviceState::Ready);
    assert(device.getLostKind() == DeviceErrorKind::None);
    const DeviceCaps& after = device.getCapabilities();
    assert(after.featureLevel == caps.featureLevel);
    assert(after.supportsD3D11_1 == caps.supportsD3D11_1);
    assert(after.supportsComputeShader == caps.supportsComputeShader);
    assert(after.supportsTearing == caps.supportsTearing);
    assert(after.supportsWaitableSwapchain == caps.supportsWaitableSwapchain);

    device.Shutdown();
    assert(device.getState() == DeviceState::Uninitialized);
    assert(!device.getCapabilities().supportsD3D11_1);
    assert(!device.getCapabilities().supportsComputeShader);

    // ------------------------------------------------------------ 3.2 策略 / 失败分类 / 事件
    assert(G2E::ClassifyDeviceInitFailure(S_OK) == G2E::DeviceInitFailureKind::None);
    assert(G2E::ClassifyDeviceInitFailure(E_INVALIDARG) == G2E::DeviceInitFailureKind::InvalidArgument);
    assert(G2E::ClassifyDeviceInitFailure(DXGI_ERROR_UNSUPPORTED) == G2E::DeviceInitFailureKind::Unsupported);
    assert(G2E::ClassifyDeviceInitFailure(DXGI_ERROR_NOT_CURRENTLY_AVAILABLE) ==
           G2E::DeviceInitFailureKind::DriverUnavailable);
    assert(G2E::ClassifyDeviceInitFailure(DXGI_ERROR_SDK_COMPONENT_MISSING) ==
           G2E::DeviceInitFailureKind::SdkComponentMissing);
    assert(G2E::ClassifyDeviceInitFailure(DXGI_ERROR_DEVICE_REMOVED) ==
           G2E::DeviceInitFailureKind::DeviceRemoved);
    assert(G2E::ClassifyDeviceInitFailure(E_OUTOFMEMORY) == G2E::DeviceInitFailureKind::OutOfMemory);
    assert(G2E::ClassifyDeviceInitFailure(E_FAIL) == G2E::DeviceInitFailureKind::Unknown);
    assert(G2E::frameLatencyMaxFrames(G2E::FrameLatencyMode::LowLatency) == 1);
    assert(G2E::frameLatencyMaxFrames(G2E::FrameLatencyMode::Balanced) == 2);
    assert(G2E::frameLatencyMaxFrames(G2E::FrameLatencyMode::Throughput) == 3);

    // 非法策略枚举被拒绝，状态与诊断可查。
    {
        using G2E::DeviceInitOptions;
        using G2E::FrameLatencyMode;
        Device bad;
        DeviceInitOptions badOptions;
        badOptions.driverType = D3D_DRIVER_TYPE_WARP;
        badOptions.frameLatencyMode = static_cast<FrameLatencyMode>(7);
        assert(bad.Init(badOptions) == E_INVALIDARG);
        assert(bad.getState() == DeviceState::Uninitialized);
        assert(bad.getInitDiagnostics().failureKind == G2E::DeviceInitFailureKind::InvalidArgument);
        assert(bad.getInitDiagnostics().initCalls == 1 &&
               bad.getInitDiagnostics().initFailures == 1);
    }

    // 帧延迟策略（不再固定 1 帧）+ 适配器策略 + 重建事件 + 诊断。
    {
        using G2E::AdapterPreference;
        using G2E::DeviceEvent;
        using G2E::DeviceEventKind;
        using G2E::DeviceInitDiagnostics;
        using G2E::DeviceInitOptions;
        using G2E::FrameLatencyMode;
        Device latencyDevice;
        std::vector<DeviceEventKind> events;
        latencyDevice.SetEventCallback([&events](const DeviceEvent& event) {
            events.push_back(event.kind);
            if(event.kind == DeviceEventKind::Initialized) throw 42; // 回调异常不得影响设备
        });
        DeviceInitOptions options;
        options.driverType = D3D_DRIVER_TYPE_WARP;
        options.adapterPreference = AdapterPreference::Warp;
        options.frameLatencyMode = FrameLatencyMode::Throughput;
        options.allowWarpFallback = false;
        assert(SUCCEEDED(latencyDevice.Init(options)));
        assert(latencyDevice.isReady());
        assert(latencyDevice.getCapabilities().isWarp);
        assert(latencyDevice.getDriverType() == D3D_DRIVER_TYPE_WARP);
        assert(latencyDevice.getAdapterPreference() == AdapterPreference::Warp);
        assert(latencyDevice.getFrameLatencyMode() == FrameLatencyMode::Throughput);
        assert(latencyDevice.getMaxFrameLatency() == 3);
        const DeviceInitDiagnostics& diag = latencyDevice.getInitDiagnostics();
        assert(diag.initCalls == 1 && diag.initSuccesses == 1 && diag.initFailures == 0);
        assert(diag.frameLatencyMode == FrameLatencyMode::Throughput);
        assert(diag.appliedMaxFrameLatency == 3);
        assert(!diag.usedWarpFallback); // 显式 Warp 不算硬件失败回退
        assert(diag.failureKind == G2E::DeviceInitFailureKind::None && diag.lastResult == S_OK);
        assert(events.size() == 1 && events[0] == DeviceEventKind::Initialized);

        // 运行期切换帧延迟策略立即生效；非法值被拒绝并保持原策略。
        assert(SUCCEEDED(latencyDevice.SetFrameLatencyMode(FrameLatencyMode::Balanced)));
        assert(latencyDevice.getFrameLatencyMode() == FrameLatencyMode::Balanced);
        assert(latencyDevice.getMaxFrameLatency() == 2);
        assert(latencyDevice.getInitDiagnostics().appliedMaxFrameLatency == 2);
        assert(latencyDevice.SetFrameLatencyMode(static_cast<FrameLatencyMode>(99)) == E_INVALIDARG);
        assert(latencyDevice.getFrameLatencyMode() == FrameLatencyMode::Balanced);

        // Lost → Recreate：事件序列与诊断完整，帧延迟策略跨重建保留。
        assert(FAILED(latencyDevice.MarkLost(DXGI_ERROR_DEVICE_REMOVED)));
        assert(latencyDevice.getState() == DeviceState::Lost);
        const std::uint32_t generationBefore = latencyDevice.getGeneration();
        assert(SUCCEEDED(latencyDevice.Recreate()));
        assert(latencyDevice.isReady() && latencyDevice.getGeneration() == generationBefore + 1);
        assert(latencyDevice.getFrameLatencyMode() == FrameLatencyMode::Balanced);
        assert(latencyDevice.getMaxFrameLatency() == 2);
        const DeviceInitDiagnostics& afterDiag = latencyDevice.getInitDiagnostics();
        assert(afterDiag.recreateCalls == 1 && afterDiag.recreateSuccesses == 1 &&
               afterDiag.recreateFailures == 0);
        assert(afterDiag.frameLatencyMode == FrameLatencyMode::Balanced);
        assert(afterDiag.appliedMaxFrameLatency == 2);
        assert(events.size() == 4);
        assert(events[0] == DeviceEventKind::Initialized);
        assert(events[1] == DeviceEventKind::Lost);
        assert(events[2] == DeviceEventKind::RecreateStarted);
        assert(events[3] == DeviceEventKind::Recreated);
        latencyDevice.Shutdown();

        // 未初始化时设置帧延迟策略：随后旧式 Init(driver, flags) 沿用该策略。
        Device preInitLatency;
        assert(SUCCEEDED(preInitLatency.SetFrameLatencyMode(FrameLatencyMode::Throughput)));
        assert(SUCCEEDED(preInitLatency.Init(D3D_DRIVER_TYPE_WARP, D3D11_CREATE_DEVICE_BGRA_SUPPORT)));
        assert(preInitLatency.getFrameLatencyMode() == FrameLatencyMode::Throughput);
        assert(preInitLatency.getMaxFrameLatency() == 3);
        preInitLatency.Shutdown();
    }

    std::cout << "DeviceCoreCheck passed\n";
    return 0;
}

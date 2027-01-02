#include <utility>
#include "Device.h"
#include "log/Logger.h"
#include <d3d11_1.h>
#include <d3d11_2.h>
#include <dxgi1_5.h>

namespace G2E {
namespace {
constexpr D3D_FEATURE_LEVEL kFeatureLevels[] = {
    D3D_FEATURE_LEVEL_11_1,
    D3D_FEATURE_LEVEL_11_0,
    D3D_FEATURE_LEVEL_10_1,
    D3D_FEATURE_LEVEL_10_0,
    D3D_FEATURE_LEVEL_9_3,
    D3D_FEATURE_LEVEL_9_2,
    D3D_FEATURE_LEVEL_9_1
};
constexpr UINT kFeatureLevelCount = ARRAYSIZE(kFeatureLevels);

// 按适配器选择策略枚举非软件适配器：
//   * HighPerformance：DedicatedVideoMemory 最大者；
//   * Integrated：DedicatedVideoMemory 最小者；
//   * 找不到可用硬件适配器时返回 S_FALSE（调用方回退系统默认适配器）。
HRESULT SelectAdapterForPreference(AdapterPreference preference,
                                   ComPtr<IDXGIAdapter1>& outAdapter) noexcept {
    outAdapter.Reset();
    if(preference != AdapterPreference::HighPerformance &&
       preference != AdapterPreference::Integrated) {
        return S_FALSE;
    }
    ComPtr<IDXGIFactory1> factory;
    const HRESULT factoryHr = CreateDXGIFactory1(IID_PPV_ARGS(&factory));
    if(FAILED(factoryHr) || !factory) return FAILED(factoryHr) ? factoryHr : E_FAIL;

    ComPtr<IDXGIAdapter1> chosen;
    SIZE_T chosenDedicated = 0;
    bool haveChosen = false;
    for(UINT index = 0;; ++index) {
        ComPtr<IDXGIAdapter1> adapter;
        const HRESULT enumerateHr = factory->EnumAdapters1(index, &adapter);
        if(enumerateHr == DXGI_ERROR_NOT_FOUND) break;
        if(FAILED(enumerateHr)) break;
        if(!adapter) continue;
        DXGI_ADAPTER_DESC1 desc{};
        if(FAILED(adapter->GetDesc1(&desc))) continue;
        if((desc.Flags & DXGI_ADAPTER_FLAG_SOFTWARE) != 0) continue;
        if(desc.DedicatedVideoMemory == 0 && desc.SharedSystemMemory == 0) continue;
        const bool better = !haveChosen ||
            (preference == AdapterPreference::HighPerformance
                 ? desc.DedicatedVideoMemory > chosenDedicated
                 : desc.DedicatedVideoMemory < chosenDedicated);
        if(better) {
            chosen = adapter;
            chosenDedicated = desc.DedicatedVideoMemory;
            haveChosen = true;
        }
    }
    if(!haveChosen) return S_FALSE;
    outAdapter = std::move(chosen);
    return S_OK;
}
} // namespace

HRESULT Device::Init(D3D_DRIVER_TYPE driverType, UINT deviceFlags) {
    DeviceInitOptions options;
    options.driverType = driverType;
    options.deviceFlags = deviceFlags;
    options.adapterPreference = AdapterPreference::Auto;
    options.frameLatencyMode = FrameLatency;
    options.allowWarpFallback = AllowWarpFallback && driverType == D3D_DRIVER_TYPE_HARDWARE;
    return Init(options);
}

HRESULT Device::Init(const DeviceInitOptions& options) {
    ++Diagnostics.initCalls;
    const HRESULT hr = InitInternal(options);
    if(FAILED(hr)) {
        ++Diagnostics.initFailures;
        return hr;
    }
    ++Diagnostics.initSuccesses;
    notifyEvent(DeviceEventKind::Initialized, S_OK);
    return S_OK;
}

HRESULT Device::InitInternal(const DeviceInitOptions& options) noexcept {
    if(!isValidAdapterPreferenceValue(static_cast<std::uint8_t>(options.adapterPreference)) ||
       !isValidFrameLatencyModeValue(static_cast<std::uint8_t>(options.frameLatencyMode))) {
        Diagnostics.lastCreateAttempts = 0;
        Diagnostics.lastResult = E_INVALIDARG;
        Diagnostics.failureKind = ClassifyDeviceInitFailure(E_INVALIDARG);
        return E_INVALIDARG;
    }
    if(CurrentState != DeviceState::Uninitialized) {
        Diagnostics.lastCreateAttempts = 0;
        Diagnostics.lastResult = E_UNEXPECTED;
        Diagnostics.failureKind = ClassifyDeviceInitFailure(E_UNEXPECTED);
        return E_UNEXPECTED;
    }

    // 记录策略：即使本次创建失败也保留请求，供下一次 Init / Recreate 复用。
    AdapterPref = options.adapterPreference;
    AllowWarpFallback = options.allowWarpFallback;
    FrameLatency = options.frameLatencyMode;

    UINT effectiveFlags = options.deviceFlags;
    #ifdef _DEBUG
    // 调试层要求设备可跨线程使用，与 SINGLETHREADED 互斥。
    effectiveFlags &= ~D3D11_CREATE_DEVICE_SINGLETHREADED;
    effectiveFlags |= D3D11_CREATE_DEVICE_DEBUG;
    #endif

    std::uint32_t attempts = 0;
    bool usedFeatureLevelFallback = false;
    bool usedDebugLayerFallback = false;
    bool usedWarpFallback = false;
    bool usedAdapterSelection = false;

    // local temp //
    ComPtr<ID3D11Device>        NewDevice3D;
    ComPtr<ID3D11DeviceContext> NewContext3D;

    ComPtr<IDXGIDevice2>        NewDXGIDevice;
    ComPtr<IDXGIAdapter1>       NewDXGIAdapter;

    ComPtr<ID2D1Device>         NewDevice2D;

    D3D_FEATURE_LEVEL  NewFeatureLevel = D3D_FEATURE_LEVEL_11_1;
    DXGI_ADAPTER_DESC1 DescTemp{};

    auto runAttempt = [&](D3D_DRIVER_TYPE driverType, IDXGIAdapter1* adapter) -> HRESULT {
        auto createOnce = [&](const D3D_FEATURE_LEVEL* levels, UINT count) -> HRESULT {
            ++attempts;
            NewDevice3D.Reset();
            NewContext3D.Reset();
            NewFeatureLevel = D3D_FEATURE_LEVEL_11_1;
            // 显式传入适配器时 D3D11 要求驱动类型为 UNKNOWN。
            const D3D_DRIVER_TYPE effectiveDriver =
                adapter != nullptr ? D3D_DRIVER_TYPE_UNKNOWN : driverType;
            return D3D11CreateDevice(
                adapter,
                effectiveDriver,
                nullptr,
                effectiveFlags,
                levels,
                count,
                D3D11_SDK_VERSION,
                NewDevice3D.ReleaseAndGetAddressOf(),
                &NewFeatureLevel,
                NewContext3D.ReleaseAndGetAddressOf());
        };

        HRESULT result = createOnce(kFeatureLevels, kFeatureLevelCount);
        // 旧运行时可能不认识 FL11.1：去掉 11.1 重试。
        if(result == E_INVALIDARG && kFeatureLevelCount > 1) {
            usedFeatureLevelFallback = true;
            result = createOnce(kFeatureLevels + 1, kFeatureLevelCount - 1);
        }
        // Debug 层缺失：去掉 DEBUG 标志重试（并再次处理 FL11.1 回退）。
        if(result == DXGI_ERROR_SDK_COMPONENT_MISSING &&
           (effectiveFlags & D3D11_CREATE_DEVICE_DEBUG) != 0) {
            usedDebugLayerFallback = true;
            effectiveFlags &= ~D3D11_CREATE_DEVICE_DEBUG;
            result = createOnce(kFeatureLevels, kFeatureLevelCount);
            if(result == E_INVALIDARG && kFeatureLevelCount > 1) {
                usedFeatureLevelFallback = true;
                result = createOnce(kFeatureLevels + 1, kFeatureLevelCount - 1);
            }
        }
        return result;
    };

    // 主尝试：按适配器选择策略决定驱动 / 适配器。
    D3D_DRIVER_TYPE primaryDriver = options.driverType;
    ComPtr<IDXGIAdapter1> selectedAdapter;
    if(options.adapterPreference == AdapterPreference::Warp) {
        primaryDriver = D3D_DRIVER_TYPE_WARP;
    } else if(options.driverType == D3D_DRIVER_TYPE_HARDWARE &&
              (options.adapterPreference == AdapterPreference::HighPerformance ||
               options.adapterPreference == AdapterPreference::Integrated)) {
        if(SUCCEEDED(SelectAdapterForPreference(options.adapterPreference, selectedAdapter)) &&
           selectedAdapter) {
            usedAdapterSelection = true;
        }
    }
    HRESULT hr = runAttempt(primaryDriver, selectedAdapter.Get());

    // WARP 回退策略：硬件创建失败且允许回退时再尝试软件光栅器。
    if(FAILED(hr) && options.allowWarpFallback &&
       options.adapterPreference != AdapterPreference::Warp &&
       primaryDriver != D3D_DRIVER_TYPE_WARP &&
       primaryDriver != D3D_DRIVER_TYPE_REFERENCE) {
        selectedAdapter.Reset();
        const HRESULT warpHr = runAttempt(D3D_DRIVER_TYPE_WARP, nullptr);
        if(SUCCEEDED(warpHr)) {
            usedWarpFallback = true;
            usedAdapterSelection = false;
        }
        hr = warpHr;
    }

    Diagnostics.lastCreateAttempts = attempts;
    Diagnostics.usedFeatureLevelFallback = usedFeatureLevelFallback;
    Diagnostics.usedDebugLayerFallback = usedDebugLayerFallback;
    Diagnostics.usedWarpFallback = usedWarpFallback;
    Diagnostics.usedAdapterSelection = usedAdapterSelection;
    Diagnostics.frameLatencyMode = options.frameLatencyMode;
    Diagnostics.appliedMaxFrameLatency = 0;
    MaxFrameLatency = 0;

    auto recordFailure = [&](HRESULT failure) noexcept -> HRESULT {
        Diagnostics.lastResult = failure;
        Diagnostics.failureKind = ClassifyDeviceInitFailure(failure);
        return failure;
    };
    if(FAILED(hr)) return recordFailure(hr);

    hr = NewDevice3D.As(&NewDXGIDevice);
    if(FAILED(hr)) return recordFailure(hr);

    // 帧延迟策略：由 FrameLatencyMode 决定 CPU 可提前准备的最大帧数（不再固定 1）。
    const UINT requestedLatency = frameLatencyMaxFrames(options.frameLatencyMode);
    UINT appliedLatency = 0;
    if(SUCCEEDED(NewDXGIDevice->SetMaximumFrameLatency(requestedLatency))) {
        if(FAILED(NewDXGIDevice->GetMaximumFrameLatency(&appliedLatency)) || appliedLatency == 0) {
            appliedLatency = requestedLatency;
        }
    } else if(FAILED(NewDXGIDevice->GetMaximumFrameLatency(&appliedLatency))) {
        appliedLatency = 0;
    }

    ComPtr<IDXGIAdapter> NewDXGIAdapterBase;
    hr = NewDXGIDevice->GetAdapter(NewDXGIAdapterBase.ReleaseAndGetAddressOf());
    if(FAILED(hr)) return recordFailure(hr);

    hr = NewDXGIAdapterBase.As(&NewDXGIAdapter);
    if(FAILED(hr)) return recordFailure(hr);

    hr = NewDXGIAdapter->GetDesc1(&DescTemp);
    if(FAILED(hr)) return recordFailure(hr);

    hr = D2D1CreateDevice(NewDXGIDevice.Get(),nullptr,&NewDevice2D);
    if(FAILED(hr)) return recordFailure(hr);

    // D2D 设备上下文由 Render2D 按需创建；这里不再额外创建一个无人使用的上下文。

    // 一次性查询设备能力，供其它模块通过 Device::getCapabilities() 使用。
    DeviceCaps caps{};
    caps.featureLevel = NewFeatureLevel;

    ComPtr<ID3D11Device1> newDevice31;
    caps.supportsD3D11_1 = SUCCEEDED(NewDevice3D.As(&newDevice31));
    ComPtr<ID3D11Device2> newDevice32;
    caps.supportsD3D11_2 = SUCCEEDED(NewDevice3D.As(&newDevice32));
    caps.isWarp = usedWarpFallback ||
                  primaryDriver == D3D_DRIVER_TYPE_WARP ||
                  (DescTemp.Flags & DXGI_ADAPTER_FLAG_SOFTWARE) != 0;

    if(NewFeatureLevel >= D3D_FEATURE_LEVEL_11_0) {
        caps.supportsComputeShader = true;
    } else {
        D3D11_FEATURE_DATA_D3D10_X_HARDWARE_OPTIONS computeOptions{};
        if(SUCCEEDED(NewDevice3D->CheckFeatureSupport(D3D11_FEATURE_D3D10_X_HARDWARE_OPTIONS,
                                                      &computeOptions, sizeof(computeOptions)))) {
            caps.supportsComputeShader =
                computeOptions.ComputeShaders_Plus_RawAndStructuredBuffers_Via_Shader_4_x != FALSE;
        }
    }

    D3D11_FEATURE_DATA_DOUBLES doubleOptions{};
    caps.supportsDoublePrecision =
        SUCCEEDED(NewDevice3D->CheckFeatureSupport(D3D11_FEATURE_DOUBLES, &doubleOptions,
                                                   sizeof(doubleOptions))) &&
        doubleOptions.DoublePrecisionFloatShaderOps != FALSE;
    D3D11_FEATURE_DATA_THREADING threadingOptions{};
    caps.supportsCommandLists =
        SUCCEEDED(NewDevice3D->CheckFeatureSupport(D3D11_FEATURE_THREADING, &threadingOptions,
                                                   sizeof(threadingOptions))) &&
        threadingOptions.DriverCommandLists != FALSE;

    ComPtr<IDXGIFactory> newFactoryBase;
    if(SUCCEEDED(NewDXGIAdapterBase->GetParent(IID_PPV_ARGS(&newFactoryBase)))) {
        ComPtr<IDXGIFactory4> factory4;
        caps.supportsWaitableSwapchain = SUCCEEDED(newFactoryBase.As(&factory4));
        ComPtr<IDXGIFactory5> factory5;
        if(SUCCEEDED(newFactoryBase.As(&factory5))) {
            BOOL allowTearing = FALSE;
            if(SUCCEEDED(factory5->CheckFeatureSupport(
                    DXGI_FEATURE_PRESENT_ALLOW_TEARING, &allowTearing, sizeof(allowTearing)))) {
                caps.supportsTearing = allowTearing != FALSE;
            }
        }
    }

    // All done, move now //
    Device3D = std::move(NewDevice3D);
    DeviceContext3D = std::move(NewContext3D);

    DXGIDevice = std::move(NewDXGIDevice);
    DXGIAdapter = std::move(NewDXGIAdapter);

    Device2D = std::move(NewDevice2D);

    Capabilities = caps;

    this->DriverType = options.driverType;
    DeviceFlags = effectiveFlags;
    Desc = DescTemp;
    MaxFrameLatency = appliedLatency;

    Diagnostics.lastResult = S_OK;
    Diagnostics.failureKind = DeviceInitFailureKind::None;
    Diagnostics.appliedMaxFrameLatency = appliedLatency;

    CurrentState = DeviceState::Ready;
    LostKind = DeviceErrorKind::None;
    DeviceRemovedReason = S_OK;
    LastRecreateResult = S_OK;
    ++Generation;

    return S_OK;
}

HRESULT Device::CreateDeviceContext2D(ID2D1DeviceContext** Context) const {
    if(!Context) return E_POINTER;
    *Context = nullptr;
    if(!Device2D) return DXGI_ERROR_INVALID_CALL;
    if(CurrentState != DeviceState::Ready) return DXGI_ERROR_DEVICE_REMOVED;

    return Device2D->CreateDeviceContext(D2D1_DEVICE_CONTEXT_OPTIONS_NONE,Context);
}

HRESULT Device::CheckDeviceStatus() {
    // 一旦进入 Lost / Failed，只能通过 Recreate 离开：不能用 GetDeviceRemovedReason
    // 的 S_OK（例如仅 D2D 目标失效时）把状态错误地改回 Ready。
    if(CurrentState == DeviceState::Lost) {
        return FAILED(DeviceRemovedReason) ? DeviceRemovedReason : DXGI_ERROR_DEVICE_REMOVED;
    }
    if(CurrentState == DeviceState::Failed) {
        return FAILED(LastRecreateResult) ? LastRecreateResult : E_FAIL;
    }
    if(!Device3D || CurrentState != DeviceState::Ready) return DXGI_ERROR_INVALID_CALL;

    const HRESULT hr = Device3D->GetDeviceRemovedReason();
    if(FAILED(hr)) {
        static_cast<void>(MarkLost(hr));
        return hr;
    }

    DeviceRemovedReason = S_OK;
    return S_OK;
}

HRESULT Device::MarkLost(HRESULT reason) noexcept {
    // D2D 目标丢失（D2DERR_RECREATE_TARGET）是渲染目标层错误：只有 D3D11 设备
    // 本身也报告移除原因时才升级为 Device Lost；否则由 Render2D 重建 D2D 上下文。
    if(IsD2DTargetLostResult(reason)) {
        if(!Device3D) return S_OK;
        const HRESULT removed = Device3D->GetDeviceRemovedReason();
        if(!FAILED(removed)) return S_OK;
        reason = removed;
    }

    if(CurrentState == DeviceState::Ready) {
        HRESULT effective = reason;
        // D3D 设备自身能给出移除原因时以它为准（比调用方传入的错误更具体）。
        if(Device3D) {
            const HRESULT removed = Device3D->GetDeviceRemovedReason();
            if(FAILED(removed)) effective = removed;
        }
        if(IsD2DTargetLostResult(effective)) effective = E_FAIL;
        if(!FAILED(effective)) effective = E_FAIL;
        DeviceRemovedReason = effective;
        LostKind = ClassifyDeviceError(effective);
        CurrentState = DeviceState::Lost;
        Logger::instance().logf(LogLevel::Error, LogModule::Renderer,
            "Device lost: reason=0x%08X kind=%d",
            static_cast<unsigned>(effective), static_cast<int>(LostKind));
        notifyEvent(DeviceEventKind::Lost, DeviceRemovedReason, LostKind);
        return DeviceRemovedReason;
    }
    if(CurrentState == DeviceState::Lost && FAILED(reason) && !IsD2DTargetLostResult(reason)) {
        // 先记录到较笼统原因、随后收到更具体的 DXGI 原因时升级记录（保留第一原因
        // 的语义只用于同等具体的错误；DXGI_ERROR_DEVICE_REMOVED 最具体）。
        const DeviceErrorKind incoming = ClassifyDeviceError(reason);
        const DeviceErrorKind existing = ClassifyDeviceError(DeviceRemovedReason);
        if(incoming == DeviceErrorKind::DeviceRemoved ||
           (existing == DeviceErrorKind::Other && incoming != DeviceErrorKind::Other)) {
            DeviceRemovedReason = reason;
            LostKind = incoming;
        }
    }
    return FAILED(DeviceRemovedReason) ? DeviceRemovedReason : E_FAIL;
}

void Device::Shutdown() noexcept {
    Device2D.Reset();

    DeviceContext3D.Reset();
    Device3D.Reset();

    DXGIAdapter.Reset();
    DXGIDevice.Reset();

    Capabilities = {};
    LostKind = DeviceErrorKind::None;
    Desc = {};

    DeviceRemovedReason = S_OK;
    LastRecreateResult = S_OK;
    MaxFrameLatency = 0;
    CurrentState = DeviceState::Uninitialized;
}

HRESULT Device::Recreate() {
    const bool restartable =
        CurrentState == DeviceState::Lost ||
        CurrentState == DeviceState::Failed ||
        (CurrentState == DeviceState::Uninitialized && Generation > 0);
    if(!restartable) return E_UNEXPECTED;
    ++Diagnostics.recreateCalls;

    const D3D_DRIVER_TYPE driverType = DriverType;
    UINT flags = DeviceFlags;
    const AdapterPreference adapterPreference = AdapterPref;
    const FrameLatencyMode latencyMode = FrameLatency;
    const bool allowWarpFallback = AllowWarpFallback;
    const HRESULT lostReason = DeviceRemovedReason;
    const DeviceErrorKind lostKind = LostKind;

    notifyEvent(DeviceEventKind::RecreateStarted, S_OK, lostKind);
    Shutdown();

    DeviceInitOptions options;
    options.driverType = driverType;
    options.deviceFlags = flags;
    options.adapterPreference = adapterPreference;
    options.frameLatencyMode = latencyMode;
    options.allowWarpFallback = allowWarpFallback;

    HRESULT hr = InitInternal(options);
    if(FAILED(hr) && (flags & D3D11_CREATE_DEVICE_SINGLETHREADED) != 0) {
        // 个别驱动 / 调试环境不支持 SINGLETHREADED：与首次初始化一样去掉后重试。
        options.deviceFlags = flags & ~D3D11_CREATE_DEVICE_SINGLETHREADED;
        hr = InitInternal(options);
    }
    if(FAILED(hr)) {
        CurrentState = DeviceState::Failed;
        DeviceRemovedReason = lostReason;
        LostKind = lostKind;
        LastRecreateResult = hr;
        ++Diagnostics.recreateFailures;
        notifyEvent(DeviceEventKind::RecreateFailed, hr, lostKind);
        return hr;
    }

    LastRecreateResult = S_OK;
    ++Diagnostics.recreateSuccesses;
    notifyEvent(DeviceEventKind::Recreated, S_OK);
    return S_OK;
}

void Device::SetEventCallback(DeviceEventCallback callback) {
    EventCallback = std::move(callback);
}

HRESULT Device::SetFrameLatencyMode(FrameLatencyMode mode) noexcept {
    if(!isValidFrameLatencyModeValue(static_cast<std::uint8_t>(mode))) return E_INVALIDARG;
    const UINT requested = frameLatencyMaxFrames(mode);
    if(DXGIDevice) {
        const HRESULT hr = DXGIDevice->SetMaximumFrameLatency(requested);
        if(FAILED(hr)) return hr;
        UINT applied = 0;
        if(FAILED(DXGIDevice->GetMaximumFrameLatency(&applied)) || applied == 0) {
            applied = requested;
        }
        FrameLatency = mode;
        MaxFrameLatency = applied;
        Diagnostics.frameLatencyMode = mode;
        Diagnostics.appliedMaxFrameLatency = applied;
        return S_OK;
    }
    FrameLatency = mode;
    Diagnostics.frameLatencyMode = mode;
    return S_OK;
}

void Device::notifyEvent(DeviceEventKind kind, HRESULT result,
                         DeviceErrorKind errorKind) noexcept {
    if(!EventCallback) return;
    try {
        DeviceEvent event;
        event.kind = kind;
        event.generation = Generation;
        event.result = result;
        event.errorKind = errorKind;
        // 复制回调后调用：回调内修改 / 清空 EventCallback 不影响本次调用。
        DeviceEventCallback callback = EventCallback;
        if(callback) callback(event);
    } catch(...) {
        // 宿主事件回调异常不得影响设备状态机。
    }
}
}
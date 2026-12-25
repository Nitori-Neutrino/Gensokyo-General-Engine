#include <utility>
#include "Device.h"

namespace G2E {
HRESULT Device::Init(D3D_DRIVER_TYPE DriverType,UINT Flags) {
    if(CurrentState != DeviceState::Uninitialized) return E_UNEXPECTED;
    #ifdef _DEBUG
    // 调试层要求设备可跨线程使用，与 SINGLETHREADED 互斥。
    Flags &= ~D3D11_CREATE_DEVICE_SINGLETHREADED;
    Flags |= D3D11_CREATE_DEVICE_DEBUG;
    #endif

    // local temp //
    ComPtr<ID3D11Device>        NewDevice3D;
    ComPtr<ID3D11DeviceContext> NewContext3D;

    ComPtr<IDXGIDevice2>        NewDXGIDevice;
    ComPtr<IDXGIAdapter1>       NewDXGIAdapter;

    ComPtr<ID2D1Device>         NewDevice2D;

    D3D_FEATURE_LEVEL  NewFeatureLevel = D3D_FEATURE_LEVEL_11_1;
    DXGI_ADAPTER_DESC1 DescTemp{};

    constexpr D3D_FEATURE_LEVEL FeatureLevels[] = {
        D3D_FEATURE_LEVEL_11_1,
        D3D_FEATURE_LEVEL_11_0,
        D3D_FEATURE_LEVEL_10_1,
        D3D_FEATURE_LEVEL_10_0,
        D3D_FEATURE_LEVEL_9_3,
        D3D_FEATURE_LEVEL_9_2,
        D3D_FEATURE_LEVEL_9_1
    };

    auto CreateDevice = [&](UINT DeviceFlags, const D3D_FEATURE_LEVEL* Levels, UINT Count) -> HRESULT {
        return D3D11CreateDevice(
            nullptr,
            DriverType,
            nullptr,
            DeviceFlags,
            Levels,
            Count,
            D3D11_SDK_VERSION,
            NewDevice3D.ReleaseAndGetAddressOf(),
            &NewFeatureLevel,
            NewContext3D.ReleaseAndGetAddressOf()
        );
    };

    HRESULT hr = CreateDevice(Flags, FeatureLevels, ARRAYSIZE(FeatureLevels));

    // Debug Layer fallback if necessary //
    if(hr == DXGI_ERROR_SDK_COMPONENT_MISSING && (Flags & D3D11_CREATE_DEVICE_DEBUG)) {
        Flags &= ~D3D11_CREATE_DEVICE_DEBUG;
        hr = CreateDevice(Flags, FeatureLevels, ARRAYSIZE(FeatureLevels));
    }

    // Feature Level 11.1 fallback //
    if(hr == E_INVALIDARG) {
        hr = CreateDevice(Flags,FeatureLevels+1,ARRAYSIZE(FeatureLevels)-1);

        // Debug Layer fallback again if necessary :/ //
        if(hr == DXGI_ERROR_SDK_COMPONENT_MISSING && (Flags & D3D11_CREATE_DEVICE_DEBUG)) {
            Flags &= ~D3D11_CREATE_DEVICE_DEBUG;
            hr = CreateDevice(Flags,FeatureLevels+1,ARRAYSIZE(FeatureLevels)-1);
        }
    }
    if(FAILED(hr)) return hr;

    hr = NewDevice3D.As(&NewDXGIDevice);
    if(FAILED(hr)) return hr;

    // 最多排 1 帧未完成：降低输入延迟与 CPU 提前跑帧带来的抖动。
    static_cast<void>(NewDXGIDevice->SetMaximumFrameLatency(1));

    ComPtr<IDXGIAdapter> NewDXGIAdapterBase;
    hr = NewDXGIDevice->GetAdapter(NewDXGIAdapterBase.ReleaseAndGetAddressOf());
    if(FAILED(hr)) return hr;

    hr = NewDXGIAdapterBase.As(&NewDXGIAdapter);
    if(FAILED(hr)) return hr;

    hr = NewDXGIAdapter->GetDesc1(&DescTemp);
    if(FAILED(hr)) return hr;

    hr = D2D1CreateDevice(NewDXGIDevice.Get(),nullptr,&NewDevice2D);
    if(FAILED(hr)) return hr;

    // D2D 设备上下文由 Render2D 按需创建；这里不再额外创建一个无人使用的上下文。

    // All done, move now //
    Device3D = std::move(NewDevice3D);
    DeviceContext3D = std::move(NewContext3D);

    DXGIDevice = std::move(NewDXGIDevice);
    DXGIAdapter = std::move(NewDXGIAdapter);

    Device2D = std::move(NewDevice2D);

    FeatureLevel = NewFeatureLevel;

    this->DriverType = DriverType;
    DeviceFlags = Flags;
    Desc = DescTemp;

    CurrentState = DeviceState::Ready;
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
    if(CurrentState == DeviceState::Ready) {
        HRESULT effective = reason;
        // D3D 设备自身能给出移除原因时以它为准（比 D2D 错误更具体）。
        if(Device3D) {
            const HRESULT removed = Device3D->GetDeviceRemovedReason();
            if(FAILED(removed)) effective = removed;
        }
        if(!FAILED(effective)) effective = E_FAIL;
        DeviceRemovedReason = effective;
        CurrentState = DeviceState::Lost;
        return DeviceRemovedReason;
    }
    if(CurrentState == DeviceState::Lost && FAILED(reason) && reason != D2DERR_RECREATE_TARGET &&
       (DeviceRemovedReason == D2DERR_RECREATE_TARGET || !FAILED(DeviceRemovedReason))) {
        // 先观察到 D2D 目标丢失、随后才收到 DXGI 设备移除时，升级为更具体的 DXGI 原因。
        DeviceRemovedReason = reason;
    }
    return FAILED(DeviceRemovedReason) ? DeviceRemovedReason : E_FAIL;
}

void Device::Shutdown() noexcept {
    Device2D.Reset();

    DeviceContext3D.Reset();
    Device3D.Reset();

    DXGIAdapter.Reset();
    DXGIDevice.Reset();

    FeatureLevel = {};
    Desc = {};

    DeviceRemovedReason = S_OK;
    LastRecreateResult = S_OK;
    CurrentState = DeviceState::Uninitialized;
}

HRESULT Device::Recreate() {
    const bool restartable =
        CurrentState == DeviceState::Lost ||
        CurrentState == DeviceState::Failed ||
        (CurrentState == DeviceState::Uninitialized && Generation > 0);
    if(!restartable) return E_UNEXPECTED;

    const D3D_DRIVER_TYPE driverType = DriverType;
    UINT flags = DeviceFlags;
    const HRESULT lostReason = DeviceRemovedReason;

    Shutdown();

    HRESULT hr = Init(driverType, flags);
    if(FAILED(hr) && (flags & D3D11_CREATE_DEVICE_SINGLETHREADED) != 0) {
        // 个别驱动 / 调试环境不支持 SINGLETHREADED：与首次初始化一样去掉后重试。
        flags &= ~D3D11_CREATE_DEVICE_SINGLETHREADED;
        hr = Init(driverType, flags);
    }
    if(FAILED(hr)) {
        CurrentState = DeviceState::Failed;
        DeviceRemovedReason = lostReason;
        LastRecreateResult = hr;
        return hr;
    }

    LastRecreateResult = S_OK;
    return S_OK;
}
}
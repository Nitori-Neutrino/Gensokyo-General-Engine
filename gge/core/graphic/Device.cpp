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
    if(!Device3D) return DXGI_ERROR_INVALID_CALL;

    HRESULT hr = Device3D->GetDeviceRemovedReason();
    if(FAILED(hr)) {
        DeviceRemovedReason = hr;
        CurrentState = DeviceState::Lost;
    } else {
        DeviceRemovedReason = S_OK;
        CurrentState = DeviceState::Ready;
    }

    return hr;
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
    CurrentState = DeviceState::Uninitialized;
}

HRESULT Device::Recreate() {
    if(CurrentState != DeviceState::Lost) return E_UNEXPECTED;

    Shutdown();
    return Init(DriverType,DeviceFlags);
}
}
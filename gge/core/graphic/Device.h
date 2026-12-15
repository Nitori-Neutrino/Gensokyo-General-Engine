#ifndef GENSOKYO_GENERAL_ENGINE_DEVICE_HEADER
#define GENSOKYO_GENERAL_ENGINE_DEVICE_HEADER
#pragma once

#include <cstdint>
#include <d3d11.h>
#include <d2d1_1.h>
#include <dxgi1_2.h>
#include <wrl/client.h>

namespace G2E {

using Microsoft::WRL::ComPtr;

enum class DeviceState:std::int8_t {
    Uninitialized,
    Ready,
    Lost,
    Failed
};

class Device {
private:
    ComPtr<ID3D11Device>        Device3D;
    ComPtr<ID3D11DeviceContext> DeviceContext3D;
    ComPtr<ID2D1Device>         Device2D;

    ComPtr<IDXGIDevice2>       DXGIDevice;
    ComPtr<IDXGIAdapter1>      DXGIAdapter;

    D3D_FEATURE_LEVEL  FeatureLevel{};
    DXGI_ADAPTER_DESC1 Desc{};

    DeviceState     CurrentState = DeviceState::Uninitialized; // current state, def is "Uninitialized" //
    HRESULT         DeviceRemovedReason = S_OK;               // why device removed? - idk :\ //
    D3D_DRIVER_TYPE DriverType = D3D_DRIVER_TYPE_HARDWARE;
    UINT            DeviceFlags = D3D11_CREATE_DEVICE_BGRA_SUPPORT;
public:
    Device()                         = default;

    Device(const Device&)            = delete;
    Device& operator=(const Device&) = delete;
    Device(Device&&)                 = default;
    Device& operator=(Device&&)      = default;

    [[nodiscard]] HRESULT Init(D3D_DRIVER_TYPE = D3D_DRIVER_TYPE_HARDWARE,UINT = D3D11_CREATE_DEVICE_BGRA_SUPPORT);

    ID3D11Device*        getDevice3D()     const noexcept {return Device3D.Get();}
    ID3D11DeviceContext* getContext3D()    const noexcept {return DeviceContext3D.Get();}
    ID2D1Device*         getDevice2D()     const noexcept {return Device2D.Get();}

    IDXGIDevice2*        getDXGIDevice()   const noexcept {return DXGIDevice.Get();}
    IDXGIAdapter1*       getDXGIAdapter()  const noexcept {return DXGIAdapter.Get();}

    D3D_FEATURE_LEVEL    getFeatureLevel() const noexcept {return FeatureLevel;}
    DeviceState          getState() const noexcept {return CurrentState;}
    [[nodiscard]] HRESULT              getDeviceRemovedReason() const noexcept {return DeviceRemovedReason;}

    const DXGI_ADAPTER_DESC1& getAdapterDesc() const noexcept {return Desc;}

    bool isInitialized()         const noexcept {return Device3D && DeviceContext3D && Device2D && DXGIDevice && DXGIAdapter;}
    bool isDevice3DInitialized() const noexcept {return Device3D && DeviceContext3D;}
    bool isDevice2DInitialized() const noexcept {return static_cast<bool>(Device2D);}

    [[nodiscard]] HRESULT CheckDeviceStatus();
    [[nodiscard]] HRESULT Recreate();
    void Shutdown() noexcept;

    bool isReady() const noexcept {return CurrentState == DeviceState::Ready;}

   [[nodiscard]] HRESULT CreateDeviceContext2D(ID2D1DeviceContext**) const;
};
}
#endif
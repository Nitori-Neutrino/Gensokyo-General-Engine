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

// 设备丢失状态机：
//   Uninitialized --Init--> Ready
//   Ready --CheckDeviceStatus/MarkLost--> Lost
//   Lost/Failed --Recreate--> Ready（失败则 Failed，可再次 Recreate 重试）
//   ？--Shutdown--> Uninitialized（保留 DriverType/DeviceFlags 以便重建）
enum class DeviceState:std::int8_t {
    Uninitialized,
    Ready,
    Lost,
    Failed
};

// 需要整条设备链重建的 HRESULT：DXGI 设备移除/重置/挂起/驱动内部错误，
// 以及 D2D 目标丢失（D2DERR_RECREATE_TARGET）。
inline bool IsDeviceLostResult(HRESULT hr) noexcept {
    return hr == DXGI_ERROR_DEVICE_REMOVED ||
           hr == DXGI_ERROR_DEVICE_RESET ||
           hr == DXGI_ERROR_DEVICE_HUNG ||
           hr == DXGI_ERROR_DRIVER_INTERNAL_ERROR ||
           hr == D2DERR_RECREATE_TARGET;
}

class Device {
private:
    ComPtr<ID3D11Device>        Device3D;
    ComPtr<ID3D11DeviceContext> DeviceContext3D;
    ComPtr<ID2D1Device>         Device2D;

    ComPtr<IDXGIDevice2>       DXGIDevice;
    ComPtr<IDXGIAdapter1>      DXGIAdapter;

    D3D_FEATURE_LEVEL  FeatureLevel{};
    DXGI_ADAPTER_DESC1 Desc{};

    DeviceState     CurrentState = DeviceState::Uninitialized;
    HRESULT         DeviceRemovedReason = S_OK;   // 最近一次丢失原因（丢失后保留，供诊断）
    HRESULT         LastRecreateResult = S_OK;    // 最近一次 Recreate 的结果
    std::uint32_t   Generation = 0;               // 每次成功 Init（含 Recreate）自增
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
    [[nodiscard]] HRESULT              getLastRecreateResult() const noexcept {return LastRecreateResult;}
    [[nodiscard]] std::uint32_t        getGeneration() const noexcept {return Generation;}
    D3D_DRIVER_TYPE                    getDriverType() const noexcept {return DriverType;}
    UINT                               getDeviceFlags() const noexcept {return DeviceFlags;}

    const DXGI_ADAPTER_DESC1& getAdapterDesc() const noexcept {return Desc;}

    bool isInitialized()         const noexcept {return Device3D && DeviceContext3D && Device2D && DXGIDevice && DXGIAdapter;}
    bool isDevice3DInitialized() const noexcept {return Device3D && DeviceContext3D;}
    bool isDevice2DInitialized() const noexcept {return static_cast<bool>(Device2D);}

    // 查询设备状态：Ready 时向 D3D 查询 GetDeviceRemovedReason 并更新状态；
    // 已 Lost 时返回记录的移除原因；Failed 时返回最近一次重建失败原因。
    [[nodiscard]] HRESULT CheckDeviceStatus();
    // 由外部（Present / D2D EndDraw 等）上报设备丢失；仅在 Ready 时切换到 Lost。
    // 返回实际记录的原因（若已有记录则保持最早原因）。
    [[nodiscard]] HRESULT MarkLost(HRESULT reason) noexcept;
    // 销毁旧设备并按原 DriverType/DeviceFlags 重建。允许 Lost / Failed，
    // 以及曾成功初始化过但被 Shutdown 的 Uninitialized 状态；失败置 Failed 供重试。
    [[nodiscard]] HRESULT Recreate();
    void Shutdown() noexcept;

    bool isReady() const noexcept {return CurrentState == DeviceState::Ready;}

   [[nodiscard]] HRESULT CreateDeviceContext2D(ID2D1DeviceContext**) const;
};
}
#endif
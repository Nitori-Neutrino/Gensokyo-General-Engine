#ifndef GENSOKYO_GENERAL_ENGINE_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDERER_HEADER
#pragma once

#include "Device.h"
#include "Render2D.h"

namespace G2E {
class Renderer final:public Render2D {
public:
    Renderer() = default;
    ~Renderer() override;

    Renderer(const Renderer&) = delete;
    Renderer& operator=(const Renderer&) = delete;
    Renderer(Renderer&&) = delete;
    Renderer& operator=(Renderer&&) = delete;

    [[nodiscard]] HRESULT Init(
        HWND handle,
        D3D_DRIVER_TYPE driverType = D3D_DRIVER_TYPE_HARDWARE,
        // 当前引擎只在主线程访问 D3D11 上下文，默认启用单线程设备以省掉
        // 驱动层跨线程同步；多线程使用 D3D 时请通过 initEx 传自定义标志。
        UINT deviceFlags = D3D11_CREATE_DEVICE_BGRA_SUPPORT | D3D11_CREATE_DEVICE_SINGLETHREADED
    );

    void Release() noexcept override;

    Device& getDeviceManager() noexcept { return DeviceManager; }
    const Device& getDeviceManager() const noexcept { return DeviceManager; }

    bool isInitialized() const noexcept {
        return DeviceManager.isReady() && Render2D::isReady() && getContext2D();
    }

private:
    Device DeviceManager;
};
}
#endif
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

    [[nodiscard]] HRESULT BeginFrame() override;
    [[nodiscard]] HRESULT EndFrame()   override;

    // ---------------------------------------------------------------- Device Lost
    // 状态机：Ready --(CheckDeviceStatus / Present / D2D EndDraw 检测)--> Lost
    //         Lost/Failed --RecoverDeviceLost--> Ready（或 Failed，可重试）
    //
    // CheckDeviceStatus：刷新并返回设备状态。Ready 时查询 D3D GetDeviceRemovedReason，
    // 同时吸收 Swapchain 因设备移除而失败的结果；Lost/Failed 返回对应原因 HRESULT。
    [[nodiscard]] HRESULT CheckDeviceStatus();

    // 完整恢复流程（幂等）：
    //   1. 设备健康时只处理交换链级别的 Resize 重试 / Lost 重建；
    //   2. Render2D::Release 释放所有引用旧设备的资源：D2D 上下文与目标位图、
    //      SpriteRenderer 的 D2D / GPU 纹理缓存与批处理管线、TextRenderer 的
    //      TextLayout 缓存、Swapchain 与 RTV/DSV、GPU 计时器、默认管线状态；
    //      ClearColor / VSync / 过滤模式 / 缓存预算 / 实例容量等用户设置保留；
    //   3. Device::Recreate 以原 DriverType / DeviceFlags 重建 D3D11 / DXGI / D2D 设备；
    //   4. Render2D::Init 重建 D2D 上下文、同 HWND 的新 Swapchain、后台缓冲视图与管线；
    //   5. Device::Generation 自增（Renderer::GetDeviceGeneration），外部缓存的
    //      设备相关资源（D2D 画刷等）据此失效重建。
    // 任一步失败都保持可重试状态（DeviceState::Failed 或 Render2D 未就绪），
    // 下一次 BeginFrame 或再次调用本函数会重试。
    [[nodiscard]] HRESULT RecoverDeviceLost();

    [[nodiscard]] bool IsDeviceLost() const noexcept {
        return DeviceManager.getState() == DeviceState::Lost;
    }
    // 每次成功初始化 / 完整恢复后自增；用于判断外部 D2D 资源缓存是否失效。
    [[nodiscard]] std::uint32_t GetDeviceGeneration() const noexcept {
        return DeviceManager.getGeneration();
    }
    // 最近一次 RecoverDeviceLost 的结果（S_OK 表示成功）。
    [[nodiscard]] HRESULT GetLastRecoverResult() const noexcept {return LastRecoverResult;}

    Device& getDeviceManager() noexcept { return DeviceManager; }
    const Device& getDeviceManager() const noexcept { return DeviceManager; }

    bool isInitialized() const noexcept {
        return DeviceManager.isReady() && Render2D::isReady() && getContext2D();
    }

private:
    void OnDeviceLost(HRESULT reason) noexcept override;

    Device DeviceManager;
    HWND              WindowHandle = nullptr;
    D3D_DRIVER_TYPE   DriverType = D3D_DRIVER_TYPE_HARDWARE;
    UINT              DeviceFlags = D3D11_CREATE_DEVICE_BGRA_SUPPORT;
    HRESULT           LastRecoverResult = S_OK;
};
}
#endif
#ifndef GENSOKYO_GENERAL_ENGINE_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDERER_HEADER
#pragma once

#include "Device.h"
#include "Render2D.h"
#include "RenderBackend.h"

namespace G2E {
// 设备恢复阶段统计（只读诊断）：区分「仅交换链恢复」与「完整设备链重建」，
// 并统计设备重建 / Render2D 重新初始化各阶段的尝试与失败次数。
struct DeviceRecoveryStats {
    std::uint64_t recoverCalls = 0;              // RecoverDeviceLost 调用次数
    std::uint64_t swapchainRecoveries = 0;       // 仅交换链恢复成功次数
    std::uint64_t fullRecoveryAttempts = 0;      // 进入完整重建流程次数
    std::uint64_t fullRecoverySuccesses = 0;     // 完整重建成功次数
    std::uint64_t fullRecoveryFailures = 0;      // 完整重建失败次数
    std::uint64_t render2DReleases = 0;          // 完整重建前释放 Render2D 资源次数
    std::uint64_t deviceRecreateAttempts = 0;    // Device::Recreate 调用次数
    std::uint64_t deviceRecreateSuccesses = 0;
    std::uint64_t deviceRecreateFailures = 0;
    std::uint64_t render2DInitAttempts = 0;      // Render2D::Init 重试次数
    std::uint64_t render2DInitSuccesses = 0;
    std::uint64_t render2DInitFailures = 0;
};

// 默认渲染器：实现 IRenderBackend（Direct3D11 + Direct2D 后端）。
// 后端职责分布：Renderer 管理 D3D11 设备代次 / 设备丢失恢复 / 交换链；
// Render2D 负责共享 D2D 上下文与帧编排；Primitive / Text / Sprite 三个子系统
// 分别负责图元、文字与精灵批处理。
class Renderer final:public Render2D, public IRenderBackend {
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

    // 帧延迟策略（LowLatency / Balanced / Throughput）：同时应用到 Device 的
    // DXGIDevice2 与交换链 waitable 帧延迟上限，不再固定 1 帧。
    [[nodiscard]] HRESULT SetFrameLatencyMode(FrameLatencyMode mode) {
        const HRESULT hr = DeviceManager.SetFrameLatencyMode(mode);
        if(FAILED(hr)) return hr;
        if(getSwapchain().get() != nullptr) {
            return getSwapchain().SetMaximumFrameLatency(frameLatencyMaxFrames(mode));
        }
        return S_OK;
    }
    [[nodiscard]] FrameLatencyMode getFrameLatencyMode() const noexcept {
        return DeviceManager.getFrameLatencyMode();
    }
    // 设备恢复阶段统计（交换链恢复 / 完整重建 / Render2D 重新初始化各阶段计数）。
    [[nodiscard]] const DeviceRecoveryStats& getDeviceRecoveryStats() const noexcept {
        return RecoveryStats;
    }

    Device& getDeviceManager() noexcept { return DeviceManager; }
    const Device& getDeviceManager() const noexcept { return DeviceManager; }

    bool isInitialized() const noexcept {
        return DeviceManager.isReady() && Render2D::isReady() && getContext2D();
    }

    // ---------------------------------------------------------------- IRenderBackend
    [[nodiscard]] RenderBackendKind getBackendKind() const noexcept override {
        return RenderBackendKind::Direct3D11D2D;
    }
    [[nodiscard]] bool isBackendInitialized() const noexcept override {
        return isInitialized();
    }
    // Render 与 IRenderBackend 均声明 Resize；显式 override 消除多重继承下的名字查找二义性。
    [[nodiscard]] HRESULT Resize(UINT width, UINT height) override {
        return Render::Resize(width, height);
    }

private:
    void OnDeviceLost(HRESULT reason) noexcept override;

    Device DeviceManager;
    HWND              WindowHandle = nullptr;
    D3D_DRIVER_TYPE   DriverType = D3D_DRIVER_TYPE_HARDWARE;
    UINT              DeviceFlags = D3D11_CREATE_DEVICE_BGRA_SUPPORT;
    HRESULT           LastRecoverResult = S_OK;
    DeviceRecoveryStats RecoveryStats{};
};
}
#endif
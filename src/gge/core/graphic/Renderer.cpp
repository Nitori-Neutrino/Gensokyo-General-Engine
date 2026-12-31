#include "Renderer.h"

#include "log/Logger.h"

namespace G2E {
namespace {
constexpr std::uint32_t kIntelIntegratedDedicatedMemoryLimit = 512u * 1024u * 1024u;
constexpr std::size_t kIntelIntegratedSpriteCacheBudget = 32u * 1024u * 1024u;
}

Renderer::~Renderer() {
    Release();
}

HRESULT Renderer::Init(HWND handle, D3D_DRIVER_TYPE driverType, UINT deviceFlags) {
    if(!handle) return E_INVALIDARG;
    if(DeviceManager.isReady() || Render2D::isReady()) return E_UNEXPECTED;

    HRESULT hr = DeviceManager.Init(driverType, deviceFlags);
    // 个别驱动 / 调试环境不支持 SINGLETHREADED：去掉该标志重试一次。
    if(FAILED(hr) && (deviceFlags & D3D11_CREATE_DEVICE_SINGLETHREADED) != 0) {
        hr = DeviceManager.Init(driverType, deviceFlags & ~D3D11_CREATE_DEVICE_SINGLETHREADED);
    }
    if(FAILED(hr)) return hr;

    hr = Render2D::Init(DeviceManager.getDevice3D(), DeviceManager.getDevice2D(), handle,
                        DeviceManager.getGeneration());
    if(FAILED(hr)) {
        DeviceManager.Shutdown();
        return hr;
    }

    // 记录完整恢复所需的窗口与设备创建参数（以 Device 实际生效的 Flags 为准，
    // 包含 DEBUG / SINGLETHREADED 回退后的结果）。
    WindowHandle = handle;
    DriverType = DeviceManager.getDriverType();
    DeviceFlags = DeviceManager.getDeviceFlags();
    LastRecoverResult = S_OK;

    const DXGI_ADAPTER_DESC1& adapter = DeviceManager.getAdapterDesc();
    if(adapter.VendorId == 0x8086 && adapter.DedicatedVideoMemory <= kIntelIntegratedDedicatedMemoryLimit) {
        SetSpriteCacheBudget(kIntelIntegratedSpriteCacheBudget);
    }

    return S_OK;
}

void Renderer::Release() noexcept {
    Render2D::Release();
    DeviceManager.Shutdown();
    WindowHandle = nullptr;
    LastRecoverResult = S_OK;
}

void Renderer::OnDeviceLost(HRESULT reason) noexcept {
    // 只把真正需要重建设备的错误写入 Device；其它错误仍按普通渲染错误返回。
    if(!IsDeviceLostResult(reason)) return;
    static_cast<void>(DeviceManager.MarkLost(reason));
}

HRESULT Renderer::CheckDeviceStatus() {
    HRESULT hr = DeviceManager.CheckDeviceStatus();
    if(SUCCEEDED(hr)) {
        const Swapchain& chain = getSwapchain();
        if(chain.getState() == SwapChainState::Lost) {
            const HRESULT chainHr = chain.getLastResizeResult();
            if(IsDeviceLostResult(chainHr)) hr = DeviceManager.MarkLost(chainHr);
        }
    }
    return hr;
}

HRESULT Renderer::RecoverDeviceLost() {
    if(!WindowHandle) {
        Logger::instance().log(LogLevel::Warning, LogModule::Renderer,
                               "Device recovery requested before renderer initialization");
        return E_UNEXPECTED;
    }
    ++RecoveryStats.recoverCalls;

    // 1) 设备健康时只处理交换链级别的恢复（Resize 重试 / Lost 重建）。
    const HRESULT statusHr = CheckDeviceStatus();
    if(SUCCEEDED(statusHr) && DeviceManager.isReady()) {
        Swapchain& chain = getSwapchain();
        if(chain.getState() == SwapChainState::Lost || chain.hasPendingResize()) {
            const HRESULT swapHr = chain.Recover();
            if(SUCCEEDED(swapHr) && Render2D::isReady() && getContext2D()) {
                Logger::instance().log(LogLevel::Info, LogModule::Renderer, "Swapchain recovered");
                ++RecoveryStats.swapchainRecoveries;
                LastRecoverResult = swapHr;
                return swapHr;
            }
            if(!IsDeviceLostResult(swapHr)) {
                // 非设备问题且渲染器仍完整（例如回滚到旧尺寸成功）：原样返回；
                // 若渲染器资源已缺失则继续走下面的完整重建兜底。
                if(Render2D::isReady() && getContext2D()) {
                    ++RecoveryStats.swapchainRecoveries;
                    LastRecoverResult = swapHr;
                    return swapHr;
                }
            } else {
                // 交换链恢复过程中发现设备已被移除：继续完整设备重建。
                static_cast<void>(DeviceManager.MarkLost(swapHr));
            }
        } else if(Render2D::isReady() && getContext2D()) {
            LastRecoverResult = S_OK;
            return S_OK;
        }
    }

    // 2) 释放全部引用旧设备的资源（ClearColor / VSync / 过滤 / 预算等设置保留）。
    ++RecoveryStats.fullRecoveryAttempts;
    ++RecoveryStats.render2DReleases;
    Render2D::Release();

    // 3) 重建 Device。设备仍 Ready 但 Render2D 上次初始化失败时复用现有设备。
    if(!DeviceManager.isReady()) {
        ++RecoveryStats.deviceRecreateAttempts;
        const HRESULT deviceHr = DeviceManager.Recreate();
        if(FAILED(deviceHr)) {
            ++RecoveryStats.deviceRecreateFailures;
            ++RecoveryStats.fullRecoveryFailures;
            Logger::instance().logf(LogLevel::Error, LogModule::Renderer,
                "Device recreate failed: hr=0x%08X", static_cast<unsigned>(deviceHr));
            LastRecoverResult = deviceHr;
            return deviceHr;
        }
        ++RecoveryStats.deviceRecreateSuccesses;
    }

    // 4) 重建 D2D 上下文、同 HWND 的 Swapchain、后台缓冲视图与批量管线。
    ++RecoveryStats.render2DInitAttempts;
    HRESULT hr = Render2D::Init(DeviceManager.getDevice3D(), DeviceManager.getDevice2D(), WindowHandle,
                                DeviceManager.getGeneration());
    if(FAILED(hr)) {
        ++RecoveryStats.render2DInitFailures;
        ++RecoveryStats.fullRecoveryFailures;
        // Render2D::Init 失败路径已清理自身；这里再保证干净、可重试的状态。
        Logger::instance().logf(LogLevel::Error, LogModule::Renderer,
            "Render2D re-initialization failed: hr=0x%08X", static_cast<unsigned>(hr));
        Render2D::Release();
        if(DeviceManager.getDevice3D()) {
            const HRESULT removed = DeviceManager.getDevice3D()->GetDeviceRemovedReason();
            if(FAILED(removed)) static_cast<void>(DeviceManager.MarkLost(removed));
        }
        LastRecoverResult = hr;
        return hr;
    }
    ++RecoveryStats.render2DInitSuccesses;
    ++RecoveryStats.fullRecoverySuccesses;

    Logger::instance().logf(LogLevel::Info, LogModule::Renderer,
        "Device recovered: generation=%u", static_cast<unsigned>(DeviceManager.getGeneration()));
    LastRecoverResult = S_OK;
    return S_OK;
}

HRESULT Renderer::BeginFrame() {
    if(WindowHandle) {
        bool needsRecovery = DeviceManager.getState() != DeviceState::Ready;
        if(!needsRecovery) needsRecovery = FAILED(CheckDeviceStatus());
        if(!needsRecovery && (!Render2D::isReady() || !getContext2D())) {
            // 交换链 Resize 失败后 RTV/DSV 已被释放，但设备本身仍健康：
            // 这种视图缺失由 Render::BeginFrame 里的 SwapChain::Recover 重建，
            // 不应提前走整条设备链重建（否则会丢失待应用的 Resize 目标尺寸）。
            const Swapchain& chain = getSwapchain();
            const bool swapchainRecoverable =
                chain.hasPendingResize() ||
                (chain.getState() == SwapChainState::Lost && !IsDeviceLostResult(chain.getLastResizeResult())) ||
                chain.getState() == SwapChainState::Resizing;
            if(!swapchainRecoverable) needsRecovery = true;
        }
        if(needsRecovery) {
            const HRESULT recoverHr = RecoverDeviceLost();
            if(FAILED(recoverHr) || !isInitialized()) {
                return FAILED(recoverHr) ? recoverHr : E_FAIL;
            }
        }
    }

    HRESULT hr = Render2D::BeginFrame();
    if(FAILED(hr) && WindowHandle) {
        // 例如 Render::BeginFrame 的 SwapChain::Recover 发现设备已移除，
        // 或 Render2D 初始化不完整：立即完成一次完整重建并重试本帧。
        const bool canRecover = DeviceManager.getState() != DeviceState::Ready ||
                                !Render2D::isReady() || !getContext2D();
        if(canRecover) {
            const HRESULT recoverHr = RecoverDeviceLost();
            if(FAILED(recoverHr) || !isInitialized()) {
                return FAILED(recoverHr) ? recoverHr : hr;
            }
            hr = Render2D::BeginFrame();
        }
    }
    return hr;
}

HRESULT Renderer::EndFrame() {
    const HRESULT hr = Render2D::EndFrame();
    if(WindowHandle) {
        if(DeviceManager.getDevice3D()) {
            const HRESULT removed = DeviceManager.getDevice3D()->GetDeviceRemovedReason();
            if(FAILED(removed)) {
                static_cast<void>(DeviceManager.MarkLost(removed));
                return hr;
            }
        }
        if(IsDeviceLostResult(hr)) static_cast<void>(DeviceManager.MarkLost(hr));
    }
    return hr;
}

} // namespace G2E
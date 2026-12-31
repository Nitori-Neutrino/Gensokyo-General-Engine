#include "abi/graphic/ABIRendererInternal.h"

#include "log/Logger.h"

// ABIRenderer.cpp —— Renderer 生命周期与 Render 帧操作。
// 其余部分：ABIRendererDevice.cpp（Device/Swapchain）、ABIRenderer2D.cpp（Render2D）、
// ABIRendererText.cpp（DirectWrite 文本）；共享辅助见 ABIRendererInternal.h。
using namespace abi_renderer_detail;
using G2E::LogLevel;
using G2E::LogModule;
using G2E::Logger;

extern "C" {

// ---------------------------------------------------------------- Renderer

ABIHandle abiRendererCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::createOwnedHandle(std::make_unique<Renderer>(), abi::HandleKind::Renderer);
    }, ABI_HANDLE_INVALID);
}

void abiRendererDestroy(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;
    if(abi::isBorrowedPointer(self)) {
        abi::fail(ABI_ERROR_ACCESS_DENIED);
        return;
    }
    abi::invalidatePointer(&self->getDeviceManager());
    abi::invalidatePointer(&self->getSwapchain());
    abi::destroyHandle<Renderer>(renderer, abi::HandleKind::Renderer);
}

std::uint8_t abiRendererIsValid(ABIHandle renderer) noexcept {
    return rendererOf(renderer) != nullptr ? 1 : 0;
}

std::int32_t abiRendererInit(ABIHandle renderer, ABIWin32Handle hwnd) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    const std::int32_t result = abi::guard([self, hwnd]() -> std::int32_t {
        return hr(self->Init(reinterpret_cast<HWND>(static_cast<std::uintptr_t>(hwnd))));
    }, hr(E_FAIL));
    if(result < 0) {
        Logger::instance().logf(LogLevel::Error, LogModule::ABI,
            "abiRendererInit failed: hr=0x%08X", static_cast<unsigned>(result));
    }
    return result;
}

std::int32_t abiRendererInitEx(ABIHandle renderer, ABIWin32Handle hwnd, std::int32_t driverType,
                              std::uint32_t deviceFlags) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    // D3D_DRIVER_TYPE 合法区间为 0(UNKNOWN) ~ 5(WARP)。
    const std::int32_t safeDriver = (driverType >= 0 && driverType <= 5) ? driverType
                                                                        : static_cast<std::int32_t>(D3D_DRIVER_TYPE_HARDWARE);

    const std::int32_t result = abi::guard([self, hwnd, safeDriver, deviceFlags]() -> std::int32_t {
        return hr(self->Init(reinterpret_cast<HWND>(static_cast<std::uintptr_t>(hwnd)),
                             static_cast<D3D_DRIVER_TYPE>(safeDriver),
                             deviceFlags));
    }, hr(E_FAIL));
    if(result < 0) {
        Logger::instance().logf(LogLevel::Error, LogModule::ABI,
            "abiRendererInitEx failed: hr=0x%08X", static_cast<unsigned>(result));
    }
    return result;
}

void abiRendererRelease(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        // 资源释放不是销毁对象：窗口借用的 Renderer 也允许 release（Haxe 烟测覆盖）。
        abi::invalidatePointer(&self->getDeviceManager());
        abi::invalidatePointer(&self->getSwapchain());
        self->Release();
    }
}

std::uint8_t abiRendererIsInitialized(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isInitialized()) ? 1 : 0;
}

std::int32_t abiRendererCheckDeviceStatus(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->CheckDeviceStatus()); }, hr(E_FAIL));
}

std::int32_t abiRendererRecoverDeviceLost(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    const std::int32_t result = abi::guard([self]() -> std::int32_t {
        return hr(self->RecoverDeviceLost());
    }, hr(E_FAIL));
    if(result < 0) {
        Logger::instance().logf(LogLevel::Error, LogModule::ABI,
            "abiRendererRecoverDeviceLost failed: hr=0x%08X", static_cast<unsigned>(result));
    }
    return result;
}

std::int32_t abiRendererGetDeviceGeneration(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::int32_t>(self->GetDeviceGeneration()) : 0;
}

std::int32_t abiRendererGetLastRecoverResult(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return hr(self->GetLastRecoverResult());
}

ABIHandle abiRendererGetDeviceManager(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_HANDLE_INVALID;
    return abi::borrowHandle(self->getDeviceManager(), abi::HandleKind::Device);
}

// ---------------------------------------------------------------- Render

std::int32_t abiRenderBeginFrame(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->BeginFrame()); }, hr(E_FAIL));
}

std::int32_t abiRenderEndFrame(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->EndFrame()); }, hr(E_FAIL));
}

std::int32_t abiRenderClear(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->Clear()); }, hr(E_FAIL));
}

std::int32_t abiRenderClearWithColor(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    const float color[4] = {r, g, b, a};
    return abi::guard([self, &color]() -> std::int32_t { return hr(self->Clear(color)); }, hr(E_FAIL));
}

std::int32_t abiRenderClearRenderTarget(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    const float color[4] = {r, g, b, a};
    return abi::guard([self, &color]() -> std::int32_t { return hr(self->ClearRenderTarget(color)); }, hr(E_FAIL));
}

std::int32_t abiRenderClearDepthStencil(ABIHandle renderer, float depth, std::uint8_t stencil) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, depth, stencil]() -> std::int32_t {
        return hr(self->ClearDepthStencil(depth, stencil));
    }, hr(E_FAIL));
}

std::int32_t abiRenderPresent(ABIHandle renderer, std::uint32_t syncInterval, std::uint32_t flags) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, syncInterval, flags]() -> std::int32_t {
        return hr(self->Present(syncInterval, flags));
    }, hr(E_FAIL));
}

void abiRenderSetVSync(ABIHandle renderer, std::uint8_t enabled) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetVSync(enabled != 0);
}

std::uint8_t abiRenderIsVSyncEnabled(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self != nullptr && self->isVSyncEnabled()) ? 1 : 0;
}

std::int32_t abiRenderSetViewport(ABIHandle renderer, float x, float y, float width, float height) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, x, y, width, height]() -> std::int32_t {
        return hr(self->SetViewport(x, y, width, height));
    }, hr(E_FAIL));
}

std::int32_t abiRenderResize(ABIHandle renderer, std::uint32_t width, std::uint32_t height) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, width, height]() -> std::int32_t {
        return hr(self->Resize(width, height));
    }, hr(E_FAIL));
}

void abiRenderSetClearColor(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetClearColor(r, g, b, a);
}

std::int32_t abiRenderGetWidth(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getWidth() : 0;
}

std::int32_t abiRenderGetHeight(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getHeight() : 0;
}

std::uint8_t abiRenderIsReady(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isReady()) ? 1 : 0;
}

std::uint8_t abiRenderIsInFrame(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isInFrame()) ? 1 : 0;
}

std::uint32_t abiRenderGetResourceGeneration(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getResourceGeneration() : 0;
}

std::uint8_t abiRenderHasGpuTimer(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isGpuTimerAvailable()) ? 1 : 0;
}

double abiRenderGetGpuFrameTimeMs(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    return self ? self->getGpuFrameTimeMs() : -1.0;
}

ABIWin32Handle abiRenderGetDevice(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? borrowCom(self->getDevice()) : ABI_WIN32_HANDLE_NULL;
}

ABIWin32Handle abiRenderGetContext(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? borrowCom(self->getContext()) : ABI_WIN32_HANDLE_NULL;
}

ABIWin32Handle abiRenderGetRenderTargetView(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? borrowCom(self->getRTV()) : ABI_WIN32_HANDLE_NULL;
}

ABIWin32Handle abiRenderGetDepthStencilView(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? borrowCom(self->getDSV()) : ABI_WIN32_HANDLE_NULL;
}

ABIHandle abiRenderGetSwapchain(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_HANDLE_INVALID;
    return abi::borrowHandle(self->getSwapchain(), abi::HandleKind::Swapchain);
}

} // extern "C"

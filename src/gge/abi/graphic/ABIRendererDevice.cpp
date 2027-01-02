#include "abi/graphic/ABIRendererInternal.h"

// ABIRendererDevice.cpp —— Device / Swapchain ABI（状态查询、丢失标记、恢复与后台缓冲）。
using namespace abi_renderer_detail;

extern "C" {

// ---------------------------------------------------------------- Device

std::int8_t abiDeviceGetState(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    return self ? static_cast<std::int8_t>(self->getState()) : 0;
}

std::uint8_t abiDeviceIsInitialized(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    return (self && self->isInitialized()) ? 1 : 0;
}

std::uint8_t abiDeviceIsReady(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    return (self && self->isReady()) ? 1 : 0;
}

std::int32_t abiDeviceGetFeatureLevel(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    return self ? static_cast<std::uint32_t>(self->getFeatureLevel()) : 0;
}

ABIDeviceCapabilities abiDeviceGetCapabilities(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    if(self == nullptr) return ABIDeviceCapabilities{hr(E_HANDLE), 0, 0, 0, 0, 0};

    return abi::guard([self]() -> ABIDeviceCapabilities {
        const G2E::DeviceCaps& caps = self->getCapabilities();
        ABIDeviceCapabilities result{};
        result.result                    = hr(S_OK);
        result.featureLevel              = static_cast<std::int32_t>(caps.featureLevel);
        result.supportsTearing           = caps.supportsTearing ? 1u : 0u;
        result.supportsWaitableSwapchain = caps.supportsWaitableSwapchain ? 1u : 0u;
        result.supportsD3D11_1           = caps.supportsD3D11_1 ? 1u : 0u;
        result.supportsComputeShader     = caps.supportsComputeShader ? 1u : 0u;
        return result;
    }, ABIDeviceCapabilities{hr(E_FAIL), 0, 0, 0, 0, 0});
}

std::int32_t abiDeviceGetRemovedReason(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->getDeviceRemovedReason()); }, hr(E_FAIL));
}

std::uint8_t abiDeviceCheckStatus(ABIHandle device) noexcept {
    Device* self = deviceOf(device);
    if(self == nullptr) return 0;

    return abi::guard([self]() -> std::uint8_t {
        return FAILED(self->CheckDeviceStatus()) ? 1 : 0;
    }, 0);
}

std::int32_t abiDeviceMarkLost(ABIHandle device, std::int32_t reason) noexcept {
    Device* self = deviceOf(device);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self, reason]() -> std::int32_t {
        return hr(self->MarkLost(static_cast<HRESULT>(reason)));
    }, hr(E_FAIL));
}

std::int32_t abiDeviceGetGeneration(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    return self ? static_cast<std::int32_t>(self->getGeneration()) : 0;
}

std::int32_t abiDeviceGetLastRecreateResult(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    if(self == nullptr) return hr(E_HANDLE);
    return hr(self->getLastRecreateResult());
}

void abiDeviceShutdown(ABIHandle device) noexcept {
    if(Device* self = deviceOf(device)) self->Shutdown();
}

const char* abiDeviceGetAdapterDescription(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    if(self == nullptr) return abi::utf8CString(std::string());
    return abi::utf8CString(self->getAdapterDesc().Description);
}

// ---------------------------------------------------------------- Swapchain

std::int32_t abiSwapchainGetWidth(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? self->getWidth() : 0;
}

std::int32_t abiSwapchainGetHeight(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? self->getHeight() : 0;
}

std::int8_t abiSwapchainGetState(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? static_cast<std::int8_t>(self->getState()) : 0;
}

std::int32_t abiSwapchainPresent(ABIHandle swapchain, std::uint32_t syncInterval,
                                 std::uint32_t flags) noexcept {
    Swapchain* self = swapchainOf(swapchain);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, syncInterval, flags]() -> std::int32_t {
        return hr(self->Present(syncInterval, flags));
    }, hr(E_FAIL));
}

std::int32_t abiSwapchainResize(ABIHandle swapchain, std::uint32_t width, std::uint32_t height) noexcept {
    Swapchain* self = swapchainOf(swapchain);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, width, height]() -> std::int32_t {
        return hr(self->Resize(width, height));
    }, hr(E_FAIL));
}

std::int32_t abiSwapchainPostResize(ABIHandle swapchain, std::uint32_t width, std::uint32_t height) noexcept {
    Swapchain* self = swapchainOf(swapchain);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, width, height]() -> std::int32_t {
        return hr(self->PostResize(width, height));
    }, hr(E_FAIL));
}

std::int32_t abiSwapchainRecover(ABIHandle swapchain) noexcept {
    Swapchain* self = swapchainOf(swapchain);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t {
        return hr(self->Recover());
    }, hr(E_FAIL));
}

std::uint8_t abiSwapchainHasPendingResize(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return (self && self->hasPendingResize()) ? 1 : 0;
}

std::int32_t abiSwapchainGetLastResizeResult(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? hr(self->getLastResizeResult()) : hr(E_HANDLE);
}

std::int32_t abiSwapchainGetLastResizeTargetError(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? hr(self->getLastResizeTargetError()) : hr(E_HANDLE);
}

std::int32_t abiSwapchainGetLastRecreateResult(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? hr(self->getLastRecreateResult()) : hr(E_HANDLE);
}

std::int32_t abiSwapchainGetLastRollbackResult(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? hr(self->getLastRollbackResult()) : hr(E_HANDLE);
}

void abiSwapchainRelease(ABIHandle swapchain) noexcept {
    if(Swapchain* self = swapchainOf(swapchain)) self->Release();
}

ABIWin32Handle abiSwapchainGetBackBuffer(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? borrowCom(self->getBackBuffer()) : ABI_WIN32_HANDLE_NULL;
}


} // extern "C"

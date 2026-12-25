#include "abi/graphic/ABIRenderTarget.h"

#include "abi/Common.h"
#include "graphic/Backbuffer.h"
#include "graphic/RenderTargetView.h"

namespace {
using G2E::Backbuffer;
using G2E::RenderTargetView;

Backbuffer* backbufferOf(ABIHandle handle) noexcept {
    return abi::toPointer<Backbuffer>(handle, abi::HandleKind::Backbuffer);
}

RenderTargetView* viewOf(ABIHandle handle) noexcept {
    return abi::toPointer<RenderTargetView>(handle, abi::HandleKind::RenderTargetView);
}

IDXGISwapChain* swapChainOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<IDXGISwapChain*>(static_cast<std::uintptr_t>(handle));
}

ID3D11Device* deviceOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<ID3D11Device*>(static_cast<std::uintptr_t>(handle));
}

ID3D11Resource* resourceOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<ID3D11Resource*>(static_cast<std::uintptr_t>(handle));
}

template <typename T>
ABIWin32Handle borrowCom(const T* pointer) noexcept {
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(pointer));
}

std::int32_t hr(HRESULT value) noexcept {
    return static_cast<std::int32_t>(value);
}
} // namespace

extern "C" {

// ---------------------------------------------------------------- Backbuffer

ABIHandle abiBackbufferCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new Backbuffer(), abi::HandleKind::Backbuffer);
    }, ABI_HANDLE_INVALID);
}

void abiBackbufferDestroy(ABIHandle backbuffer) noexcept {
    abi::destroyHandle<Backbuffer>(backbuffer, abi::HandleKind::Backbuffer);
}

std::uint8_t abiBackbufferIsValid(ABIHandle backbuffer) noexcept {
    const Backbuffer* self = backbufferOf(backbuffer);
    return (self && self->get() != nullptr) ? 1 : 0;
}

std::int32_t abiBackbufferCreateFromSwapChain(ABIHandle backbuffer, ABIWin32Handle swapChain,
                                              std::uint32_t bufferIndex) noexcept {
    Backbuffer* self = backbufferOf(backbuffer);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self, swapChain, bufferIndex]() -> std::int32_t {
        return hr(self->CreateFromSwapChain(swapChainOf(swapChain), bufferIndex));
    }, hr(E_FAIL));
}

ABITexture2DDesc abiBackbufferGetDesc(ABIHandle backbuffer) noexcept {
    const Backbuffer* self = backbufferOf(backbuffer);
    if(self == nullptr) return ABITexture2DDesc{static_cast<std::int32_t>(E_HANDLE)};

    return abi::guard([self]() -> ABITexture2DDesc {
        D3D11_TEXTURE2D_DESC desc{};
        const HRESULT result = self->getDesc(desc);
        if(FAILED(result)) return ABITexture2DDesc{hr(result)};

        return ABITexture2DDesc{hr(result),
                                desc.Width,
                                desc.Height,
                                desc.MipLevels,
                                desc.ArraySize,
                                static_cast<std::uint32_t>(desc.Format),
                                desc.SampleDesc.Count,
                                desc.SampleDesc.Quality,
                                static_cast<std::uint32_t>(desc.Usage),
                                static_cast<std::uint32_t>(desc.BindFlags),
                                static_cast<std::uint32_t>(desc.CPUAccessFlags),
                                static_cast<std::uint32_t>(desc.MiscFlags)};
    }, ABITexture2DDesc{hr(E_FAIL)});
}

ABIWin32Handle abiBackbufferGetTexture(ABIHandle backbuffer) noexcept {
    const Backbuffer* self = backbufferOf(backbuffer);
    return self ? borrowCom(self->get()) : ABI_WIN32_HANDLE_NULL;
}

void abiBackbufferReset(ABIHandle backbuffer) noexcept {
    if(Backbuffer* self = backbufferOf(backbuffer)) self->Reset();
}

// ---------------------------------------------------------------- RenderTargetView

ABIHandle abiRenderTargetViewCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new RenderTargetView(), abi::HandleKind::RenderTargetView);
    }, ABI_HANDLE_INVALID);
}

void abiRenderTargetViewDestroy(ABIHandle view) noexcept {
    abi::destroyHandle<RenderTargetView>(view, abi::HandleKind::RenderTargetView);
}

std::uint8_t abiRenderTargetViewIsValid(ABIHandle view) noexcept {
    const RenderTargetView* self = viewOf(view);
    return (self && static_cast<bool>(*self)) ? 1 : 0;
}

std::int32_t abiRenderTargetViewCreateFromResource(ABIHandle view, ABIWin32Handle device,
                                                   ABIWin32Handle resource) noexcept {
    RenderTargetView* self = viewOf(view);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self, device, resource]() -> std::int32_t {
        return hr(self->Create(deviceOf(device), resourceOf(resource), nullptr));
    }, hr(E_FAIL));
}

std::int32_t abiRenderTargetViewCreateFromBackbuffer(ABIHandle view, ABIWin32Handle device,
                                                     ABIHandle backbuffer) noexcept {
    RenderTargetView* self = viewOf(view);
    const Backbuffer* source = backbufferOf(backbuffer);
    if(self == nullptr || source == nullptr) return hr(E_HANDLE);

    return abi::guard([self, device, source]() -> std::int32_t {
        return hr(self->CreateFromBackBuffer(deviceOf(device), *source));
    }, hr(E_FAIL));
}

ABIWin32Handle abiRenderTargetViewGet(ABIHandle view) noexcept {
    const RenderTargetView* self = viewOf(view);
    return self ? borrowCom(self->get()) : ABI_WIN32_HANDLE_NULL;
}

void abiRenderTargetViewReset(ABIHandle view) noexcept {
    if(RenderTargetView* self = viewOf(view)) self->Reset();
}

} // extern "C"

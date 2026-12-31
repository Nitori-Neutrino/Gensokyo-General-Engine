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
} // namespace

extern "C" {

// ---------------------------------------------------------------- Backbuffer

ABIHandle abiBackbufferCreate() noexcept {
    return abi::createObject<Backbuffer>(abi::HandleKind::Backbuffer);
}

void abiBackbufferDestroy(ABIHandle backbuffer) noexcept {
    abi::destroyHandle<Backbuffer>(backbuffer, abi::HandleKind::Backbuffer);
}

std::uint8_t abiBackbufferIsValid(ABIHandle backbuffer) noexcept {
    return abi::withObjectFlag<Backbuffer>(backbuffer, abi::HandleKind::Backbuffer,
        [](const Backbuffer& self) { return self.get() != nullptr; });
}

std::int32_t abiBackbufferCreateFromSwapChain(ABIHandle backbuffer, ABIWin32Handle swapChain,
                                              std::uint32_t bufferIndex) noexcept {
    Backbuffer* self = backbufferOf(backbuffer);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self, swapChain, bufferIndex]() -> std::int32_t {
        return abi::toABIResult(self->CreateFromSwapChain(swapChainOf(swapChain), bufferIndex));
    }, abi::toABIResult(E_FAIL));
}

ABITexture2DDesc abiBackbufferGetDesc(ABIHandle backbuffer) noexcept {
    const Backbuffer* self = backbufferOf(backbuffer);
    if(self == nullptr) return ABITexture2DDesc{abi::toABIResult(E_HANDLE)};

    return abi::guard([self]() -> ABITexture2DDesc {
        D3D11_TEXTURE2D_DESC desc{};
        const HRESULT result = self->getDesc(desc);
        if(FAILED(result)) return ABITexture2DDesc{abi::toABIResult(result)};

        return ABITexture2DDesc{abi::toABIResult(result),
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
    }, ABITexture2DDesc{abi::toABIResult(E_FAIL)});
}

ABIWin32Handle abiBackbufferGetTexture(ABIHandle backbuffer) noexcept {
    return abi::withObjectOr<Backbuffer, ABIWin32Handle>(backbuffer, abi::HandleKind::Backbuffer,
        ABI_WIN32_HANDLE_NULL, [](const Backbuffer& self) { return borrowCom(self.get()); });
}

void abiBackbufferReset(ABIHandle backbuffer) noexcept {
    abi::withObject<Backbuffer>(backbuffer, abi::HandleKind::Backbuffer,
        [](Backbuffer& self) { self.Reset(); });
}

// ---------------------------------------------------------------- RenderTargetView

ABIHandle abiRenderTargetViewCreate() noexcept {
    return abi::createObject<RenderTargetView>(abi::HandleKind::RenderTargetView);
}

void abiRenderTargetViewDestroy(ABIHandle view) noexcept {
    abi::destroyHandle<RenderTargetView>(view, abi::HandleKind::RenderTargetView);
}

std::uint8_t abiRenderTargetViewIsValid(ABIHandle view) noexcept {
    return abi::withObjectFlag<RenderTargetView>(view, abi::HandleKind::RenderTargetView,
        [](const RenderTargetView& self) { return static_cast<bool>(self); });
}

std::int32_t abiRenderTargetViewCreateFromResource(ABIHandle view, ABIWin32Handle device,
                                                   ABIWin32Handle resource) noexcept {
    RenderTargetView* self = viewOf(view);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self, device, resource]() -> std::int32_t {
        return abi::toABIResult(self->Create(deviceOf(device), resourceOf(resource), nullptr));
    }, abi::toABIResult(E_FAIL));
}

std::int32_t abiRenderTargetViewCreateFromBackbuffer(ABIHandle view, ABIWin32Handle device,
                                                     ABIHandle backbuffer) noexcept {
    RenderTargetView* self = viewOf(view);
    const Backbuffer* source = backbufferOf(backbuffer);
    if(self == nullptr || source == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self, device, source]() -> std::int32_t {
        return abi::toABIResult(self->CreateFromBackBuffer(deviceOf(device), *source));
    }, abi::toABIResult(E_FAIL));
}

ABIWin32Handle abiRenderTargetViewGet(ABIHandle view) noexcept {
    return abi::withObjectOr<RenderTargetView, ABIWin32Handle>(view, abi::HandleKind::RenderTargetView,
        ABI_WIN32_HANDLE_NULL, [](const RenderTargetView& self) { return borrowCom(self.get()); });
}

void abiRenderTargetViewReset(ABIHandle view) noexcept {
    abi::withObject<RenderTargetView>(view, abi::HandleKind::RenderTargetView,
        [](RenderTargetView& self) { self.Reset(); });
}

} // extern "C"

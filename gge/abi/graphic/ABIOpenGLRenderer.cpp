#include "abi/graphic/ABIOpenGLRenderer.h"

#include "abi/Common.h"
#include "graphic/OpenGLRenderer.h"

namespace {
using G2E::OpenGLRenderer;

OpenGLRenderer* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<OpenGLRenderer>(handle, abi::HandleKind::OpenGLRenderer);
}

HWND windowOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<HWND>(static_cast<std::uintptr_t>(handle));
}

std::int32_t hr(HRESULT value) noexcept {
    return static_cast<std::int32_t>(value);
}
} // namespace

extern "C" {

ABIHandle abiOpenGLRendererCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new OpenGLRenderer(), abi::HandleKind::OpenGLRenderer);
    }, ABI_HANDLE_INVALID);
}

void abiOpenGLRendererDestroy(ABIHandle renderer) noexcept {
    abi::destroyHandle<OpenGLRenderer>(renderer, abi::HandleKind::OpenGLRenderer);
}

std::uint8_t abiOpenGLRendererIsValid(ABIHandle renderer) noexcept {
    return rendererOf(renderer) != nullptr ? 1 : 0;
}

std::int32_t abiOpenGLRendererInit(ABIHandle renderer, ABIWin32Handle hwnd) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self, hwnd]() -> std::int32_t {
        return hr(self->Init(windowOf(hwnd)));
    }, hr(E_FAIL));
}

std::int32_t abiOpenGLRendererResize(ABIHandle renderer, std::uint32_t width, std::uint32_t height) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self, width, height]() -> std::int32_t {
        return hr(self->Resize(width, height));
    }, hr(E_FAIL));
}

std::int32_t abiOpenGLRendererBeginFrame(ABIHandle renderer) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self]() -> std::int32_t { return hr(self->BeginFrame()); }, hr(E_FAIL));
}

std::int32_t abiOpenGLRendererEndFrame(ABIHandle renderer) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self]() -> std::int32_t { return hr(self->EndFrame()); }, hr(E_FAIL));
}

void abiOpenGLRendererRelease(ABIHandle renderer) noexcept {
    if(OpenGLRenderer* self = rendererOf(renderer)) self->Release();
}

void abiOpenGLRendererSetClearColor(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    if(OpenGLRenderer* self = rendererOf(renderer)) self->SetClearColor(r, g, b, a);
}

std::uint8_t abiOpenGLRendererIsInitialized(ABIHandle renderer) noexcept {
    const OpenGLRenderer* self = rendererOf(renderer);
    return (self && self->isInitialized()) ? 1 : 0;
}

} // extern "C"

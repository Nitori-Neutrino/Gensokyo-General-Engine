#include "abi/graphic/ABIOpenGLRenderer.h"

#include "abi/Common.h"
#include "graphic/OpenGLRenderer.h"

namespace {
using G2E::OpenGLRenderer;
constexpr abi::HandleKind OpenGLRendererKind = abi::HandleKind::OpenGLRenderer;

OpenGLRenderer* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<OpenGLRenderer>(handle, OpenGLRendererKind);
}

HWND windowOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<HWND>(static_cast<std::uintptr_t>(handle));
}
} // namespace

extern "C" {

ABIHandle abiOpenGLRendererCreate() noexcept {
    return abi::createObject<OpenGLRenderer>(OpenGLRendererKind);
}

void abiOpenGLRendererDestroy(ABIHandle renderer) noexcept {
    abi::destroyHandle<OpenGLRenderer>(renderer, OpenGLRendererKind);
}

std::uint8_t abiOpenGLRendererIsValid(ABIHandle renderer) noexcept {
    return abi::isValidObject<OpenGLRenderer>(renderer, OpenGLRendererKind);
}

std::int32_t abiOpenGLRendererInit(ABIHandle renderer, ABIWin32Handle hwnd) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self, hwnd]() -> std::int32_t {
        return abi::toABIResult(self->Init(windowOf(hwnd)));
    }, abi::toABIResult(E_FAIL));
}

std::int32_t abiOpenGLRendererResize(ABIHandle renderer, std::uint32_t width, std::uint32_t height) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self, width, height]() -> std::int32_t {
        return abi::toABIResult(self->Resize(width, height));
    }, abi::toABIResult(E_FAIL));
}

std::int32_t abiOpenGLRendererBeginFrame(ABIHandle renderer) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self]() -> std::int32_t { return abi::toABIResult(self->BeginFrame()); },
                      abi::toABIResult(E_FAIL));
}

std::int32_t abiOpenGLRendererEndFrame(ABIHandle renderer) noexcept {
    OpenGLRenderer* self = rendererOf(renderer);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([self]() -> std::int32_t { return abi::toABIResult(self->EndFrame()); },
                      abi::toABIResult(E_FAIL));
}

void abiOpenGLRendererRelease(ABIHandle renderer) noexcept {
    abi::withObject<OpenGLRenderer>(renderer, OpenGLRendererKind,
        [](OpenGLRenderer& self) { self.Release(); });
}

void abiOpenGLRendererSetClearColor(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    abi::withObject<OpenGLRenderer>(renderer, OpenGLRendererKind,
        [r, g, b, a](OpenGLRenderer& self) { self.SetClearColor(r, g, b, a); });
}

std::uint8_t abiOpenGLRendererIsInitialized(ABIHandle renderer) noexcept {
    return abi::withObjectFlag<OpenGLRenderer>(renderer, OpenGLRendererKind,
        [](const OpenGLRenderer& self) { return self.isInitialized(); });
}

} // extern "C"

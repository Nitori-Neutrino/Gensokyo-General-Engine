#pragma once

#include "abi/handle.h"

// G2E::OpenGLRenderer 的 C ABI。
// 正常情况下由 G2E::Window 持有（abiWindowGetOpenGLRenderer 取得借用句柄），
// 也可以独立创建用于自管理窗口。
extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiOpenGLRendererCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiOpenGLRendererDestroy(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiOpenGLRendererIsValid(ABIHandle renderer) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiOpenGLRendererInit(ABIHandle renderer, ABIWin32Handle hwnd) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiOpenGLRendererResize(ABIHandle renderer, std::uint32_t width,
                                                         std::uint32_t height) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiOpenGLRendererBeginFrame(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiOpenGLRendererEndFrame(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiOpenGLRendererRelease(ABIHandle renderer) noexcept;

GENSOKYO_ABI_EXPORT void abiOpenGLRendererSetClearColor(ABIHandle renderer, float r, float g, float b,
                                                        float a) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiOpenGLRendererIsInitialized(ABIHandle renderer) noexcept;
}

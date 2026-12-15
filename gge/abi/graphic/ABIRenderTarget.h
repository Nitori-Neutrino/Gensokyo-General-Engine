#pragma once

#include "abi/handle.h"

// G2E::Backbuffer / G2E::RenderTargetView 的 C ABI。
//
// 这两个类都是轻量的 ComPtr 包装：可以独立构造，也可以指向 Swapchain / Renderer
// 内部已有的资源。ABI 句柄由调用方持有（abiBackbufferDestroy 释放包装对象本身，
// 不影响它引用的纹理）。

struct ABITexture2DDesc {
    std::int32_t  result;
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t mipLevels;
    std::uint32_t arraySize;
    std::uint32_t format;
    std::uint32_t sampleCount;
    std::uint32_t sampleQuality;
    std::uint32_t usage;
    std::uint32_t bindFlags;
    std::uint32_t cpuAccessFlags;
    std::uint32_t miscFlags;
};

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiBackbufferCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiBackbufferDestroy(ABIHandle backbuffer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiBackbufferIsValid(ABIHandle backbuffer) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiBackbufferCreateFromSwapChain(ABIHandle backbuffer,
                                                                 ABIWin32Handle swapChain,
                                                                 std::uint32_t bufferIndex) noexcept;
GENSOKYO_ABI_EXPORT ABITexture2DDesc abiBackbufferGetDesc(ABIHandle backbuffer) noexcept;
// 借用 COM 指针：ID3D11Texture2D。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiBackbufferGetTexture(ABIHandle backbuffer) noexcept;
GENSOKYO_ABI_EXPORT void           abiBackbufferReset(ABIHandle backbuffer) noexcept;

GENSOKYO_ABI_EXPORT ABIHandle    abiRenderTargetViewCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiRenderTargetViewDestroy(ABIHandle view) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRenderTargetViewIsValid(ABIHandle view) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiRenderTargetViewCreateFromResource(ABIHandle view, ABIWin32Handle device,
                                                                      ABIWin32Handle resource) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderTargetViewCreateFromBackbuffer(ABIHandle view,
                                                                        ABIWin32Handle device,
                                                                        ABIHandle backbuffer) noexcept;
// 借用 COM 指针：ID3D11RenderTargetView。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderTargetViewGet(ABIHandle view) noexcept;
GENSOKYO_ABI_EXPORT void           abiRenderTargetViewReset(ABIHandle view) noexcept;
}

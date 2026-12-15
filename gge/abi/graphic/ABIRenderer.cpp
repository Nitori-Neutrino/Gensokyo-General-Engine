#include "abi/graphic/ABIRenderer.h"

#include "abi/Common.h"
#include "graphic/Renderer.h"
#include "object/Sprite.h"

#include <d2d1_1.h>
#include <vector>

#include <string>
#include <wrl/client.h>

namespace {
using G2E::Device;
using G2E::Renderer;
using G2E::Swapchain;

Renderer* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<Renderer>(handle);
}

Device* deviceOf(ABIHandle handle) noexcept {
    return abi::toPointer<Device>(handle);
}

Swapchain* swapchainOf(ABIHandle handle) noexcept {
    return abi::toPointer<Swapchain>(handle);
}

ID2D1Brush* brushOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<ID2D1Brush*>(static_cast<std::uintptr_t>(handle));
}

IDWriteTextFormat* textFormatOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<IDWriteTextFormat*>(static_cast<std::uintptr_t>(handle));
}

IDWriteTextLayout* textLayoutOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<IDWriteTextLayout*>(static_cast<std::uintptr_t>(handle));
}

template <typename T>
ABIWin32Handle borrowCom(const T* pointer) noexcept {
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(pointer));
}

template <typename T>
ABIWin32Handle ownCom(T* pointer) noexcept {
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(pointer));
}

std::int32_t hr(HRESULT value) noexcept {
    return static_cast<std::int32_t>(value);
}

D2D1_RECT_F rectOf(float left, float top, float right, float bottom) noexcept {
    return D2D1_RECT_F{left, top, right, bottom};
}
} // namespace

extern "C" {

// ---------------------------------------------------------------- Renderer

ABIHandle abiRendererCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new Renderer());
    }, ABI_HANDLE_INVALID);
}

void abiRendererDestroy(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;
    abi::invalidatePointer(&self->getDeviceManager());
    abi::invalidatePointer(&self->getSwapchain());
    abi::destroyHandle<Renderer>(renderer);
}

std::uint8_t abiRendererIsValid(ABIHandle renderer) noexcept {
    return rendererOf(renderer) != nullptr ? 1 : 0;
}

std::int32_t abiRendererInit(ABIHandle renderer, ABIWin32Handle hwnd) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    return abi::guard([self, hwnd]() -> std::int32_t {
        return hr(self->Init(reinterpret_cast<HWND>(static_cast<std::uintptr_t>(hwnd))));
    }, hr(E_FAIL));
}

std::int32_t abiRendererInitEx(ABIHandle renderer, ABIWin32Handle hwnd, std::int32_t driverType,
                              std::uint32_t deviceFlags) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    // D3D_DRIVER_TYPE 合法区间为 0(UNKNOWN) ~ 5(WARP)。
    const std::int32_t safeDriver = (driverType >= 0 && driverType <= 5) ? driverType
                                                                        : static_cast<std::int32_t>(D3D_DRIVER_TYPE_HARDWARE);

    return abi::guard([self, hwnd, safeDriver, deviceFlags]() -> std::int32_t {
        return hr(self->Init(reinterpret_cast<HWND>(static_cast<std::uintptr_t>(hwnd)),
                             static_cast<D3D_DRIVER_TYPE>(safeDriver),
                             deviceFlags));
    }, hr(E_FAIL));
}

void abiRendererRelease(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        abi::invalidatePointer(&self->getDeviceManager());
        abi::invalidatePointer(&self->getSwapchain());
        self->Release();
    }
}

std::uint8_t abiRendererIsInitialized(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isInitialized()) ? 1 : 0;
}

ABIHandle abiRendererGetDeviceManager(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_HANDLE_INVALID;
    return abi::borrowHandle(self->getDeviceManager());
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
    return abi::borrowHandle(self->getSwapchain());
}

// ---------------------------------------------------------------- 文字

std::int32_t abiRenderInitText(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->InitText()); }, hr(E_FAIL));
}

ABIWin32Handle abiRenderCreateTextFormat(ABIHandle renderer, const char* family, float fontSizePx,
                                        std::int32_t weight, std::int32_t style, std::int32_t stretch,
                                        const char* locale) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;

    return abi::guard([self, family, fontSizePx, weight, style, stretch, locale]() -> ABIWin32Handle {
        const std::wstring wideFamily = abi::toWide(family);
        const std::wstring wideLocale = abi::toWide(locale);

        IDWriteTextFormat* format = nullptr;
        const HRESULT result = self->CreateTextFormat(wideFamily.empty() ? L"Consolas" : wideFamily.c_str(),
                                                      fontSizePx,
                                                      &format,
                                                      static_cast<DWRITE_FONT_WEIGHT>(weight),
                                                      static_cast<DWRITE_FONT_STYLE>(style),
                                                      static_cast<DWRITE_FONT_STRETCH>(stretch),
                                                      wideLocale.empty() ? L"zh-cn" : wideLocale.c_str());
        if(FAILED(result)) return ABI_WIN32_HANDLE_NULL;

        return ownCom(format);
    }, ABI_WIN32_HANDLE_NULL);
}

ABIWin32Handle abiRenderCreateTextLayout(ABIHandle renderer, const char* text, ABIWin32Handle format,
                                        float maxWidth, float maxHeight) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;

    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) return ABI_WIN32_HANDLE_NULL;

    return abi::guard([self, text, textFormat, maxWidth, maxHeight]() -> ABIWin32Handle {
        const std::wstring wideText = abi::toWide(text);

        IDWriteTextLayout* layout = nullptr;
        const HRESULT result = self->CreateTextLayout(wideText, textFormat, maxWidth, maxHeight, &layout);
        if(FAILED(result)) return ABI_WIN32_HANDLE_NULL;

        return ownCom(layout);
    }, ABI_WIN32_HANDLE_NULL);
}

std::int32_t abiRenderTextFormatSetAlignment(ABIWin32Handle format, std::int32_t alignment) noexcept {
    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) return hr(E_HANDLE);
    if(alignment < 0 || alignment > 3) return hr(E_INVALIDARG);

    return abi::guard([textFormat, alignment]() -> std::int32_t {
        return hr(textFormat->SetTextAlignment(static_cast<DWRITE_TEXT_ALIGNMENT>(alignment)));
    }, hr(E_FAIL));
}

std::int32_t abiRenderTextFormatSetWordWrapping(ABIWin32Handle format, std::int32_t wrapping) noexcept {
    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) return hr(E_HANDLE);
    if(wrapping < 0 || wrapping > 2) return hr(E_INVALIDARG);

    return abi::guard([textFormat, wrapping]() -> std::int32_t {
        return hr(textFormat->SetWordWrapping(static_cast<DWRITE_WORD_WRAPPING>(wrapping)));
    }, hr(E_FAIL));
}

// ---------------------------------------------------------------- Render2D

void abiRender2DClear2D(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, r, g, b, a]() {
        self->Clear2D(D2D1_COLOR_F{r, g, b, a});
    });
}

ABIWin32Handle abiRender2DCreateSolidColorBrush(ABIHandle renderer, float r, float g, float b,
                                                float a) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;

    return abi::guard([self, r, g, b, a]() -> ABIWin32Handle {
        ID2D1SolidColorBrush* brush = nullptr;
        const HRESULT result = self->CreateSolidColorBrush(D2D1_COLOR_F{r, g, b, a}, &brush);
        if(FAILED(result)) return ABI_WIN32_HANDLE_NULL;

        return ownCom(brush);
    }, ABI_WIN32_HANDLE_NULL);
}

void abiRender2DFillRectangle(ABIHandle renderer, float left, float top, float right, float bottom,
                              ABIWin32Handle brush) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, left, top, right, bottom, brush]() {
        self->FillRectangle(rectOf(left, top, right, bottom), brushOf(brush));
    });
}

void abiRender2DDrawRectangle(ABIHandle renderer, float left, float top, float right, float bottom,
                              ABIWin32Handle brush, float strokeWidth) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, left, top, right, bottom, brush, strokeWidth]() {
        self->DrawRectangle(rectOf(left, top, right, bottom), brushOf(brush), strokeWidth);
    });
}

void abiRender2DDrawLine(ABIHandle renderer, float x1, float y1, float x2, float y2, ABIWin32Handle brush,
                         float strokeWidth) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, x1, y1, x2, y2, brush, strokeWidth]() {
        self->DrawLine(D2D1_POINT_2F{x1, y1}, D2D1_POINT_2F{x2, y2}, brushOf(brush), strokeWidth);
    });
}

void abiRender2DFillEllipse(ABIHandle renderer, float centerX, float centerY, float radiusX, float radiusY,
                            ABIWin32Handle brush) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, centerX, centerY, radiusX, radiusY, brush]() {
        self->FillEllipse(D2D1_ELLIPSE{D2D1_POINT_2F{centerX, centerY}, radiusX, radiusY}, brushOf(brush));
    });
}

void abiRender2DDrawEllipse(ABIHandle renderer, float centerX, float centerY, float radiusX, float radiusY,
                            ABIWin32Handle brush, float strokeWidth) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, centerX, centerY, radiusX, radiusY, brush, strokeWidth]() {
        self->DrawEllipse(D2D1_ELLIPSE{D2D1_POINT_2F{centerX, centerY}, radiusX, radiusY}, brushOf(brush),
                          strokeWidth);
    });
}

std::int32_t abiRender2DDrawSprite(ABIHandle renderer, ABIHandle sprite) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    const G2E::Sprite* target = abi::toPointer<G2E::Sprite>(sprite);
    if(target == nullptr) return hr(E_POINTER);

    return abi::guard([self, target]() -> std::int32_t {
        return hr(self->DrawSprite(*target));
    }, hr(E_FAIL));
}

std::int32_t abiRender2DDrawSprites(ABIHandle renderer, const ABIHandle* sprites, std::uint32_t count) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    if(sprites == nullptr && count != 0) return hr(E_POINTER);

    return abi::guard([self, sprites, count]() -> std::int32_t {
        // 线程内复用缓冲 + 一次加锁解析全部句柄，批量绘制不再逐句柄跨 ABI 加锁、分配。
        thread_local std::vector<const G2E::Sprite*> targets;
        targets.resize(count);
        if(count != 0) abi::toPointers(sprites, count, targets.data());

        for(std::uint32_t index = 0; index < count; ++index) {
            if(targets[index] == nullptr) return hr(E_POINTER);
        }
        return hr(self->DrawSprites(targets.data(), targets.size()));
    }, hr(E_FAIL));
}

void abiRender2DClearSpriteCache(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ClearSpriteCache();
}

void abiRender2DSetSpriteFilter(ABIHandle renderer, std::int32_t filter) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteFilter(filter);
}

std::int32_t abiRender2DGetSpriteFilter(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteFilter() : 1;
}

void abiRender2DSetSpriteCameraScroll(ABIHandle renderer, float x, float y) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteCameraScroll(x, y);
}

std::int32_t abiRender2DSetSpriteInstanceCapacity(ABIHandle renderer, std::uint64_t capacity) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, capacity]() -> std::int32_t {
        return hr(self->SetSpriteInstanceCapacity(static_cast<std::size_t>(capacity)));
    }, hr(E_FAIL));
}

std::uint64_t abiRender2DGetSpriteInstanceCapacity(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteInstanceCapacity()) : 0;
}

void abiRenderSetGpuTimerEnabled(ABIHandle renderer, std::uint8_t enabled) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetGpuTimerEnabled(enabled != 0);
}

std::uint8_t abiRenderIsGpuTimerEnabled(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isGpuTimerEnabled()) ? 1 : 0;
}

void abiRender2DSetSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        self->SetSpriteCacheBudget(static_cast<std::size_t>(bytes));
    }
}

std::uint64_t abiRender2DGetSpriteCacheBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteCacheBytes()) : 0;
}

std::uint64_t abiRender2DGetSpriteDrawCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteDrawCount() : 0;
}

std::uint64_t abiRender2DGetSpriteSingleCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteSingleCallCount() : 0;
}

std::uint64_t abiRender2DGetSpriteBatchCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteBatchCallCount() : 0;
}

std::uint64_t abiRender2DGetSpriteBatchScratchAllocations(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteBatchScratchAllocations() : 0;
}

std::uint64_t abiRender2DGetSpriteUploadBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteUploadBytes() : 0;
}

std::uint64_t abiRender2DGetSpriteCacheHits(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCacheHits() : 0;
}

std::uint64_t abiRender2DGetSpriteCacheMisses(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCacheMisses() : 0;
}

std::uint64_t abiRender2DGetSpriteCacheEvictions(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCacheEvictions() : 0;
}

std::uint8_t abiRender2DHasSpriteBatchPipeline(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self && self->HasSpriteBatchPipeline() ? 1 : 0;
}

std::int32_t abiRender2DGetSpriteBatchInitResult(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteBatchInitResult() : hr(E_HANDLE);
}

std::uint64_t abiRender2DGetGpuSpriteDrawCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteDrawCallCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetGpuSpriteCacheBytes()) : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheHits(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteCacheHits() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheMisses(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteCacheMisses() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheEvictions(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteCacheEvictions() : 0;
}

std::uint64_t abiRender2DGetTextLayoutCacheHits(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetTextLayoutCacheHits() : 0;
}

std::uint64_t abiRender2DGetTextLayoutCacheMisses(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetTextLayoutCacheMisses() : 0;
}

void abiRender2DDrawText(ABIHandle renderer, const char* text, ABIWin32Handle format, float left, float top,
                         float right, float bottom, ABIWin32Handle brush, std::int32_t options,
                         std::int32_t measuringMode) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) return;

    abi::guardVoid([self, text, textFormat, left, top, right, bottom, brush, options, measuringMode]() {
        // Render2D 内部按 UTF-8 内容缓存 TextLayout：重复字符串只在首次绘制时
        // 做 UTF-8 -> UTF-16 转换与 DirectWrite 布局创建。
        self->DrawTextUtf8(text,
                           textFormat,
                           rectOf(left, top, right, bottom),
                           brushOf(brush),
                           static_cast<D2D1_DRAW_TEXT_OPTIONS>(options),
                           static_cast<DWRITE_MEASURING_MODE>(measuringMode));
    });
}

void abiRender2DDrawTextLayout(ABIHandle renderer, float x, float y, ABIWin32Handle layout,
                               ABIWin32Handle brush, std::int32_t options) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    IDWriteTextLayout* textLayout = textLayoutOf(layout);
    if(textLayout == nullptr) return;

    abi::guardVoid([self, x, y, textLayout, brush, options]() {
        self->DrawTextLayout(D2D1_POINT_2F{x, y}, textLayout, brushOf(brush),
                             static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
    });
}

void abiRender2DDrawTextLayouts(ABIHandle renderer, const ABIWin32Handle* layouts,
                                const ABIWin32Handle* brushes, const float* xs, const float* ys,
                                std::uint32_t count, std::int32_t options) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr || layouts == nullptr || brushes == nullptr || xs == nullptr || ys == nullptr ||
       count == 0) return;

    abi::guardVoid([self, layouts, brushes, xs, ys, count, options]() {
        for(std::uint32_t index = 0; index < count; ++index) {
            IDWriteTextLayout* textLayout = textLayoutOf(layouts[index]);
            ID2D1Brush* brush = brushOf(brushes[index]);
            if(textLayout == nullptr || brush == nullptr) continue;

            self->DrawTextLayout(D2D1_POINT_2F{xs[index], ys[index]}, textLayout, brush,
                                 static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
        }
    });
}

void abiRender2DDrawTextLayoutsGradient(ABIHandle renderer, const ABIWin32Handle* layouts,
                                        const ABIWin32Handle* brushes, const float* xs, const float* ys,
                                        const std::uint8_t* gradientFlags,
                                        const std::uint32_t* bottomColors,
                                        const std::uint32_t* topColors, std::uint32_t count,
                                        std::int32_t options) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr || layouts == nullptr || brushes == nullptr || xs == nullptr || ys == nullptr ||
       gradientFlags == nullptr || bottomColors == nullptr || topColors == nullptr || count == 0) return;

    abi::guardVoid([self, layouts, brushes, xs, ys, gradientFlags, bottomColors, topColors, count, options]() {
        for(std::uint32_t index = 0; index < count; ++index) {
            IDWriteTextLayout* textLayout = textLayoutOf(layouts[index]);
            if(textLayout == nullptr) continue;
            if(gradientFlags[index] == 0) {
                ID2D1Brush* brush = brushOf(brushes[index]);
                if(brush != nullptr) self->DrawTextLayout(D2D1_POINT_2F{xs[index], ys[index]}, textLayout, brush,
                    static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
                continue;
            }

            DWRITE_TEXT_METRICS metrics{};
            if(FAILED(textLayout->GetMetrics(&metrics))) continue;
            const auto toColor = [](std::uint32_t color) {
                return D2D1_COLOR_F{static_cast<float>((color >> 16) & 0xFFu) / 255.0f,
                                    static_cast<float>((color >> 8) & 0xFFu) / 255.0f,
                                    static_cast<float>(color & 0xFFu) / 255.0f,
                                    static_cast<float>((color >> 24) & 0xFFu) / 255.0f};
            };
            const D2D1_GRADIENT_STOP stops[] = {{0.0f, toColor(topColors[index])},
                                                 {1.0f, toColor(bottomColors[index])}};
            Microsoft::WRL::ComPtr<ID2D1GradientStopCollection> stopCollection;
            Microsoft::WRL::ComPtr<ID2D1LinearGradientBrush> gradientBrush;
            ID2D1DeviceContext* context = self->getContext2D();
            D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES gradientProperties{};
            gradientProperties.startPoint = D2D1_POINT_2F{xs[index], ys[index]};
            const float gradientHeight = metrics.height > 1.0f ? metrics.height : 1.0f;
            gradientProperties.endPoint = D2D1_POINT_2F{xs[index], ys[index] + gradientHeight};
            if(context == nullptr || FAILED(context->CreateGradientStopCollection(stops, 2,
                    D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP, stopCollection.GetAddressOf())) ||
            FAILED(context->CreateLinearGradientBrush(
                gradientProperties, stopCollection.Get(), gradientBrush.GetAddressOf()))) continue;
            self->DrawTextLayout(D2D1_POINT_2F{xs[index], ys[index]}, textLayout, gradientBrush.Get(),
                                 static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
        }
    });
}

void abiRender2DSetTransform(ABIHandle renderer, float m11, float m12, float m21, float m22, float dx,
                             float dy) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, m11, m12, m21, m22, dx, dy]() {
        D2D1_MATRIX_3X2_F matrix{};
        matrix._11 = m11;
        matrix._12 = m12;
        matrix._21 = m21;
        matrix._22 = m22;
        matrix._31 = dx;
        matrix._32 = dy;
        self->SetTransform(matrix);
    });
}

void abiRender2DResetTransform(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ResetTransform();
}

std::int32_t abiRender2DSetCamera(ABIHandle renderer, ABIHandle camera) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);

    G2E::Camera2D* target = abi::toPointer<G2E::Camera2D>(camera);
    if(target == nullptr) {
        self->ResetCamera();
        return hr(S_OK);
    }

    return abi::guard([self, target]() -> std::int32_t {
        return hr(self->SetCamera(target));
    }, hr(E_FAIL));
}

void abiRender2DResetCamera(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ResetCamera();
}

std::uint8_t abiRender2DIsDrawing(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isDrawing()) ? 1 : 0;
}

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

std::int32_t abiDeviceGetRemovedReason(ABIHandle device) noexcept {
    const Device* self = deviceOf(device);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->getDeviceRemovedReason()); }, hr(E_FAIL));
}

std::uint8_t abiDeviceCheckStatus(ABIHandle device) noexcept {
    Device* self = deviceOf(device);
    if(self == nullptr) return 1;

    return abi::guard([self]() -> std::uint8_t {
        return FAILED(self->CheckDeviceStatus()) ? 1 : 0;
    }, 1);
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

void abiSwapchainRelease(ABIHandle swapchain) noexcept {
    if(Swapchain* self = swapchainOf(swapchain)) self->Release();
}

ABIWin32Handle abiSwapchainGetBackBuffer(ABIHandle swapchain) noexcept {
    const Swapchain* self = swapchainOf(swapchain);
    return self ? borrowCom(self->getBackBuffer()) : ABI_WIN32_HANDLE_NULL;
}

} // extern "C"

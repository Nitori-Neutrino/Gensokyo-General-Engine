#include "abi/graphic/ABIRendererInternal.h"

// ABIRendererText.cpp —— DirectWrite 文本 ABI（TextFormat/TextLayout、批量文本绘制、文本缓存统计）。
using namespace abi_renderer_detail;

extern "C" {

// ---------------------------------------------------------------- 文字

std::int32_t abiRenderInitText(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t { return hr(self->InitText()); }, hr(E_FAIL));
}

std::int32_t abiRenderHasFontFamily(ABIHandle renderer, const char* family) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr || family == nullptr || family[0] == '\0') return 0;
    return abi::guard([self, family]() -> std::int32_t {
        const std::wstring wideFamily = abi::toWide(family);
        return self->HasFontFamily(wideFamily.c_str()) ? 1 : 0;
    }, 0);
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
        if(FAILED(result)) { abi::setLastError(static_cast<std::int32_t>(result)); return ABI_WIN32_HANDLE_NULL; }

        return ownCom(format);
    }, ABI_WIN32_HANDLE_NULL);
}

ABIWin32Handle abiRenderCreateTextLayout(ABIHandle renderer, const char* text, ABIWin32Handle format,
                                        float maxWidth, float maxHeight) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;

    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return ABI_WIN32_HANDLE_NULL;
    }

    return abi::guard([self, text, textFormat, maxWidth, maxHeight]() -> ABIWin32Handle {
        const std::wstring wideText = abi::toWide(text);

        IDWriteTextLayout* layout = nullptr;
        const HRESULT result = self->CreateTextLayout(wideText, textFormat, maxWidth, maxHeight, &layout);
        if(FAILED(result)) { abi::setLastError(static_cast<std::int32_t>(result)); return ABI_WIN32_HANDLE_NULL; }

        return ownCom(layout);
    }, ABI_WIN32_HANDLE_NULL);
}

std::int32_t abiRenderTextFormatSetAlignment(ABIWin32Handle format, std::int32_t alignment) noexcept {
    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) return abi::fail(ABI_ERROR_NULL_POINTER);
    if(alignment < 0 || alignment > 3) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);

    return abi::guard([textFormat, alignment]() -> std::int32_t {
        return hr(textFormat->SetTextAlignment(static_cast<DWRITE_TEXT_ALIGNMENT>(alignment)));
    }, hr(E_FAIL));
}

std::int32_t abiRenderTextFormatSetWordWrapping(ABIWin32Handle format, std::int32_t wrapping) noexcept {
    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) return abi::fail(ABI_ERROR_NULL_POINTER);
    if(wrapping < 0 || wrapping > 2) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);

    return abi::guard([textFormat, wrapping]() -> std::int32_t {
        return hr(textFormat->SetWordWrapping(static_cast<DWRITE_WORD_WRAPPING>(wrapping)));
    }, hr(E_FAIL));
}

std::uint64_t abiRender2DGetTextLayoutCacheEvictions(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getTextRenderer().GetTextLayoutCacheEvictions() : 0;
}

double abiRender2DGetTextLayoutCacheHitRatio(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getTextRenderer().GetTextLayoutCacheHitRatio() : 0.0;
}

void abiRender2DInvalidateFontResources(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->getTextRenderer().InvalidateFontResources();
}

std::uint32_t abiRender2DGetFontResourceGeneration(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getTextRenderer().GetFontResourceGeneration() : 0;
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
    if(text == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

    IDWriteTextFormat* textFormat = textFormatOf(format);
    if(textFormat == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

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
    if(textLayout == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

    abi::guardVoid([self, x, y, textLayout, brush, options]() {
        self->DrawTextLayout(D2D1_POINT_2F{x, y}, textLayout, brushOf(brush),
                             static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
    });
}

void abiRender2DDrawTextLayouts(ABIHandle renderer, const ABIWin32Handle* layouts,
                                const ABIWin32Handle* brushes, const float* xs, const float* ys,
                                std::uint32_t count, std::int32_t options) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr || count == 0) return;
    if(layouts == nullptr || brushes == nullptr || xs == nullptr || ys == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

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
    if(self == nullptr || count == 0) return;
    if(layouts == nullptr || brushes == nullptr || xs == nullptr || ys == nullptr ||
       gradientFlags == nullptr || bottomColors == nullptr || topColors == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

    abi::guardVoid([self, layouts, brushes, xs, ys, gradientFlags, bottomColors, topColors, count, options]() {
        for(std::uint32_t index = 0; index < count; ++index) {
            drawTextLayoutItem(self, textLayoutOf(layouts[index]), brushOf(brushes[index]),
                               gradientFlags[index] != 0, bottomColors[index], topColors[index],
                               xs[index], ys[index], static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
        }
    });
}

void abiRender2DDrawTextLayoutsGradientTransformed(
    ABIHandle renderer, const ABIWin32Handle* layouts, const ABIWin32Handle* brushes,
    const float* xs, const float* ys, const std::uint8_t* gradientFlags,
    const std::uint32_t* bottomColors, const std::uint32_t* topColors,
    const std::int32_t* transformOffsets, const float* transforms,
    std::uint32_t count, std::int32_t options) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr || count == 0) return;
    if(layouts == nullptr || brushes == nullptr || xs == nullptr || ys == nullptr ||
       gradientFlags == nullptr || bottomColors == nullptr || topColors == nullptr ||
       transformOffsets == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

    abi::guardVoid([self, layouts, brushes, xs, ys, gradientFlags, bottomColors, topColors,
                    transformOffsets, transforms, count, options]() {
        // 进入批处理前记录当前相机 / 外部变换，批内仅在需要时切换，退出时无条件恢复。
        ID2D1DeviceContext* context = self->getContext2D();
        D2D1_MATRIX_3X2_F baseTransform{};
        baseTransform._11 = 1.0f;
        baseTransform._12 = 0.0f;
        baseTransform._21 = 0.0f;
        baseTransform._22 = 1.0f;
        baseTransform._31 = 0.0f;
        baseTransform._32 = 0.0f;
        bool baseCaptured = false;
        if(context != nullptr) {
            context->GetTransform(&baseTransform);
            baseCaptured = true;
        }
        const auto sameMatrix = [](const D2D1_MATRIX_3X2_F& left,
                                   const D2D1_MATRIX_3X2_F& right) noexcept {
            return left._11 == right._11 && left._12 == right._12 &&
                   left._21 == right._21 && left._22 == right._22 &&
                   left._31 == right._31 && left._32 == right._32;
        };
        D2D1_MATRIX_3X2_F currentTransform = baseTransform;
        bool transformModified = false;
        struct TransformGuard {
            Renderer* renderer = nullptr;
            bool captured = false;
            bool modified = false;
            const D2D1_MATRIX_3X2_F* base = nullptr;
            ~TransformGuard() noexcept {
                if(!modified || renderer == nullptr) return;
                if(captured && base != nullptr) renderer->SetTransform(*base);
                else renderer->ResetTransform();
            }
        } guard{self, baseCaptured, false, &baseTransform};

        for(std::uint32_t index = 0; index < count; ++index) {
            IDWriteTextLayout* textLayout = textLayoutOf(layouts[index]);
            if(textLayout == nullptr) continue;

            const std::int32_t transformOffset = transformOffsets[index];
            const bool transformed = transformOffset >= 0 && transforms != nullptr;
            if(transformed) {
                if(context == nullptr) continue;
                const float* matrix = transforms + static_cast<std::size_t>(transformOffset);
                D2D1_MATRIX_3X2_F value{};
                value._11 = matrix[0];
                value._12 = matrix[1];
                value._21 = matrix[2];
                value._22 = matrix[3];
                value._31 = matrix[4];
                value._32 = matrix[5];
                // 同一文本的描边偏移与主文字共享矩阵：与当前变换相同时不重复 SetTransform。
                if(!sameMatrix(value, currentTransform)) {
                    self->SetTransform(value);
                    currentTransform = value;
                }
                transformModified = !(baseCaptured && sameMatrix(value, baseTransform));
                guard.modified = transformModified;
            } else if(transformModified) {
                if(baseCaptured) self->SetTransform(baseTransform);
                else self->ResetTransform();
                currentTransform = baseTransform;
                transformModified = false;
                guard.modified = false;
            }

            drawTextLayoutItem(self, textLayout, brushOf(brushes[index]),
                               gradientFlags[index] != 0, bottomColors[index], topColors[index],
                               xs[index], ys[index], static_cast<D2D1_DRAW_TEXT_OPTIONS>(options));
        }
    });
}

} // extern "C"

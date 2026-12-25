#include "TextRenderer.h"

#include "Render2D.h"

#include <d2d1_1helper.h>

#include <cstdint>
#include <functional>
#include <utility>

namespace G2E {
namespace {
// 文本布局 LRU 容量。典型 UI 只会同时重复使用少量字符串，64 条足够覆盖。
constexpr std::size_t kTextLayoutCacheCapacity = 64;

std::uint64_t fnv1a(const char* text) noexcept {
    std::uint64_t hash = 1469598103934665603ull;
    while(text != nullptr && *text != '\0') {
        hash ^= static_cast<std::uint8_t>(*text++);
        hash *= 1099511628211ull;
    }
    return hash;
}

// 仅用于缓存未命中的路径：命中时直接按 UTF-8 内容比较，不重复转换。
std::wstring utf8ToWide(const char* text) {
    if(text == nullptr || text[0] == '\0') return {};

    const int length = ::MultiByteToWideChar(CP_UTF8, 0, text, -1, nullptr, 0);
    if(length <= 0) return {};

    std::wstring result(static_cast<std::size_t>(length), L'\0');
    const int written = ::MultiByteToWideChar(CP_UTF8, 0, text, -1, &result[0], length);
    if(written <= 0) return {};

    result.resize(static_cast<std::size_t>(written - 1));
    return result;
}
} // namespace

TextRenderer::TextRenderer(Render2D& host) noexcept : Host(host) {}

TextRenderer::~TextRenderer() {
    Release();
}

void TextRenderer::Release() noexcept {
    ClearTextLayoutCache();
}

void TextRenderer::BeginFrame() noexcept {
    TextLayoutCacheHits = 0;
    TextLayoutCacheMisses = 0;
}

void TextRenderer::AppendGpuResourceStats(GpuResourceStats& stats) const noexcept {
    stats.liveTextLayouts += static_cast<std::uint32_t>(TextLayouts.size());
}

std::size_t TextRenderer::TextLayoutKeyHash::operator()(const TextLayoutKey& key) const noexcept {
    std::size_t result = static_cast<std::size_t>(key.hash);
    result ^= reinterpret_cast<std::size_t>(key.format) + 0x9e3779b9u + (result << 6) + (result >> 2);
    result ^= std::hash<float>{}(key.maxWidth) + 0x9e3779b9u + (result << 6) + (result >> 2);
    result ^= std::hash<float>{}(key.maxHeight) + 0x9e3779b9u + (result << 6) + (result >> 2);
    return result;
}

IDWriteTextLayout* TextRenderer::AcquireTextLayout(const char* text, IDWriteTextFormat* format, float maxWidth,
                                                   float maxHeight) {
    if(!Host.Context2D || text == nullptr || format == nullptr) return nullptr;

    const TextLayoutKey key{fnv1a(text), format, maxWidth, maxHeight};
    const auto found = TextLayouts.find(key);
    if(found != TextLayouts.end()) {
        // 哈希命中后按内容校验，避免碰撞时绘制出错误的字符串。
        if(found->second.text == text) {
            TextLayoutUsage.splice(TextLayoutUsage.begin(), TextLayoutUsage, found->second.usage);
            ++TextLayoutCacheHits;
            return found->second.layout.Get();
        }
        TextLayoutUsage.erase(found->second.usage);
        TextLayouts.erase(found);
    }

    ++TextLayoutCacheMisses;
    const std::wstring wideText = utf8ToWide(text);
    if(wideText.empty()) return nullptr;

    ComPtr<IDWriteTextLayout> layout;
    const HRESULT hr = Host.CreateTextLayout(wideText, format, maxWidth, maxHeight, layout.GetAddressOf());
    if(FAILED(hr) || !layout) return nullptr;

    auto inserted = TextLayouts.emplace(key, TextLayoutCacheEntry{});
    TextLayoutCacheEntry& entry = inserted.first->second;
    entry.text   = text;
    entry.format = format;
    entry.layout = std::move(layout);
    TextLayoutUsage.push_front(key);
    entry.usage = TextLayoutUsage.begin();

    while(TextLayouts.size() > kTextLayoutCacheCapacity && !TextLayoutUsage.empty()) {
        TextLayouts.erase(TextLayoutUsage.back());
        TextLayoutUsage.pop_back();
    }

    return entry.layout.Get();
}

void TextRenderer::ClearTextLayoutCache() noexcept {
    TextLayouts.clear();
    TextLayoutUsage.clear();
}

void TextRenderer::DrawText(
    const wchar_t* text,
    UINT32 textLength,
    IDWriteTextFormat* format,
    const D2D1_RECT_F& layoutRect,
    ID2D1Brush* brush,
    D2D1_DRAW_TEXT_OPTIONS options,
    DWRITE_MEASURING_MODE measuringMode
) {
    if(!text || !format || !brush) return;
    if(FAILED(Host.EnsureDrawing())) return;
    Host.Context2D->DrawText(text, textLength, format, layoutRect, brush, options, measuringMode);
}

void TextRenderer::DrawTextUtf8(
    const char* text,
    IDWriteTextFormat* format,
    const D2D1_RECT_F& layoutRect,
    ID2D1Brush* brush,
    D2D1_DRAW_TEXT_OPTIONS options,
    DWRITE_MEASURING_MODE measuringMode
) {
    if(!text || !format || !brush) return;
    if(FAILED(Host.EnsureDrawing())) return;

    const float maxWidth  = layoutRect.right - layoutRect.left;
    const float maxHeight = layoutRect.bottom - layoutRect.top;
    if(!(maxWidth > 0.0f) || !(maxHeight > 0.0f) || measuringMode != DWRITE_MEASURING_MODE_NATURAL) {
        const std::wstring wideText = utf8ToWide(text);
        if(wideText.empty()) return;
        Host.Context2D->DrawText(wideText.c_str(), static_cast<UINT32>(wideText.size()), format, layoutRect, brush,
                                 options, measuringMode);
        return;
    }

    IDWriteTextLayout* layout = AcquireTextLayout(text, format, maxWidth, maxHeight);
    if(layout != nullptr) {
        Host.Context2D->DrawTextLayout(D2D1::Point2F(layoutRect.left, layoutRect.top), layout, brush, options);
        return;
    }

    // 布局创建失败时保持与旧实现一致的直接绘制路径。
    const std::wstring wideText = utf8ToWide(text);
    if(wideText.empty()) return;
    Host.Context2D->DrawText(wideText.c_str(), static_cast<UINT32>(wideText.size()), format, layoutRect, brush, options,
                             measuringMode);
}

void TextRenderer::DrawTextLayout(
    D2D1_POINT_2F origin,
    IDWriteTextLayout* layout,
    ID2D1Brush* brush,
    D2D1_DRAW_TEXT_OPTIONS options
) {
    if(!layout || !brush) return;
    if(FAILED(Host.EnsureDrawing())) return;
    Host.Context2D->DrawTextLayout(origin, layout, brush, options);
}

} // namespace G2E

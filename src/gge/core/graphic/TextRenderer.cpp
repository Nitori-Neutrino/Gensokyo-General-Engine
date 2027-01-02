#include "TextRenderer.h"

#include "Render2D.h"

#include <d2d1_1helper.h>

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <functional>
#include <limits>
#include <utility>

namespace G2E {
namespace {
// 文本布局 LRU 容量。典型 UI 只会同时重复使用少量字符串，64 条足够覆盖。
constexpr std::size_t kTextLayoutCacheCapacity = 64;

constexpr std::uint64_t kHashOffset = 1469598103934665603ull;
constexpr std::uint64_t kHashPrime  = 1099511628211ull;

std::uint64_t fnv1a(const char* text) noexcept {
    std::uint64_t hash = kHashOffset;
    while(text != nullptr && *text != '\0') {
        hash ^= static_cast<std::uint8_t>(*text++);
        hash *= kHashPrime;
    }
    return hash;
}

void hashBytes(std::uint64_t& hash, const void* data, std::size_t size) noexcept {
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    for(std::size_t i = 0; i < size; ++i) {
        hash ^= bytes[i];
        hash *= kHashPrime;
    }
}

void hashU32(std::uint64_t& hash, std::uint32_t value) noexcept {
    hash ^= value;
    hash *= kHashPrime;
}

void hashFloat(std::uint64_t& hash, float value) noexcept {
    // 规范化 -0.0f，避免 +0 / -0 位模式不同导致同一语义的格式被视作不同键。
    if(value == 0.0f) value = 0.0f;
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    hashU32(hash, bits);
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

void TextRenderer::InvalidateFontResources() noexcept {
    ++FontResourceGeneration;
    if(FontResourceGeneration == 0) FontResourceGeneration = 1;
    ++FontResourceInvalidations;
    ClearTextLayoutCache();
}

void TextRenderer::SetFontResourceGeneration(std::uint32_t generation) noexcept {
    if(generation == 0) generation = 1;
    if(generation == FontResourceGeneration) return;
    FontResourceGeneration = generation;
    ++FontResourceInvalidations;
    ClearTextLayoutCache();
}

std::uint64_t TextRenderer::TextFormatSignature::hash() const noexcept {
    std::uint64_t hash = kHashOffset;
    hashU32(hash, static_cast<std::uint32_t>(familyHash & 0xFFFFFFFFu));
    hashU32(hash, static_cast<std::uint32_t>(familyHash >> 32));
    hashU32(hash, static_cast<std::uint32_t>(localeHash & 0xFFFFFFFFu));
    hashU32(hash, static_cast<std::uint32_t>(localeHash >> 32));
    hashFloat(hash, fontSize);
    hashFloat(hash, lineSpacing);
    hashFloat(hash, baseline);
    hashU32(hash, fontWeight);
    hashU32(hash, fontStyle);
    hashU32(hash, fontStretch);
    hashU32(hash, textAlignment);
    hashU32(hash, paragraphAlignment);
    hashU32(hash, wordWrapping);
    hashU32(hash, trimmingGranularity);
    hashU32(hash, trimmingDelimiter);
    hashU32(hash, trimmingDelimiterCount);
    hashU32(hash, flowDirection);
    hashU32(hash, readingDirection);
    hashU32(hash, lineSpacingMethod);
    hashU32(hash, resourceGeneration);
    hashU32(hash, fontResourceGeneration);
    return hash;
}

TextRenderer::TextFormatSignature TextRenderer::CaptureFormatSignature(
    IDWriteTextFormat* format, std::uint32_t resourceGeneration, std::uint32_t fontGeneration) noexcept {
    TextFormatSignature signature{};
    signature.resourceGeneration = resourceGeneration;
    signature.fontResourceGeneration = fontGeneration;
    if(format == nullptr) return signature;

    signature.fontSize   = format->GetFontSize();
    signature.fontWeight = static_cast<std::uint32_t>(format->GetFontWeight());
    signature.fontStyle  = static_cast<std::uint32_t>(format->GetFontStyle());
    signature.fontStretch = static_cast<std::uint32_t>(format->GetFontStretch());
    signature.textAlignment = static_cast<std::uint32_t>(format->GetTextAlignment());
    signature.paragraphAlignment = static_cast<std::uint32_t>(format->GetParagraphAlignment());
    signature.wordWrapping = static_cast<std::uint32_t>(format->GetWordWrapping());
    signature.flowDirection = static_cast<std::uint32_t>(format->GetFlowDirection());
    signature.readingDirection = static_cast<std::uint32_t>(format->GetReadingDirection());

    WCHAR family[256]{};
    if(SUCCEEDED(format->GetFontFamilyName(family, 256))) {
        family[255] = L'\0';
        const std::size_t length = std::wcslen(family);
        std::uint64_t familyHash = kHashOffset;
        hashBytes(familyHash, family, length * sizeof(WCHAR));
        signature.familyHash = familyHash;
    }

    WCHAR locale[128]{};
    if(SUCCEEDED(format->GetLocaleName(locale, 128))) {
        locale[127] = L'\0';
        const std::size_t length = std::wcslen(locale);
        std::uint64_t localeHash = kHashOffset;
        hashBytes(localeHash, locale, length * sizeof(WCHAR));
        signature.localeHash = localeHash;
    }

    DWRITE_LINE_SPACING_METHOD spacingMethod = DWRITE_LINE_SPACING_METHOD_DEFAULT;
    FLOAT lineSpacing = 0.0f;
    FLOAT baseline = 0.0f;
    if(SUCCEEDED(format->GetLineSpacing(&spacingMethod, &lineSpacing, &baseline))) {
        signature.lineSpacingMethod = static_cast<std::uint32_t>(spacingMethod);
        signature.lineSpacing = lineSpacing;
        signature.baseline = baseline;
    }

    DWRITE_TRIMMING trimming{};
    IDWriteInlineObject* trimmingSign = nullptr;
    if(SUCCEEDED(format->GetTrimming(&trimming, &trimmingSign))) {
        signature.trimmingGranularity = static_cast<std::uint32_t>(trimming.granularity);
        signature.trimmingDelimiter = trimming.delimiter;
        signature.trimmingDelimiterCount = trimming.delimiterCount;
    }
    if(trimmingSign != nullptr) trimmingSign->Release();

    return signature;
}

std::size_t TextRenderer::TextLayoutKeyHash::operator()(const TextLayoutKey& key) const noexcept {
    std::size_t result = static_cast<std::size_t>(key.textHash);
    auto combine = [&result](std::size_t value) noexcept {
        result ^= value + 0x9e3779b9u + (result << 6) + (result >> 2);
    };
    combine(static_cast<std::size_t>(key.textLength));
    combine(std::hash<float>{}(key.layoutWidth));
    combine(std::hash<float>{}(key.layoutHeight));
    combine(static_cast<std::size_t>(key.format.hash()));
    return result;
}

IDWriteTextLayout* TextRenderer::AcquireTextLayout(const char* text, IDWriteTextFormat* format, float maxWidth,
                                                   float maxHeight) {
    if(!Host.Context2D || text == nullptr || format == nullptr) return nullptr;

    // 设备资源代次变化（设备重建 / 资源失效）时整体丢弃旧布局，避免引用旧资源代次。
    const std::uint32_t hostGeneration = Host.getResourceGeneration();
    if(hostGeneration != LastHostResourceGeneration) {
        if(!TextLayouts.empty()) {
            ClearTextLayoutCache();
            ++FontResourceInvalidations;
        }
        LastHostResourceGeneration = hostGeneration;
    }

    const std::size_t textLength = std::strlen(text);
    const TextFormatSignature signature =
        CaptureFormatSignature(format, hostGeneration, FontResourceGeneration);
    const TextLayoutKey key{fnv1a(text), textLength, maxWidth, maxHeight, signature};
    const auto found = TextLayouts.find(key);
    if(found != TextLayouts.end()) {
        // 哈希命中后按内容精确校验，避免碰撞时绘制出错误的字符串；
        // 格式签名已在 Key 相等比较中逐字段核对（内容等价而非格式指针身份）。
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
        ++TextLayoutCacheEvictions;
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

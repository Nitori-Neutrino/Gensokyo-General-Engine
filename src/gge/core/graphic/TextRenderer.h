#ifndef GENSOKYO_GENERAL_ENGINE_TEXT_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_TEXT_RENDERER_HEADER
#pragma once

#include "GpuResource.h"

#include <d2d1_1.h>
#include <dwrite.h>
#include <wrl/client.h>

#include <cstddef>
#include <cstdint>
#include <list>
#include <string>
#include <unordered_map>

namespace G2E {
class Render2D;

// 文字渲染子系统：封装 DirectWrite 文字绘制与 UTF-8 TextLayout LRU 缓存。
//
// 职责划分（从 Render2D 拆出）：
//   * DrawText / DrawTextUtf8 / DrawTextLayout 的 D2D 提交；
//   * UTF-8 -> TextLayout 的 64 条 LRU 缓存（按内容 + 格式 + 布局尺寸命中）；
//   * TextLayout 缓存统计与条目计数，供 Render2D/GPU 资源快照汇总；
//   * 设备重建 / Release / 帧边界时清空缓存。
//
// 字形 / 布局缓存现状（审查 3.1-E）：
//   * 当前文字栅格化与字形缓存完全由 DirectWrite / D2D 内部完成，本类缓存 TextLayout
//     对象（频繁更新的 UI 文本直接命中 LRU，不重复创建布局）；
//   * 审查建议中的自建 Glyph Cache / Glyph Atlas / Text Batch 属于后续可选重构：需要
//     替换 DirectWrite 文本提交路径（自行栅格化字形并管理图集），当前保持 DirectWrite
//     路径以避免牺牲字体回退 / 复杂脚本整形正确性。
//
// D2D 上下文、目标位图、实际绘制开关与 DirectWrite 工厂仍由 Render2D（含 Render 基类）持有，
// TextRenderer 通过 Render2D& Host 访问共享上下文。
class TextRenderer {
public:
    explicit TextRenderer(Render2D& host) noexcept;
    ~TextRenderer();

    TextRenderer(const TextRenderer&)            = delete;
    TextRenderer& operator=(const TextRenderer&) = delete;
    TextRenderer(TextRenderer&&)                 = delete;
    TextRenderer& operator=(TextRenderer&&)      = delete;

    void Release() noexcept;
    void BeginFrame() noexcept;
    void AppendGpuResourceStats(GpuResourceStats& stats) const noexcept;

    // 清空 TextLayout LRU（不影响 D2D / GPU 精灵纹理缓存）。
    void ClearTextLayoutCache() noexcept;
    [[nodiscard]] std::size_t GetCachedLayoutCount() const noexcept {return TextLayouts.size();}
    // drawText 的 UTF-8 -> TextLayout 缓存统计（每帧重置）。
    [[nodiscard]] std::uint64_t GetTextLayoutCacheHits() const noexcept {return TextLayoutCacheHits;}
    [[nodiscard]] std::uint64_t GetTextLayoutCacheMisses() const noexcept {return TextLayoutCacheMisses;}
    [[nodiscard]] std::uint64_t GetTextLayoutCacheEvictions() const noexcept {return TextLayoutCacheEvictions;}
    [[nodiscard]] double GetTextLayoutCacheHitRatio() const noexcept {
        const std::uint64_t total = TextLayoutCacheHits + TextLayoutCacheMisses;
        return total == 0 ? 0.0 : static_cast<double>(TextLayoutCacheHits) / static_cast<double>(total);
    }
    // 字体资源代次：与 TextLayout 缓存绑定。字形 / 字体资源重载后调用 InvalidateFontResources()，
    // 旧几何布局缓存立即失效；设备重建（Host.getResourceGeneration() 变化）也会自动失效。
    void InvalidateFontResources() noexcept;
    void SetFontResourceGeneration(std::uint32_t generation) noexcept;
    [[nodiscard]] std::uint32_t GetFontResourceGeneration() const noexcept {return FontResourceGeneration;}
    [[nodiscard]] std::uint64_t GetFontResourceInvalidations() const noexcept {
        return FontResourceInvalidations;
    }

    // DirectWrite 文字绘制（格式 / 布局由 Render::CreateTextFormat / CreateTextLayout 创建）。
    void DrawText(
        const wchar_t* text,
        UINT32 textLength,
        IDWriteTextFormat* format,
        const D2D1_RECT_F& layoutRect,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE,
        DWRITE_MEASURING_MODE measuringMode = DWRITE_MEASURING_MODE_NATURAL
    );

    // ABI 入口使用：按 UTF-8 内容缓存 TextLayout，重复绘制同一字符串时只做一次
    // UTF-8 -> UTF-16 转换与 DirectWrite 布局创建。默认 NATURAL 度量模式走缓存；
    // 其它 measuringMode 直接走 DrawText 以保持语义。
    void DrawTextUtf8(
        const char* text,
        IDWriteTextFormat* format,
        const D2D1_RECT_F& layoutRect,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE,
        DWRITE_MEASURING_MODE measuringMode = DWRITE_MEASURING_MODE_NATURAL
    );

    void DrawTextLayout(
        D2D1_POINT_2F origin,
        IDWriteTextLayout* layout,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE
    );

private:
    // 从 IDWriteTextFormat 采集的完整格式签名（内容等价，而非指针身份）：
    // 字族 / locale / 字号 / 字重 / 斜体 / 字宽 / 对齐 / 换行 / 裁剪 / 方向 / 行距，
    // 再叠加设备资源代次与字体资源代次。这样调用方按相同描述创建的新格式对象
    // 也能命中缓存，同时字体资源重载或设备重建后旧条目自动失效。
    struct TextFormatSignature {
        std::uint64_t familyHash       = 0;
        std::uint64_t localeHash       = 0;
        float         fontSize         = 0.0f;
        float         lineSpacing      = 0.0f;
        float         baseline         = 0.0f;
        std::uint32_t fontWeight       = 0;
        std::uint32_t fontStyle        = 0;
        std::uint32_t fontStretch      = 0;
        std::uint32_t textAlignment    = 0;
        std::uint32_t paragraphAlignment = 0;
        std::uint32_t wordWrapping     = 0;
        std::uint32_t trimmingGranularity = 0;
        std::uint32_t trimmingDelimiter = 0;
        std::uint32_t trimmingDelimiterCount = 0;
        std::uint32_t flowDirection    = 0;
        std::uint32_t readingDirection = 0;
        std::uint32_t lineSpacingMethod = 0;
        std::uint32_t resourceGeneration = 0;      // 设备 / GPU 资源代次
        std::uint32_t fontResourceGeneration = 0;  // 字体资源代次

        bool operator==(const TextFormatSignature& other) const noexcept {
            return familyHash == other.familyHash && localeHash == other.localeHash &&
                   fontSize == other.fontSize && lineSpacing == other.lineSpacing &&
                   baseline == other.baseline && fontWeight == other.fontWeight &&
                   fontStyle == other.fontStyle && fontStretch == other.fontStretch &&
                   textAlignment == other.textAlignment &&
                   paragraphAlignment == other.paragraphAlignment &&
                   wordWrapping == other.wordWrapping &&
                   trimmingGranularity == other.trimmingGranularity &&
                   trimmingDelimiter == other.trimmingDelimiter &&
                   trimmingDelimiterCount == other.trimmingDelimiterCount &&
                   flowDirection == other.flowDirection &&
                   readingDirection == other.readingDirection &&
                   lineSpacingMethod == other.lineSpacingMethod &&
                   resourceGeneration == other.resourceGeneration &&
                   fontResourceGeneration == other.fontResourceGeneration;
        }
        [[nodiscard]] std::uint64_t hash() const noexcept;
    };

    // 缓存 Key：文本内容（长度 + 64 位哈希，并辅以条目级精确比较）+ 格式签名 +
    // Layout Width / Layout Height。不再依赖 IDWriteTextFormat 指针身份。
    struct TextLayoutKey {
        std::uint64_t         textHash     = 0;
        std::size_t           textLength   = 0;
        float                 layoutWidth  = 0.0f;
        float                 layoutHeight = 0.0f;
        TextFormatSignature   format{};

        bool operator==(const TextLayoutKey& other) const noexcept {
            return textHash == other.textHash && textLength == other.textLength &&
                   layoutWidth == other.layoutWidth && layoutHeight == other.layoutHeight &&
                   format == other.format;
        }
    };

    struct TextLayoutKeyHash {
        std::size_t operator()(const TextLayoutKey& key) const noexcept;
    };

    struct TextLayoutCacheEntry {
        std::string text;
        Microsoft::WRL::ComPtr<IDWriteTextFormat> format; // 持有引用，延长格式对象生命周期
        Microsoft::WRL::ComPtr<IDWriteTextLayout> layout;
        std::list<TextLayoutKey>::iterator usage;
    };

    [[nodiscard]] static TextFormatSignature CaptureFormatSignature(IDWriteTextFormat* format,
                                                                    std::uint32_t resourceGeneration,
                                                                    std::uint32_t fontGeneration) noexcept;
    [[nodiscard]] IDWriteTextLayout* AcquireTextLayout(const char* text, IDWriteTextFormat* format,
                                                       float maxWidth, float maxHeight);

    Render2D& Host;

    // UTF-8 文本布局 LRU：容量固定，避免动态字符串（如 FPS）让缓存无限增长。
    std::unordered_map<TextLayoutKey, TextLayoutCacheEntry, TextLayoutKeyHash> TextLayouts;
    std::list<TextLayoutKey> TextLayoutUsage;
    std::uint64_t TextLayoutCacheHits = 0;
    std::uint64_t TextLayoutCacheMisses = 0;
    std::uint64_t TextLayoutCacheEvictions = 0;
    std::uint64_t FontResourceInvalidations = 0;
    std::uint32_t FontResourceGeneration = 1; // 0 保留给未初始化
    std::uint32_t LastHostResourceGeneration = 0;
};
} // namespace G2E
#endif

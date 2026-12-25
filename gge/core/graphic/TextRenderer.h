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
    struct TextLayoutKey {
        std::uint64_t            hash      = 0;
        const IDWriteTextFormat* format    = nullptr;
        float                    maxWidth  = 0.0f;
        float                    maxHeight = 0.0f;

        bool operator==(const TextLayoutKey& other) const noexcept {
            return hash == other.hash && format == other.format &&
                   maxWidth == other.maxWidth && maxHeight == other.maxHeight;
        }
    };

    struct TextLayoutKeyHash {
        std::size_t operator()(const TextLayoutKey& key) const noexcept;
    };

    struct TextLayoutCacheEntry {
        std::string text;
        Microsoft::WRL::ComPtr<IDWriteTextFormat> format; // 持有引用，避免调用方释放后地址复用造成误命中
        Microsoft::WRL::ComPtr<IDWriteTextLayout> layout;
        std::list<TextLayoutKey>::iterator usage;
    };

    [[nodiscard]] IDWriteTextLayout* AcquireTextLayout(const char* text, IDWriteTextFormat* format,
                                                       float maxWidth, float maxHeight);

    Render2D& Host;

    // UTF-8 文本布局 LRU：容量固定，避免动态字符串（如 FPS）让缓存无限增长。
    std::unordered_map<TextLayoutKey, TextLayoutCacheEntry, TextLayoutKeyHash> TextLayouts;
    std::list<TextLayoutKey> TextLayoutUsage;
    std::uint64_t TextLayoutCacheHits = 0;
    std::uint64_t TextLayoutCacheMisses = 0;
};
} // namespace G2E
#endif

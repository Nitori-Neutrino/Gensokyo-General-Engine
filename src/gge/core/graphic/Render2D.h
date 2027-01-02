#ifndef GENSOKYO_GENERAL_ENGINE_RENDER_2D_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDER_2D_HEADER
#pragma once

#include "Render.h"
#include "PrimitiveRenderer.h"
#include "SpriteRenderer.h"
#include "TextRenderer.h"
#include "object/Camera2D.h"
#include "object/Sprite.h"

#include <d2d1_1.h>
#include <d3d11_1.h>

#include <cstddef>
#include <cstdint>

namespace G2E {
// D2D 渲染目标 / 设备上下文生命周期统计（只读诊断）。
struct D2DTargetStats {
    std::uint64_t targetCreates       = 0; // CreateBitmapFromDxgiSurface 成功次数
    std::uint64_t targetReleases      = 0; // 释放目标位图次数
    std::uint64_t targetLostCount     = 0; // 检测到 D2DERR_RECREATE_TARGET 的次数
    std::uint64_t contextRecreateCount = 0; // D2D 上下文重建成功次数
    std::uint64_t beginDrawCount      = 0; // BeginDraw 调用次数
    std::uint64_t endDrawCount        = 0; // EndDraw 调用次数
};

// 2D 渲染器：编排一帧 D2D / D3D 共享资源（D2D 上下文与目标位图、延迟 BeginDraw），
// 并把具体绘制职责拆给三个子系统：
//
//   Renderer (IRenderBackend: Direct3D11D2D)
//    └── Render2D
//         ├── PrimitiveRenderer  图元 / 纯色画刷 / 2D 相机变换（D2D）
//         ├── TextRenderer       DirectWrite 布局缓存与文字提交（D2D）
//         └── SpriteRenderer     D2D 位图缓存 + D3D11 instanced 批处理
//
// Render3D / 3D 效果为独立模块，不混入 Render2D；Render2D 的公共绘制方法保留为
// 兼容门面，直接转发给对应子系统。
class Render2D:public Render {
public:
    Render2D();
    ~Render2D() override;

    Render2D(const Render2D&)            = delete;
    Render2D& operator=(const Render2D&) = delete;
    Render2D(Render2D&&)                 = delete;
    Render2D& operator=(Render2D&&)      = delete;

    // 拆分后的三个渲染子系统；Render2D 保留共享 D2D 上下文 / 目标与兼容门面。
    [[nodiscard]] PrimitiveRenderer&       getPrimitiveRenderer()       noexcept {return Primitives;}
    [[nodiscard]] const PrimitiveRenderer& getPrimitiveRenderer() const noexcept {return Primitives;}
    [[nodiscard]] SpriteRenderer&       getSpriteRenderer()       noexcept {return Sprites;}
    [[nodiscard]] const SpriteRenderer& getSpriteRenderer() const noexcept {return Sprites;}
    [[nodiscard]] TextRenderer&         getTextRenderer()         noexcept {return Texts;}
    [[nodiscard]] const TextRenderer&   getTextRenderer()   const noexcept {return Texts;}
    // 本帧 2D 图元 / 状态统计（清屏、画刷、矩形、线段、椭圆、变换设置次数）。
    [[nodiscard]] PrimitiveRenderStats GetPrimitiveRenderStats() const noexcept {
        return Primitives.GetStats();
    }

    // device2D 必须与 device3D 出自同一个 DXGI 设备（Device::getDevice2D()）。
    // deviceGeneration 由 Renderer 传入并写入纹理缓存条目，用于隔离旧设备资源。
    [[nodiscard]] HRESULT Init(ID3D11Device* device3D, ID2D1Device* device2D, HWND handle,
                               std::uint32_t deviceGeneration = 0);

    void Release() noexcept override;

    [[nodiscard]] HRESULT BeginFrame() override;
    [[nodiscard]] HRESULT EndFrame()   override;

    ID2D1DeviceContext* getContext2D()    const noexcept {return Context2D.Get();}
    ID2D1Bitmap1*       getTargetBitmap() const noexcept {return TargetBitmap.Get();}
    // 是否已经真正开启 D2D 绘制（BeginDraw 之后、EndDraw 之前）。
    // 纯精灵帧不会触碰 D2D，因此该值为 false。
    bool                isDrawing()       const noexcept {return Drawing;}
    [[nodiscard]] const D2DTargetStats& getD2DTargetStats() const noexcept {return D2DStats;}

    // D2D 目标丢失（D2DERR_RECREATE_TARGET）的统一恢复入口：丢弃目标与 D2D
    // 资源缓存，尝试用现有 D2D 设备重建上下文；不把健康的 D3D11 设备标记为丢失。
    // 返回 S_OK 表示已恢复（下次 EnsureDrawing 重建目标位图）。
    [[nodiscard]] HRESULT RecoverD2DTarget(HRESULT reason = D2DERR_RECREATE_TARGET) noexcept;

    // 精灵采样过滤：0 = 线性（平滑），1 = 最近邻（像素风，默认）。
    // 同时作用于单精灵 D2D 路径与批量 D3D 路径。
    void SetSpriteFilter(int filter) noexcept {Sprites.SetSpriteFilter(filter);}
    [[nodiscard]] int GetSpriteFilter() const noexcept {return Sprites.GetSpriteFilter();}
    void SetSpriteCameraScroll(float x, float y) noexcept {Sprites.SetSpriteCameraScroll(x, y);}

    // 屏幕空间剔除（单精灵 D2D 与 GPU 批量路径共用）：开关、边缘余量、自定义剔除区域与统计。
    void SetSpriteCullingEnabled(bool enabled) noexcept {Sprites.SetSpriteCullingEnabled(enabled);}
    [[nodiscard]] bool IsSpriteCullingEnabled() const noexcept {return Sprites.IsSpriteCullingEnabled();}
    void SetSpriteCullingMargin(float margin) noexcept {Sprites.SetSpriteCullingMargin(margin);}
    [[nodiscard]] float GetSpriteCullingMargin() const noexcept {return Sprites.GetSpriteCullingMargin();}
    void SetSpriteCullingRect(float left, float top, float right, float bottom) noexcept {
        Sprites.SetSpriteCullingRect(left, top, right, bottom);
    }
    void ClearSpriteCullingRect() noexcept {Sprites.ClearSpriteCullingRect();}
    [[nodiscard]] bool HasSpriteCullingRect() const noexcept {return Sprites.HasSpriteCullingRect();}
    [[nodiscard]] SpriteCullingStats GetSpriteCullingStats() const noexcept {
        return Sprites.GetSpriteCullingStats();
    }
    // 多帧剔除统计窗口（最近 N 个已提交帧的聚合 + 自重置以来累计 / 单帧峰值）。
    [[nodiscard]] SpriteCullingAggregateStats GetSpriteCullingWindowStats() const noexcept {
        return Sprites.GetSpriteCullingWindowStats();
    }
    [[nodiscard]] const SpriteCullingAggregateStats& GetSpriteCullingCumulativeStats() const noexcept {
        return Sprites.GetSpriteCullingCumulativeStats();
    }
    void SetSpriteCullingStatsWindowSize(std::size_t frames) noexcept {
        Sprites.SetSpriteCullingStatsWindowSize(frames);
    }
    [[nodiscard]] std::size_t GetSpriteCullingStatsWindowSize() const noexcept {
        return Sprites.GetSpriteCullingStatsWindowSize();
    }
    void ResetSpriteCullingStatsHistory() noexcept {Sprites.ResetSpriteCullingStatsHistory();}

    // GPU 批次的实例环形缓冲容量（默认 16384，元素数）。帧内尾部空间不足时回卷复用，
    // 单次批次超过容量才按 2 倍自动扩容。返回 HRESULT；容量为 0 时恢复默认值。
    [[nodiscard]] HRESULT SetSpriteInstanceCapacity(std::size_t capacity) {
        return Sprites.SetSpriteInstanceCapacity(capacity);
    }
    [[nodiscard]] std::size_t GetSpriteInstanceCapacity() const noexcept {
        return Sprites.GetSpriteInstanceCapacity();
    }
    // 实例环形缓冲统计（容量 / 游标 / 回卷 / 扩容 / Map 次数）。
    [[nodiscard]] DynamicInstanceRingBufferStats GetSpriteInstanceRingStats() const noexcept {
        return Sprites.GetSpriteInstanceRingStats();
    }

    // 便捷绘制接口（只在 BeginFrame / EndFrame 之间有效）
    void              Clear2D(const D2D1_COLOR_F& color);
    [[nodiscard]] HRESULT CreateSolidColorBrush(const D2D1_COLOR_F& color, ID2D1SolidColorBrush** brush) const;

    void FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush);
    void DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth = 1.0f);
    void DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush, float strokeWidth = 1.0f);
    void FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush);
    void DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth = 1.0f);

    // 绘制 Sprite（只在 BeginFrame / EndFrame 之间有效）。
    // 首次绘制时上传纹理并缓存；Sprite::setTexture 后会自动重新上传。
    // 连续若干帧未被绘制的缓存条目会被自动回收，避免临时精灵让缓存持续增长。
    [[nodiscard]] HRESULT DrawSprite(const Sprite& sprite) {return Sprites.DrawSprite(sprite);}

    // 批量绘制：连续同 storageID/revision 的精灵通过 D3D11 instanced quad 合并提交；
    // 保持输入顺序，不重排透明对象。管线/资源不可用时按原顺序回退到 D2D DrawBitmap。
    // 单精灵 DrawSprite 始终使用原 D2D 路径。
    // 与 Render2D 的其它绘制接口一样，DrawSprites 不是线程安全的；内部会复用临时缓冲。
    [[nodiscard]] HRESULT DrawSprites(const Sprite* const* sprites, std::size_t count) {
        return Sprites.DrawSprites(sprites, count);
    }

    void SetSpriteCacheBudget(std::size_t bytes) noexcept {Sprites.SetSpriteCacheBudget(bytes);}
    void SetD2DSpriteCacheBudget(std::size_t bytes) noexcept {Sprites.SetD2DSpriteCacheBudget(bytes);}
    void SetGpuSpriteCacheBudget(std::size_t bytes) noexcept {Sprites.SetGpuSpriteCacheBudget(bytes);}
    void SetSpriteCacheTotalBudget(std::size_t bytes) noexcept {Sprites.SetSpriteCacheTotalBudget(bytes);}
    [[nodiscard]] std::size_t GetSpriteCacheBudget() const noexcept {return Sprites.GetSpriteCacheBudget();}
    [[nodiscard]] std::size_t GetD2DSpriteCacheBudget() const noexcept {return Sprites.GetD2DSpriteCacheBudget();}
    [[nodiscard]] std::size_t GetGpuSpriteCacheBudget() const noexcept {return Sprites.GetGpuSpriteCacheBudget();}
    [[nodiscard]] std::size_t GetSpriteCacheTotalBudget() const noexcept {return Sprites.GetSpriteCacheTotalBudget();}
    [[nodiscard]] std::size_t GetSpriteCacheBytes() const noexcept {return Sprites.GetSpriteCacheBytes();}
    [[nodiscard]] std::size_t GetTotalSpriteCacheBytes() const noexcept {return Sprites.GetTotalSpriteCacheBytes();}
    [[nodiscard]] std::uint64_t GetSpriteDrawCount() const noexcept {return Sprites.GetSpriteDrawCount();}
    [[nodiscard]] std::uint64_t GetSpriteSingleCallCount() const noexcept {return Sprites.GetSpriteSingleCallCount();}
    [[nodiscard]] std::uint64_t GetSpriteBatchCallCount() const noexcept {return Sprites.GetSpriteBatchCallCount();}
    // 本帧 DrawSprites 为复用缓冲发生的堆分配次数；稳态下应为 0。
    [[nodiscard]] std::uint64_t GetSpriteBatchScratchAllocations() const noexcept {
        return Sprites.GetSpriteBatchScratchAllocations();
    }
    [[nodiscard]] std::uint64_t GetSpriteUploadBytes() const noexcept {return Sprites.GetSpriteUploadBytes();}
    // GPU 上传统计快照：D3D 纹理 / D2D 位图 / 实例缓冲的本帧与累计次数、字节数。
    [[nodiscard]] GpuUploadStats GetGpuUploadStats() const noexcept {return Sprites.GetGpuUploadStats();}
    void ResetGpuUploadStats() noexcept {Sprites.ResetGpuUploadStats();}
    [[nodiscard]] std::uint64_t GetSpriteCacheHits() const noexcept {return Sprites.GetSpriteCacheHits();}
    [[nodiscard]] std::uint64_t GetSpriteCacheMisses() const noexcept {return Sprites.GetSpriteCacheMisses();}
    [[nodiscard]] std::uint64_t GetSpriteCacheEvictions() const noexcept {return Sprites.GetSpriteCacheEvictions();}
    [[nodiscard]] std::uint64_t GetGpuSpriteDrawCallCount() const noexcept {
        return Sprites.GetGpuSpriteDrawCallCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteTextureSwitchCount() const noexcept {
        return Sprites.GetGpuSpriteTextureSwitchCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpritePipelineBindCount() const noexcept {
        return Sprites.GetGpuSpritePipelineBindCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpritePipelineBindSkipCount() const noexcept {
        return Sprites.GetGpuSpritePipelineBindSkipCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteMaterialBindCount() const noexcept {
        return Sprites.GetGpuSpriteMaterialBindCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteMaterialBindSkipCount() const noexcept {
        return Sprites.GetGpuSpriteMaterialBindSkipCount();
    }
    [[nodiscard]] double GetGpuSpriteBatchBuildTimeMs() const noexcept {
        return Sprites.GetGpuSpriteBatchBuildTimeMs();
    }
    [[nodiscard]] std::size_t GetGpuSpriteCacheBytes() const noexcept {return Sprites.GetGpuSpriteCacheBytes();}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheHits() const noexcept {return Sprites.GetGpuSpriteCacheHits();}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheMisses() const noexcept {return Sprites.GetGpuSpriteCacheMisses();}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheEvictions() const noexcept {
        return Sprites.GetGpuSpriteCacheEvictions();
    }
    [[nodiscard]] bool HasSpriteBatchPipeline() const noexcept {return Sprites.HasSpriteBatchPipeline();}
    // 批量管线初始化的 HRESULT（S_OK 表示可用）。
    [[nodiscard]] long GetSpriteBatchInitResult() const noexcept {return Sprites.GetSpriteBatchInitResult();}

    // drawText 的 UTF-8 -> TextLayout 缓存统计（每帧重置）。
    [[nodiscard]] std::uint64_t GetTextLayoutCacheHits() const noexcept {return Texts.GetTextLayoutCacheHits();}
    [[nodiscard]] std::uint64_t GetTextLayoutCacheMisses() const noexcept {return Texts.GetTextLayoutCacheMisses();}

    // 释放 Sprite 纹理缓存（Release() 会自动调用；手动重建设备后也可调用）。
    // ClearSpriteCache 同时清理 D2D 位图缓存与 GPU 纹理缓存；需要独立控制时使用拆分接口。
    void ClearSpriteCache() noexcept {Sprites.ClearSpriteCache();}
    void ClearD2DSpriteCache() noexcept {Sprites.ClearD2DSpriteCache();}
    void ClearGpuSpriteCache() noexcept {Sprites.ClearGpuSpriteCache();}
    // 按 BitmapData storageID 显式释放单个精灵的 D2D / GPU 缓存条目；
    // 返回是否至少释放了一个条目。释放 GPU 条目时会解绑对应的 SRV 槽并清理批次借用指针。
    [[nodiscard]] bool ReleaseSpriteTexture(std::uint64_t storageID) noexcept {
        return Sprites.ReleaseSpriteTexture(storageID);
    }
    [[nodiscard]] std::size_t GetSpriteTextureCount() const noexcept {return Sprites.GetSpriteTextureCount();}
    [[nodiscard]] std::size_t GetGpuSpriteTextureCount() const noexcept {
        return Sprites.GetGpuSpriteTextureCount();
    }
    // 清空 TextLayout LRU（不影响 D2D / GPU 纹理缓存）。
    void ClearTextLayoutCache() noexcept {Texts.ClearTextLayoutCache();}
    // GPU 资源生命周期快照（含 Render 基础资源、D2D 缓存、批处理管线与 TextLayout）。
    [[nodiscard]] GpuResourceStats GetGpuResourceStats() const noexcept override;

    // DirectWrite 文字绘制（格式 / 布局由 Render::CreateTextFormat / CreateTextLayout 创建）
    void DrawText(
        const wchar_t* text,
        UINT32 textLength,
        IDWriteTextFormat* format,
        const D2D1_RECT_F& layoutRect,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE,
        DWRITE_MEASURING_MODE measuringMode = DWRITE_MEASURING_MODE_NATURAL
    ) {
        Texts.DrawText(text, textLength, format, layoutRect, brush, options, measuringMode);
    }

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
    ) {
        Texts.DrawTextUtf8(text, format, layoutRect, brush, options, measuringMode);
    }

    void DrawTextLayout(
        D2D1_POINT_2F origin,
        IDWriteTextLayout* layout,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE
    ) {
        Texts.DrawTextLayout(origin, layout, brush, options);
    }

    void SetTransform(const D2D1_MATRIX_3X2_F& transform);
    void ResetTransform();

    HRESULT SetCamera(Camera2D* camera);
    void ResetCamera();

    static D2D1_MATRIX_3X2_F MakeCameraTransform(const Camera2D& camera);
protected:
    bool ShouldClearDepthOnBeginFrame() const noexcept override {return false;}
    void ReleaseBackBufferViews() noexcept override;

private:
    friend class PrimitiveRenderer;
    friend class SpriteRenderer;
    friend class TextRenderer;

    // 惰性开启 D2D：只有第一次真正需要 D2D 绘制时才 SetTarget + BeginDraw。
    [[nodiscard]] HRESULT EnsureDrawing();
    // 结束当前 D2D 绘制（未开启时直接返回 S_OK）。
    [[nodiscard]] HRESULT EndDrawing() noexcept;
    [[nodiscard]] HRESULT EnsureTarget();
    void                 DiscardTarget() noexcept;

    PrimitiveRenderer Primitives;
    SpriteRenderer Sprites;
    TextRenderer   Texts;

    ComPtr<ID2D1Device>        Device2D;
    ComPtr<ID2D1DeviceContext> Context2D;
    ComPtr<ID2D1Bitmap1>       TargetBitmap;
    bool                       Drawing = false;
    D2DTargetStats             D2DStats{};
};
}
#endif

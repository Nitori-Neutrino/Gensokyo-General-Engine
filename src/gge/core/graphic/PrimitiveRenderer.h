#ifndef GENSOKYO_GENERAL_ENGINE_PRIMITIVE_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_PRIMITIVE_RENDERER_HEADER
#pragma once

#include "object/Camera2D.h"

#include <d2d1_1.h>

#include <cstdint>

namespace G2E {
class Render2D;

// 2D 图元 / 状态统计快照（每帧由 BeginFrame 清零）。
struct PrimitiveRenderStats {
    std::uint64_t clears         = 0; // Clear2D 调用次数
    std::uint64_t brushes        = 0; // 成功创建的纯色画刷数
    std::uint64_t fillRectangles = 0;
    std::uint64_t drawRectangles = 0;
    std::uint64_t lines          = 0;
    std::uint64_t fillEllipses   = 0;
    std::uint64_t drawEllipses   = 0;
    std::uint64_t transformsSet  = 0; // SetTransform / ResetTransform / SetCamera / ResetCamera 次数
    std::uint64_t frameCount     = 0; // BeginFrame 次数
};

// 2D 图元渲染子系统：只负责 D2D 图元提交、纯色画刷与 2D 相机 / 变换状态。
//
// 职责边界（Renderer -> Render2D -> { PrimitiveRenderer, TextRenderer, SpriteRenderer }）：
//   * Render2D 持有共享 D2D 上下文 / 目标位图并编排帧（BeginFrame/EndFrame/延迟 BeginDraw）；
//   * PrimitiveRenderer 负责 Clear2D / 矩形 / 线段 / 椭圆 / 纯色画刷与 2D 相机变换；
//   * TextRenderer 负责 DirectWrite 文字布局缓存与文字提交；
//   * SpriteRenderer 负责精灵纹理缓存（D2D 位图 + D3D11 纹理）与 instanced 批处理；
//   * Render3D / 3D 效果为独立模块，不混入本类。
class PrimitiveRenderer {
public:
    explicit PrimitiveRenderer(Render2D& host) noexcept;
    ~PrimitiveRenderer();

    PrimitiveRenderer(const PrimitiveRenderer&)            = delete;
    PrimitiveRenderer& operator=(const PrimitiveRenderer&) = delete;
    PrimitiveRenderer(PrimitiveRenderer&&)                 = delete;
    PrimitiveRenderer& operator=(PrimitiveRenderer&&)      = delete;

    void Release() noexcept;
    void BeginFrame() noexcept;

    void Clear2D(const D2D1_COLOR_F& color);
    [[nodiscard]] HRESULT CreateSolidColorBrush(const D2D1_COLOR_F& color,
                                                ID2D1SolidColorBrush** brush) const;

    void FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush);
    void DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth = 1.0f);
    void DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush, float strokeWidth = 1.0f);
    void FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush);
    void DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth = 1.0f);

    // 2D 相机 / 变换状态（D2D 变换 + D3D11 视口）。
    [[nodiscard]] HRESULT SetCamera(Camera2D* camera);
    void ResetCamera();
    void SetTransform(const D2D1_MATRIX_3X2_F& transform);
    void ResetTransform();
    [[nodiscard]] static D2D1_MATRIX_3X2_F MakeCameraTransform(const Camera2D& camera);

    [[nodiscard]] const PrimitiveRenderStats& GetStats() const noexcept { return Stats; }
    void ResetStats() noexcept { Stats = PrimitiveRenderStats{}; }

private:
    [[nodiscard]] bool ensureDrawing() noexcept;

    Render2D& Host;
    PrimitiveRenderStats Stats{};
};
} // namespace G2E
#endif

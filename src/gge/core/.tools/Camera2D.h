#ifndef GENSOKYO_GENERAL_ENGINE_CAMERA_2D_HEADER
#define GENSOKYO_GENERAL_ENGINE_CAMERA_2D_HEADER
#pragma once

#include <DirectXMath.h>
#include <d2d1.h>

namespace G2E {
// 2D 正交相机：把世界坐标映射到 D2D 屏幕像素。
// 变换顺序：世界坐标平移 -Position → 缩放 Zoom → 绕锚点旋转 Rotation → 加上锚点 Origin。
// 注意：D2D 的 Y 轴向下，Rotation 为正值时画面在视觉上顺时针旋转；
//       Position 表示屏幕锚点（默认视口中心）所对应的世界坐标。
//
// 用法：
//   Camera2D camera;
//   camera.SetViewport(static_cast<float>(render.getWidth()),
//                      static_cast<float>(render.getHeight()));
//   camera.SetPosition(playerX, playerY);
//   camera.SetZoom(2.0f);
//   render.SetTransform(camera.getTransform());
class Camera2D {
public:
    Camera2D() = default;

    // ---------------- 视口 ----------------
    // 视口尺寸应与 Render::getWidth() / getHeight() 一致（物理像素）。
    void  SetViewport(float width, float height) noexcept;
    float getViewportWidth()  const noexcept {return ViewportWidth;}
    float getViewportHeight() const noexcept {return ViewportHeight;}

    // ---------------- 位姿 ----------------
    void SetPosition(float x, float y) noexcept;
    void SetPosition(const DirectX::XMFLOAT2& position) noexcept;
    void Move(float dx, float dy) noexcept; // 世界坐标平移
    void Move(const DirectX::XMFLOAT2& offset) noexcept;

    // 每个世界单位对应的屏幕像素数，默认 1；非法值（<= 0 / NaN）会被忽略。
    void SetZoom(float pixelsPerUnit) noexcept;
    void ZoomBy(float factor) noexcept; // factor 必须 > 0

    // 弧度；正值在 D2D 的 Y 轴向下坐标系中表现为顺时针旋转。
    void SetRotation(float radians) noexcept;

    // 屏幕锚点（像素）。默认跟随视口中心，显式设置后不再自动跟随。
    void SetOrigin(float x, float y) noexcept;
    void SetOrigin(const D2D1_POINT_2F& origin) noexcept;
    void ResetOrigin() noexcept; // 恢复为视口中心

    const DirectX::XMFLOAT2& getPosition() const noexcept {return Position;}
    float                    getZoom()     const noexcept {return Zoom;}
    float                    getRotation() const noexcept {return Rotation;}
    D2D1_POINT_2F            getOrigin()   const noexcept {return Origin;}

    // 视口内可见的世界尺寸（不考虑旋转）。
    DirectX::XMFLOAT2 getVisibleSize() const noexcept;
    // 调整 Zoom，使视口高度恰好显示 worldHeight 个世界单位（需先 SetViewport）。
    void SetVisibleHeight(float worldHeight) noexcept;

    // ---------------- 坐标转换 ----------------
    DirectX::XMFLOAT2 WorldToScreen(const DirectX::XMFLOAT2& world) const noexcept;
    DirectX::XMFLOAT2 ScreenToWorld(const DirectX::XMFLOAT2& screen) const noexcept;

    // 世界 → 屏幕矩阵，直接交给 Render2D::SetTransform。
    // 返回内部缓存引用：修改相机参数后请重新调用本函数再使用。
    const D2D1_MATRIX_3X2_F& getTransform() const noexcept;

private:
    void Invalidate() noexcept {TransformDirty = true;}

    DirectX::XMFLOAT2 Position{0.0f, 0.0f};
    D2D1_POINT_2F     Origin{0.0f, 0.0f};

    float Zoom     = 1.0f; // 屏幕像素 / 世界单位
    float Rotation = 0.0f; // 弧度

    float ViewportWidth  = 0.0f;
    float ViewportHeight = 0.0f;

    bool OriginFollowsViewport = true;

    mutable D2D1_MATRIX_3X2_F Transform{};
    mutable bool              TransformDirty = true; // 参数变化后置脏，惰性重算
};
}
#endif

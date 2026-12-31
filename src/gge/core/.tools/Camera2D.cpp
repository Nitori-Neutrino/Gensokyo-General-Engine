#include "Camera2D.h"

#include <algorithm>
#include <cmath>
#include <d2d1helper.h>

namespace G2E {
namespace {
constexpr float kMinZoom = 1e-4f;
constexpr float kMaxZoom = 1e4f;
}

void Camera2D::SetViewport(float width, float height) noexcept {
    if(!(width >= 0.0f) || !(height >= 0.0f)) return; // 拒绝 NaN / 负数
    if(width == ViewportWidth && height == ViewportHeight) return;

    ViewportWidth  = width;
    ViewportHeight = height;

    // 未显式指定锚点时，锚点始终跟随视口中心。
    if(OriginFollowsViewport) {
        Origin.x = width  * 0.5f;
        Origin.y = height * 0.5f;
    }

    Invalidate();
}

void Camera2D::SetPosition(float x, float y) noexcept {
    if(Position.x == x && Position.y == y) return;

    Position = {x, y};
    Invalidate();
}

void Camera2D::SetPosition(const DirectX::XMFLOAT2& position) noexcept {
    SetPosition(position.x, position.y);
}

void Camera2D::Move(float dx, float dy) noexcept {
    if(dx == 0.0f && dy == 0.0f) return;

    SetPosition(Position.x + dx, Position.y + dy);
}

void Camera2D::Move(const DirectX::XMFLOAT2& offset) noexcept {
    Move(offset.x, offset.y);
}

void Camera2D::SetZoom(float pixelsPerUnit) noexcept {
    if(!(pixelsPerUnit > 0.0f)) return; // 同时拒绝 NaN

    const float zoom = std::clamp(pixelsPerUnit, kMinZoom, kMaxZoom);
    if(zoom == Zoom) return;

    Zoom = zoom;
    Invalidate();
}

void Camera2D::ZoomBy(float factor) noexcept {
    if(!(factor > 0.0f)) return;

    SetZoom(Zoom * factor);
}

void Camera2D::SetRotation(float radians) noexcept {
    if(!std::isfinite(radians)) return;

    Rotation = std::remainder(radians, DirectX::XM_2PI);
    Invalidate();
}

void Camera2D::SetOrigin(float x, float y) noexcept {
    OriginFollowsViewport = false;
    Origin = {x, y};
    Invalidate();
}

void Camera2D::SetOrigin(const D2D1_POINT_2F& origin) noexcept {
    SetOrigin(origin.x, origin.y);
}

void Camera2D::ResetOrigin() noexcept {
    OriginFollowsViewport = true;
    Origin.x = ViewportWidth  * 0.5f;
    Origin.y = ViewportHeight * 0.5f;
    Invalidate();
}

DirectX::XMFLOAT2 Camera2D::getVisibleSize() const noexcept {
    return {ViewportWidth / Zoom, ViewportHeight / Zoom};
}

void Camera2D::SetVisibleHeight(float worldHeight) noexcept {
    if(!(worldHeight > 0.0f) || !(ViewportHeight > 0.0f)) return;

    SetZoom(ViewportHeight / worldHeight);
}

DirectX::XMFLOAT2 Camera2D::WorldToScreen(const DirectX::XMFLOAT2& world) const noexcept {
    float sine   = 0.0f;
    float cosine = 1.0f;
    DirectX::XMScalarSinCos(&sine, &cosine, Rotation);

    // 先把世界坐标缩放到像素空间，再绕锚点旋转。
    const float dx = (world.x - Position.x) * Zoom;
    const float dy = (world.y - Position.y) * Zoom;

    return {
        dx * cosine - dy * sine + Origin.x,
        dx * sine   + dy * cosine + Origin.y
    };
}

DirectX::XMFLOAT2 Camera2D::ScreenToWorld(const DirectX::XMFLOAT2& screen) const noexcept {
    float sine   = 0.0f;
    float cosine = 1.0f;
    DirectX::XMScalarSinCos(&sine, &cosine, Rotation);

    const float dx = screen.x - Origin.x;
    const float dy = screen.y - Origin.y;
    const float inverseZoom = 1.0f / Zoom;

    // WorldToScreen 的逆变换：反向旋转 → 反向缩放 → 加回相机位置。
    return {
        ( dx * cosine + dy * sine) * inverseZoom + Position.x,
        (-dx * sine   + dy * cosine) * inverseZoom + Position.y
    };
}

const D2D1_MATRIX_3X2_F& Camera2D::getTransform() const noexcept {
    if(TransformDirty) {
        // D2D 采用行向量约定（p' = p * M），因此按"先平移、再缩放、再旋转、最后平移到锚点"从左到右相乘。
        const D2D1::Matrix3x2F transform =
            D2D1::Matrix3x2F::Translation(-Position.x, -Position.y) *
            D2D1::Matrix3x2F::Scale(Zoom, Zoom) *
            D2D1::Matrix3x2F::Rotation(DirectX::XMConvertToDegrees(Rotation)) *
            D2D1::Matrix3x2F::Translation(Origin.x, Origin.y);

        Transform      = transform;
        TransformDirty = false;
    }

    return Transform;
}
}

#include "Camera2D.h"

#include <windows.h>
#include <cmath>

namespace G2E {
namespace {
bool validLength(float value) noexcept { return std::isfinite(value) && value > 0.0f; }
}

void Camera2D::updateMatrices() {
    if(viewIsDirty) {
        if(SUCCEEDED(updateViewMatrix())) viewIsDirty = false;
    }
    if(projectionIsDirty) {
        if(SUCCEEDED(updateProjectionMatrix())) projectionIsDirty = false;
    }
}

void Camera2D::update(float) {}

void Camera2D::destroy() {
    if(Exists) Exists = false;
}

HRESULT Camera2D::updateViewMatrix() {
    const DirectX::XMMATRIX view =
        DirectX::XMMatrixTranslation(-position.x, -position.y, 0.0f) *
        DirectX::XMMatrixScaling(zoom, zoom, 1.0f) *
        DirectX::XMMatrixRotationZ(rotation);
    DirectX::XMStoreFloat4x4(&viewMatrix, view);
    return S_OK;
}

HRESULT Camera2D::updateProjectionMatrix() {
    if(!validLength(viewportWidth) || !validLength(viewportHeight)) return E_INVALIDARG;
    const DirectX::XMMATRIX projection = DirectX::XMMatrixOrthographicOffCenterLH(
        0.0f, viewportWidth, 0.0f, viewportHeight, nearZ, farZ);
    DirectX::XMStoreFloat4x4(&projectionMatrix, projection);
    return S_OK;
}

void Camera2D::setPosition(float x, float y) {
    if(std::isfinite(x) && std::isfinite(y)) {
        position = {x, y};
        viewIsDirty = true;
        invalidateScreenTransform();
    }
}

void Camera2D::setZoom(float z) {
    if(validLength(z)) {
        zoom = z;
        // zoom 参与视图矩阵（世界 -> 视图），必须在视图脏标记上生效；
        // 之前误标 projectionIsDirty，导致 updateMatrices 后 zoom 被永久忽略。
        viewIsDirty = true;
        invalidateScreenTransform();
    }
}

void Camera2D::setRotation(float r) {
    if(std::isfinite(r)) {
        rotation = r;
        viewIsDirty = true;
        invalidateScreenTransform();
    }
}

void Camera2D::setViewport(float x, float y, float width, float height) {
    Camera::setViewport(x, y, width, height);
    invalidateScreenTransform();
}

void Camera2D::setViewportSize(float width, float height) {
    Camera::setViewport(viewportX, viewportY, width, height);
    invalidateScreenTransform();
}

void Camera2D::setClipPlane(float nearValue, float farValue) {
    if(validLength(nearValue) && validLength(farValue) && farValue > nearValue) {
        nearZ = nearValue;
        farZ = farValue;
        projectionIsDirty = true;
    }
}

const Camera2D::ScreenTransform& Camera2D::ensureScreenTransform() const noexcept {
    if(screenTransformDirty) {
        float sine   = 0.0f;
        float cosine = 1.0f;
        DirectX::XMScalarSinCos(&sine, &cosine, rotation);

        const float zCos = zoom * cosine;
        const float zSin = zoom * sine;

        // 由 view * projection 推导的 2D 仿射变换：
        //   view = T(-position) * S(zoom) * R(rotation)
        //   projection = OrthographicOffCenterLH(0, w, 0, h)
        //   屏幕 Y 与 NDC Y 方向相反，因此 m12 / m22 / m32 带负号。
        ScreenTransform result;
        result.m11 = zCos;
        result.m12 = -zSin;
        result.m21 = -zSin;
        result.m22 = -zCos;
        result.m31 = viewportX - (position.x * zCos - position.y * zSin);
        result.m32 = viewportY + viewportHeight + (position.x * zSin + position.y * zCos);

        screenTransform      = result;
        screenTransformDirty = false;
    }

    return screenTransform;
}

const Camera2D::ScreenTransform& Camera2D::getScreenTransform() const noexcept {
    return ensureScreenTransform();
}

DirectX::XMFLOAT2 Camera2D::screenToWorld(DirectX::XMFLOAT2 screen) const {
    const ScreenTransform& transform = ensureScreenTransform();

    const float determinant = transform.m11 * transform.m22 - transform.m12 * transform.m21;
    if(!std::isfinite(determinant) || determinant == 0.0f) return {};

    const float dx = screen.x - transform.m31;
    const float dy = screen.y - transform.m32;

    return {
        (transform.m22 * dx - transform.m21 * dy) / determinant,
        (-transform.m12 * dx + transform.m11 * dy) / determinant
    };
}

DirectX::XMFLOAT2 Camera2D::worldToScreen(DirectX::XMFLOAT2 world) const {
    const ScreenTransform& transform = ensureScreenTransform();

    return {
        world.x * transform.m11 + world.y * transform.m21 + transform.m31,
        world.x * transform.m12 + world.y * transform.m22 + transform.m32
    };
}
}
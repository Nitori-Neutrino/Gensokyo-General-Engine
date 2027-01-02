#include "Camera2D.h"
#include "graphic/Renderer.h"

#include <cmath>

namespace G2E {
namespace {
bool validLength(float value) noexcept {
    return detail::isPositiveFiniteFloat(value);
}

bool sameViewport(const CameraViewport& lhs, const CameraViewport& rhs) noexcept {
    return lhs.x == rhs.x && lhs.y == rhs.y &&
           lhs.width == rhs.width && lhs.height == rhs.height;
}
} // namespace

void Camera2D::updateMatrices() {
    if(viewIsDirty) {
        if(SUCCEEDED(updateViewMatrix())) viewIsDirty = false;
    }
    if(projectionIsDirty) {
        if(SUCCEEDED(updateProjectionMatrix())) projectionIsDirty = false;
    }
}

void Camera2D::update(float deltaTime) {
    if(isDestroyed()) return;
    advanceShake(deltaTime);
}

void Camera2D::apply(Renderer& renderer) {
    // Renderer 继承 Render2D；SetCamera 会更新矩阵、D3D 视口与 D2D 变换。
    static_cast<void>(renderer.SetCamera(this));
}

void Camera2D::destroy() noexcept {
    if(getDestroyed()) return;
    markDestroyed();
}

DirectX::XMFLOAT2 Camera2D::effectivePosition() const noexcept {
    const float x = position.x + ShakeOffset.x;
    const float y = position.y + ShakeOffset.y;
    return {detail::isFiniteFloat(x) ? x : position.x,
            detail::isFiniteFloat(y) ? y : position.y};
}

HRESULT Camera2D::updateViewMatrix() {
    const DirectX::XMFLOAT2 center = effectivePosition();
    const DirectX::XMMATRIX view =
        DirectX::XMMatrixTranslation(-center.x, -center.y, 0.0f) *
        DirectX::XMMatrixScaling(zoom, zoom, 1.0f) *
        DirectX::XMMatrixRotationZ(rotation);
    DirectX::XMStoreFloat4x4(&viewMatrix, view);
    ++ViewRevision;
    return S_OK;
}

HRESULT Camera2D::updateProjectionMatrix() {
    if(!validLength(viewportWidth) || !validLength(viewportHeight)) return E_INVALIDARG;
    const DirectX::XMMATRIX projection = DirectX::XMMatrixOrthographicOffCenterLH(
        0.0f, viewportWidth, 0.0f, viewportHeight, nearZ, farZ);
    DirectX::XMStoreFloat4x4(&projectionMatrix, projection);
    ++ProjectionRevision;
    return S_OK;
}

void Camera2D::setPosition(float x, float y) {
    bool changed = false;
    if(detail::isFiniteFloat(x) && position.x != x) {
        position.x = x;
        changed = true;
    }
    if(detail::isFiniteFloat(y) && position.y != y) {
        position.y = y;
        changed = true;
    }
    if(changed) invalidateViewAndScreen();
}

void Camera2D::setZoom(float z) {
    if(!validLength(z)) return;
    if(zoom == z) return;
    zoom = z;
    // zoom 参与视图矩阵（世界 -> 视图），必须在视图脏标记上生效；
    // 之前误标 projectionIsDirty，导致 updateMatrices 后 zoom 被永久忽略。
    invalidateViewAndScreen();
}

void Camera2D::setRotation(float r) {
    if(!detail::isFiniteFloat(r)) return;
    if(rotation == r) return;
    rotation = r;
    invalidateViewAndScreen();
}

void Camera2D::setViewport(float x, float y, float width, float height) {
    if(!detail::isFiniteFloat(x) || !detail::isFiniteFloat(y) ||
       !validLength(width) || !validLength(height)) {
        return;
    }

    const CameraViewport before = getViewport();
    Camera::setViewport(x, y, width, height);
    if(!sameViewport(before, getViewport())) {
        invalidateScreenTransform();
    }
}

void Camera2D::setViewportSize(float width, float height) {
    if(!validLength(width) || !validLength(height)) return;
    setViewport(viewportX, viewportY, width, height);
}

void Camera2D::setClipPlane(float nearValue, float farValue) {
    if(!validLength(nearValue) || !validLength(farValue) || farValue <= nearValue) return;
    if(nearZ == nearValue && farZ == farValue) return;
    nearZ = nearValue;
    farZ = farValue;
    projectionIsDirty = true;
}

const Camera2D::ScreenTransform& Camera2D::ensureScreenTransform() const noexcept {
    if(screenTransformDirty) {
        // 由 view * projection 推导的 2D 仿射变换：
        //   view = T(-effectivePosition) * S(zoom) * R(rotation)
        //   projection = OrthographicOffCenterLH(0, w, 0, h)
        //   屏幕 Y 与 NDC Y 方向相反，因此投影后再沿 Y 翻转。
        const DirectX::XMFLOAT2 center = effectivePosition();
        const Transform2D worldToView =
            Transform2D::translation(-center.x, -center.y) *
            Transform2D::scale(zoom, zoom) *
            Transform2D::rotation(rotation);
        const Transform2D viewToScreen =
            Transform2D::scale(1.0f, -1.0f) *
            Transform2D::translation(viewportX, viewportY + viewportHeight);

        screenTransform = worldToView * viewToScreen;
        screenTransformInvertible = screenTransform.invert(inverseScreenTransform);
        screenTransformDirty = false;
        ++ScreenTransformRevision;
    }

    return screenTransform;
}

const Camera2D::ScreenTransform& Camera2D::getScreenTransform() const noexcept {
    return ensureScreenTransform();
}

bool Camera2D::isScreenTransformInvertible() const noexcept {
    static_cast<void>(ensureScreenTransform());
    return screenTransformInvertible;
}

DirectX::XMFLOAT2 Camera2D::screenToWorld(DirectX::XMFLOAT2 screen) const {
    if(!detail::isFiniteFloat(screen.x) || !detail::isFiniteFloat(screen.y)) return {};
    static_cast<void>(ensureScreenTransform());
    if(!screenTransformInvertible) return {};
    return inverseScreenTransform.transformPoint(screen);
}

DirectX::XMFLOAT2 Camera2D::worldToScreen(DirectX::XMFLOAT2 world) const {
    if(!detail::isFiniteFloat(world.x) || !detail::isFiniteFloat(world.y)) return {};
    return ensureScreenTransform().transformPoint(world);
}

DirectX::XMFLOAT2 Camera2D::viewportToWorld(DirectX::XMFLOAT2 viewport) const {
    if(!detail::isFiniteFloat(viewport.x) || !detail::isFiniteFloat(viewport.y)) return {};
    return screenToWorld({viewport.x + viewportX, viewport.y + viewportY});
}

DirectX::XMFLOAT2 Camera2D::worldToViewport(DirectX::XMFLOAT2 world) const {
    if(!detail::isFiniteFloat(world.x) || !detail::isFiniteFloat(world.y)) return {};
    const DirectX::XMFLOAT2 screen = worldToScreen(world);
    return {screen.x - viewportX, screen.y - viewportY};
}

void Camera2D::startShake(float intensity, float durationSeconds) noexcept {
    if(!detail::isPositiveFiniteFloat(intensity) ||
       !detail::isPositiveFiniteFloat(durationSeconds)) {
        return;
    }
    ShakeIntensity = intensity;
    ShakeDuration = durationSeconds;
    ShakeRemaining = durationSeconds;
    ShakeRandomState = 0x9E3779B9u;
    ShakeOffset = {0.0f, 0.0f};
    invalidateViewAndScreen();
}

void Camera2D::stopShake() noexcept {
    if(ShakeRemaining <= 0.0f && ShakeOffset.x == 0.0f && ShakeOffset.y == 0.0f) return;
    ShakeIntensity = 0.0f;
    ShakeDuration = 0.0f;
    ShakeRemaining = 0.0f;
    ShakeOffset = {0.0f, 0.0f};
    invalidateViewAndScreen();
}

void Camera2D::advanceShake(float deltaTime) noexcept {
    if(ShakeRemaining <= 0.0f) return;
    if(!detail::isFiniteFloat(deltaTime) || deltaTime <= 0.0f) return;

    ShakeRemaining -= deltaTime;
    if(ShakeRemaining <= 0.0f) {
        ShakeIntensity = 0.0f;
        ShakeDuration = 0.0f;
        ShakeRemaining = 0.0f;
        ShakeOffset = {0.0f, 0.0f};
    } else {
        auto nextRandom = [this]() noexcept {
            ShakeRandomState = ShakeRandomState * 1664525u + 1013904223u;
            return static_cast<float>((ShakeRandomState >> 8) & 0xFFFFu) / 32767.5f - 1.0f;
        };
        const float falloff = ShakeDuration > 0.0f ? ShakeRemaining / ShakeDuration : 0.0f;
        const float amplitude = ShakeIntensity * falloff;
        ShakeOffset = {nextRandom() * amplitude, nextRandom() * amplitude};
    }
    invalidateViewAndScreen();
}
}
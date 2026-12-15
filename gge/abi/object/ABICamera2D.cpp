#include "abi/object/ABICamera2D.h"

#include "abi/Common.h"
#include "object/Camera2D.h"

#include <winerror.h>

namespace {
using G2E::Camera2D;

Camera2D* cameraOf(ABIHandle handle) noexcept {
    return abi::toPointer<Camera2D>(handle);
}

ABIMatrix4x4 toABI(const DirectX::XMFLOAT4X4& matrix) noexcept {
    return ABIMatrix4x4{matrix.m[0][0], matrix.m[0][1], matrix.m[0][2], matrix.m[0][3],
                        matrix.m[1][0], matrix.m[1][1], matrix.m[1][2], matrix.m[1][3],
                        matrix.m[2][0], matrix.m[2][1], matrix.m[2][2], matrix.m[2][3],
                        matrix.m[3][0], matrix.m[3][1], matrix.m[3][2], matrix.m[3][3]};
}
} // namespace

extern "C" {

ABIHandle abiCamera2DCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new Camera2D());
    }, ABI_HANDLE_INVALID);
}

void abiCamera2DDestroy(ABIHandle camera) noexcept {
    abi::destroyHandle<Camera2D>(camera);
}

std::uint8_t abiCamera2DIsValid(ABIHandle camera) noexcept {
    return cameraOf(camera) != nullptr ? 1 : 0;
}

void abiCamera2DCallDestroy(ABIHandle camera) noexcept {
    if(Camera2D* self = cameraOf(camera)) self->destroy();
}

void abiCamera2DCallUpdate(ABIHandle camera, float deltaTime) noexcept {
    if(Camera2D* self = cameraOf(camera)) self->update(deltaTime);
}

void abiCamera2DSetZoom(ABIHandle camera, float zoom) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self, zoom]() { self->setZoom(zoom); });
}

void abiCamera2DSetRotation(ABIHandle camera, float radians) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self, radians]() { self->setRotation(radians); });
}

void abiCamera2DSetPosition(ABIHandle camera, float x, float y) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self, x, y]() { self->setPosition(x, y); });
}

void abiCamera2DSetViewport(ABIHandle camera, float x, float y, float width, float height) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self, x, y, width, height]() { self->setViewport(x, y, width, height); });
}

void abiCamera2DSetViewportSize(ABIHandle camera, float width, float height) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self, width, height]() { self->setViewportSize(width, height); });
}

void abiCamera2DSetClipPlane(ABIHandle camera, float nearZ, float farZ) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self, nearZ, farZ]() { self->setClipPlane(nearZ, farZ); });
}

ABICameraViewport abiCamera2DGetViewport(ABIHandle camera) noexcept {
    const Camera2D* self = cameraOf(camera);
    if(self == nullptr) return ABICameraViewport{};

    const G2E::CameraViewport viewport = self->getViewport();
    return ABICameraViewport{viewport.x, viewport.y, viewport.width, viewport.height};
}

ABIPoint2F abiCamera2DScreenToWorld(ABIHandle camera, float x, float y) noexcept {
    const Camera2D* self = cameraOf(camera);
    if(self == nullptr) return ABIPoint2F{};

    return abi::guard([self, x, y]() -> ABIPoint2F {
        const DirectX::XMFLOAT2 point = self->screenToWorld(DirectX::XMFLOAT2{x, y});
        return ABIPoint2F{point.x, point.y};
    }, ABIPoint2F{});
}

ABIPoint2F abiCamera2DWorldToScreen(ABIHandle camera, float x, float y) noexcept {
    const Camera2D* self = cameraOf(camera);
    if(self == nullptr) return ABIPoint2F{};

    return abi::guard([self, x, y]() -> ABIPoint2F {
        const DirectX::XMFLOAT2 point = self->worldToScreen(DirectX::XMFLOAT2{x, y});
        return ABIPoint2F{point.x, point.y};
    }, ABIPoint2F{});
}

void abiCamera2DUpdateMatrices(ABIHandle camera) noexcept {
    Camera2D* self = cameraOf(camera);
    if(self == nullptr) return;

    abi::guardVoid([self]() { self->updateMatrices(); });
}

ABIMatrix4x4 abiCamera2DGetViewMatrix(ABIHandle camera) noexcept {
    const Camera2D* self = cameraOf(camera);
    if(self == nullptr) return ABIMatrix4x4{};

    return toABI(self->getViewMatrix());
}

ABIMatrix4x4 abiCamera2DGetProjectionMatrix(ABIHandle camera) noexcept {
    const Camera2D* self = cameraOf(camera);
    if(self == nullptr) return ABIMatrix4x4{};

    return toABI(self->getProjectionMatrix());
}

std::uint8_t abiCamera2DGetActive(ABIHandle camera) noexcept {
    const Camera2D* self = cameraOf(camera);
    return (self && self->Active) ? 1 : 0;
}

void abiCamera2DSetActive(ABIHandle camera, std::uint8_t active) noexcept {
    if(Camera2D* self = cameraOf(camera)) self->Active = active != 0;
}

std::uint8_t abiCamera2DGetVisible(ABIHandle camera) noexcept {
    const Camera2D* self = cameraOf(camera);
    return (self && self->Visible) ? 1 : 0;
}

void abiCamera2DSetVisible(ABIHandle camera, std::uint8_t visible) noexcept {
    if(Camera2D* self = cameraOf(camera)) self->Visible = visible != 0;
}

std::int32_t abiCamera2DGetRuntimeID(ABIHandle camera) noexcept {
    const Camera2D* self = cameraOf(camera);
    return self ? self->getRuntimeID() : 0;
}

} // extern "C"

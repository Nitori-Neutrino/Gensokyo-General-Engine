#include "abi/object/ABICamera2D.h"

#include "abi/Common.h"
#include "object/Camera2D.h"

#include <winerror.h>

namespace {
using G2E::Camera2D;
constexpr abi::HandleKind CameraKind = abi::HandleKind::Camera2D;

ABIMatrix4x4 toABI(const DirectX::XMFLOAT4X4& matrix) noexcept {
    return ABIMatrix4x4{matrix.m[0][0], matrix.m[0][1], matrix.m[0][2], matrix.m[0][3],
                        matrix.m[1][0], matrix.m[1][1], matrix.m[1][2], matrix.m[1][3],
                        matrix.m[2][0], matrix.m[2][1], matrix.m[2][2], matrix.m[2][3],
                        matrix.m[3][0], matrix.m[3][1], matrix.m[3][2], matrix.m[3][3]};
}
} // namespace

extern "C" {

ABIHandle abiCamera2DCreate() noexcept {
    return abi::createObject<Camera2D>(CameraKind);
}

void abiCamera2DDestroy(ABIHandle camera) noexcept {
    abi::destroyHandle<Camera2D>(camera, CameraKind);
}

std::uint8_t abiCamera2DIsValid(ABIHandle camera) noexcept {
    return abi::isValidObject<Camera2D>(camera, CameraKind);
}

void abiCamera2DCallDestroy(ABIHandle camera) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [](Camera2D& self) { self.destroy(); });
}

void abiCamera2DCallUpdate(ABIHandle camera, float deltaTime) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [deltaTime](Camera2D& self) { self.update(deltaTime); });
}

void abiCamera2DSetZoom(ABIHandle camera, float zoom) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [zoom](Camera2D& self) { self.setZoom(zoom); });
}

void abiCamera2DSetRotation(ABIHandle camera, float radians) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [radians](Camera2D& self) { self.setRotation(radians); });
}

void abiCamera2DSetPosition(ABIHandle camera, float x, float y) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [x, y](Camera2D& self) { self.setPosition(x, y); });
}

void abiCamera2DSetViewport(ABIHandle camera, float x, float y, float width, float height) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [x, y, width, height](Camera2D& self) {
        self.setViewport(x, y, width, height);
    });
}

void abiCamera2DSetViewportSize(ABIHandle camera, float width, float height) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [width, height](Camera2D& self) {
        self.setViewportSize(width, height);
    });
}

void abiCamera2DSetClipPlane(ABIHandle camera, float nearZ, float farZ) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [nearZ, farZ](Camera2D& self) {
        self.setClipPlane(nearZ, farZ);
    });
}

ABICameraViewport abiCamera2DGetViewport(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, ABICameraViewport>(camera, CameraKind, ABICameraViewport{},
        [](const Camera2D& self) {
            const G2E::CameraViewport viewport = self.getViewport();
            return ABICameraViewport{viewport.x, viewport.y, viewport.width, viewport.height};
        });
}

float abiCamera2DGetZoom(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, float>(camera, CameraKind, 1.0f,
        [](const Camera2D& self) { return self.getZoom(); });
}

float abiCamera2DGetRotation(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, float>(camera, CameraKind, 0.0f,
        [](const Camera2D& self) { return self.getRotation(); });
}

ABIPoint2F abiCamera2DGetPosition(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, ABIPoint2F>(camera, CameraKind, ABIPoint2F{0.0f, 0.0f},
        [](const Camera2D& self) {
            const DirectX::XMFLOAT2 position = self.getPosition();
            return ABIPoint2F{position.x, position.y};
        });
}

ABIPoint2F abiCamera2DScreenToWorld(ABIHandle camera, float x, float y) noexcept {
    return abi::withObjectOr<Camera2D, ABIPoint2F>(camera, CameraKind, ABIPoint2F{},
        [x, y](const Camera2D& self) {
            const DirectX::XMFLOAT2 point = self.screenToWorld(DirectX::XMFLOAT2{x, y});
            return ABIPoint2F{point.x, point.y};
        });
}

ABIPoint2F abiCamera2DWorldToScreen(ABIHandle camera, float x, float y) noexcept {
    return abi::withObjectOr<Camera2D, ABIPoint2F>(camera, CameraKind, ABIPoint2F{},
        [x, y](const Camera2D& self) {
            const DirectX::XMFLOAT2 point = self.worldToScreen(DirectX::XMFLOAT2{x, y});
            return ABIPoint2F{point.x, point.y};
        });
}

void abiCamera2DUpdateMatrices(ABIHandle camera) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [](Camera2D& self) { self.updateMatrices(); });
}

ABIMatrix4x4 abiCamera2DGetViewMatrix(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, ABIMatrix4x4>(camera, CameraKind, ABIMatrix4x4{},
        [](const Camera2D& self) { return toABI(self.getViewMatrix()); });
}

ABIMatrix4x4 abiCamera2DGetProjectionMatrix(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, ABIMatrix4x4>(camera, CameraKind, ABIMatrix4x4{},
        [](const Camera2D& self) { return toABI(self.getProjectionMatrix()); });
}

std::uint8_t abiCamera2DIsDirty(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind, [](const Camera2D& self) { return self.isDirty(); });
}

std::uint8_t abiCamera2DIsViewDirty(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind,
        [](const Camera2D& self) { return self.isViewDirty(); });
}

std::uint8_t abiCamera2DIsProjectionDirty(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind,
        [](const Camera2D& self) { return self.isProjectionDirty(); });
}

std::uint8_t abiCamera2DIsScreenTransformDirty(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind,
        [](const Camera2D& self) { return self.isScreenTransformDirty(); });
}

std::uint64_t abiCamera2DGetViewRevision(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, std::uint64_t>(camera, CameraKind, 0,
        [](const Camera2D& self) { return self.getViewRevision(); });
}

std::uint64_t abiCamera2DGetProjectionRevision(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, std::uint64_t>(camera, CameraKind, 0,
        [](const Camera2D& self) { return self.getProjectionRevision(); });
}

std::uint64_t abiCamera2DGetScreenTransformRevision(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, std::uint64_t>(camera, CameraKind, 0,
        [](const Camera2D& self) { return self.getScreenTransformRevision(); });
}

void abiCamera2DStartShake(ABIHandle camera, float intensity, float durationSeconds) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [intensity, durationSeconds](Camera2D& self) {
        self.startShake(intensity, durationSeconds);
    });
}

void abiCamera2DStopShake(ABIHandle camera) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [](Camera2D& self) { self.stopShake(); });
}

std::uint8_t abiCamera2DIsShaking(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind,
        [](const Camera2D& self) { return self.isShaking(); });
}

ABIPoint2F abiCamera2DGetShakeOffset(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, ABIPoint2F>(camera, CameraKind, ABIPoint2F{0.0f, 0.0f},
        [](const Camera2D& self) {
            const DirectX::XMFLOAT2 offset = self.getShakeOffset();
            return ABIPoint2F{offset.x, offset.y};
        });
}

std::uint8_t abiCamera2DGetActive(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind, [](const Camera2D& self) { return self.Active; });
}

void abiCamera2DSetActive(ABIHandle camera, std::uint8_t active) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [active](Camera2D& self) { self.Active = active != 0; });
}

std::uint8_t abiCamera2DGetVisible(ABIHandle camera) noexcept {
    return abi::withObjectFlag<Camera2D>(camera, CameraKind, [](const Camera2D& self) { return self.Visible; });
}

void abiCamera2DSetVisible(ABIHandle camera, std::uint8_t visible) noexcept {
    abi::withObject<Camera2D>(camera, CameraKind, [visible](Camera2D& self) { self.Visible = visible != 0; });
}

std::int32_t abiCamera2DGetRuntimeID(ABIHandle camera) noexcept {
    return abi::withObjectOr<Camera2D, std::int32_t>(camera, CameraKind, 0,
        [](const Camera2D& self) { return static_cast<std::int32_t>(self.getRuntimeID()); });
}

} // extern "C"

#pragma once

#include "abi/MathTypes.h"
#include "abi/handle.h"

// G2E::Camera2D（Camera : Basic + IUpdatable + IDestroyable）的 C ABI。
//
// Camera2D 不是 Object，没有 x/y/width/height；位置与缩放通过 setPosition / setZoom 设置，
// 视口通过 setViewport 设置。矩阵为行主序（见 ABIMatrix4x4）。

struct ABICameraViewport {
    float x;
    float y;
    float width;
    float height;
};

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiCamera2DCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiCamera2DDestroy(ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiCamera2DIsValid(ABIHandle camera) noexcept;

GENSOKYO_ABI_EXPORT void abiCamera2DCallDestroy(ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT void abiCamera2DCallUpdate(ABIHandle camera, float deltaTime) noexcept;

// zoom 必须为正数，其余非法值会被 core 忽略。
GENSOKYO_ABI_EXPORT void abiCamera2DSetZoom(ABIHandle camera, float zoom) noexcept;
GENSOKYO_ABI_EXPORT void abiCamera2DSetRotation(ABIHandle camera, float radians) noexcept;
GENSOKYO_ABI_EXPORT void abiCamera2DSetPosition(ABIHandle camera, float x, float y) noexcept;
GENSOKYO_ABI_EXPORT void abiCamera2DSetViewport(ABIHandle camera, float x, float y, float width,
                                                float height) noexcept;
GENSOKYO_ABI_EXPORT void abiCamera2DSetViewportSize(ABIHandle camera, float width, float height) noexcept;
GENSOKYO_ABI_EXPORT void abiCamera2DSetClipPlane(ABIHandle camera, float nearZ, float farZ) noexcept;

GENSOKYO_ABI_EXPORT ABICameraViewport abiCamera2DGetViewport(ABIHandle camera) noexcept;

GENSOKYO_ABI_EXPORT ABIPoint2F abiCamera2DScreenToWorld(ABIHandle camera, float x, float y) noexcept;
GENSOKYO_ABI_EXPORT ABIPoint2F abiCamera2DWorldToScreen(ABIHandle camera, float x, float y) noexcept;

GENSOKYO_ABI_EXPORT void         abiCamera2DUpdateMatrices(ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT ABIMatrix4x4 abiCamera2DGetViewMatrix(ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT ABIMatrix4x4 abiCamera2DGetProjectionMatrix(ABIHandle camera) noexcept;

// Basic 状态：相机同样携带 Active / Visible / Exists / RuntimeID。
GENSOKYO_ABI_EXPORT std::uint8_t  abiCamera2DGetActive(ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT void          abiCamera2DSetActive(ABIHandle camera, std::uint8_t active) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiCamera2DGetVisible(ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT void          abiCamera2DSetVisible(ABIHandle camera, std::uint8_t visible) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiCamera2DGetRuntimeID(ABIHandle camera) noexcept;
}

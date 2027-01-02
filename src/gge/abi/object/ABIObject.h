#pragma once

#include "abi/handle.h"

// G2E::Object（继承 Basic 的 2D 场景对象基类）的 C ABI。
//
// 句柄兼容性：G2E::Sprite 派生自 G2E::Object，因此 abiSpriteCreate 返回的句柄
// 可以直接传给本文件的全部函数（abiObjectDestroy 除外——请用 abiSpriteDestroy）。
//
// 命名约定：
//   abiObjectDestroy      释放 ABI 句柄（delete）
//   abiObjectCallDestroy  调用 core 的 destroy()（把对象标记为不存在）

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiObjectCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiObjectDestroy(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiObjectIsValid(ABIHandle object) noexcept;

GENSOKYO_ABI_EXPORT float abiObjectGetX(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT float abiObjectGetY(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT float abiObjectGetWidth(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT float abiObjectGetHeight(ABIHandle object) noexcept;
// 弧度制，正值表示世界坐标下的逆时针方向。
GENSOKYO_ABI_EXPORT float abiObjectGetAngle(ABIHandle object) noexcept;

// 非法值（NaN / 无穷 / 负尺寸）会被 core 忽略。
GENSOKYO_ABI_EXPORT void abiObjectSetPosition(ABIHandle object, float x, float y) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetPositions(const ABIHandle* objects, const float* x, const float* y,
											   std::uint32_t count) noexcept;
// 批量写入位置 / 尺寸 / 角度（弧度）：一帧一次跨 ABI。
// masks 位：1 = x，2 = y，4 = width，8 = height，16 = angleRadians（数组可为 nullptr）。
GENSOKYO_ABI_EXPORT void abiObjectSetTransformsMany(const ABIHandle* objects, const float* x, const float* y,
                                                    const float* width, const float* height,
                                                    const float* angleRadians, const std::uint8_t* masks,
                                                    std::uint32_t count) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetX(ABIHandle object, float x) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetY(ABIHandle object, float y) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetSize(ABIHandle object, float width, float height) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetWidth(ABIHandle object, float width) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetHeight(ABIHandle object, float height) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectSetAngle(ABIHandle object, float radians) noexcept;
// 批量写入角度（弧度），一帧一次跨越 ABI。
GENSOKYO_ABI_EXPORT void abiObjectSetAngles(const ABIHandle* objects, const float* radians,
                                            std::uint32_t count) noexcept;

GENSOKYO_ABI_EXPORT void abiObjectCallDestroy(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void abiObjectCallUpdate(ABIHandle object, float deltaTime) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiObjectGetActive(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void         abiObjectSetActive(ABIHandle object, std::uint8_t active) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiObjectGetVisible(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void         abiObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiObjectGetExists(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiObjectIsDestroyed(ABIHandle object) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiObjectGetRuntimeID(ABIHandle object) noexcept;
// 持久 ID（UUID 字符串），线程局部缓冲，调用后须立即复制。
GENSOKYO_ABI_EXPORT const char*   abiObjectGetPersistentID(ABIHandle object) noexcept;
}

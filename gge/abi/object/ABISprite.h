#pragma once

#include "abi/MathTypes.h"
#include "abi/handle.h"

// G2E::Sprite（Object + 纹理 / 精灵表帧 / 缩放 / 锚点 / 翻转 / 不透明度）的 C ABI。
//
// Sprite 派生自 Object，因此 abiObject* 系列函数同样适用于 Sprite 句柄。
// 绘制请使用 abiRender2DDrawSprite（只在 Renderer BeginFrame / EndFrame 之间有效）。

using ABISpriteRect = ABIRectF;

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiSpriteCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiSpriteDestroy(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteIsValid(ABIHandle sprite) noexcept;

// ---------------------------------------------------------------- 纹理
GENSOKYO_ABI_EXPORT std::uint8_t  abiSpriteHasTexture(ABIHandle sprite) noexcept;
// 每次 setTexture / clearTexture 自增，渲染器据此判断是否需要重新上传纹理。
GENSOKYO_ABI_EXPORT std::uint64_t abiSpriteGetTextureRevision(ABIHandle sprite) noexcept;

// 从 BitmapData 句柄拷贝纹理（core 会复制像素），同时把尺寸设为纹理像素尺寸。
// 返回 0 表示纹理非法且保持原状。
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteSetTexture(ABIHandle sprite, ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT void         abiSpriteClearTexture(ABIHandle sprite) noexcept;

// ---------------------------------------------------------------- 精灵表帧
GENSOKYO_ABI_EXPORT ABISpriteRect abiSpriteGetFrame(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiSpriteHasFrame(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void          abiSpriteSetFrame(ABIHandle sprite, float x, float y, float width,
                                                   float height) noexcept;
GENSOKYO_ABI_EXPORT void          abiSpriteResetFrame(ABIHandle sprite) noexcept;

// ---------------------------------------------------------------- 缩放 / 锚点 / 翻转 / 不透明度
GENSOKYO_ABI_EXPORT float abiSpriteGetScaleX(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT float abiSpriteGetScaleY(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetScale(ABIHandle sprite, float scaleX, float scaleY) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetUniformScale(ABIHandle sprite, float scale) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetScaleX(ABIHandle sprite, float scale) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetScaleY(ABIHandle sprite, float scale) noexcept;

GENSOKYO_ABI_EXPORT float abiSpriteGetOriginX(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT float abiSpriteGetOriginY(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetOrigin(ABIHandle sprite, float x, float y) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetOriginX(ABIHandle sprite, float x) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetOriginY(ABIHandle sprite, float y) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteGetFlipX(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteGetFlipY(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void         abiSpriteSetFlipX(ABIHandle sprite, std::uint8_t flip) noexcept;
GENSOKYO_ABI_EXPORT void         abiSpriteSetFlipY(ABIHandle sprite, std::uint8_t flip) noexcept;

GENSOKYO_ABI_EXPORT float abiSpriteGetOpacity(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetOpacity(ABIHandle sprite, float opacity) noexcept;
GENSOKYO_ABI_EXPORT float abiSpriteGetEmission(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void  abiSpriteSetEmission(ABIHandle sprite, float emission) noexcept;
GENSOKYO_ABI_EXPORT void abiSpriteSetGradientShader(ABIHandle sprite, std::uint8_t enabled,
                                                    std::uint32_t bottomColor,
                                                    std::uint32_t topColor) noexcept;
GENSOKYO_ABI_EXPORT void abiSpriteSetBlackBackgroundShader(ABIHandle sprite, float threshold, float softness,
                                                           std::uint32_t glowColor, float glowStrength,
                                                           float glowRadius) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiSpriteGetColor(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void abiSpriteSetColor(ABIHandle sprite, std::uint32_t color) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiSpriteGetBlendMode(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void abiSpriteSetBlendMode(ABIHandle sprite, std::int32_t mode) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteGetAntialiasing(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void abiSpriteSetAntialiasing(ABIHandle sprite, std::uint8_t value) noexcept;
GENSOKYO_ABI_EXPORT ABIPoint2F abiSpriteGetScrollFactor(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT void abiSpriteSetScrollFactor(ABIHandle sprite, float x, float y) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiSpriteGetTextureStorageID(ABIHandle sprite) noexcept;

// 对一组 Sprite 执行同一种变换；operation 对应 ABISpriteTransformOperation。
GENSOKYO_ABI_EXPORT void abiSpriteTransformMany(const ABIHandle* sprites, std::uint32_t count,
                                                std::uint8_t operation, float value) noexcept;

// 批量写入多个 Sprite 的属性（一帧一次跨越 ABI，适合粒子等大规模对象）。
// flags 位：0 = opacity，1 = scaleX，2 = scaleY，3 = angleRadians。
// 相应数组为 nullptr 时忽略该字段。
GENSOKYO_ABI_EXPORT void abiSpriteSetPropertiesMany(const ABIHandle* sprites, const float* opacity,
                                                    const float* scaleX, const float* scaleY,
                                                    const float* angleRadians, std::uint32_t count,
                                                    std::uint32_t flags) noexcept;

// ---------------------------------------------------------------- 计算结果
// 世界坐标下的矩形（已含缩放，缩放围绕锚点进行；不含旋转，翻转由渲染器处理）。
GENSOKYO_ABI_EXPORT ABISpriteRect abiSpriteGetDestinationRect(ABIHandle sprite) noexcept;
// 纹理像素坐标下的绘制区域；未设置帧时返回整张纹理。
GENSOKYO_ABI_EXPORT ABISpriteRect abiSpriteGetSourceRect(ABIHandle sprite) noexcept;
// 世界坐标下的锚点 / 缩放 / 旋转中心（与当前缩放无关）。
GENSOKYO_ABI_EXPORT ABIPoint2F abiSpriteGetOriginPoint(ABIHandle sprite) noexcept;
}

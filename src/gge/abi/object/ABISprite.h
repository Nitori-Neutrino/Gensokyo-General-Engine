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
// 纹理内容修订号（来自共享 BitmapData / Texture 状态）：BitmapData 的
// setPixel / updatePixels / lockPixels / markDirty 以及 Texture 修改接口
// （modify / assign / markDirty）都会更新；渲染器结合 storageID 与设备代次
// 判断是否需要重新上传纹理。
GENSOKYO_ABI_EXPORT std::uint64_t abiSpriteGetTextureRevision(ABIHandle sprite) noexcept;
// 标记当前纹理内容已修改（例如原生侧直接改了像素）；返回新的 revision，无纹理返回 0。
GENSOKYO_ABI_EXPORT std::uint64_t abiSpriteMarkTextureDirty(ABIHandle sprite) noexcept;

// 从 BitmapData 句柄绑定纹理（共享像素缓冲），同时把尺寸设为纹理像素尺寸。
// 返回 0 表示纹理非法且保持原状。
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteSetTexture(ABIHandle sprite, ABIHandle bitmap) noexcept;
// 从已构建的 TextureAtlas 绑定共享纹理与条目区域（尺寸设为区域尺寸）；失败返回 0。
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteSetTextureFromAtlas(ABIHandle sprite, ABIHandle atlas,
                                                             const char* name) noexcept;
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
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteHasGradientShader(ABIHandle sprite) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiSpriteHasBlackBackgroundShader(ABIHandle sprite) noexcept;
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

// 视觉属性脏位掩码（Dirty Property）：C++ 侧只写入掩码置位的字段，
// 未置位的字段不会覆盖调用方直接修改过的原生值，也减少无变化写入。
enum ABISpriteVisualPropertyFlags : std::uint32_t {
    ABI_SPRITE_VISUAL_OPACITY      = 1u << 0,
    ABI_SPRITE_VISUAL_SCALE_X      = 1u << 1,
    ABI_SPRITE_VISUAL_SCALE_Y      = 1u << 2,
    ABI_SPRITE_VISUAL_SCROLL_X     = 1u << 3,
    ABI_SPRITE_VISUAL_SCROLL_Y     = 1u << 4,
    ABI_SPRITE_VISUAL_ORIGIN_X     = 1u << 5,
    ABI_SPRITE_VISUAL_ORIGIN_Y     = 1u << 6,
    ABI_SPRITE_VISUAL_EMISSION     = 1u << 7,
    ABI_SPRITE_VISUAL_COLOR        = 1u << 8,
    ABI_SPRITE_VISUAL_BLEND_MODE   = 1u << 9,
    ABI_SPRITE_VISUAL_FLIP_X       = 1u << 10,
    ABI_SPRITE_VISUAL_FLIP_Y       = 1u << 11,
    ABI_SPRITE_VISUAL_ANTIALIASING = 1u << 12,
    ABI_SPRITE_VISUAL_ALL          = 0x1FFFu
};

// 批量写入全部高频视觉属性（一帧一次跨 ABI）。数组顺序：
// opacity / scaleX / scaleY / scrollFactorX / scrollFactorY / originX / originY /
// emission / color / blendMode / flipX / flipY / antialiasing；nullptr 数组忽略对应字段。
GENSOKYO_ABI_EXPORT void abiSpriteSetVisualPropertiesMany(
    const ABIHandle* sprites, const float* opacity, const float* scaleX, const float* scaleY,
    const float* scrollFactorX, const float* scrollFactorY, const float* originX,
    const float* originY, const float* emission, const std::uint32_t* color,
    const std::int32_t* blendMode, const std::uint8_t* flipX, const std::uint8_t* flipY,
    const std::uint8_t* antialiasing, std::uint32_t count) noexcept;

// 带脏位掩码的视觉属性批量写入；masks[i] 为 ABISpriteVisualPropertyFlags 的按位组合。
GENSOKYO_ABI_EXPORT void abiSpriteSetVisualPropertiesManyMasked(
    const ABIHandle* sprites, const float* opacity, const float* scaleX, const float* scaleY,
    const float* scrollFactorX, const float* scrollFactorY, const float* originX,
    const float* originY, const float* emission, const std::uint32_t* color,
    const std::int32_t* blendMode, const std::uint8_t* flipX, const std::uint8_t* flipY,
    const std::uint8_t* antialiasing, const std::uint32_t* masks, std::uint32_t count) noexcept;

// 批量写入精灵帧：hasFrame[i] != 0 时设置帧矩形，否则 resetFrame。
GENSOKYO_ABI_EXPORT void abiSpriteSetFramesMany(
    const ABIHandle* sprites, const float* x, const float* y, const float* width, const float* height,
    const std::uint8_t* hasFrame, std::uint32_t count) noexcept;

// 批量更换 / 清空纹理；bitmaps[i] 无效句柄（0）表示 clearTexture。
GENSOKYO_ABI_EXPORT void abiSpriteSetTexturesMany(
    const ABIHandle* sprites, const ABIHandle* bitmaps, std::uint32_t count) noexcept;

// 批量写入 shader 状态：kinds 0=无 / 1=渐变 / 2=黑底辉光；
// 1 使用 colorA=bottom、colorB=top；2 使用 floatA=threshold、floatB=softness、
// colorA=glowColor、floatC=glowStrength、floatD=glowRadius。
GENSOKYO_ABI_EXPORT void abiSpriteSetShadersMany(
    const ABIHandle* sprites, const std::uint8_t* kinds, const std::uint32_t* colorA,
    const std::uint32_t* colorB, const float* floatA, const float* floatB, const float* floatC,
    const float* floatD, std::uint32_t count) noexcept;

// ---------------------------------------------------------------- 计算结果
// 世界坐标下的矩形（已含缩放，缩放围绕锚点进行；不含旋转，翻转由渲染器处理）。
GENSOKYO_ABI_EXPORT ABISpriteRect abiSpriteGetDestinationRect(ABIHandle sprite) noexcept;
// 纹理像素坐标下的绘制区域；未设置帧时返回整张纹理。
GENSOKYO_ABI_EXPORT ABISpriteRect abiSpriteGetSourceRect(ABIHandle sprite) noexcept;
// 世界坐标下的锚点 / 缩放 / 旋转中心（与当前缩放无关）。
GENSOKYO_ABI_EXPORT ABIPoint2F abiSpriteGetOriginPoint(ABIHandle sprite) noexcept;
}

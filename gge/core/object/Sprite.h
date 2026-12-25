#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_OBJECT
#define GENSOKYO_GENERAL_ENGINE_SPRITE_OBJECT
#pragma once

#include "object/Object.h"
#include "object/Transform2D.h"
#include "object/DirtyTransform.h"
#include "assets/Texture.h"
#include "assets/TextureView.h"

#include <DirectXMath.h>

#include <cstdint>
#include <string>
#include <utility>

namespace G2E {
class TextureAtlas;

// 矩形：帧 / 源区域使用纹理像素坐标，目标区域使用世界坐标。
struct SpriteRect {
    float x      = 0.0f;
    float y      = 0.0f;
    float width  = 0.0f;
    float height = 0.0f;
};

// 2D 精灵：Object + 纹理 / 精灵表帧 / 缩放 / 锚点 / 翻转 / 不透明度。
// 本身不做绘制（object 模块位于 graphic 之下），由 Render2D::DrawSprite 负责。
class Sprite:public Object {
public:
    Sprite() = default;
    explicit Sprite(BitmapData texture) { setTexture(std::move(texture)); }

    void destroy() override;

    // ------------------------------------------------------------------
    // 纹理
    // ------------------------------------------------------------------
    [[nodiscard]] bool hasTexture() const noexcept {return Image.isValid();}
    [[nodiscard]] const BitmapData& getTexture() const noexcept {return Image.getBitmapData();}
    [[nodiscard]] const Texture&    getTextureResource() const noexcept {return Image;}
    [[nodiscard]] Texture&          getTextureResource() noexcept {return Image;}
    [[nodiscard]] std::uint64_t getTextureStorageID() const noexcept {return Image.getBitmapData().getStorageID();}

    // 纹理修订号直接来自共享的 Texture 状态：替换 / 清空 / markTextureDirty /
    // Texture 的修改接口（modify / assign / clear / markDirty）都会使其变化，
    // 渲染器据此判断是否需要重新上传纹理。
    [[nodiscard]] std::uint64_t getTextureRevision() const noexcept {return Image.getRevision();}
    // 标记当前纹理内容已被修改（例如通过可写 BitmapData 改过像素），返回新 revision。
    [[nodiscard]] std::uint64_t markTextureDirty() {return Image.markDirty();}

    // 设置纹理并同步把尺寸设为纹理像素尺寸、重置帧；纹理非法时返回 false 且保持原状。
    bool setTexture(BitmapData texture);
    bool setTexture(Texture texture);
    void clearTexture() noexcept;
    // 从已构建的 TextureAtlas 绑定共享纹理，并把帧与尺寸设为该条目区域；
    // 图集未构建 / 条目不存在时返回 false 且保持原状。
    bool setTextureFromAtlas(const TextureAtlas& atlas, const std::string& name);

    // ------------------------------------------------------------------
    // 精灵表帧（纹理内的像素矩形；宽或高为 0 表示整张纹理）
    // ------------------------------------------------------------------
    [[nodiscard]] const SpriteRect& getFrame() const noexcept {return Frame;}
    [[nodiscard]] bool hasFrame() const noexcept {return Frame.width > 0.0f && Frame.height > 0.0f;}

    void setFrame(float x, float y, float width, float height) noexcept;
    void setFrame(const SpriteRect& frame) noexcept;
    void resetFrame() noexcept;

    // ------------------------------------------------------------------
    // 缩放（必须为正数）
    // ------------------------------------------------------------------
    [[nodiscard]] float getScaleX() const noexcept {return ScaleX;}
    [[nodiscard]] float getScaleY() const noexcept {return ScaleY;}

    void setScale(float scaleX, float scaleY) noexcept;
    void setScale(float scale) noexcept;
    void setScaleX(float scale) noexcept;
    void setScaleY(float scale) noexcept;

    // ------------------------------------------------------------------
    // 锚点（归一化 0~1，默认中心）：同时也是缩放、翻转与旋转的中心
    // ------------------------------------------------------------------
    [[nodiscard]] float getOriginX() const noexcept {return OriginX;}
    [[nodiscard]] float getOriginY() const noexcept {return OriginY;}

    void setOrigin(float x, float y) noexcept;
    void setOriginX(float x) noexcept;
    void setOriginY(float y) noexcept;

    // ------------------------------------------------------------------
    // 翻转
    // ------------------------------------------------------------------
    [[nodiscard]] bool getFlipX() const noexcept {return FlipX;}
    [[nodiscard]] bool getFlipY() const noexcept {return FlipY;}

    void setFlipX(bool flip) noexcept {FlipX = flip;}
    void setFlipY(bool flip) noexcept {FlipY = flip;}

    // ------------------------------------------------------------------
    // 不透明度（0~1）
    // ------------------------------------------------------------------
    [[nodiscard]] float getOpacity() const noexcept {return Opacity;}
    void setOpacity(float opacity) noexcept;
    [[nodiscard]] float getEmission() const noexcept {return Emission;}
    void setEmission(float emission) noexcept {Emission = emission >= 1.0f ? 1.0f : emission > 0.0f ? emission : 0.0f;}
    [[nodiscard]] bool hasGradientShader() const noexcept {return GradientShader;}
    [[nodiscard]] bool hasBlackBackgroundShader() const noexcept {return BlackBackgroundShader;}
    void setBlackBackgroundShader(float threshold, float softness, std::uint32_t glowColor,
                                  float glowStrength, float glowRadius) noexcept {
        GradientShader = false;
        BlackBackgroundShader = true;
        BlackBackgroundThreshold = threshold < 0.0f ? 0.0f : threshold > 1.0f ? 1.0f : threshold;
        BlackBackgroundSoftness = softness < 0.001f ? 0.001f : softness > 1.0f ? 1.0f : softness;
        BlackBackgroundGlowColor = glowColor;
        BlackBackgroundGlowStrength = glowStrength < 0.0f ? 0.0f : glowStrength > 1.0f ? 1.0f : glowStrength;
        BlackBackgroundGlowRadius = glowRadius < 0.0f ? 0.0f : glowRadius > 32.0f ? 32.0f : glowRadius;
    }
    [[nodiscard]] float getBlackBackgroundThreshold() const noexcept {return BlackBackgroundThreshold;}
    [[nodiscard]] float getBlackBackgroundSoftness() const noexcept {return BlackBackgroundSoftness;}
    [[nodiscard]] std::uint32_t getBlackBackgroundGlowColor() const noexcept {return BlackBackgroundGlowColor;}
    [[nodiscard]] float getBlackBackgroundGlowStrength() const noexcept {return BlackBackgroundGlowStrength;}
    [[nodiscard]] float getBlackBackgroundGlowRadius() const noexcept {return BlackBackgroundGlowRadius;}
    [[nodiscard]] std::uint32_t getGradientBottomColor() const noexcept {return GradientBottomColor;}
    [[nodiscard]] std::uint32_t getGradientTopColor() const noexcept {return GradientTopColor;}
    void setGradientShader(bool enabled, std::uint32_t bottomColor, std::uint32_t topColor) noexcept {
        GradientShader = enabled;
        BlackBackgroundShader = false;
        GradientBottomColor = bottomColor;
        GradientTopColor = topColor;
    }

        [[nodiscard]] std::uint32_t getColor() const noexcept {return Color;}
        void setColor(std::uint32_t color) noexcept {Color = color;}

    [[nodiscard]] std::int32_t getBlendMode() const noexcept {return BlendMode;}
    void setBlendMode(std::int32_t mode) noexcept {BlendMode = mode;}
    [[nodiscard]] bool getAntialiasing() const noexcept {return Antialiasing;}
    void setAntialiasing(bool value) noexcept {Antialiasing = value;}
    [[nodiscard]] float getScrollFactorX() const noexcept {return ScrollFactorX;}
    [[nodiscard]] float getScrollFactorY() const noexcept {return ScrollFactorY;}
    void setScrollFactor(float x, float y) noexcept {ScrollFactorX = x; ScrollFactorY = y;}

    // ------------------------------------------------------------------
    // 计算结果
    // ------------------------------------------------------------------
    // 世界坐标下的矩形（已含缩放，缩放围绕锚点进行；不含旋转，翻转由渲染器处理）。
    [[nodiscard]] SpriteRect getDestinationRect() const noexcept;

    // 世界坐标下的锚点 / 缩放 / 旋转中心（与当前缩放无关）。
    [[nodiscard]] DirectX::XMFLOAT2 getOriginPoint() const noexcept;

    // 精灵局部变换：围绕锚点的翻转与旋转（不含位置、缩放后的目标矩形以及相机变换）。
    // 渲染器（D2D 单精灵路径与 GPU 批处理路径）直接复用它，保证两条路径一致。
    //
    // 使用 DirtyTransform 缓存：锚点（位置/尺寸/锚点）、角度与翻转不变时直接
    // 返回缓存的矩阵（不重复计算三角函数），参数变化后首次访问才重建。
    [[nodiscard]] const Transform2D& getLocalTransform() const noexcept;
    // 局部变换缓存诊断：实际重建次数与版本号（每次重建 / Assign 自增）。
    [[nodiscard]] std::uint64_t getLocalTransformRebuildCount() const noexcept {
        return LocalTransformState.getRebuildCount();
    }
    [[nodiscard]] std::uint64_t getLocalTransformRevision() const noexcept {
        return LocalTransformState.getRevision();
    }

    // 纹理像素坐标下的绘制区域；未设置帧时返回整张纹理。
    [[nodiscard]] SpriteRect getSourceRect() const noexcept;

    // 当前帧对应的只读纹理视图（自动裁剪到纹理边界）；无纹理或帧完全越界时无效。
    [[nodiscard]] TextureView getTextureView() const noexcept;

private:
    Texture Image;

    SpriteRect Frame{};

    float ScaleX  = 1.0f;
    float ScaleY  = 1.0f;
    float OriginX = 0.5f;
    float OriginY = 0.5f;
    float Opacity = 1.0f;
    float Emission = 1.0f;
    bool GradientShader = false;
    bool BlackBackgroundShader = false;
    std::uint32_t GradientBottomColor = 0xFF0000FFu;
    std::uint32_t GradientTopColor = 0xFFFFFFFFu;
    float BlackBackgroundThreshold = 0.02f;
    float BlackBackgroundSoftness = 0.04f;
    std::uint32_t BlackBackgroundGlowColor = 0xFFFFFFFFu;
    float BlackBackgroundGlowStrength = 0.8f;
    float BlackBackgroundGlowRadius = 6.0f;
        std::uint32_t Color = 0xFFFFFFFFu;
    std::int32_t BlendMode = 0;
    bool Antialiasing = false;
    float ScrollFactorX = 1.0f;
    float ScrollFactorY = 1.0f;

    bool FlipX = false;
    bool FlipY = false;

    // 局部变换脏标记缓存：参数由 getLocalTransform 在每次访问时同步（值比较）。
    mutable DirtyTransform LocalTransformState;
};
}
#endif

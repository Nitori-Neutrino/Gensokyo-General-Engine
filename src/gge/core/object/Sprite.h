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

// Sprite 的纯渲染数据快照：与逻辑/生命周期数据（Object 的 Transform/尺寸/存活状态、
// Texture 资源共享状态）分离。渲染器读取该数据即可完成目标矩形、源区域、混合与颜色决策，
// 不需要访问对象生命周期内部状态；所有字段由 Sprite 的受校验 setter 维护。
struct SpriteRenderData {
    SpriteRect frame{};              // 精灵表帧（像素矩形；宽或高为 0 表示整张纹理）

    float scaleX  = 1.0f;
    float scaleY  = 1.0f;
    float originX = 0.5f;            // 归一化锚点 0~1，同时是缩放/翻转/旋转中心
    float originY = 0.5f;

    float opacity  = 1.0f;
    float emission = 1.0f;

    bool gradientShader = false;
    bool blackBackgroundShader = false;
    std::uint32_t gradientBottomColor = 0xFF0000FFu;
    std::uint32_t gradientTopColor    = 0xFFFFFFFFu;
    float blackBackgroundThreshold = 0.02f;
    float blackBackgroundSoftness  = 0.04f;
    std::uint32_t blackBackgroundGlowColor = 0xFFFFFFFFu;
    float blackBackgroundGlowStrength = 0.8f;
    float blackBackgroundGlowRadius   = 6.0f;

    std::uint32_t color = 0xFFFFFFFFu;
    std::int32_t blendMode = 0;
    bool antialiasing = false;
    float scrollFactorX = 1.0f;
    float scrollFactorY = 1.0f;

    bool flipX = false;
    bool flipY = false;
};

// 2D 精灵：Object（逻辑/生命周期）+ Texture（共享资源）+ SpriteRenderData（渲染数据）。
// 本身不做绘制（object 模块位于 graphic 之下），由 Render2D::DrawSprite 负责。
//
// 职责边界（3.4）：
//   * 核心 Sprite 只持有纹理共享视图、精灵表帧与纯渲染数据；不依赖 Scene/GameObject，
//     也不直接创建/销毁 GPU 资源（Texture 的共享状态与渲染器缓存按设备代次管理）；
//   * 动画状态机（帧序列、播放速度、循环回调）属于上层 framework（FlxSprite +
//     FlxAnimationController），核心 Sprite 只提供当前帧 setFrame/getSourceRect；
//   * framework 的 Sprite 包装通过 ABI 使用本核心 Sprite，而不是让所有框架对象都继承它。
class Sprite:public Object {
public:
    Sprite() = default;
    explicit Sprite(BitmapData texture) { setTexture(std::move(texture)); }

    void destroy() noexcept override;

    // ------------------------------------------------------------------
    // 纹理
    // ------------------------------------------------------------------
    [[nodiscard]] bool hasTexture() const noexcept {return Image.isValid();}
    [[nodiscard]] const BitmapData& getTexture() const noexcept {return Image.getBitmapData();}
    [[nodiscard]] const Texture&    getTextureResource() const noexcept {return Image;}
    [[nodiscard]] Texture&          getTextureResource() noexcept {return Image;}
    [[nodiscard]] std::uint64_t getTextureStorageID() const noexcept {return Image.getBitmapData().getStorageID();}

    // 纹理修订号直接来自共享的 Texture / BitmapData 状态：BitmapData 写入接口
    // （setPixel / updatePixels / lockPixels / markDirty）、替换 / 清空 / markTextureDirty
    // 以及 Texture 修改接口都会使其变化，渲染器据此判断是否需要重新上传纹理。
    [[nodiscard]] std::uint64_t getTextureRevision() const noexcept {return Image.getRevision();}
    // 标记当前纹理内容已被修改（例如通过非 BitmapData 接口直接改像素），返回新 revision。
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
    [[nodiscard]] const SpriteRenderData& getRenderData() const noexcept {return RenderData;}
    [[nodiscard]] const SpriteRect& getFrame() const noexcept {return RenderData.frame;}
    [[nodiscard]] bool hasFrame() const noexcept {
        return RenderData.frame.width > 0.0f && RenderData.frame.height > 0.0f;
    }

    void setFrame(float x, float y, float width, float height) noexcept;
    void setFrame(const SpriteRect& frame) noexcept;
    void resetFrame() noexcept;

    // ------------------------------------------------------------------
    // 缩放（必须为正数）
    // ------------------------------------------------------------------
    [[nodiscard]] float getScaleX() const noexcept {return RenderData.scaleX;}
    [[nodiscard]] float getScaleY() const noexcept {return RenderData.scaleY;}

    void setScale(float scaleX, float scaleY) noexcept;
    void setScale(float scale) noexcept;
    void setScaleX(float scale) noexcept;
    void setScaleY(float scale) noexcept;

    // ------------------------------------------------------------------
    // 锚点（归一化 0~1，默认中心）：同时也是缩放、翻转与旋转的中心
    // ------------------------------------------------------------------
    [[nodiscard]] float getOriginX() const noexcept {return RenderData.originX;}
    [[nodiscard]] float getOriginY() const noexcept {return RenderData.originY;}

    void setOrigin(float x, float y) noexcept;
    void setOriginX(float x) noexcept;
    void setOriginY(float y) noexcept;

    // ------------------------------------------------------------------
    // 翻转
    // ------------------------------------------------------------------
    [[nodiscard]] bool getFlipX() const noexcept {return RenderData.flipX;}
    [[nodiscard]] bool getFlipY() const noexcept {return RenderData.flipY;}

    void setFlipX(bool flip) noexcept {RenderData.flipX = flip;}
    void setFlipY(bool flip) noexcept {RenderData.flipY = flip;}

    // ------------------------------------------------------------------
    // 不透明度（0~1）
    // ------------------------------------------------------------------
    [[nodiscard]] float getOpacity() const noexcept {return RenderData.opacity;}
    void setOpacity(float opacity) noexcept;
    [[nodiscard]] float getEmission() const noexcept {return RenderData.emission;}
    void setEmission(float emission) noexcept {
        RenderData.emission = emission >= 1.0f ? 1.0f : emission > 0.0f ? emission : 0.0f;
    }
    [[nodiscard]] bool hasGradientShader() const noexcept {return RenderData.gradientShader;}
    [[nodiscard]] bool hasBlackBackgroundShader() const noexcept {
        return RenderData.blackBackgroundShader;
    }
    void setBlackBackgroundShader(float threshold, float softness, std::uint32_t glowColor,
                                  float glowStrength, float glowRadius) noexcept {
        RenderData.gradientShader = false;
        RenderData.blackBackgroundShader = true;
        RenderData.blackBackgroundThreshold =
            threshold < 0.0f ? 0.0f : threshold > 1.0f ? 1.0f : threshold;
        RenderData.blackBackgroundSoftness =
            softness < 0.001f ? 0.001f : softness > 1.0f ? 1.0f : softness;
        RenderData.blackBackgroundGlowColor = glowColor;
        RenderData.blackBackgroundGlowStrength =
            glowStrength < 0.0f ? 0.0f : glowStrength > 1.0f ? 1.0f : glowStrength;
        RenderData.blackBackgroundGlowRadius =
            glowRadius < 0.0f ? 0.0f : glowRadius > 32.0f ? 32.0f : glowRadius;
    }
    [[nodiscard]] float getBlackBackgroundThreshold() const noexcept {
        return RenderData.blackBackgroundThreshold;
    }
    [[nodiscard]] float getBlackBackgroundSoftness() const noexcept {
        return RenderData.blackBackgroundSoftness;
    }
    [[nodiscard]] std::uint32_t getBlackBackgroundGlowColor() const noexcept {
        return RenderData.blackBackgroundGlowColor;
    }
    [[nodiscard]] float getBlackBackgroundGlowStrength() const noexcept {
        return RenderData.blackBackgroundGlowStrength;
    }
    [[nodiscard]] float getBlackBackgroundGlowRadius() const noexcept {
        return RenderData.blackBackgroundGlowRadius;
    }
    [[nodiscard]] std::uint32_t getGradientBottomColor() const noexcept {
        return RenderData.gradientBottomColor;
    }
    [[nodiscard]] std::uint32_t getGradientTopColor() const noexcept {
        return RenderData.gradientTopColor;
    }
    void setGradientShader(bool enabled, std::uint32_t bottomColor, std::uint32_t topColor) noexcept {
        RenderData.gradientShader = enabled;
        RenderData.blackBackgroundShader = false;
        RenderData.gradientBottomColor = bottomColor;
        RenderData.gradientTopColor = topColor;
    }

    [[nodiscard]] std::uint32_t getColor() const noexcept {return RenderData.color;}
    void setColor(std::uint32_t color) noexcept {RenderData.color = color;}

    [[nodiscard]] std::int32_t getBlendMode() const noexcept {return RenderData.blendMode;}
    void setBlendMode(std::int32_t mode) noexcept {RenderData.blendMode = mode;}
    [[nodiscard]] bool getAntialiasing() const noexcept {return RenderData.antialiasing;}
    void setAntialiasing(bool value) noexcept {RenderData.antialiasing = value;}
    [[nodiscard]] float getScrollFactorX() const noexcept {return RenderData.scrollFactorX;}
    [[nodiscard]] float getScrollFactorY() const noexcept {return RenderData.scrollFactorY;}
    void setScrollFactor(float x, float y) noexcept {
        RenderData.scrollFactorX = x;
        RenderData.scrollFactorY = y;
    }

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
        return LocalVisualTransform.getRebuildCount();
    }
    [[nodiscard]] std::uint64_t getLocalTransformRevision() const noexcept {
        return LocalVisualTransform.getRevision();
    }

    // 纹理像素坐标下的绘制区域；未设置帧时返回整张纹理。
    [[nodiscard]] SpriteRect getSourceRect() const noexcept;

    // 当前帧对应的只读纹理视图（自动裁剪到纹理边界）；无纹理或帧完全越界时无效。
    [[nodiscard]] TextureView getTextureView() const noexcept;

private:
    // 逻辑/资源共享状态：Object 基类 + Texture 资源。
    Texture Image;

    // 纯渲染数据（与逻辑状态分离）：渲染器只依赖下述快照与 getters。
    SpriteRenderData RenderData;

    // 视觉局部变换缓存（翻转/旋转围绕锚点）：与 Object 的逻辑本地变换分开缓存。
    mutable DirtyTransform LocalVisualTransform;
};
}
#endif

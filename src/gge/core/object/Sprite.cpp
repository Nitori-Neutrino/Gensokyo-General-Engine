#include "Sprite.h"

#include "assets/TextureAtlas.h"

#include <algorithm>
#include <cmath>
#include <utility>

namespace G2E {
namespace {
bool validScale(float value) noexcept { return detail::isPositiveFiniteFloat(value); }
}

void Sprite::destroy() noexcept {
    if(isDestroyed()) return;

    clearTexture();
    Object::destroy();
}

bool Sprite::setTexture(BitmapData texture) {
    if(!texture.isValid()) return false;

    return setTexture(Texture(std::move(texture)));
}

bool Sprite::setTexture(Texture texture) {
    if(!texture.isValid()) return false;

    Image = std::move(texture);
    resetFrame();
    setSize(static_cast<float>(Image.width()), static_cast<float>(Image.height()));
    return true;
}

void Sprite::clearTexture() noexcept {
    if(!hasTexture()) return;

    // 绑定新的空纹理状态（不调用 Image.clear()，避免清空与其它精灵共享的纹理内容），
    // 然后更新 revision，保证 clearTexture 后纹理修订号仍然变化。
    Image = Texture(BitmapData{});
    static_cast<void>(Image.markDirty());
    resetFrame();
    setSize(0.0f, 0.0f);
}

bool Sprite::setTextureFromAtlas(const TextureAtlas& atlas, const std::string& name) {
    if(!atlas.isBuilt()) return false;

    const TextureAtlasEntry* entry = atlas.findEntry(name);
    if(entry == nullptr || entry->width == 0 || entry->height == 0) return false;

    const Texture& texture = atlas.getTexture();
    if(!texture.isValid()) return false;
    if(static_cast<std::uint64_t>(entry->x) + entry->width > texture.width() ||
       static_cast<std::uint64_t>(entry->y) + entry->height > texture.height()) {
        return false;
    }

    Image = texture;
    RenderData.frame = {static_cast<float>(entry->x), static_cast<float>(entry->y),
                        static_cast<float>(entry->width), static_cast<float>(entry->height)};
    setSize(RenderData.frame.width, RenderData.frame.height);
    return true;
}

void Sprite::setFrame(float x, float y, float width, float height) noexcept {
    if(!detail::isFiniteFloat(x) || !detail::isFiniteFloat(y) ||
       !detail::isNonNegativeFiniteFloat(width) ||
       !detail::isNonNegativeFiniteFloat(height)) return;

    RenderData.frame = {x, y, width, height};
}

void Sprite::setFrame(const SpriteRect& frame) noexcept {
    setFrame(frame.x, frame.y, frame.width, frame.height);
}

void Sprite::resetFrame() noexcept {
    RenderData.frame = {};
}

void Sprite::setScale(float scaleX, float scaleY) noexcept {
    if(!validScale(scaleX) || !validScale(scaleY)) return;

    RenderData.scaleX = scaleX;
    RenderData.scaleY = scaleY;
}

void Sprite::setScale(float scale) noexcept {
    setScale(scale, scale);
}

void Sprite::setScaleX(float scale) noexcept {
    if(validScale(scale)) RenderData.scaleX = scale;
}

void Sprite::setScaleY(float scale) noexcept {
    if(validScale(scale)) RenderData.scaleY = scale;
}

void Sprite::setOrigin(float x, float y) noexcept {
    if(!detail::isFiniteFloat(x) || !detail::isFiniteFloat(y)) return;

    RenderData.originX = std::clamp(x, 0.0f, 1.0f);
    RenderData.originY = std::clamp(y, 0.0f, 1.0f);
}

void Sprite::setOriginX(float x) noexcept {
    if(detail::isFiniteFloat(x)) RenderData.originX = std::clamp(x, 0.0f, 1.0f);
}

void Sprite::setOriginY(float y) noexcept {
    if(detail::isFiniteFloat(y)) RenderData.originY = std::clamp(y, 0.0f, 1.0f);
}

void Sprite::setOpacity(float opacity) noexcept {
    if(!detail::isFiniteFloat(opacity)) return;

    RenderData.opacity = std::clamp(opacity, 0.0f, 1.0f);
}

SpriteRect Sprite::getDestinationRect() const noexcept {
    // 缩放围绕锚点进行：锚点在未缩放坐标中的世界位置保持不变。
    const float width  = getWidth();
    const float height = getHeight();
    const float pivotX = RenderData.originX * width;
    const float pivotY = RenderData.originY * height;

    return {
        getX() + pivotX - pivotX * RenderData.scaleX,
        getY() + pivotY - pivotY * RenderData.scaleY,
        width * RenderData.scaleX,
        height * RenderData.scaleY
    };
}

DirectX::XMFLOAT2 Sprite::getOriginPoint() const noexcept {
    // 锚点在世界坐标中的位置与当前缩放无关（缩放 / 翻转 / 旋转都围绕它进行）。
    return {getX() + RenderData.originX * getWidth(), getY() + RenderData.originY * getHeight()};
}

const Transform2D& Sprite::getLocalTransform() const noexcept {
    // 翻转 / 旋转都围绕锚点进行；组合顺序与旧渲染实现保持一致：
    // FlipX -> FlipY -> Rotation，再叠加相机/滚动变换。
    // 锚点依赖位置 / 尺寸 / 锚点比例，任何一项变化都会在此处被值比较捕获并置脏。
    const DirectX::XMFLOAT2 origin = getOriginPoint();
    LocalVisualTransform.SetParams(origin.x, origin.y, getAngle(),
                                   RenderData.flipX, RenderData.flipY);
    return LocalVisualTransform.GetTransform();
}

SpriteRect Sprite::getSourceRect() const noexcept {
    if(hasFrame()) return RenderData.frame;
    if(!Image.isValid()) return {};

    return {0.0f, 0.0f,
            static_cast<float>(Image.width()),
            static_cast<float>(Image.height())};
}

TextureView Sprite::getTextureView() const noexcept {
    if(!Image.isValid()) return {};

    if(hasFrame()) {
        const auto view = TextureView::create(
            Image, TextureRegion{RenderData.frame.x, RenderData.frame.y,
                                 RenderData.frame.width, RenderData.frame.height});
        return view ? *view : TextureView{};
    }

    return TextureView(Image);
}
}

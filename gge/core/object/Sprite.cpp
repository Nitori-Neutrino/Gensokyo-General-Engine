#include "Sprite.h"

#include <algorithm>
#include <cmath>
#include <utility>

namespace G2E {
namespace {
bool validScale(float value) noexcept { return std::isfinite(value) && value > 0.0f; }
}

void Sprite::destroy() {
    if(!getExists()) return;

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
    ++TextureRevision;
    resetFrame();
    setSize(static_cast<float>(Image.width()), static_cast<float>(Image.height()));
    return true;
}

void Sprite::clearTexture() noexcept {
    if(!hasTexture()) return;

    Image = Texture{};
    ++TextureRevision;
    resetFrame();
    setSize(0.0f, 0.0f);
}

void Sprite::setFrame(float x, float y, float width, float height) noexcept {
    if(!std::isfinite(x) || !std::isfinite(y) ||
       !std::isfinite(width) || !std::isfinite(height)) return;
    if(width < 0.0f || height < 0.0f) return;

    Frame = {x, y, width, height};
}

void Sprite::setFrame(const SpriteRect& frame) noexcept {
    setFrame(frame.x, frame.y, frame.width, frame.height);
}

void Sprite::resetFrame() noexcept {
    Frame = {};
}

void Sprite::setScale(float scaleX, float scaleY) noexcept {
    if(!validScale(scaleX) || !validScale(scaleY)) return;

    ScaleX = scaleX;
    ScaleY = scaleY;
}

void Sprite::setScale(float scale) noexcept {
    setScale(scale, scale);
}

void Sprite::setScaleX(float scale) noexcept {
    if(validScale(scale)) ScaleX = scale;
}

void Sprite::setScaleY(float scale) noexcept {
    if(validScale(scale)) ScaleY = scale;
}

void Sprite::setOrigin(float x, float y) noexcept {
    if(!std::isfinite(x) || !std::isfinite(y)) return;

    OriginX = std::clamp(x, 0.0f, 1.0f);
    OriginY = std::clamp(y, 0.0f, 1.0f);
}

void Sprite::setOriginX(float x) noexcept {
    if(std::isfinite(x)) OriginX = std::clamp(x, 0.0f, 1.0f);
}

void Sprite::setOriginY(float y) noexcept {
    if(std::isfinite(y)) OriginY = std::clamp(y, 0.0f, 1.0f);
}

void Sprite::setOpacity(float opacity) noexcept {
    if(!std::isfinite(opacity)) return;

    Opacity = std::clamp(opacity, 0.0f, 1.0f);
}

SpriteRect Sprite::getDestinationRect() const noexcept {
    // 缩放围绕锚点进行：锚点在未缩放坐标中的世界位置保持不变。
    const float width  = getWidth();
    const float height = getHeight();
    const float pivotX = OriginX * width;
    const float pivotY = OriginY * height;

    return {
        getX() + pivotX - pivotX * ScaleX,
        getY() + pivotY - pivotY * ScaleY,
        width * ScaleX,
        height * ScaleY
    };
}

DirectX::XMFLOAT2 Sprite::getOriginPoint() const noexcept {
    // 锚点在世界坐标中的位置与当前缩放无关（缩放 / 翻转 / 旋转都围绕它进行）。
    return {getX() + OriginX * getWidth(), getY() + OriginY * getHeight()};
}

SpriteRect Sprite::getSourceRect() const noexcept {
    if(hasFrame()) return Frame;
    if(!Image.isValid()) return {};

    return {0.0f, 0.0f,
            static_cast<float>(Image.width()),
            static_cast<float>(Image.height())};
}

TextureView Sprite::getTextureView() const noexcept {
    if(!Image.isValid()) return {};

    if(hasFrame()) {
        const auto view = TextureView::create(Image, TextureRegion{Frame.x, Frame.y, Frame.width, Frame.height});
        return view ? *view : TextureView{};
    }

    return TextureView(Image);
}
}

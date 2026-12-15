#include "abi/object/ABISprite.h"

#include "abi/Common.h"
#include "data/BitmapData.h"
#include "object/Sprite.h"

#include <cmath>
#include <vector>

namespace {
using G2E::BitmapData;
using G2E::Sprite;
using G2E::SpriteRect;

Sprite* spriteOf(ABIHandle handle) noexcept {
    return abi::toPointer<Sprite>(handle);
}

ABISpriteRect toABI(const SpriteRect& rect) noexcept {
    return ABISpriteRect{rect.x, rect.y, rect.width, rect.height};
}
} // namespace

extern "C" {

ABIHandle abiSpriteCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new Sprite());
    }, ABI_HANDLE_INVALID);
}

void abiSpriteDestroy(ABIHandle sprite) noexcept {
    abi::destroyHandle<Sprite>(sprite);
}

std::uint8_t abiSpriteIsValid(ABIHandle sprite) noexcept {
    return spriteOf(sprite) != nullptr ? 1 : 0;
}

std::uint8_t abiSpriteHasTexture(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return (self && self->hasTexture()) ? 1 : 0;
}

std::uint64_t abiSpriteGetTextureRevision(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getTextureRevision() : 0;
}

std::uint8_t abiSpriteSetTexture(ABIHandle sprite, ABIHandle bitmap) noexcept {
    Sprite* self = spriteOf(sprite);
    const BitmapData* texture = abi::toPointer<BitmapData>(bitmap);
    if(self == nullptr || texture == nullptr) return 0;

    return abi::guard([self, texture]() -> std::uint8_t {
        return self->setTexture(*texture) ? 1 : 0;
    }, 0);
}

void abiSpriteClearTexture(ABIHandle sprite) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->clearTexture();
}

ABISpriteRect abiSpriteGetFrame(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? toABI(self->getFrame()) : ABISpriteRect{};
}

std::uint8_t abiSpriteHasFrame(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return (self && self->hasFrame()) ? 1 : 0;
}

void abiSpriteSetFrame(ABIHandle sprite, float x, float y, float width, float height) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setFrame(x, y, width, height);
}

void abiSpriteResetFrame(ABIHandle sprite) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->resetFrame();
}

float abiSpriteGetScaleX(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getScaleX() : 1.0f;
}

float abiSpriteGetScaleY(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getScaleY() : 1.0f;
}

void abiSpriteSetScale(ABIHandle sprite, float scaleX, float scaleY) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setScale(scaleX, scaleY);
}

void abiSpriteSetUniformScale(ABIHandle sprite, float scale) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setScale(scale);
}

void abiSpriteSetScaleX(ABIHandle sprite, float scale) noexcept {
     if(Sprite* self = spriteOf(sprite)) self->setScaleX(scale);
}

void abiSpriteSetScaleY(ABIHandle sprite, float scale) noexcept {
     if(Sprite* self = spriteOf(sprite)) self->setScaleY(scale);
}

float abiSpriteGetOriginX(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getOriginX() : 0.5f;
}

float abiSpriteGetOriginY(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getOriginY() : 0.5f;
}

void abiSpriteSetOrigin(ABIHandle sprite, float x, float y) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setOrigin(x, y);
}

void abiSpriteSetOriginX(ABIHandle sprite, float x) noexcept {
     if(Sprite* self = spriteOf(sprite)) self->setOriginX(x);
}

void abiSpriteSetOriginY(ABIHandle sprite, float y) noexcept {
     if(Sprite* self = spriteOf(sprite)) self->setOriginY(y);
}

std::uint8_t abiSpriteGetFlipX(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return (self && self->getFlipX()) ? 1 : 0;
}

std::uint8_t abiSpriteGetFlipY(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return (self && self->getFlipY()) ? 1 : 0;
}

void abiSpriteSetFlipX(ABIHandle sprite, std::uint8_t flip) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setFlipX(flip != 0);
}

void abiSpriteSetFlipY(ABIHandle sprite, std::uint8_t flip) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setFlipY(flip != 0);
}

float abiSpriteGetOpacity(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getOpacity() : 1.0f;
}

void abiSpriteSetOpacity(ABIHandle sprite, float opacity) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setOpacity(opacity);
}

float abiSpriteGetEmission(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getEmission() : 1.0f;
}

void abiSpriteSetEmission(ABIHandle sprite, float emission) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setEmission(emission);
}

void abiSpriteSetGradientShader(ABIHandle sprite, std::uint8_t enabled, std::uint32_t bottomColor,
                                std::uint32_t topColor) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setGradientShader(enabled != 0, bottomColor, topColor);
}

void abiSpriteSetBlackBackgroundShader(ABIHandle sprite, float threshold, float softness,
                                       std::uint32_t glowColor, float glowStrength, float glowRadius) noexcept {
    if(Sprite* self = spriteOf(sprite)) {
        self->setBlackBackgroundShader(threshold, softness, glowColor, glowStrength, glowRadius);
    }
}

std::uint32_t abiSpriteGetColor(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getColor() : 0xFFFFFFFFu;
}

void abiSpriteSetColor(ABIHandle sprite, std::uint32_t color) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setColor(color);
}

std::int32_t abiSpriteGetBlendMode(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? self->getBlendMode() : 0;
}

void abiSpriteSetBlendMode(ABIHandle sprite, std::int32_t mode) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setBlendMode(mode);
}

std::uint8_t abiSpriteGetAntialiasing(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self && self->getAntialiasing() ? 1 : 0;
}

void abiSpriteSetAntialiasing(ABIHandle sprite, std::uint8_t value) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setAntialiasing(value != 0);
}

ABIPoint2F abiSpriteGetScrollFactor(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? ABIPoint2F{self->getScrollFactorX(), self->getScrollFactorY()} : ABIPoint2F{1.0f, 1.0f};
}

void abiSpriteSetScrollFactor(ABIHandle sprite, float x, float y) noexcept {
    if(Sprite* self = spriteOf(sprite)) self->setScrollFactor(x, y);
}

std::uint64_t abiSpriteGetTextureStorageID(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self && self->hasTexture() ? self->getTextureStorageID() : 0;
}

void abiSpriteTransformMany(const ABIHandle* sprites, std::uint32_t count, std::uint8_t operation,
                            float value) noexcept {
    if(sprites == nullptr || count == 0) return;

    abi::guardVoid([sprites, count, operation, value]() {
        thread_local std::vector<Sprite*> targets;
        targets.resize(count);
        abi::toPointers(sprites, count, targets.data());

        for(std::uint32_t index = 0; index < count; ++index) {
            Sprite* self = targets[index];
            if(self == nullptr) continue;

            switch(operation) {
            case 0: self->setX(self->getX() + value); break;
            case 1: self->setY(self->getY() + value); break;
            case 2: self->setAngle(self->getAngle() + value * 0.01745329251994329577f); break;
            case 3: {
                // 相对缩放：保持成员之间的相对透明度；opacity == 0 时保持 0。
                self->setOpacity(self->getOpacity() * value);
                break;
            }
            case 4: self->setOpacity(value); break;
            case 5: self->setScaleX(value); break;
            case 6: self->setScaleY(value); break;
            case 7: self->setFlipX(value != 0.0f); break;
            case 8: self->setFlipY(value != 0.0f); break;
            default: return;
            }
        }
    });
}

void abiSpriteSetPropertiesMany(const ABIHandle* sprites, const float* opacity, const float* scaleX,
                                const float* scaleY, const float* angleRadians, std::uint32_t count,
                                std::uint32_t flags) noexcept {
    if(sprites == nullptr || count == 0 || flags == 0) return;

    abi::guardVoid([sprites, opacity, scaleX, scaleY, angleRadians, count, flags]() {
        thread_local std::vector<Sprite*> targets;
        targets.resize(count);
        abi::toPointers(sprites, count, targets.data());
        for(std::uint32_t index = 0; index < count; ++index) {
            Sprite* self = targets[index];
            if(self == nullptr) continue;
            if((flags & 1u) != 0 && opacity != nullptr)      self->setOpacity(opacity[index]);
            if((flags & 2u) != 0 && scaleX != nullptr)       self->setScaleX(scaleX[index]);
            if((flags & 4u) != 0 && scaleY != nullptr)       self->setScaleY(scaleY[index]);
            if((flags & 8u) != 0 && angleRadians != nullptr) self->setAngle(angleRadians[index]);
        }
    });
}

ABISpriteRect abiSpriteGetDestinationRect(ABIHandle sprite) noexcept {    const Sprite* self = spriteOf(sprite);
    return self ? toABI(self->getDestinationRect()) : ABISpriteRect{};
}

ABISpriteRect abiSpriteGetSourceRect(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    return self ? toABI(self->getSourceRect()) : ABISpriteRect{};
}

ABIPoint2F abiSpriteGetOriginPoint(ABIHandle sprite) noexcept {
    const Sprite* self = spriteOf(sprite);
    if(self == nullptr) return ABIPoint2F{};

    return abi::guard([self]() -> ABIPoint2F {
        const DirectX::XMFLOAT2 point = self->getOriginPoint();
        return ABIPoint2F{point.x, point.y};
    }, ABIPoint2F{});
}

} // extern "C"

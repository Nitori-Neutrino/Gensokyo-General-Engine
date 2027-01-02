#include "abi/object/ABISprite.h"

#include "abi/Common.h"
#include "assets/TextureAtlas.h"
#include "data/BitmapData.h"
#include "object/Sprite.h"

#include <cmath>
#include <vector>

namespace {
using G2E::BitmapData;
using G2E::Sprite;
using G2E::SpriteRect;
constexpr abi::HandleKind SpriteKind = abi::HandleKind::Sprite;

ABISpriteRect toABI(const SpriteRect& rect) noexcept {
    return ABISpriteRect{rect.x, rect.y, rect.width, rect.height};
}

void applyVisualPropertiesBatch(const ABIHandle* sprites, const float* opacity, const float* scaleX,
                                const float* scaleY, const float* scrollFactorX, const float* scrollFactorY,
                                const float* originX, const float* originY, const float* emission,
                                const std::uint32_t* color, const std::int32_t* blendMode,
                                const std::uint8_t* flipX, const std::uint8_t* flipY,
                                const std::uint8_t* antialiasing, const std::uint32_t* masks,
                                std::uint32_t count) noexcept {
    if(count == 0) return;
    abi::withObjects<Sprite>(sprites, count, SpriteKind, [&](Sprite& self, std::uint32_t index) {
        const std::uint32_t mask = masks != nullptr ? masks[index] : ABI_SPRITE_VISUAL_ALL;

        if((mask & ABI_SPRITE_VISUAL_OPACITY) != 0 && opacity != nullptr) {
            self.setOpacity(opacity[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_SCALE_X) != 0 && scaleX != nullptr) {
            self.setScaleX(scaleX[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_SCALE_Y) != 0 && scaleY != nullptr) {
            self.setScaleY(scaleY[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_SCROLL_X) != 0 && (mask & ABI_SPRITE_VISUAL_SCROLL_Y) != 0
            && scrollFactorX != nullptr && scrollFactorY != nullptr) {
            self.setScrollFactor(scrollFactorX[index], scrollFactorY[index]);
        } else {
            if((mask & ABI_SPRITE_VISUAL_SCROLL_X) != 0 && scrollFactorX != nullptr) {
                self.setScrollFactor(scrollFactorX[index], self.getScrollFactorY());
            }
            if((mask & ABI_SPRITE_VISUAL_SCROLL_Y) != 0 && scrollFactorY != nullptr) {
                self.setScrollFactor(self.getScrollFactorX(), scrollFactorY[index]);
            }
        }
        if((mask & ABI_SPRITE_VISUAL_ORIGIN_X) != 0 && originX != nullptr) {
            self.setOriginX(originX[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_ORIGIN_Y) != 0 && originY != nullptr) {
            self.setOriginY(originY[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_EMISSION) != 0 && emission != nullptr) {
            self.setEmission(emission[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_COLOR) != 0 && color != nullptr) {
            self.setColor(color[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_BLEND_MODE) != 0 && blendMode != nullptr) {
            self.setBlendMode(blendMode[index]);
        }
        if((mask & ABI_SPRITE_VISUAL_FLIP_X) != 0 && flipX != nullptr) {
            self.setFlipX(flipX[index] != 0);
        }
        if((mask & ABI_SPRITE_VISUAL_FLIP_Y) != 0 && flipY != nullptr) {
            self.setFlipY(flipY[index] != 0);
        }
        if((mask & ABI_SPRITE_VISUAL_ANTIALIASING) != 0 && antialiasing != nullptr) {
            self.setAntialiasing(antialiasing[index] != 0);
        }
    });
}
} // namespace

extern "C" {

ABIHandle abiSpriteCreate() noexcept {
    return abi::createObject<Sprite>(SpriteKind);
}

void abiSpriteDestroy(ABIHandle sprite) noexcept {
    abi::destroyHandle<Sprite>(sprite, SpriteKind);
}

std::uint8_t abiSpriteIsValid(ABIHandle sprite) noexcept {
    return abi::isValidObject<Sprite>(sprite, SpriteKind);
}

std::uint8_t abiSpriteHasTexture(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind, [](const Sprite& self) { return self.hasTexture(); });
}

std::uint64_t abiSpriteGetTextureRevision(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, std::uint64_t>(sprite, SpriteKind, 0,
        [](const Sprite& self) { return self.getTextureRevision(); });
}

std::uint64_t abiSpriteMarkTextureDirty(ABIHandle sprite) noexcept {
    abi::ABIHandleGuard<Sprite> spriteHandle(sprite, SpriteKind);
    Sprite* self = spriteHandle.get();
    if(self == nullptr) return 0;
    if(!self->hasTexture()) {
        abi::setLastError(ABI_ERROR_INVALID_STATE);
        return 0;
    }

    return abi::guard([self]() -> std::uint64_t { return self->markTextureDirty(); }, std::uint64_t{0});
}

std::uint8_t abiSpriteSetTexture(ABIHandle sprite, ABIHandle bitmap) noexcept {
    abi::ABIHandleGuard<Sprite> spriteHandle(sprite, SpriteKind);
    abi::ABIHandleGuard<BitmapData> bitmapHandle(bitmap, abi::HandleKind::BitmapData);
    Sprite* self = spriteHandle.get();
    const BitmapData* texture = bitmapHandle.get();
    if(self == nullptr || texture == nullptr) return 0;

    return abi::guard([self, texture]() -> std::uint8_t {
        return self->setTexture(*texture) ? 1u : 0u;
    }, std::uint8_t{0});
}

std::uint8_t abiSpriteSetTextureFromAtlas(ABIHandle sprite, ABIHandle atlas, const char* name) noexcept {
    abi::ABIHandleGuard<Sprite> spriteHandle(sprite, SpriteKind);
    abi::ABIHandleGuard<G2E::TextureAtlas> atlasHandle(atlas, abi::HandleKind::TextureAtlas);
    Sprite* self = spriteHandle.get();
    const G2E::TextureAtlas* atlasObject = atlasHandle.get();
    if(self == nullptr || atlasObject == nullptr || !abi::requireNotNull(name)) return 0;

    return abi::guard([self, atlasObject, name]() -> std::uint8_t {
        return self->setTextureFromAtlas(*atlasObject, name) ? 1u : 0u;
    }, std::uint8_t{0});
}

void abiSpriteClearTexture(ABIHandle sprite) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [](Sprite& self) { self.clearTexture(); });
}

ABISpriteRect abiSpriteGetFrame(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, ABISpriteRect>(sprite, SpriteKind, ABISpriteRect{},
        [](const Sprite& self) { return toABI(self.getFrame()); });
}

std::uint8_t abiSpriteHasFrame(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind, [](const Sprite& self) { return self.hasFrame(); });
}

void abiSpriteSetFrame(ABIHandle sprite, float x, float y, float width, float height) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [x, y, width, height](Sprite& self) {
        self.setFrame(x, y, width, height);
    });
}

void abiSpriteResetFrame(ABIHandle sprite) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [](Sprite& self) { self.resetFrame(); });
}

float abiSpriteGetScaleX(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, float>(sprite, SpriteKind, 1.0f,
        [](const Sprite& self) { return self.getScaleX(); });
}

float abiSpriteGetScaleY(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, float>(sprite, SpriteKind, 1.0f,
        [](const Sprite& self) { return self.getScaleY(); });
}

void abiSpriteSetScale(ABIHandle sprite, float scaleX, float scaleY) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [scaleX, scaleY](Sprite& self) { self.setScale(scaleX, scaleY); });
}

void abiSpriteSetUniformScale(ABIHandle sprite, float scale) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [scale](Sprite& self) { self.setScale(scale); });
}

void abiSpriteSetScaleX(ABIHandle sprite, float scale) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [scale](Sprite& self) { self.setScaleX(scale); });
}

void abiSpriteSetScaleY(ABIHandle sprite, float scale) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [scale](Sprite& self) { self.setScaleY(scale); });
}

float abiSpriteGetOriginX(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, float>(sprite, SpriteKind, 0.5f,
        [](const Sprite& self) { return self.getOriginX(); });
}

float abiSpriteGetOriginY(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, float>(sprite, SpriteKind, 0.5f,
        [](const Sprite& self) { return self.getOriginY(); });
}

void abiSpriteSetOrigin(ABIHandle sprite, float x, float y) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [x, y](Sprite& self) { self.setOrigin(x, y); });
}

void abiSpriteSetOriginX(ABIHandle sprite, float x) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [x](Sprite& self) { self.setOriginX(x); });
}

void abiSpriteSetOriginY(ABIHandle sprite, float y) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [y](Sprite& self) { self.setOriginY(y); });
}

std::uint8_t abiSpriteGetFlipX(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind, [](const Sprite& self) { return self.getFlipX(); });
}

std::uint8_t abiSpriteGetFlipY(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind, [](const Sprite& self) { return self.getFlipY(); });
}

void abiSpriteSetFlipX(ABIHandle sprite, std::uint8_t flip) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [flip](Sprite& self) { self.setFlipX(flip != 0); });
}

void abiSpriteSetFlipY(ABIHandle sprite, std::uint8_t flip) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [flip](Sprite& self) { self.setFlipY(flip != 0); });
}

float abiSpriteGetOpacity(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, float>(sprite, SpriteKind, 1.0f,
        [](const Sprite& self) { return self.getOpacity(); });
}

void abiSpriteSetOpacity(ABIHandle sprite, float opacity) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [opacity](Sprite& self) { self.setOpacity(opacity); });
}

float abiSpriteGetEmission(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, float>(sprite, SpriteKind, 1.0f,
        [](const Sprite& self) { return self.getEmission(); });
}

void abiSpriteSetEmission(ABIHandle sprite, float emission) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [emission](Sprite& self) { self.setEmission(emission); });
}

void abiSpriteSetGradientShader(ABIHandle sprite, std::uint8_t enabled, std::uint32_t bottomColor,
                                std::uint32_t topColor) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [enabled, bottomColor, topColor](Sprite& self) {
        self.setGradientShader(enabled != 0, bottomColor, topColor);
    });
}

void abiSpriteSetBlackBackgroundShader(ABIHandle sprite, float threshold, float softness,
                                       std::uint32_t glowColor, float glowStrength, float glowRadius) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [=](Sprite& self) {
        self.setBlackBackgroundShader(threshold, softness, glowColor, glowStrength, glowRadius);
    });
}

std::uint8_t abiSpriteHasGradientShader(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind,
        [](const Sprite& self) { return self.hasGradientShader(); });
}

std::uint8_t abiSpriteHasBlackBackgroundShader(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind,
        [](const Sprite& self) { return self.hasBlackBackgroundShader(); });
}

std::uint32_t abiSpriteGetColor(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, std::uint32_t>(sprite, SpriteKind, 0xFFFFFFFFu,
        [](const Sprite& self) { return self.getColor(); });
}

void abiSpriteSetColor(ABIHandle sprite, std::uint32_t color) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [color](Sprite& self) { self.setColor(color); });
}

std::int32_t abiSpriteGetBlendMode(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, std::int32_t>(sprite, SpriteKind, 0,
        [](const Sprite& self) { return self.getBlendMode(); });
}

void abiSpriteSetBlendMode(ABIHandle sprite, std::int32_t mode) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [mode](Sprite& self) { self.setBlendMode(mode); });
}

std::uint8_t abiSpriteGetAntialiasing(ABIHandle sprite) noexcept {
    return abi::withObjectFlag<Sprite>(sprite, SpriteKind,
        [](const Sprite& self) { return self.getAntialiasing(); });
}

void abiSpriteSetAntialiasing(ABIHandle sprite, std::uint8_t value) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [value](Sprite& self) { self.setAntialiasing(value != 0); });
}

ABIPoint2F abiSpriteGetScrollFactor(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, ABIPoint2F>(sprite, SpriteKind, ABIPoint2F{1.0f, 1.0f},
        [](const Sprite& self) {
            return ABIPoint2F{self.getScrollFactorX(), self.getScrollFactorY()};
        });
}

void abiSpriteSetScrollFactor(ABIHandle sprite, float x, float y) noexcept {
    abi::withObject<Sprite>(sprite, SpriteKind, [x, y](Sprite& self) { self.setScrollFactor(x, y); });
}

std::uint64_t abiSpriteGetTextureStorageID(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, std::uint64_t>(sprite, SpriteKind, 0,
        [](const Sprite& self) {
            return self.hasTexture() ? self.getTextureStorageID() : 0;
        });
}

void abiSpriteTransformMany(const ABIHandle* sprites, std::uint32_t count, std::uint8_t operation,
                            float value) noexcept {
    if(count == 0) return;
    if(sprites == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    if(operation > 8) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return;
    }

    abi::withObjects<Sprite>(sprites, count, SpriteKind, [operation, value](Sprite& self, std::uint32_t) {
        switch(operation) {
        case 0: self.setX(self.getX() + value); break;
        case 1: self.setY(self.getY() + value); break;
        case 2: self.setAngle(self.getAngle() + value * 0.01745329251994329577f); break;
        case 3:
            // 相对缩放：保持成员之间的相对透明度；opacity == 0 时保持 0。
            self.setOpacity(self.getOpacity() * value);
            break;
        case 4: self.setOpacity(value); break;
        case 5: self.setScaleX(value); break;
        case 6: self.setScaleY(value); break;
        case 7: self.setFlipX(value != 0.0f); break;
        case 8: self.setFlipY(value != 0.0f); break;
        default: break;
        }
    });
}

void abiSpriteSetPropertiesMany(const ABIHandle* sprites, const float* opacity, const float* scaleX,
                                const float* scaleY, const float* angleRadians, std::uint32_t count,
                                std::uint32_t flags) noexcept {
    if(count == 0 || flags == 0) return;
    abi::withObjects<Sprite>(sprites, count, SpriteKind,
        [=](Sprite& self, std::uint32_t index) {
            if((flags & 1u) != 0 && opacity != nullptr)      self.setOpacity(opacity[index]);
            if((flags & 2u) != 0 && scaleX != nullptr)       self.setScaleX(scaleX[index]);
            if((flags & 4u) != 0 && scaleY != nullptr)       self.setScaleY(scaleY[index]);
            if((flags & 8u) != 0 && angleRadians != nullptr) self.setAngle(angleRadians[index]);
        });
}

void abiSpriteSetVisualPropertiesMany(const ABIHandle* sprites, const float* opacity, const float* scaleX,
                                      const float* scaleY, const float* scrollFactorX,
                                      const float* scrollFactorY, const float* originX,
                                      const float* originY, const float* emission,
                                      const std::uint32_t* color, const std::int32_t* blendMode,
                                      const std::uint8_t* flipX, const std::uint8_t* flipY,
                                      const std::uint8_t* antialiasing, std::uint32_t count) noexcept {
    applyVisualPropertiesBatch(sprites, opacity, scaleX, scaleY, scrollFactorX, scrollFactorY,
        originX, originY, emission, color, blendMode, flipX, flipY, antialiasing, nullptr, count);
}

void abiSpriteSetVisualPropertiesManyMasked(const ABIHandle* sprites, const float* opacity, const float* scaleX,
                                            const float* scaleY, const float* scrollFactorX,
                                            const float* scrollFactorY, const float* originX,
                                            const float* originY, const float* emission,
                                            const std::uint32_t* color, const std::int32_t* blendMode,
                                            const std::uint8_t* flipX, const std::uint8_t* flipY,
                                            const std::uint8_t* antialiasing, const std::uint32_t* masks,
                                            std::uint32_t count) noexcept {
    applyVisualPropertiesBatch(sprites, opacity, scaleX, scaleY, scrollFactorX, scrollFactorY,
        originX, originY, emission, color, blendMode, flipX, flipY, antialiasing, masks, count);
}

void abiSpriteSetFramesMany(const ABIHandle* sprites, const float* x, const float* y, const float* width,
                            const float* height, const std::uint8_t* hasFrame, std::uint32_t count) noexcept {
    if(count == 0) return;
    if(hasFrame == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    abi::withObjects<Sprite>(sprites, count, SpriteKind, [=](Sprite& self, std::uint32_t index) {
        if(hasFrame[index] != 0) {
            if(x != nullptr && y != nullptr && width != nullptr && height != nullptr) {
                self.setFrame(x[index], y[index], width[index], height[index]);
            }
        } else {
            self.resetFrame();
        }
    });
}

void abiSpriteSetTexturesMany(const ABIHandle* sprites, const ABIHandle* bitmaps, std::uint32_t count) noexcept {
    if(count == 0) return;
    if(sprites == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }

    abi::guardVoid([&]() {
        thread_local std::vector<Sprite*> targets;
        thread_local std::vector<const BitmapData*> textures;
        targets.resize(count);
        abi::toPointers(sprites, count, targets.data(), abi::HandleKind::Sprite);

        bool hasAnyBitmapHandle = false;
        if(bitmaps != nullptr) {
            for(std::uint32_t index = 0; index < count; ++index) {
                if(bitmaps[index] != ABI_HANDLE_INVALID) {
                    hasAnyBitmapHandle = true;
                    break;
                }
            }
        }
        if(hasAnyBitmapHandle) {
            textures.assign(count, nullptr);
            abi::toPointers(bitmaps, count, textures.data(), abi::HandleKind::BitmapData);
        }

        for(std::uint32_t index = 0; index < count; ++index) {
            Sprite* self = targets[index];
            if(self == nullptr) continue;
            if(bitmaps == nullptr || bitmaps[index] == ABI_HANDLE_INVALID) {
                self->clearTexture();
                continue;
            }
            if(!textures.empty() && textures[index] != nullptr) {
                static_cast<void>(self->setTexture(*textures[index]));
            }
        }
    });
}

void abiSpriteSetShadersMany(const ABIHandle* sprites, const std::uint8_t* kinds, const std::uint32_t* colorA,
                             const std::uint32_t* colorB, const float* floatA, const float* floatB,
                             const float* floatC, const float* floatD, std::uint32_t count) noexcept {
    if(count == 0) return;
    if(kinds == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    abi::withObjects<Sprite>(sprites, count, SpriteKind, [=](Sprite& self, std::uint32_t index) {
        switch(kinds[index]) {
        case 0:
            self.setGradientShader(false, 0xFF0000FFu, 0xFFFFFFFFu);
            break;
        case 1:
            if(colorA != nullptr && colorB != nullptr) {
                self.setGradientShader(true, colorA[index], colorB[index]);
            }
            break;
        case 2:
            if(colorA != nullptr && floatA != nullptr && floatB != nullptr &&
               floatC != nullptr && floatD != nullptr) {
                self.setBlackBackgroundShader(floatA[index], floatB[index], colorA[index],
                                               floatC[index], floatD[index]);
            }
            break;
        default:
            break;
        }
    });
}

ABISpriteRect abiSpriteGetDestinationRect(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, ABISpriteRect>(sprite, SpriteKind, ABISpriteRect{},
        [](const Sprite& self) { return toABI(self.getDestinationRect()); });
}

ABISpriteRect abiSpriteGetSourceRect(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, ABISpriteRect>(sprite, SpriteKind, ABISpriteRect{},
        [](const Sprite& self) { return toABI(self.getSourceRect()); });
}

ABIPoint2F abiSpriteGetOriginPoint(ABIHandle sprite) noexcept {
    return abi::withObjectOr<Sprite, ABIPoint2F>(sprite, SpriteKind, ABIPoint2F{},
        [](const Sprite& self) {
            const DirectX::XMFLOAT2 point = self.getOriginPoint();
            return ABIPoint2F{point.x, point.y};
        });
}

} // extern "C"

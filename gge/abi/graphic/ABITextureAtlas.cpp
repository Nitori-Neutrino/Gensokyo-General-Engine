#include "abi/graphic/ABITextureAtlas.h"

#include "abi/Common.h"
#include "abi/Error.h"
#include "assets/TextureAtlas.h"
#include "data/BitmapData.h"

#include <optional>

namespace {
using G2E::BitmapAlphaMode;
using G2E::BitmapData;
using G2E::TextureAtlas;
using G2E::TextureAtlasOptions;
using G2E::TextureAtlasStats;

TextureAtlas* atlasOf(ABIHandle handle) noexcept {
    return abi::toPointer<TextureAtlas>(handle, abi::HandleKind::TextureAtlas);
}

const BitmapData* bitmapOf(ABIHandle handle) noexcept {
    return abi::toPointer<BitmapData>(handle, abi::HandleKind::BitmapData);
}
} // namespace

extern "C" {

ABIHandle abiTextureAtlasCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new TextureAtlas(), abi::HandleKind::TextureAtlas);
    }, ABI_HANDLE_INVALID);
}

void abiTextureAtlasDestroy(ABIHandle atlas) noexcept {
    abi::destroyHandle<TextureAtlas>(atlas, abi::HandleKind::TextureAtlas);
}

std::uint8_t abiTextureAtlasIsValid(ABIHandle atlas) noexcept {
    return atlasOf(atlas) != nullptr ? 1 : 0;
}

std::int32_t abiTextureAtlasSetOptions(ABIHandle atlas, std::uint32_t padding, std::uint32_t border,
                                       std::uint32_t maxSize, std::uint8_t powerOfTwo,
                                       std::int32_t alphaMode) noexcept {
    TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);

    TextureAtlasOptions options;
    options.padding = padding;
    options.border = border;
    options.maxSize = maxSize;
    options.powerOfTwo = powerOfTwo != 0;
    if(alphaMode >= 0) {
        if(alphaMode > static_cast<std::int32_t>(BitmapAlphaMode::Premultiplied)) {
            return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
        }
        options.alphaMode = static_cast<BitmapAlphaMode>(alphaMode);
    } else if(alphaMode != -1) {
        return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
    }

    if(!self->setOptions(options)) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
    return ABI_OK;
}

std::uint8_t abiTextureAtlasAdd(ABIHandle atlas, const char* name, ABIHandle bitmap) noexcept {
    TextureAtlas* self = atlasOf(atlas);
    const BitmapData* image = bitmapOf(bitmap);
    if(self == nullptr || image == nullptr) return 0;
    if(name == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return 0;
    }
    if(name[0] == '\0') {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return 0;
    }
    if(self->contains(name)) {
        abi::setLastError(ABI_ERROR_ALREADY_EXISTS);
        return 0;
    }

    return abi::guard([self, name, image]() -> std::uint8_t {
        return self->add(name, *image) ? 1 : 0;
    }, 0);
}

std::uint8_t abiTextureAtlasRemove(ABIHandle atlas, const char* name) noexcept {
    TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr) return 0;
    if(name == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return 0;
    }

    return abi::guard([self, name]() -> std::uint8_t {
        if(self->remove(name)) return 1;
        abi::setLastError(ABI_ERROR_NOT_FOUND);
        return 0;
    }, 0);
}

void abiTextureAtlasClear(ABIHandle atlas) noexcept {
    if(TextureAtlas* self = atlasOf(atlas)) self->clear();
}

std::uint32_t abiTextureAtlasGetEntryCount(ABIHandle atlas) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    return self ? static_cast<std::uint32_t>(self->getEntryCount()) : 0;
}

std::uint8_t abiTextureAtlasContains(ABIHandle atlas, const char* name) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr || name == nullptr) return 0;
    return self->contains(name) ? 1 : 0;
}

std::uint8_t abiTextureAtlasBuild(ABIHandle atlas) noexcept {
    TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr) return 0;

    return abi::guard([self]() -> std::uint8_t {
        if(self->build()) return 1;
        abi::setLastError(ABI_ERROR_FAILED);
        return 0;
    }, 0);
}

std::uint8_t abiTextureAtlasIsDirty(ABIHandle atlas) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    return (self && self->isDirty()) ? 1 : 0;
}

std::uint8_t abiTextureAtlasIsBuilt(ABIHandle atlas) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    return (self && self->isBuilt()) ? 1 : 0;
}

ABITextureAtlasRegion abiTextureAtlasGetRegion(ABIHandle atlas, const char* name) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr) return ABITextureAtlasRegion{ABI_ERROR_INVALID_HANDLE, 0, 0, 0, 0};
    if(name == nullptr) return ABITextureAtlasRegion{ABI_ERROR_NULL_POINTER, 0, 0, 0, 0};
    if(!self->isBuilt()) return ABITextureAtlasRegion{ABI_ERROR_INVALID_STATE, 0, 0, 0, 0};

    const G2E::TextureAtlasEntry* entry = self->findEntry(name);
    if(entry == nullptr) return ABITextureAtlasRegion{ABI_ERROR_NOT_FOUND, 0, 0, 0, 0};
    return ABITextureAtlasRegion{ABI_OK, entry->x, entry->y, entry->width, entry->height};
}

ABITextureAtlasStats abiTextureAtlasGetStats(ABIHandle atlas) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr) return ABITextureAtlasStats{ABI_ERROR_INVALID_HANDLE};

    return abi::guard([self]() -> ABITextureAtlasStats {
        const TextureAtlasStats stats = self->getStats();
        ABITextureAtlasStats result{};
        result.result = ABI_OK;
        result.width = stats.width;
        result.height = stats.height;
        result.entryCount = stats.entryCount;
        result.buildCount = stats.buildCount;
        result.packedPixels = stats.packedPixels;
        result.sourcePixels = stats.sourcePixels;
        result.packedBytes = stats.packedBytes;
        result.fillRatio = stats.fillRatio;
        return result;
    }, ABITextureAtlasStats{ABI_ERROR_FAILED});
}

ABIHandle abiTextureAtlasCreateBitmapData(ABIHandle atlas) noexcept {
    const TextureAtlas* self = atlasOf(atlas);
    if(self == nullptr) {
        abi::setLastError(ABI_ERROR_INVALID_HANDLE);
        return ABI_HANDLE_INVALID;
    }

    return abi::guard([self]() -> ABIHandle {
        if(!self->isBuilt() || !self->getTexture().isValid()) {
            abi::setLastError(ABI_ERROR_INVALID_STATE);
            return ABI_HANDLE_INVALID;
        }
        const BitmapData& source = self->getTexture().getBitmapData();
        if(!source.isValid()) {
            abi::setLastError(ABI_ERROR_INVALID_STATE);
            return ABI_HANDLE_INVALID;
        }
        // 拷贝 BitmapData 共享像素缓冲；返回句柄归调用方所有（abiBitmapDataDestroy 释放）。
        return abi::toHandle(new BitmapData(source), abi::HandleKind::BitmapData);
    }, ABI_HANDLE_INVALID);
}

} // extern "C"

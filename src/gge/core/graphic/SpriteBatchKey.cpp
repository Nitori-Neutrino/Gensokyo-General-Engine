#include "SpriteBatchKey.h"

#include "object/Sprite.h"

namespace G2E {
SpriteBatchKey::SpriteBatchKey(std::uint64_t storageIDValue,
                               std::uint64_t revisionValue,
                               std::int32_t blendModeValue,
                               bool antialiasingValue,
                               std::uint64_t shaderIDValue,
                               std::uint64_t renderTargetIDValue,
                               std::uint32_t clipStateValue) noexcept
    : storageID(storageIDValue),
      revision(revisionValue),
      blendMode(blendModeValue),
      antialiasing(antialiasingValue),
      shaderID(shaderIDValue),
      renderTargetID(renderTargetIDValue),
      clipState(clipStateValue) {}

SpriteBatchKey SpriteBatchKey::fromSprite(const Sprite& sprite) noexcept {
    return SpriteBatchKey(
        sprite.getTextureStorageID(),
        sprite.getTextureRevision(),
        sprite.getBlendMode(),
        sprite.getAntialiasing()
    );
}

SpriteBatchKey SpriteBatchKey::fromSprite(const Sprite& sprite,
                                          std::uint64_t renderTargetIDValue,
                                          std::uint64_t shaderIDValue,
                                          std::uint32_t clipStateValue) noexcept {
    return SpriteBatchKey(
        sprite.getTextureStorageID(),
        sprite.getTextureRevision(),
        sprite.getBlendMode(),
        sprite.getAntialiasing(),
        shaderIDValue,
        renderTargetIDValue,
        clipStateValue
    );
}

bool SpriteBatchKey::matches(const Sprite& sprite) const noexcept {
    return storageID == sprite.getTextureStorageID() &&
           revision == sprite.getTextureRevision() &&
           blendMode == sprite.getBlendMode() &&
           antialiasing == sprite.getAntialiasing();
}

std::size_t SpriteBatchKey::getBlendStateIndex() const noexcept {
    return static_cast<std::size_t>(blendMode >= 0 && blendMode <= 4 ? blendMode : 0);
}

std::size_t SpriteBatchKey::getBlendStateClass() const noexcept {
    const std::size_t index = getBlendStateIndex();
    // SpriteRenderer 的 BlendState 1 与 4 均为 SRC_ONE / DEST_ONE。
    return index == 4 ? 1 : index;
}

bool SpriteBatchKey::materialCompatible(const SpriteBatchKey& other) const noexcept {
    return storageID == other.storageID &&
           revision == other.revision &&
           getBlendStateClass() == other.getBlendStateClass() &&
           getSamplerStateIndex() == other.getSamplerStateIndex() &&
           shaderID == other.shaderID &&
           renderTargetID == other.renderTargetID &&
           clipState == other.clipState;
}

std::size_t SpriteBatchKey::hash() const noexcept {
    std::uint64_t result = 1469598103934665603ull;
    const auto mix = [&result](std::uint64_t value) noexcept {
        result ^= value;
        result *= 1099511628211ull;
    };

    mix(storageID);
    mix(revision);
    mix(static_cast<std::uint32_t>(blendMode));
    mix(antialiasing ? 1u : 0u);
    mix(shaderID);
    mix(renderTargetID);
    mix(static_cast<std::uint32_t>(clipState));
    return static_cast<std::size_t>(result);
}

bool SpriteBatchKey::operator==(const SpriteBatchKey& other) const noexcept {
    return storageID == other.storageID &&
           revision == other.revision &&
           blendMode == other.blendMode &&
           antialiasing == other.antialiasing &&
           shaderID == other.shaderID &&
           renderTargetID == other.renderTargetID &&
           clipState == other.clipState;
}

bool SpriteBatchKey::operator<(const SpriteBatchKey& other) const noexcept {
    if(storageID != other.storageID) return storageID < other.storageID;
    if(revision != other.revision) return revision < other.revision;
    if(blendMode != other.blendMode) return blendMode < other.blendMode;
    if(antialiasing != other.antialiasing) return antialiasing < other.antialiasing;
    if(shaderID != other.shaderID) return shaderID < other.shaderID;
    if(renderTargetID != other.renderTargetID) return renderTargetID < other.renderTargetID;
    return clipState < other.clipState;
}
} // namespace G2E

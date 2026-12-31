#include "graphic/SpriteBatchKey.h"
#include "object/Sprite.h"

#include <cassert>
#include <iostream>

using G2E::BitmapAlphaMode;
using G2E::BitmapData;
using G2E::Sprite;
using G2E::SpriteBatchKey;
using G2E::SpriteBatchKeyHash;

int main() {
    // 默认值与基本比较。
    const SpriteBatchKey empty;
    assert(empty.storageID == 0 && empty.revision == 0 && empty.blendMode == 0 && !empty.antialiasing);
    assert(empty.shaderID == 0 && empty.renderTargetID == 0 && empty.clipState == 0);
    assert(empty.getBlendStateIndex() == 0 && empty.getBlendStateClass() == 0);
    assert(empty.getSamplerStateIndex() == 0 && !empty.usesLinearSampling());

    const SpriteBatchKey keyA(100, 7, 2, true, 1, 0x1234, 0);
    const SpriteBatchKey keyB(100, 7, 2, true, 1, 0x1234, 0);
    const SpriteBatchKey keyDifferentTexture(200, 7, 2, true, 1, 0x1234, 0);
    const SpriteBatchKey keyDifferentRevision(100, 8, 2, true, 1, 0x1234, 0);
    const SpriteBatchKey keyDifferentBlend(100, 7, 3, true, 1, 0x1234, 0);
    const SpriteBatchKey keyDifferentSampling(100, 7, 2, false, 1, 0x1234, 0);
    const SpriteBatchKey keyDifferentShader(100, 7, 2, true, 2, 0x1234, 0);
    const SpriteBatchKey keyDifferentTarget(100, 7, 2, true, 1, 0x5678, 0);
    const SpriteBatchKey keyDifferentClip(100, 7, 2, true, 1, 0x1234, 1);

    assert(keyA == keyB);
    assert(!(keyA != keyB));
    assert(keyA != keyDifferentTexture);
    assert(keyA != keyDifferentRevision);
    assert(keyA != keyDifferentBlend);
    assert(keyA != keyDifferentSampling);
    assert(keyA != keyDifferentShader);
    assert(keyA != keyDifferentTarget);
    assert(keyA != keyDifferentClip);
    assert(keyA.hash() == keyB.hash());
    assert(SpriteBatchKeyHash{}(keyA) == keyA.hash());
    assert(keyA.getBlendStateIndex() == 2 && keyA.getBlendStateClass() == 2);
    assert(keyA.getSamplerStateIndex() == 1 && keyA.usesLinearSampling());

    // 材质兼容性：真正影响 draw state 的字段全部参与；混合模式 1/4 归一化为同一状态。
    assert(keyA.materialCompatible(keyB));
    assert(!keyA.materialCompatible(keyDifferentTexture));
    assert(!keyA.materialCompatible(keyDifferentRevision));
    assert(!keyA.materialCompatible(keyDifferentBlend));
    assert(!keyA.materialCompatible(keyDifferentSampling));
    assert(!keyA.materialCompatible(keyDifferentShader));
    assert(!keyA.materialCompatible(keyDifferentTarget));
    assert(!keyA.materialCompatible(keyDifferentClip));
    const SpriteBatchKey additive(100, 7, 1, true, 1, 0x1234, 0);
    const SpriteBatchKey emission(100, 7, 4, true, 1, 0x1234, 0);
    assert(additive != emission); // 精确 key 仍保留原始模式
    assert(additive.getBlendStateClass() == 1 && emission.getBlendStateClass() == 1);
    assert(additive.materialCompatible(emission));

    // 混合模式越界回退到 0；0~4 保持原索引（4 归一化到 1）。
    assert(SpriteBatchKey(1, 0, -3, false).getBlendStateIndex() == 0);
    assert(SpriteBatchKey(1, 0, 5, false).getBlendStateIndex() == 0);
    assert(SpriteBatchKey(1, 0, 4, false).getBlendStateIndex() == 4);
    assert(SpriteBatchKey(1, 0, 4, false).getBlendStateClass() == 1);
    assert(!keyDifferentSampling.usesLinearSampling());
    assert(keyDifferentSampling.getSamplerStateIndex() == 0);

    // 稳定排序：storageID -> revision -> blendMode -> antialiasing ->
    // shaderID -> renderTargetID -> clipState。
    assert(keyA < keyDifferentTexture);
    assert(keyA < keyDifferentRevision && !(keyDifferentRevision < keyA));
    assert(keyA < keyDifferentBlend && !(keyDifferentBlend < keyA));
    assert(keyDifferentSampling < keyA);
    assert(keyA < keyDifferentShader && !(keyDifferentShader < keyA));
    assert(keyA < keyDifferentTarget && !(keyDifferentTarget < keyA));
    assert(keyA < keyDifferentClip && !(keyDifferentClip < keyA));
    assert(!(keyA < keyB) && !(keyB < keyA));

    // fromSprite 完整重载携带渲染器级状态；单参重载保持默认 0。
    const SpriteBatchKey fullKey = SpriteBatchKey::fromSprite(Sprite{}, 0x1234, 1, 0);
    assert(fullKey.renderTargetID == 0x1234 && fullKey.shaderID == 1 && fullKey.clipState == 0);

    // 与 Sprite 状态联动。
    const auto bitmap = BitmapData::create(4, 4, BitmapAlphaMode::Premultiplied);
    assert(bitmap.has_value());

    Sprite sprite;
    assert(sprite.setTexture(*bitmap));
    sprite.setBlendMode(3);
    sprite.setAntialiasing(true);

    const SpriteBatchKey spriteKey = SpriteBatchKey::fromSprite(sprite);
    assert(spriteKey.storageID == sprite.getTextureStorageID());
    assert(spriteKey.revision == sprite.getTextureRevision());
    assert(spriteKey.blendMode == 3 && spriteKey.antialiasing);
    assert(spriteKey.matches(sprite));

    // 纹理 revision 变化后旧 key 不再匹配。
    const auto newRevision = sprite.markTextureDirty();
    assert(newRevision != 0);
    assert(!spriteKey.matches(sprite));
    const SpriteBatchKey dirtyKey = SpriteBatchKey::fromSprite(sprite);
    assert(dirtyKey != spriteKey);
    assert(dirtyKey.revision == sprite.getTextureRevision());
    assert(dirtyKey.matches(sprite));

    // 混合 / 采样状态变化也会破坏合批。
    sprite.setBlendMode(4);
    assert(!dirtyKey.matches(sprite));
    const SpriteBatchKey blendKey = SpriteBatchKey::fromSprite(sprite);
    assert(blendKey.blendMode == 4 && blendKey.getBlendStateIndex() == 4);
    assert(blendKey != dirtyKey);
    sprite.setAntialiasing(false);
    assert(!blendKey.matches(sprite));

    sprite.clearTexture();
    std::cout << "SpriteBatchKey core check passed\n";
    return 0;
}

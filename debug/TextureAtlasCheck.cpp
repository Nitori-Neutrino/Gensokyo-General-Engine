#include "assets/TextureAtlas.h"
#include "object/Sprite.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>
#include <string>
#include <utility>
#include <vector>

using G2E::AssetKind;
using G2E::BitmapAlphaMode;
using G2E::BitmapData;
using G2E::IAsset;
using G2E::Sprite;
using G2E::Texture;
using G2E::TextureAtlas;
using G2E::TextureAtlasEntry;
using G2E::TextureAtlasOptions;
using G2E::TextureAtlasStats;
using G2E::TextureDescriptor;
using G2E::TextureDirtyRect;
using G2E::TextureFormat;
using G2E::TextureRegion;
using G2E::TextureUpdateRegion;
using G2E::TextureView;

namespace {
BitmapData makeSolidBitmap(std::uint32_t width, std::uint32_t height, BitmapAlphaMode mode,
                           std::uint8_t b, std::uint8_t g, std::uint8_t r, std::uint8_t a) {
    auto created = BitmapData::create(width, height, mode);
    assert(created.has_value());
    BitmapData bitmap = std::move(*created);
    {
        auto writer = bitmap.lockPixels();
        const std::size_t pitch = writer.rowPitch();
        for(std::uint32_t y = 0; y < height; ++y) {
            for(std::uint32_t x = 0; x < width; ++x) {
                std::uint8_t* pixel = writer.data() + static_cast<std::size_t>(y) * pitch +
                                      static_cast<std::size_t>(x) * 4u;
                pixel[0] = b;
                pixel[1] = g;
                pixel[2] = r;
                pixel[3] = a;
            }
        }
    }
    return bitmap;
}

BitmapData makePatternBitmap(std::uint32_t width, std::uint32_t height, BitmapAlphaMode mode) {
    auto created = BitmapData::create(width, height, mode);
    assert(created.has_value());
    BitmapData bitmap = std::move(*created);
    {
        auto writer = bitmap.lockPixels();
        const std::size_t pitch = writer.rowPitch();
        for(std::uint32_t y = 0; y < height; ++y) {
            for(std::uint32_t x = 0; x < width; ++x) {
                std::uint8_t* pixel = writer.data() + static_cast<std::size_t>(y) * pitch +
                                      static_cast<std::size_t>(x) * 4u;
                pixel[0] = static_cast<std::uint8_t>(0x10u + x);
                pixel[1] = static_cast<std::uint8_t>(0x40u + y);
                pixel[2] = static_cast<std::uint8_t>(0x80u + x + y);
                pixel[3] = 0xFFu;
            }
        }
    }
    return bitmap;
}

bool pixelEquals(const BitmapData& bitmap, std::uint32_t x, std::uint32_t y,
                 std::uint8_t b, std::uint8_t g, std::uint8_t r, std::uint8_t a) {
    const std::uint8_t* pixel = bitmap.pixelAt(x, y);
    return pixel[0] == b && pixel[1] == g && pixel[2] == r && pixel[3] == a;
}

bool pixelEqualsPattern(const BitmapData& bitmap, std::uint32_t atlasX, std::uint32_t atlasY,
                        const BitmapData& source, std::uint32_t sourceX, std::uint32_t sourceY) {
    const std::uint8_t* a = bitmap.pixelAt(atlasX, atlasY);
    const std::uint8_t* s = source.pixelAt(sourceX, sourceY);
    return a[0] == s[0] && a[1] == s[1] && a[2] == s[2] && a[3] == s[3];
}

bool regionEquals(const G2E::TextureRegion& region, float x, float y, float width, float height) {
    return region.x == x && region.y == y && region.width == width && region.height == height;
}

bool regionsOverlap(const TextureAtlasEntry& a, const TextureAtlasEntry& b) {
    return a.x < b.x + b.width && a.x + a.width > b.x &&
           a.y < b.y + b.height && a.y + a.height > b.y;
}

void assertAllEntriesInsideAndNonOverlapping(const TextureAtlas& atlas, std::uint32_t border = 0) {
    const std::uint32_t width = atlas.getWidth();
    const std::uint32_t height = atlas.getHeight();
    const std::vector<TextureAtlasEntry>& entries = atlas.getEntries();
    for(std::size_t i = 0; i < entries.size(); ++i) {
        const TextureAtlasEntry& entry = entries[i];
        assert(entry.width > 0 && entry.height > 0);
        assert(entry.x >= border && entry.y >= border);
        assert(entry.x + entry.width + border <= width);
        assert(entry.y + entry.height + border <= height);
        for(std::size_t j = i + 1; j < entries.size(); ++j) {
            assert(!regionsOverlap(entry, entries[j]));
        }
    }
}
} // namespace

int main() {
    // ================================================================ 默认选项打包
    {
        TextureAtlas atlas;
        assert(atlas.getEntryCount() == 0 && !atlas.isBuilt() && !atlas.isDirty());
        assert(!atlas.getTexture().isValid());

        auto bitmapA = makeSolidBitmap(4, 4, BitmapAlphaMode::Premultiplied, 10, 20, 30, 255);
        auto bitmapB = makeSolidBitmap(2, 2, BitmapAlphaMode::Premultiplied, 40, 50, 60, 200);
        Texture textureA(bitmapA, "a");
        assert(atlas.add("a", bitmapA));
        assert(atlas.add("b", bitmapB));
        assert(!atlas.add("a", bitmapB)); // 重名拒绝
        assert(!atlas.add("", bitmapB));  // 空名拒绝
        assert(!atlas.add("invalid", BitmapData{}));
        assert(atlas.getEntryCount() == 2 && atlas.contains("a") && atlas.contains("b"));
        assert(atlas.findEntry("a") != nullptr && atlas.findEntry("missing") == nullptr);
        assert(atlas.isDirty() && !atlas.isBuilt());
        assert(!atlas.getRegion("a").has_value());
        assert(!atlas.getView("a").isValid());

        assert(atlas.build());
        assert(atlas.isBuilt() && !atlas.isDirty());
        assert(atlas.getTexture().isValid());
        assert(atlas.getWidth() == 8 && atlas.getHeight() == 4);
        assert(atlas.getTexture().getAlphaMode() == BitmapAlphaMode::Premultiplied);
        assertAllEntriesInsideAndNonOverlapping(atlas);

        // 4x4 在 (0,0)，2x2 在 (4,0)（MaxRects 最佳短边优先，同分按 y 再 x）。
        const auto regionA = atlas.getRegion("a");
        const auto regionB = atlas.getRegion("b");
        assert(regionA.has_value() && regionEquals(*regionA, 0.0f, 0.0f, 4.0f, 4.0f));
        assert(regionB.has_value() && regionEquals(*regionB, 4.0f, 0.0f, 2.0f, 2.0f));
        assert(!atlas.getRegion("missing").has_value());

        const TextureView viewA = atlas.getView("a");
        assert(viewA.isValid() && viewA.getTexture() == &atlas.getTexture());
        assert(regionEquals(viewA.getRegion(), 0.0f, 0.0f, 4.0f, 4.0f));
        assert(viewA.getU0() == 0.0f && viewA.getV0() == 0.0f);
        assert(std::fabs(viewA.getU1() - 0.5f) < 1e-6f);
        assert(std::fabs(viewA.getV1() - 1.0f) < 1e-6f);
        assert(!atlas.getView("missing").isValid());

        // 像素内容与空余区域。
        const BitmapData& atlasBitmap = atlas.getTexture().getBitmapData();
        assert(pixelEquals(atlasBitmap, 0, 0, 10, 20, 30, 255));
        assert(pixelEquals(atlasBitmap, 3, 3, 10, 20, 30, 255));
        assert(pixelEquals(atlasBitmap, 4, 0, 40, 50, 60, 200));
        assert(pixelEquals(atlasBitmap, 5, 1, 40, 50, 60, 200));
        // 8x4 中 b 右下方的空余区域未被写入，保持清零。
        assert(pixelEquals(atlasBitmap, 4, 2, 0, 0, 0, 0));
        assert(pixelEquals(atlasBitmap, 7, 3, 0, 0, 0, 0));

        const TextureAtlasStats stats = atlas.getStats();
        assert(stats.width == 8 && stats.height == 4);
        assert(stats.entryCount == 2 && stats.buildCount == 1);
        assert(stats.packedPixels == 32 && stats.packedBytes == 128);
        assert(stats.sourcePixels == 16 + 4);
        assert(std::fabs(stats.fillRatio - 0.625) < 1e-9);

        // 条目保持添加顺序。
        assert(atlas.getEntries().size() == 2);
        assert(atlas.getEntries()[0].name == "a" && atlas.getEntries()[1].name == "b");

        // ---------------------------------------------------------------- 脏标记 / 重建 / 删除 / 清空
        auto bitmapC = makeSolidBitmap(3, 3, BitmapAlphaMode::Premultiplied, 70, 80, 90, 255);
        assert(atlas.add("c", bitmapC));
        assert(atlas.isDirty() && !atlas.isBuilt());
        assert(!atlas.getRegion("a").has_value());
        assert(!atlas.getView("b").isValid());
        assert(atlas.getTexture().isValid()); // 旧图集保留到下一次成功构建

        assert(atlas.build());
        assert(atlas.isBuilt() && atlas.getStats().buildCount == 2);
        assertAllEntriesInsideAndNonOverlapping(atlas);
        for(const auto& entry : atlas.getEntries()) {
            assert(atlas.getRegion(entry.name).has_value());
        }

        // 无修改重复 build 布局确定一致。
        std::vector<std::uint32_t> positionsBefore;
        for(const auto& entry : atlas.getEntries()) {
            positionsBefore.push_back(entry.x);
            positionsBefore.push_back(entry.y);
        }
        assert(atlas.build());
        assert(atlas.getStats().buildCount == 3);
        std::size_t positionIndex = 0;
        for(const auto& entry : atlas.getEntries()) {
            assert(entry.x == positionsBefore[positionIndex++]);
            assert(entry.y == positionsBefore[positionIndex++]);
        }

        assert(!atlas.remove("missing"));
        assert(atlas.remove("b"));
        assert(!atlas.contains("b") && atlas.isDirty() && !atlas.isBuilt());
        assert(atlas.build());
        assert(atlas.getEntryCount() == 2 && !atlas.getRegion("b").has_value());
        assert(atlas.getEntries()[0].name == "a" && atlas.getEntries()[1].name == "c");

        atlas.clear();
        assert(atlas.getEntryCount() == 0 && !atlas.isBuilt() && !atlas.isDirty());
        assert(!atlas.getTexture().isValid() && !atlas.getRegion("a").has_value());
        assert(atlas.getStats().buildCount == 0 && atlas.getStats().sourcePixels == 0);
        // clear 后仍可重复使用。
        assert(atlas.add("new", bitmapA));
        assert(atlas.build());
        assert(atlas.isBuilt() && atlas.getEntryCount() == 1);
    }

    // ================================================================ 空条目集合
    {
        TextureAtlas atlas;
        assert(atlas.build());
        assert(atlas.isBuilt() && !atlas.isDirty());
        assert(!atlas.getTexture().isValid());
        assert(atlas.getWidth() == 0 && atlas.getHeight() == 0);
        const TextureAtlasStats stats = atlas.getStats();
        assert(stats.entryCount == 0 && stats.packedPixels == 0 && stats.fillRatio == 0.0);
        assert(atlas.getStats().buildCount == 1);
    }

    // ================================================================ Padding / Border / 非 2 的幂
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.padding = 2;
        options.border = 1;
        options.maxSize = 64;
        options.powerOfTwo = false;
        assert(atlas.setOptions(options));

        auto bitmapA = makePatternBitmap(4, 4, BitmapAlphaMode::Premultiplied);
        auto bitmapB = makePatternBitmap(2, 2, BitmapAlphaMode::Premultiplied);
        assert(atlas.add("a", bitmapA));
        assert(atlas.add("b", bitmapB));
        assert(atlas.build());

        // 10x6 非 2 的幂：a 在 (1,1)，b 在 (7,1)。
        assert(atlas.getWidth() == 10 && atlas.getHeight() == 6);
        const auto regionA = atlas.getRegion("a");
        const auto regionB = atlas.getRegion("b");
        assert(regionA && regionEquals(*regionA, 1.0f, 1.0f, 4.0f, 4.0f));
        assert(regionB && regionEquals(*regionB, 7.0f, 1.0f, 2.0f, 2.0f));
        assertAllEntriesInsideAndNonOverlapping(atlas, 1);

        const BitmapData& atlasBitmap = atlas.getTexture().getBitmapData();
        // 四边留白与条目间 2px 间距均为清零。
        assert(pixelEquals(atlasBitmap, 0, 0, 0, 0, 0, 0));
        assert(pixelEquals(atlasBitmap, 1, 0, 0, 0, 0, 0));
        assert(pixelEquals(atlasBitmap, 9, 1, 0, 0, 0, 0));
        assert(pixelEquals(atlasBitmap, 1, 5, 0, 0, 0, 0));
        assert(pixelEquals(atlasBitmap, 5, 1, 0, 0, 0, 0));
        assert(pixelEquals(atlasBitmap, 6, 1, 0, 0, 0, 0));
        // 源像素逐点拷贝到条目位置。
        for(std::uint32_t y = 0; y < 4; ++y) {
            for(std::uint32_t x = 0; x < 4; ++x) {
                assert(pixelEqualsPattern(atlasBitmap, 1 + x, 1 + y, bitmapA, x, y));
            }
        }
        for(std::uint32_t y = 0; y < 2; ++y) {
            for(std::uint32_t x = 0; x < 2; ++x) {
                assert(pixelEqualsPattern(atlasBitmap, 7 + x, 1 + y, bitmapB, x, y));
            }
        }

        // 开启 2 的幂：布局不变，输出取整到 16x8。
        options.powerOfTwo = true;
        assert(atlas.setOptions(options));
        assert(atlas.isDirty() && !atlas.isBuilt());
        assert(atlas.build());
        assert(atlas.getWidth() == 16 && atlas.getHeight() == 8);
        const auto potA = atlas.getRegion("a");
        const auto potB = atlas.getRegion("b");
        assert(potA && regionEquals(*potA, 1.0f, 1.0f, 4.0f, 4.0f));
        assert(potB && regionEquals(*potB, 7.0f, 1.0f, 2.0f, 2.0f));
        assertAllEntriesInsideAndNonOverlapping(atlas, 1);
    }

    // ================================================================ Alpha 模式转换
    {
        // Straight -> Premultiplied；AlphaOpaque -> Premultiplied。
        TextureAtlas premulAtlas;
        TextureAtlasOptions options;
        options.maxSize = 64;
        options.powerOfTwo = false;
        options.alphaMode = BitmapAlphaMode::Premultiplied;
        assert(premulAtlas.setOptions(options));

        auto straightSource = makeSolidBitmap(2, 2, BitmapAlphaMode::Straight, 128, 64, 32, 128);
        auto opaqueSource = makeSolidBitmap(2, 2, BitmapAlphaMode::AlphaOpaque, 10, 20, 30, 0);
        assert(premulAtlas.add("straight", straightSource));
        assert(premulAtlas.add("opaque", opaqueSource));
        assert(premulAtlas.build());
        assert(premulAtlas.getTexture().getAlphaMode() == BitmapAlphaMode::Premultiplied);
        const BitmapData& premulBitmap = premulAtlas.getTexture().getBitmapData();
        const auto straightRegion = *premulAtlas.getRegion("straight");
        const auto opaqueRegion = *premulAtlas.getRegion("opaque");
        const std::uint32_t straightX = static_cast<std::uint32_t>(straightRegion.x);
        const std::uint32_t straightY = static_cast<std::uint32_t>(straightRegion.y);
        const std::uint32_t opaqueX = static_cast<std::uint32_t>(opaqueRegion.x);
        const std::uint32_t opaqueY = static_cast<std::uint32_t>(opaqueRegion.y);
        assert(pixelEquals(premulBitmap, straightX, straightY, 64, 32, 16, 128));
        assert(pixelEquals(premulBitmap, opaqueX, opaqueY, 10, 20, 30, 255));

        // Premultiplied -> Straight。
        TextureAtlas straightAtlas;
        options.alphaMode = BitmapAlphaMode::Straight;
        assert(straightAtlas.setOptions(options));
        auto premulSource = makeSolidBitmap(2, 2, BitmapAlphaMode::Premultiplied, 50, 50, 50, 100);
        auto premulOpaque = makeSolidBitmap(2, 2, BitmapAlphaMode::AlphaOpaque, 11, 22, 33, 0);
        assert(straightAtlas.add("premul", premulSource));
        assert(straightAtlas.add("opaque", premulOpaque));
        assert(straightAtlas.build());
        assert(straightAtlas.getTexture().getAlphaMode() == BitmapAlphaMode::Straight);
        const BitmapData& straightBitmap = straightAtlas.getTexture().getBitmapData();
        const auto premulRegion = *straightAtlas.getRegion("premul");
        const auto opaqueRegion2 = *straightAtlas.getRegion("opaque");
        assert(pixelEquals(straightBitmap, static_cast<std::uint32_t>(premulRegion.x),
                           static_cast<std::uint32_t>(premulRegion.y), 128, 128, 128, 100));
        assert(pixelEquals(straightBitmap, static_cast<std::uint32_t>(opaqueRegion2.x),
                           static_cast<std::uint32_t>(opaqueRegion2.y), 11, 22, 33, 255));

        // 自动模式：取首个条目的 alpha 模式，其余条目转换。
        TextureAtlas autoAtlas;
        options.alphaMode = std::nullopt;
        assert(autoAtlas.setOptions(options));
        auto firstStraight = makeSolidBitmap(2, 2, BitmapAlphaMode::Straight, 10, 20, 30, 40);
        auto secondPremul = makeSolidBitmap(2, 2, BitmapAlphaMode::Premultiplied, 50, 50, 50, 100);
        assert(autoAtlas.add("first", firstStraight));
        assert(autoAtlas.add("second", secondPremul));
        assert(autoAtlas.build());
        assert(autoAtlas.getTexture().getAlphaMode() == BitmapAlphaMode::Straight);
        const BitmapData& autoBitmap = autoAtlas.getTexture().getBitmapData();
        const auto firstRegion = *autoAtlas.getRegion("first");
        const auto secondRegion = *autoAtlas.getRegion("second");
        assert(pixelEquals(autoBitmap, static_cast<std::uint32_t>(firstRegion.x),
                           static_cast<std::uint32_t>(firstRegion.y), 10, 20, 30, 40));
        assert(pixelEquals(autoBitmap, static_cast<std::uint32_t>(secondRegion.x),
                           static_cast<std::uint32_t>(secondRegion.y), 128, 128, 128, 100));
    }

    // ================================================================ 选项校验与构建失败
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.maxSize = 0;
        assert(!atlas.setOptions(options));
        options.maxSize = TextureAtlas::kMaxAtlasSize + 1;
        assert(!atlas.setOptions(options));
        options.maxSize = 16;
        options.border = 8; // 2 * 8 >= 16
        assert(!atlas.setOptions(options));
        options.border = 0;
        options.padding = 17;
        assert(!atlas.setOptions(options));
        // 非法 setOptions 不应破坏既有选项。
        assert(atlas.getOptions().maxSize == TextureAtlas::kDefaultMaxSize);
        assert(atlas.getOptions().padding == 0 && atlas.getOptions().border == 0);

        // 单个条目超过最大尺寸：构建失败并清空图集。
        options.maxSize = 8;
        options.powerOfTwo = false;
        options.padding = 0;
        options.border = 0;
        assert(atlas.setOptions(options));
        auto tooWide = makeSolidBitmap(9, 2, BitmapAlphaMode::Premultiplied, 1, 2, 3, 255);
        assert(atlas.add("wide", tooWide));
        assert(!atlas.build());
        assert(!atlas.isBuilt() && atlas.isDirty());
        assert(!atlas.getTexture().isValid());
        assert(!atlas.getRegion("wide").has_value());
        assert(atlas.getEntryCount() == 1);

        // 总容量放不下：两个 16x9 条目在 16x16 画布内只能放下一个。
        TextureAtlas fullAtlas;
        options.maxSize = 16;
        assert(fullAtlas.setOptions(options));
        auto wideA = makeSolidBitmap(16, 9, BitmapAlphaMode::Premultiplied, 1, 2, 3, 255);
        auto wideB = makeSolidBitmap(16, 9, BitmapAlphaMode::Premultiplied, 4, 5, 6, 255);
        assert(fullAtlas.add("a", wideA) && fullAtlas.add("b", wideB));
        assert(!fullAtlas.build());
        assert(!fullAtlas.isBuilt() && !fullAtlas.getTexture().isValid());

        // padding 导致条目放不下。
        TextureAtlas paddedAtlas;
        options.maxSize = 8;
        options.padding = 2;
        assert(paddedAtlas.setOptions(options));
        auto padded = makeSolidBitmap(7, 1, BitmapAlphaMode::Premultiplied, 1, 2, 3, 255);
        assert(paddedAtlas.add("padded", padded));
        assert(!paddedAtlas.build());
        assert(!paddedAtlas.isBuilt());

        // 调整选项后同一图集可以恢复构建。
        options.maxSize = 16;
        options.padding = 0;
        assert(paddedAtlas.setOptions(options));
        assert(paddedAtlas.build());
        assert(paddedAtlas.isBuilt() && paddedAtlas.getRegion("padded").has_value());
    }

    // ================================================================ Texture 重载与 Sprite 集成
    {
        TextureAtlas atlas;
        auto source = makePatternBitmap(5, 3, BitmapAlphaMode::Premultiplied);
        Texture texture(source, "tex");
        assert(!atlas.add("bad", Texture{}));
        assert(atlas.add("tex", texture));
        assert(!atlas.add("tex", texture));
        assert(atlas.build());
        const auto region = atlas.getRegion("tex");
        assert(region.has_value());

        Sprite sprite;
        assert(!sprite.hasTexture());
        assert(!sprite.setTextureFromAtlas(atlas, "missing"));
        assert(!sprite.hasTexture() && !sprite.hasFrame());

        assert(sprite.setTextureFromAtlas(atlas, "tex"));
        assert(sprite.hasTexture() && sprite.hasFrame());
        const G2E::SpriteRect& frame = sprite.getFrame();
        assert(frame.x == region->x && frame.y == region->y);
        assert(frame.width == region->width && frame.height == region->height);
        assert(sprite.getWidth() == region->width && sprite.getHeight() == region->height);
        assert(sprite.getTexture().getStorageID() == atlas.getTexture().getBitmapData().getStorageID());
        assert(sprite.getTextureRevision() == atlas.getTexture().getRevision());
        assert(sprite.getTextureStorageID() == atlas.getTexture().getBitmapData().getStorageID());
        const TextureView spriteView = sprite.getTextureView();
        assert(spriteView.isValid());
        assert(regionEquals(spriteView.getRegion(), region->x, region->y, region->width, region->height));

        // 修改图集后（未重新构建）不允许绑定，原精灵状态保持不变。
        auto extra = makeSolidBitmap(2, 2, BitmapAlphaMode::Premultiplied, 9, 9, 9, 255);
        assert(atlas.add("extra", extra));
        assert(!atlas.isBuilt());
        assert(!sprite.setTextureFromAtlas(atlas, "tex"));
        assert(sprite.hasFrame() && sprite.getWidth() == region->width);

        // 重建后恢复绑定。
        assert(atlas.build());
        assert(sprite.setTextureFromAtlas(atlas, "tex"));
        assert(sprite.hasFrame());
    }

    // ================================================================ 多条目布局（不重叠 + 重复构建确定）
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.maxSize = 128;
        options.powerOfTwo = true;
        options.padding = 1;
        options.border = 2;
        assert(atlas.setOptions(options));

        for(std::uint32_t index = 0; index < 12; ++index) {
            const std::uint32_t width = 4 + (index % 4) * 3;
            const std::uint32_t height = 3 + (index % 3) * 4;
            auto bitmap = makePatternBitmap(width, height, BitmapAlphaMode::Premultiplied);
            assert(atlas.add("item" + std::to_string(index), bitmap));
        }
        assert(atlas.build());
        assert(atlas.isBuilt());
        assert(atlas.getEntryCount() == 12);
        assertAllEntriesInsideAndNonOverlapping(atlas, 2);
        assert((atlas.getWidth() & (atlas.getWidth() - 1)) == 0);
        assert((atlas.getHeight() & (atlas.getHeight() - 1)) == 0);
        assert(atlas.getWidth() <= options.maxSize && atlas.getHeight() <= options.maxSize);
        assert(atlas.getStats().buildCount == 1);
        assert(atlas.getStats().fillRatio > 0.0 && atlas.getStats().fillRatio <= 1.0);

        // 像素内容抽样校验。
        const BitmapData& atlasBitmap = atlas.getTexture().getBitmapData();
        for(const auto& entry : atlas.getEntries()) {
            assert(pixelEqualsPattern(atlasBitmap, entry.x, entry.y, entry.source, 0, 0));
            assert(pixelEqualsPattern(atlasBitmap, entry.x + entry.width - 1,
                                      entry.y + entry.height - 1, entry.source,
                                      entry.width - 1, entry.height - 1));
        }
    }

    // ================================================================ Texture 元数据 / 增量更新历史 / 生命周期
    {
        auto created = Texture::create(8, 8, BitmapAlphaMode::Premultiplied);
        assert(created.has_value());
        Texture texture = std::move(*created);
        IAsset* asset = &texture;
        assert(asset->isValid());
        assert(asset->getAssetKind() == AssetKind::Texture);

        const TextureDescriptor descriptor = texture.getDescriptor();
        assert(descriptor.isValid());
        assert(descriptor.width == 8 && descriptor.height == 8);
        assert(descriptor.rowPitch == 32);
        assert(descriptor.format == TextureFormat::BGRA8);
        assert(descriptor.alphaMode == BitmapAlphaMode::Premultiplied);
        assert(descriptor.mipLevels == 1);
        assert(texture.getFormat() == TextureFormat::BGRA8);
        assert(texture.getMipLevels() == 1 && !texture.hasMipmaps());

        std::vector<std::uint8_t> block(4 * 4 * 4, 0xAB);
        const auto version0 = texture.getUpdateVersion();
        assert(texture.updatePixels(1, 1, 2, 2, block.data()) == 4 * 4);
        const auto version1 = texture.getUpdateVersion();
        assert(version1 == version0 + 1);

        std::vector<TextureUpdateRegion> regions;
        assert(texture.getUpdateRegionsSince(version0, regions));
        assert(regions.size() == 1);
        assert(regions[0].rect.x == 1 && regions[0].rect.y == 1 &&
               regions[0].rect.width == 2 && regions[0].rect.height == 2);
        assert(regions[0].version == version1);
        assert(texture.getUpdateRegionsSince(version1, regions) && regions.empty());

        // 相邻更新自动合并为并集矩形。
        assert(texture.updatePixels(3, 1, 2, 2, block.data()) != 0);
        const auto version2 = texture.getUpdateVersion();
        assert(version2 == version1 + 1);
        assert(texture.getUpdateRegionsSince(version0, regions));
        assert(regions.size() == 1);
        assert(regions[0].rect.x == 1 && regions[0].rect.y == 1 &&
               regions[0].rect.width == 4 && regions[0].rect.height == 2);

        // 不相邻更新保持独立矩形。
        assert(texture.updatePixels(7, 7, 1, 1, block.data()) != 0);
        assert(texture.getUpdateRegionsSince(version2, regions));
        assert(regions.size() == 1);
        assert(regions[0].rect.x == 7 && regions[0].rect.y == 7 &&
               regions[0].rect.width == 1 && regions[0].rect.height == 1);

        // 无法定位区域的 markDirty 使旧消费者退回整张上传。
        const auto version3 = texture.getUpdateVersion();
        texture.markDirty();
        assert(!texture.getUpdateRegionsSince(version3, regions));
        const auto version4 = texture.getUpdateVersion();
        assert(texture.getUpdateRegionsSince(version4, regions) && regions.empty());

        // 外部 BitmapData 写接口 + markDirtyRegion 可声明具体脏矩形。
        texture.getBitmapData().setPixel(0, 0, 1, 2, 3, 4);
        assert(texture.markDirtyRegion(0, 0, 1, 1));
        assert(texture.getUpdateRegionsSince(version4, regions));
        assert(regions.size() == 1);
        assert(regions[0].rect.x == 0 && regions[0].rect.y == 0 &&
               regions[0].rect.width == 1 && regions[0].rect.height == 1);

        // 历史过长（>64 个不相邻区域）折叠为整张上传请求。
        Texture large = *Texture::create(32, 32, BitmapAlphaMode::Premultiplied);
        const auto largeStart = large.getUpdateVersion();
        std::uint8_t pixel[4] = {1, 2, 3, 4};
        for(std::uint32_t y = 0; y < 9; ++y) {
            for(std::uint32_t x = 0; x < 8; ++x) {
                assert(large.updatePixels(x * 2, y * 2, 1, 1, pixel) != 0);
            }
        }
        assert(large.getUpdateVersion() > largeStart + 64);
        assert(!large.getUpdateRegionsSince(largeStart, regions));

        // 超过 64 个相邻小更新应先合并，而不是退化为整张纹理上传。
        Texture strips = *Texture::create(8, 65, BitmapAlphaMode::Premultiplied);
        const auto stripsStart = strips.getUpdateVersion();
        const std::vector<std::uint8_t> stripRow(8 * 4, 0x5A);
        for(std::uint32_t y = 0; y < 65; ++y) {
            assert(strips.updatePixels(0, y, 8, 1, stripRow.data()) != 0);
        }
        assert(strips.getUpdateRegionsSince(stripsStart, regions));
        assert(regions.size() == 1);
        assert(regions[0].rect.x == 0 && regions[0].rect.y == 0 &&
               regions[0].rect.width == 8 && regions[0].rect.height == 65);

        // TextureView 生命周期：源 Texture 被移动 / Release / 析构后视图自动失效。
        TextureView aliveView(texture);
        const std::uint64_t aliveRevision = texture.getRevision();
        assert(aliveView.isValid() && aliveView.getTexture() == &texture);
        assert(aliveView.getBitmapData() != nullptr);
        assert(aliveView.getRevision() == aliveRevision);
        texture.Release();
        assert(!texture.isValid());
        assert(!aliveView.isValid());
        assert(aliveView.getTexture() == nullptr);
        assert(aliveView.getBitmapData() == nullptr);
        assert(aliveView.getU0() == 0.0f && aliveView.getU1() == 0.0f);

        Texture movedSource = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
        TextureView movedView(movedSource);
        Texture movedTarget = std::move(movedSource);
        assert(movedTarget.isValid());
        assert(!movedView.isValid());
        assert(movedView.getTexture() == nullptr);
    }

    // ================================================================ TextureView 边界裁剪与 UV 溢出保护
    {
        Texture texture = *Texture::create(8, 4, BitmapAlphaMode::Premultiplied);

        const auto clipped = TextureView::create(texture, TextureRegion{-2.0f, -2.0f, 20.0f, 20.0f});
        assert(clipped.has_value());
        assert(regionEquals(clipped->getRegion(), 0.0f, 0.0f, 8.0f, 4.0f));
        assert(clipped->getU0() == 0.0f && clipped->getV0() == 0.0f);
        assert(clipped->getU1() == 1.0f && clipped->getV1() == 1.0f);

        const TextureView edge(texture, TextureRegion{7.0f, 3.0f, 5.0f, 5.0f});
        assert(edge.isValid());
        assert(regionEquals(edge.getRegion(), 7.0f, 3.0f, 1.0f, 1.0f));
        assert(std::fabs(edge.getU0() - 0.875f) < 1e-6f);
        assert(std::fabs(edge.getV0() - 0.75f) < 1e-6f);
        assert(edge.getU1() == 1.0f && edge.getV1() == 1.0f);

        assert(!TextureView::create(texture, TextureRegion{100.0f, 100.0f, 4.0f, 4.0f}).has_value());
        assert(!TextureView::create(texture, TextureRegion{0.0f, 0.0f, 0.0f, 1.0f}).has_value());
        assert(!TextureView::create(texture, TextureRegion{
            0.0f, 0.0f, (std::numeric_limits<float>::quiet_NaN)(), 1.0f}).has_value());
        assert(!TextureView::create(texture, TextureRegion{
            0.0f, 0.0f, (std::numeric_limits<float>::infinity)(), 1.0f}).has_value());

        // 直接构造同样裁剪，避免绕过 create() 产生越界 UV。
        const TextureView directOverflow(texture, TextureRegion{6.0f, 2.0f, 10.0f, 10.0f});
        assert(directOverflow.isValid());
        assert(regionEquals(directOverflow.getRegion(), 6.0f, 2.0f, 2.0f, 2.0f));
        assert(directOverflow.getU1() <= 1.0f && directOverflow.getV1() <= 1.0f);

        const auto hugeClipped = TextureView::create(texture, TextureRegion{
            0.0f, 0.0f, 1.0e30f, 1.0e30f});
        assert(hugeClipped.has_value());
        assert(regionEquals(hugeClipped->getRegion(), 0.0f, 0.0f, 8.0f, 4.0f));
        assert(hugeClipped->getU1() == 1.0f && hugeClipped->getV1() == 1.0f);

        // 源在作用域结束时析构同样使视图失效。
        TextureView scopedView;
        {
            Texture scopedSource = *Texture::create(2, 2, BitmapAlphaMode::Premultiplied);
            scopedView = TextureView(scopedSource);
            assert(scopedView.isValid());
        }
        assert(!scopedView.isValid() && scopedView.getTexture() == nullptr);
    }

    // ================================================================ Atlas 增量更新 / 区域版本 / 局部脏矩形
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.maxSize = 64;
        options.powerOfTwo = false;
        options.padding = 1;
        options.border = 1;
        assert(atlas.setOptions(options));

        Texture sourceA = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
        Texture sourceB = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
        std::vector<std::uint8_t> fillA(4 * 4 * 4, 0x20);
        std::vector<std::uint8_t> fillB(4 * 4 * 4, 0x60);
        for(std::size_t i = 0; i < fillA.size(); i += 4) {
            fillA[i + 0] = 0x20; fillA[i + 1] = 0x40; fillA[i + 2] = 0x60; fillA[i + 3] = 0xFF;
            fillB[i + 0] = 0x60; fillB[i + 1] = 0x40; fillB[i + 2] = 0x20; fillB[i + 3] = 0xFF;
        }
        assert(sourceA.updatePixels(0, 0, 4, 4, fillA.data()) != 0);
        assert(sourceB.updatePixels(0, 0, 4, 4, fillB.data()) != 0);

        assert(atlas.add("a", sourceA));
        assert(atlas.add("b", sourceB));
        assert(atlas.build());
        assert(atlas.isBuilt() && !atlas.isContentDirty());
        const TextureAtlasEntry* entryA = atlas.findEntry("a");
        const TextureAtlasEntry* entryB = atlas.findEntry("b");
        assert(entryA != nullptr && entryB != nullptr);
        const std::uint64_t regionVersionA = atlas.getRegionVersion("a");
        const std::uint64_t regionVersionB = atlas.getRegionVersion("b");
        assert(regionVersionA > 0 && regionVersionB > 0);
        const std::uint32_t entryAX = entryA->x;
        const std::uint32_t entryAY = entryA->y;
        const std::uint32_t entryBX = entryB->x;
        const std::uint32_t entryBY = entryB->y;

        // 共享 Texture 源：小区域修改后 updateRegion 只生成该子矩形的 Atlas 脏区。
        const std::uint8_t changed[2 * 2 * 4] = {
            0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88,
            0x99, 0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF, 0x10
        };
        assert(sourceA.updatePixels(1, 1, 2, 2, changed) != 0);
        assert(atlas.isContentDirty());
        const auto atlasVersionBefore = atlas.getContentVersion();
        assert(atlas.updateEntry("a"));
        assert(!atlas.isContentDirty());
        assert(atlas.getRegionVersion("a") == regionVersionA + 1);
        assert(atlas.getRegionVersion("b") == regionVersionB);
        assert(atlas.getContentVersion() > atlasVersionBefore);
        std::vector<TextureUpdateRegion> atlasUpdates;
        assert(atlas.getTexture().getUpdateRegionsSince(atlasVersionBefore, atlasUpdates));
        assert(atlasUpdates.size() == 1);
        assert(atlasUpdates[0].rect.x == entryAX && atlasUpdates[0].rect.y == entryAY);
        assert(atlasUpdates[0].rect.width == 4 && atlasUpdates[0].rect.height == 4);
        assert(!atlas.updateEntry("a")); // revision 未再变化：no-op

        const auto regionVersionAfterFullSync = atlas.getRegionVersion("a");
        assert(sourceA.updatePixels(0, 2, 2, 1, changed) != 0);
        const auto atlasVersionBeforeRegion = atlas.getContentVersion();
        assert(atlas.updateRegion("a", 0, 2, 2, 1));
        assert(atlas.getRegionVersion("a") == regionVersionAfterFullSync + 1);
        assert(atlas.getTexture().getUpdateRegionsSince(atlasVersionBeforeRegion, atlasUpdates));
        assert(atlasUpdates.size() == 1);
        assert(atlasUpdates[0].rect.x == entryAX && atlasUpdates[0].rect.y == entryAY + 2);
        assert(atlasUpdates[0].rect.width == 2 && atlasUpdates[0].rect.height == 1);
        assert(!atlas.isContentDirty());

        // 图集像素已更新，同时其他条目 / 区域保持不变。
        const BitmapData& atlasBitmap = atlas.getTexture().getBitmapData();
        assert(pixelEquals(atlasBitmap, entryAX, entryAY + 2,
                           changed[0], changed[1], changed[2], changed[3]));
        assert(pixelEquals(atlasBitmap, entryBX, entryBY, 0x60, 0x40, 0x20, 0xFF));

        // 越界 / 空区域拒绝且不改变版本。
        const auto regionVersionBeforeInvalid = atlas.getRegionVersion("a");
        assert(!atlas.updateRegion("a", 4, 0, 1, 1));
        assert(!atlas.updateRegion("a", 0, 0, 0, 1));
        assert(!atlas.updateRegion("missing", 0, 0, 1, 1));
        assert(atlas.getRegionVersion("a") == regionVersionBeforeInvalid);

        // 所有条目 UV 均在 [0,1]。
        for(const TextureAtlasEntry& entry : atlas.getEntries()) {
            const TextureView view = atlas.getView(entry.name);
            assert(view.isValid());
            assert(view.getU0() >= 0.0f && view.getV0() >= 0.0f);
            assert(view.getU1() <= 1.0f && view.getV1() <= 1.0f);
            assert(view.getU1() >= view.getU0() && view.getV1() >= view.getV0());
        }
    }

    // ================================================================ BitmapData 写时复制源的显式同步
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.maxSize = 32;
        options.powerOfTwo = false;
        assert(atlas.setOptions(options));

        BitmapData source = makeSolidBitmap(4, 4, BitmapAlphaMode::Premultiplied, 10, 20, 30, 255);
        assert(atlas.add("a", source));
        assert(atlas.build());
        const auto region = *atlas.getRegion("a");
        const auto regionVersion = atlas.getRegionVersion("a");
        const auto atlasVersion = atlas.getContentVersion();
        const BitmapData& atlasBitmap = atlas.getTexture().getBitmapData();
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x),
                           static_cast<std::uint32_t>(region.y), 10, 20, 30, 255));

        // 通过 BitmapData 写接口修改原对象（COW），图集快照不会自动变化；
        // 传入最新 BitmapData 显式同步局部区域。
        const std::uint8_t replacement[2 * 2 * 4] = {
            1, 2, 3, 255, 4, 5, 6, 255,
            7, 8, 9, 255, 10, 11, 12, 255
        };
        assert(source.updatePixels(1, 1, 2, 2, replacement) != 0);
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x) + 1,
                           static_cast<std::uint32_t>(region.y) + 1, 10, 20, 30, 255));
        assert(atlas.updateRegion("a", source, 1, 1, 2, 2));
        assert(atlas.getRegionVersion("a") == regionVersion + 1);
        std::vector<TextureUpdateRegion> updates;
        assert(atlas.getTexture().getUpdateRegionsSince(atlasVersion, updates));
        assert(updates.size() == 1);
        assert(updates[0].rect.x == static_cast<std::uint32_t>(region.x) + 1 &&
               updates[0].rect.y == static_cast<std::uint32_t>(region.y) + 1 &&
               updates[0].rect.width == 2 && updates[0].rect.height == 2);
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x) + 1,
                           static_cast<std::uint32_t>(region.y) + 1, 1, 2, 3, 255));
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x) + 2,
                           static_cast<std::uint32_t>(region.y) + 2, 10, 11, 12, 255));

        // 整条目显式同步（错误尺寸拒绝）。
        BitmapData wrongSize = makeSolidBitmap(3, 3, BitmapAlphaMode::Premultiplied, 1, 1, 1, 255);
        assert(!atlas.updateEntry("a", wrongSize));
        BitmapData full = makeSolidBitmap(4, 4, BitmapAlphaMode::Premultiplied, 90, 80, 70, 255);
        assert(atlas.updateEntry("a", full));
        assert(atlas.getRegionVersion("a") == regionVersion + 2);
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x),
                           static_cast<std::uint32_t>(region.y), 90, 80, 70, 255));
    }

    // ================================================================ updateDirtyEntries 批量同步
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.maxSize = 64;
        options.powerOfTwo = false;
        assert(atlas.setOptions(options));

        Texture sourceA = *Texture::create(2, 2, BitmapAlphaMode::Premultiplied);
        Texture sourceB = *Texture::create(2, 2, BitmapAlphaMode::Premultiplied);
        std::vector<std::uint8_t> block(2 * 2 * 4, 0x33);
        assert(sourceA.updatePixels(0, 0, 2, 2, block.data()) != 0);
        assert(sourceB.updatePixels(0, 0, 2, 2, block.data()) != 0);
        assert(atlas.add("a", sourceA) && atlas.add("b", sourceB));
        assert(atlas.build());
        assert(atlas.updateDirtyEntries() == 0);

        assert(sourceA.updatePixels(0, 0, 1, 1, block.data()) != 0);
        assert(sourceB.updatePixels(1, 1, 1, 1, block.data()) != 0);
        assert(atlas.isContentDirty());
        assert(atlas.updateDirtyEntries() == 2);
        assert(!atlas.isContentDirty());
    }

    // ================================================================ Alpha 转换下的 Atlas 区域更新
    {
        TextureAtlas atlas;
        TextureAtlasOptions options;
        options.maxSize = 32;
        options.powerOfTwo = false;
        options.alphaMode = BitmapAlphaMode::Straight;
        assert(atlas.setOptions(options));

        BitmapData source = makeSolidBitmap(2, 2, BitmapAlphaMode::Premultiplied, 64, 32, 16, 128);
        assert(atlas.add("a", source));
        assert(atlas.build());
        const auto region = *atlas.getRegion("a");
        const BitmapData& atlasBitmap = atlas.getTexture().getBitmapData();
        assert(atlasBitmap.getAlphaMode() == BitmapAlphaMode::Straight);
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x),
                           static_cast<std::uint32_t>(region.y), 128, 64, 32, 128));

        const std::uint8_t changed[1 * 1 * 4] = {32, 64, 128, 128};
        assert(source.updatePixels(1, 1, 1, 1, changed) != 0);
        const auto versionBefore = atlas.getContentVersion();
        assert(atlas.updateRegion("a", source, 1, 1, 1, 1));
        std::vector<TextureUpdateRegion> updates;
        assert(atlas.getTexture().getUpdateRegionsSince(versionBefore, updates));
        assert(updates.size() == 1);
        assert(updates[0].rect.x == static_cast<std::uint32_t>(region.x) + 1 &&
               updates[0].rect.y == static_cast<std::uint32_t>(region.y) + 1 &&
               updates[0].rect.width == 1 && updates[0].rect.height == 1);
        assert(pixelEquals(atlasBitmap, static_cast<std::uint32_t>(region.x) + 1,
                           static_cast<std::uint32_t>(region.y) + 1, 64, 128, 255, 128));
    }

    std::cout << "TextureAtlas core check passed\n";
    return 0;
}

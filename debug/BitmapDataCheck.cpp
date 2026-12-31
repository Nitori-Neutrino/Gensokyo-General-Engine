#include "assets/Texture.h"
#include "data/BitmapData.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>
#include <utility>
#include <vector>

using G2E::ARGB8;
using G2E::ARGB16F;
using G2E::BitmapAlphaMode;
using G2E::BitmapData;
using G2E::BitmapPixelFormat;
using G2E::RGB565;
using G2E::Texture;

namespace {
bool pixelEquals(const BitmapData& bitmap, std::uint32_t x, std::uint32_t y,
                 std::uint8_t b, std::uint8_t g, std::uint8_t r, std::uint8_t a) {
    const std::uint8_t* pixel = bitmap.pixelAt(x, y);
    return pixel[0] == b && pixel[1] == g && pixel[2] == r && pixel[3] == a;
}
} // namespace

int main() {
    // ================================================================ 基本写入与 revision
    {
        auto created = BitmapData::create(4, 4, BitmapAlphaMode::Premultiplied);
        assert(created.has_value());
        BitmapData bitmap = std::move(*created);

        assert(bitmap.isValid());
        assert(bitmap.getRevision() == 0);
        const std::uint64_t storage0 = bitmap.getStorageID();

        assert(bitmap.setPixel(1, 2, 0x11, 0x22, 0x33, 0x44));
        assert(pixelEquals(bitmap, 1, 2, 0x11, 0x22, 0x33, 0x44));
        assert(bitmap.getStorageID() == storage0);
        const auto revision1 = bitmap.getRevision();
        assert(revision1 != 0);

        // 越界写入不改内容也不更新 revision。
        assert(!bitmap.setPixel(4, 0, 1, 2, 3, 4));
        assert(!bitmap.setPixel(0, 4, 1, 2, 3, 4));
        assert(bitmap.getRevision() == revision1);

        // 只读访问不更新 revision。
        const auto& readOnly = bitmap.getPixels();
        assert(readOnly.size() == bitmap.getRowPitch() * bitmap.height());
        assert(bitmap.pixelAt(1, 2)[0] == 0x11);
        assert(bitmap.getRevision() == revision1);

        // updatePixels：带源行距的局部区域写入，返回实际写入的紧密字节数。
        std::vector<std::uint8_t> source(3 * 12, 0xEE);
        for(std::uint32_t row = 0; row < 2; ++row) {
            for(std::uint32_t column = 0; column < 2; ++column) {
                const std::size_t offset = static_cast<std::size_t>(row) * 12 + column * 4;
                source[offset + 0] = static_cast<std::uint8_t>(0x20 + row * 2 + column);
                source[offset + 1] = 0x30;
                source[offset + 2] = 0x40;
                source[offset + 3] = 0xFF;
            }
        }
        const std::uint64_t written = bitmap.updatePixels(1, 1, 2, 2, source.data(), 12);
        assert(written == 2 * 2 * 4);
        assert(pixelEquals(bitmap, 1, 1, 0x20, 0x30, 0x40, 0xFF));
        assert(pixelEquals(bitmap, 2, 1, 0x21, 0x30, 0x40, 0xFF));
        assert(pixelEquals(bitmap, 1, 2, 0x22, 0x30, 0x40, 0xFF));
        assert(pixelEquals(bitmap, 2, 2, 0x23, 0x30, 0x40, 0xFF));
        assert(bitmap.getStorageID() == storage0);
        const auto revision2 = bitmap.getRevision();
        assert(revision2 != revision1);

        // 非法区域 / 源行距不足 / 空源都不更新 revision。
        const std::uint8_t dummy[4] = {1, 2, 3, 4};
        assert(bitmap.updatePixels(3, 3, 2, 1, dummy) == 0);
        assert(bitmap.updatePixels(0, 0, 2, 1, dummy, 4) == 0);
        assert(bitmap.updatePixels(0, 0, 1, 1, nullptr) == 0);
        assert(bitmap.getRevision() == revision2);

        // RAII 写入锁：作用域内可写，析构时统一更新 revision；storageID 不变。
        {
            auto writer = bitmap.lockPixels();
            assert(writer.valid());
            assert(writer.data() != nullptr);
            assert(writer.size() == bitmap.getRowPitch() * bitmap.height());
            assert(writer.rowPitch() == bitmap.getRowPitch());
            assert(writer.width() == 4 && writer.height() == 4);
            assert(bitmap.getRevision() == revision2);
            writer.data()[0] = 0x7A;
            writer.data()[1] = 0x7B;
            writer.data()[2] = 0x7C;
            writer.data()[3] = 0xFF;

            // 移动 writer 不应提前提交 revision。
            auto movedWriter = std::move(writer);
            assert(!writer.valid());
            assert(movedWriter.valid());
            assert(bitmap.getRevision() == revision2);
        }
        const auto revision3 = bitmap.getRevision();
        assert(revision3 != revision2);
        assert(bitmap.getStorageID() == storage0);
        assert(pixelEquals(bitmap, 0, 0, 0x7A, 0x7B, 0x7C, 0xFF));

        // markDirty：仅更新 revision，不改变 storageID。
        const auto marked = bitmap.markDirty();
        assert(marked != revision3);
        assert(bitmap.getRevision() == marked);
        assert(bitmap.getStorageID() == storage0);

        // 显式写入 revision 供外部同步。
        bitmap.setRevision(12345);
        assert(bitmap.getRevision() == 12345);
    }

    // ================================================================ 写时复制与副本隔离
    {
        auto created = BitmapData::create(2, 2, BitmapAlphaMode::Straight);
        assert(created.has_value());
        BitmapData original = std::move(*created);
        assert(original.setPixel(0, 0, 10, 20, 30, 255));
        const auto originalRevision = original.getRevision();
        const auto originalStorage = original.getStorageID();

        BitmapData copy = original;
        assert(copy.getStorageID() == originalStorage);
        assert(copy.getRevision() == originalRevision);

        // 修改副本触发写时复制：新 storageID + 新 revision，原对象保持不变。
        assert(copy.setPixel(0, 0, 40, 50, 60, 255));
        assert(copy.getStorageID() != originalStorage);
        assert(copy.getRevision() != originalRevision);
        assert(copy.getRevision() != 0);
        assert(pixelEquals(original, 0, 0, 10, 20, 30, 255));
        assert(pixelEquals(copy, 0, 0, 40, 50, 60, 255));
        assert(original.getRevision() == originalRevision);
        assert(original.getStorageID() == originalStorage);
        assert(copy.getPixels().data() != original.getPixels().data());

        // 写锁同样在共享时进行写时复制。
        BitmapData lockedCopy = original;
        const auto lockedOriginalStorage = lockedCopy.getStorageID();
        const auto lockedOriginalRevision = lockedCopy.getRevision();
        {
            auto writer = lockedCopy.lockPixels();
            assert(writer.valid());
            writer.data()[0] = 99;
            assert(lockedCopy.getStorageID() != lockedOriginalStorage);
            assert(lockedCopy.getRevision() == lockedOriginalRevision);
        }
        assert(lockedCopy.getStorageID() != lockedOriginalStorage);
        assert(lockedCopy.getRevision() != lockedOriginalRevision);
        assert(original.getRevision() == originalRevision);
    }

    // ================================================================ 空 / 非法位图
    {
        BitmapData empty;
        assert(!empty.isValid());
        assert(empty.getRevision() == 0);
        assert(!empty.setPixel(0, 0, 1, 2, 3, 4));
        assert(empty.updatePixels(0, 0, 1, 1, nullptr) == 0);
        auto writer = empty.lockPixels();
        assert(!writer.valid());
        assert(!writer);
        assert(writer.data() == nullptr);
        assert(empty.getRevision() == 0);

        // 即使位图为空，markDirty 也返回非零新 revision（Texture::clear 依赖该语义）。
        const auto marked = empty.markDirty();
        assert(marked != 0 && empty.getRevision() == marked);
    }

    // ================================================================ Texture revision 集成
    {
        auto created = BitmapData::create(2, 2, BitmapAlphaMode::Premultiplied);
        assert(created.has_value());
        BitmapData image = std::move(*created);
        Texture texture(std::move(image));
        assert(texture.isValid());
        assert(texture.getRevision() == 0);
        const auto textureStorage = texture.getBitmapData().getStorageID();

        // 通过 Texture 暴露的 BitmapData 修改像素会自动更新 Texture/Sprite 看到的 revision。
        assert(texture.getBitmapData().setPixel(0, 0, 1, 2, 3, 255));
        const auto textureRevision1 = texture.getRevision();
        assert(textureRevision1 != 0);
        assert(textureRevision1 == texture.getBitmapData().getRevision());
        assert(texture.getBitmapData().getStorageID() == textureStorage);

        // Texture 副本共享状态与 revision。
        Texture sharedTexture = texture;
        assert(sharedTexture.getRevision() == textureRevision1);
        assert(sharedTexture.getBitmapData().setPixel(1, 1, 4, 5, 6, 255));
        const auto textureRevision2 = texture.getRevision();
        assert(textureRevision2 != textureRevision1);
        assert(sharedTexture.getRevision() == textureRevision2);

        // lockPixels 写入在作用域结束时自动更新共享 revision。
        {
            auto writer = texture.getBitmapData().lockPixels();
            assert(writer.valid());
            writer.data()[0] = 0x55;
            assert(texture.getRevision() == textureRevision2);
        }
        const auto textureRevision3 = texture.getRevision();
        assert(textureRevision3 != textureRevision2);
        assert(sharedTexture.getRevision() == textureRevision3);

        // modify 内部使用 BitmapData 修改接口后不会重复提交两次；无修改时仍补提交一次。
        texture.modify([](BitmapData& bitmap) {
            assert(bitmap.setPixel(0, 1, 7, 8, 9, 255));
        });
        const auto textureRevision4 = texture.getRevision();
        assert(textureRevision4 != textureRevision3);
        texture.modify([](BitmapData&) {});
        const auto textureRevision5 = texture.getRevision();
        assert(textureRevision5 != textureRevision4);

        // markDirty / assign / clear 均更新 revision，保持既有 Texture 语义。
        const auto marked = texture.markDirty();
        assert(marked != textureRevision5 && marked == texture.getRevision());

        auto replacement = BitmapData::create(3, 3, BitmapAlphaMode::Premultiplied);
        assert(replacement.has_value());
        assert(texture.assign(std::move(*replacement)));
        const auto afterAssign = texture.getRevision();
        assert(afterAssign != marked && afterAssign != 0);
        assert(texture.width() == 3 && texture.height() == 3);

        texture.clear();
        const auto afterClear = texture.getRevision();
        assert(!texture.isValid());
        assert(afterClear != afterAssign && afterClear != 0);

        texture.setRevision(777);
        assert(texture.getRevision() == 777);
        assert(sharedTexture.getRevision() == 777);
    }

    // ================================================================ 空数据访问保护与边界校验
    {
        BitmapData empty;
        assert(!empty.isValid());
        assert(empty.getFormat() == BitmapPixelFormat::Unknown);
        assert(empty.getStorageID() == 0 && empty.getRevision() == 0);
        assert(empty.pixelAt(0, 0) == nullptr);
        assert(empty.row(0) == nullptr);
        assert(empty.getPixels().empty());
        assert(!empty.setPixel(0, 0, 1, 2, 3, 4));
        assert(empty.updatePixels(0, 0, 1, 1, nullptr) == 0);

        // 非法尺寸 / alphaMode / 行距 / 缓冲长度 / 溢出均拒绝。
        assert(!BitmapData::create(0, 1).has_value());
        assert(!BitmapData::create(1, 0).has_value());
        assert(!BitmapData::create(1, 1, static_cast<BitmapAlphaMode>(3)).has_value());
        assert(!BitmapData::create((std::numeric_limits<std::uint32_t>::max)(),
                                   (std::numeric_limits<std::uint32_t>::max)()).has_value());
        assert(!BitmapData::create(2, 2, 7, std::vector<std::uint8_t>(64)).has_value());
        assert(!BitmapData::create(2, 2, 8, std::vector<std::uint8_t>(15)).has_value());
        assert(BitmapData::create(2, 2, 8, std::vector<std::uint8_t>(16)).has_value());

        // 多余的尾随字节会被裁剪到 rowPitch * height；空/越界读取返回 nullptr。
        auto trimmed = BitmapData::create(2, 2, 8, std::vector<std::uint8_t>(40, 0xAA));
        assert(trimmed.has_value());
        assert(trimmed->isValid() && trimmed->getFormat() == BitmapPixelFormat::BGRA8);
        assert(trimmed->getPixels().size() == 16);
        assert(trimmed->pixelAt(0, 0) != nullptr && trimmed->pixelAt(0, 0)[0] == 0xAA);
        assert(trimmed->pixelAt(2, 0) == nullptr);
        assert(trimmed->pixelAt(0, 2) == nullptr);
        assert(trimmed->row(2) == nullptr);

        auto valid = BitmapData::create(2, 2);
        assert(valid.has_value() && valid->isValid());
        assert(valid->pixelAt(1, 1) != nullptr && valid->row(1) != nullptr);
        const auto revision = valid->getRevision();
        const std::uint8_t pixel[4] = {1, 2, 3, 4};
        assert(valid->updatePixels(2, 0, 1, 1, pixel) == 0);
        assert(valid->updatePixels(0, 2, 1, 1, pixel) == 0);
        assert(valid->updatePixels(0, 0, 1, 1, nullptr) == 0);
        assert(valid->updatePixels(0, 0, 1, 2, pixel,
                                   (std::numeric_limits<std::size_t>::max)()) == 0);
        assert(valid->getRevision() == revision);
    }

    // ================================================================ 共享快照 revision / writer 期间 COW 隔离
    {
        auto created = BitmapData::create(2, 2, BitmapAlphaMode::Premultiplied);
        assert(created.has_value());
        BitmapData original = std::move(*created);
        assert(original.setPixel(0, 0, 10, 20, 30, 128));
        const auto sharedStorage = original.getStorageID();
        const auto sharedRevision = original.getRevision();

        BitmapData snapshot = original;
        assert(snapshot.getStorageID() == sharedStorage);
        assert(snapshot.getRevision() == sharedRevision);

        // markDirty / setRevision 作用于共享快照，同一快照的副本同步可见，且不换 storageID。
        const auto marked = snapshot.markDirty();
        assert(marked != sharedRevision);
        assert(original.getRevision() == marked);
        assert(snapshot.getRevision() == marked);
        assert(original.getStorageID() == sharedStorage);
        snapshot.setRevision(54321);
        assert(original.getRevision() == 54321 && snapshot.getRevision() == 54321);

        // 锁定写入后：写入前/期间创建的副本必须保持独立快照，不被后续写入污染。
        original.setRevision(100);
        auto writer = original.lockPixels();
        assert(writer.valid());
        writer.data()[0] = 0xAA;
        assert(original.getRevision() == 100); // writer 存活期间尚未提交 revision
        BitmapData copyDuringWrite = original;
        assert(copyDuringWrite.getStorageID() != original.getStorageID());
        assert(copyDuringWrite.getRevision() == 100);
        assert(copyDuringWrite.pixelAt(0, 0)[0] == 0xAA);

        writer.data()[0] = 0xBB;
        writer.data()[3] = 0xFF;
        assert(copyDuringWrite.pixelAt(0, 0)[0] == 0xAA); // 未跟随 writer 写入
        assert(copyDuringWrite.getRevision() == 100);

        writer = BitmapData::PixelWriter{};
        assert(original.pixelAt(0, 0)[0] == 0xBB);
        assert(original.pixelAt(0, 0)[3] == 0xFF);
        assert(original.getRevision() != 100);
        assert(original.getRevision() != copyDuringWrite.getRevision());
        assert(copyDuringWrite.getRevision() == 100);
        assert(copyDuringWrite.pixelAt(0, 0)[0] == 0xAA);

        // writer 持有快照引用：BitmapData 被移动 / 重新赋值不会使 writer 悬空。
        auto moveSource = BitmapData::create(1, 1);
        assert(moveSource.has_value());
        auto pendingWriter = moveSource->lockPixels();
        assert(pendingWriter.valid());
        pendingWriter.data()[0] = 0x7E;
        pendingWriter.data()[3] = 0xFF;
        BitmapData moved = std::move(*moveSource);
        assert(!moveSource->isValid());
        assert(moveSource->pixelAt(0, 0) == nullptr);
        pendingWriter = BitmapData::PixelWriter{};
        assert(moved.isValid());
        assert(moved.pixelAt(0, 0)[0] == 0x7E);
        assert(moved.getRevision() != 0);
    }

    // ================================================================ 像素格式与 AlphaMode 转换
    {
        auto created = BitmapData::create(2, 1, BitmapAlphaMode::Straight);
        assert(created.has_value());
        BitmapData bitmap = std::move(*created);
        assert(bitmap.setPixel(0, 0, 0x11, 0x22, 0x33, 0x44));
        assert(bitmap.setPixel(1, 0, 0x80, 0x40, 0x20, 0xFF));

        // BGRA8 -> RGBA8 -> BGRA8。
        auto rgba = bitmap.toRgba8();
        assert(rgba.has_value() && rgba->size() == 8);
        assert((*rgba)[0] == 0x33 && (*rgba)[1] == 0x22 &&
               (*rgba)[2] == 0x11 && (*rgba)[3] == 0x44);
        assert((*rgba)[4] == 0x20 && (*rgba)[5] == 0x40 &&
               (*rgba)[6] == 0x80 && (*rgba)[7] == 0xFF);
        auto fromRgba = BitmapData::fromRgba8(2, 1, rgba->data());
        assert(fromRgba.has_value());
        assert(fromRgba->getFormat() == BitmapPixelFormat::BGRA8);
        assert(fromRgba->pixelAt(0, 0)[0] == 0x11 && fromRgba->pixelAt(0, 0)[3] == 0x44);
        assert(!BitmapData::fromRgba8(2, 1, nullptr).has_value());
        assert(!BitmapData::fromRgba8(2, 1, rgba->data(), 4).has_value());

        // BGRA8 -> RGB565 -> BGRA8（alpha 丢弃并变为 255，RGB 量化）。
        auto rgb565 = bitmap.toRgb565();
        assert(rgb565.has_value() && rgb565->size() == 2);
        const std::uint16_t expected565 = RGB565::make(0x33, 0x22, 0x11).value;
        assert((*rgb565)[0] == expected565);
        auto from565 = BitmapData::fromRgb565(2, 1, rgb565->data());
        assert(from565.has_value());
        assert(from565->pixelAt(0, 0)[0] == RGB565{expected565}.b());
        assert(from565->pixelAt(0, 0)[1] == RGB565{expected565}.g());
        assert(from565->pixelAt(0, 0)[2] == RGB565{expected565}.r());
        assert(from565->pixelAt(0, 0)[3] == 255);

        // BGRA8 -> ARGB16F：归一化为直通 0..1；再从浮点按目标 AlphaMode 生成字节。
        auto floats = bitmap.toArgb16F();
        assert(floats.has_value() && floats->size() == 2);
        assert(std::fabs((*floats)[0].r - 0x33 / 255.0f) < 1e-6f);
        assert(std::fabs((*floats)[0].g - 0x22 / 255.0f) < 1e-6f);
        assert(std::fabs((*floats)[0].b - 0x11 / 255.0f) < 1e-6f);
        assert(std::fabs((*floats)[0].a - 0x44 / 255.0f) < 1e-6f);
        auto fromFloat = BitmapData::fromArgb16F(2, 1, floats->data(), 0,
                                                 BitmapAlphaMode::Premultiplied);
        assert(fromFloat.has_value());
        assert(fromFloat->getAlphaMode() == BitmapAlphaMode::Premultiplied);
        assert(fromFloat->pixelAt(0, 0)[0] == 5);
        assert(fromFloat->pixelAt(0, 0)[1] == 9);
        assert(fromFloat->pixelAt(0, 0)[2] == 14);
        assert(fromFloat->pixelAt(0, 0)[3] == 0x44);

        // AlphaMode 转换：Straight -> Premultiplied / AlphaOpaque，且源位图不变。
        auto premultiplied = bitmap.convertAlphaMode(BitmapAlphaMode::Premultiplied);
        assert(premultiplied.has_value());
        assert(premultiplied->getAlphaMode() == BitmapAlphaMode::Premultiplied);
        assert(premultiplied->pixelAt(0, 0)[0] == 5);
        assert(premultiplied->pixelAt(0, 0)[1] == 9);
        assert(premultiplied->pixelAt(0, 0)[2] == 14);
        assert(premultiplied->pixelAt(0, 0)[3] == 0x44);
        assert(bitmap.pixelAt(0, 0)[0] == 0x11); // 源保持不变

        auto opaque = bitmap.convertAlphaMode(BitmapAlphaMode::AlphaOpaque);
        assert(opaque.has_value());
        assert(opaque->getAlphaMode() == BitmapAlphaMode::AlphaOpaque);
        assert(opaque->pixelAt(0, 0)[0] == 0x11);
        assert(opaque->pixelAt(0, 0)[1] == 0x22);
        assert(opaque->pixelAt(0, 0)[2] == 0x33);
        assert(opaque->pixelAt(0, 0)[3] == 255);

        // AlphaOpaque 源忽略存储 alpha：转 Premultiplied 后按不透明输出 a=255。
        auto opaqueSource = BitmapData::create(1, 1, BitmapAlphaMode::AlphaOpaque);
        assert(opaqueSource.has_value());
        assert(opaqueSource->setPixel(0, 0, 10, 20, 30, 0));
        auto opaqueToPremul = opaqueSource->convertAlphaMode(BitmapAlphaMode::Premultiplied);
        assert(opaqueToPremul.has_value());
        assert(opaqueToPremul->pixelAt(0, 0)[3] == 255);
        assert(opaqueToPremul->pixelAt(0, 0)[0] == 10);

        // 无效的 AlphaMode 目标 / 源缓冲跨度拒绝。
        assert(!bitmap.convertAlphaMode(static_cast<BitmapAlphaMode>(9)).has_value());
        assert(!BitmapData::fromRgb565(2, 1, nullptr).has_value());
        assert(!BitmapData::fromArgb16F(2, 1, nullptr).has_value());
        assert(!BitmapData::fromRgb565(2, 1, rgb565->data(), 1).has_value());
        assert(!BitmapData::fromArgb16F(2, 1, floats->data(), 1).has_value());

        // 颜色结构转换（ABI 颜色辅助）与浮点边界。
        const ARGB8 color8{0, 255, 128, 0};
        const ARGB16F color16 = G2E::argb8ToArgb16F(color8);
        assert(color16.a == 0.0f && color16.r == 1.0f);
        assert(std::fabs(color16.g - 128.0f / 255.0f) < 1e-6f);
        const ARGB8 roundtrip8 = G2E::argb16FToArgb8(color16);
        assert(roundtrip8.a == 0 && roundtrip8.r == 255 &&
               roundtrip8.g == 128 && roundtrip8.b == 0);
        const ARGB8 clamped = G2E::argb16FToArgb8(ARGB16F{
            (std::numeric_limits<float>::quiet_NaN)(), -1.0f, 0.5f, 2.0f});
        assert(clamped.a == 0 && clamped.r == 0 && clamped.g == 128 && clamped.b == 255);
    }

    std::cout << "BitmapDataCheck: all passed\n";
    return 0;
}

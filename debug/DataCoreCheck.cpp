// gge/core/data 独立检查：像素格式 / 颜色空间 / Alpha 语义统一 + BitmapData 尺寸溢出 / RowPitch / 边界检查。
#include "data/BitmapColorData.h"
#include "data/BitmapData.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <limits>
#include <vector>

using namespace G2E;

namespace {
bool nearByte(std::uint8_t a, std::uint8_t b, int tolerance = 1) {
    return std::abs(static_cast<int>(a) - static_cast<int>(b)) <= tolerance;
}

void testPixelFormatAndColorSpace() {
    assert(isValidBitmapColorSpace(BitmapColorSpace::SRGB));
    assert(isValidBitmapColorSpace(BitmapColorSpace::Linear));
    assert(!isValidBitmapColorSpace(BitmapColorSpace::Unknown));
    assert(!isValidBitmapColorSpaceValue(99));

    const BitmapPixelFormatInfo bgra = describeBitmapPixelFormat(BitmapPixelFormat::BGRA8);
    assert(bgra.format == BitmapPixelFormat::BGRA8 && bgra.bytesPerPixel == 4 &&
           bgra.channelCount == 4 && bgra.hasAlpha && !bgra.isFloat && !bgra.isRgbaChannelOrder);
    const BitmapPixelFormatInfo rgba = describeBitmapPixelFormat(BitmapPixelFormat::RGBA8);
    assert(rgba.bytesPerPixel == 4 && rgba.isRgbaChannelOrder && rgba.hasAlpha && !rgba.isFloat);
    const BitmapPixelFormatInfo rgb565 = describeBitmapPixelFormat(BitmapPixelFormat::RGB565);
    assert(rgb565.bytesPerPixel == 2 && rgb565.channelCount == 3 && !rgb565.hasAlpha &&
           !rgb565.isFloat && rgb565.isRgbaChannelOrder);
    const BitmapPixelFormatInfo argb16f = describeBitmapPixelFormat(BitmapPixelFormat::ARGB16F);
    assert(argb16f.bytesPerPixel == 16 && argb16f.channelCount == 4 && argb16f.hasAlpha &&
           argb16f.isFloat && argb16f.isRgbaChannelOrder);
    const BitmapPixelFormatInfo unknown = describeBitmapPixelFormat(BitmapPixelFormat::Unknown);
    assert(unknown.bytesPerPixel == 0 && unknown.channelCount == 0 && !unknown.hasAlpha);
    assert(bitmapBytesPerPixel(BitmapPixelFormat::BGRA8) == 4);
    assert(bitmapBytesPerPixel(BitmapPixelFormat::RGB565) == 2);
    assert(bitmapBytesPerPixel(BitmapPixelFormat::ARGB16F) == 16);
    assert(bitmapBytesPerPixel(BitmapPixelFormat::Unknown) == 0);
    assert(isBitmapPixelFormatValid(BitmapPixelFormat::BGRA8));
    assert(!isBitmapPixelFormatValid(BitmapPixelFormat::Unknown));

    BitmapColorSemantics semantics;
    assert(semantics.isValid() && !semantics.isPremultiplied() && semantics.hasTransparency());
    semantics.alphaMode = BitmapAlphaMode::Premultiplied;
    assert(semantics.isValid() && semantics.isPremultiplied() && semantics.hasTransparency());
    semantics.alphaMode = BitmapAlphaMode::AlphaOpaque;
    assert(semantics.isValid() && !semantics.isPremultiplied() && !semantics.hasTransparency());
    semantics.format = BitmapPixelFormat::RGB565;
    semantics.alphaMode = BitmapAlphaMode::Straight;
    assert(semantics.isValid() && !semantics.hasTransparency());
    semantics.colorSpace = BitmapColorSpace::Linear;
    BitmapColorSemantics same;
    same.format = BitmapPixelFormat::RGB565;
    same.alphaMode = BitmapAlphaMode::Straight;
    same.colorSpace = BitmapColorSpace::Linear;
    assert(semantics == same && !(semantics != same));
    same.colorSpace = BitmapColorSpace::SRGB;
    assert(semantics != same);
    same.colorSpace = BitmapColorSpace::Unknown;
    assert(!same.isValid());
}

void testAlphaOperations() {
    // 直通 <-> 预乘 <-> 不透明 / 直通归一化。
    const std::uint8_t straight[4] = {200, 100, 50, 128}; // B,G,R,A
    std::uint8_t premul[4] = {0, 0, 0, 0};
    premultiplyBgra8Pixel(straight, premul);
    assert(premul[0] == 100 && premul[1] == 50 && premul[2] == 25 && premul[3] == 128);

    std::uint8_t roundtrip[4] = {0, 0, 0, 0};
    unpremultiplyBgra8Pixel(premul, roundtrip);
    assert(nearByte(roundtrip[0], 200) && nearByte(roundtrip[1], 100) &&
           nearByte(roundtrip[2], 50) && roundtrip[3] == 128);

    // a=0：预乘 / 反预乘输出全 0。
    const std::uint8_t transparent[4] = {10, 20, 30, 0};
    std::uint8_t out[4] = {9, 9, 9, 9};
    premultiplyBgra8Pixel(transparent, out);
    assert(out[0] == 0 && out[1] == 0 && out[2] == 0 && out[3] == 0);
    unpremultiplyBgra8Pixel(transparent, out);
    assert(out[0] == 0 && out[1] == 0 && out[2] == 0 && out[3] == 0);

    // a=255 往返精确；不透明转换只改 alpha。
    const std::uint8_t opaque[4] = {17, 34, 51, 255};
    premultiplyBgra8Pixel(opaque, out);
    assert(out[0] == 17 && out[1] == 34 && out[2] == 51 && out[3] == 255);
    unpremultiplyBgra8Pixel(out, out); // 允许别名
    assert(out[0] == 17 && out[1] == 34 && out[2] == 51 && out[3] == 255);
    bgra8ToOpaquePixel(straight, out);
    assert(out[0] == 200 && out[1] == 100 && out[2] == 50 && out[3] == 255);

    // 预乘值超过 255 时钳制。
    const std::uint8_t overshoot[4] = {250, 250, 250, 10};
    unpremultiplyBgra8Pixel(overshoot, out);
    assert(out[0] == 255 && out[1] == 255 && out[2] == 255 && out[3] == 10);

    // normalizeBgra8ToStraight 各 AlphaMode。
    std::uint8_t normalized[4] = {0, 0, 0, 0};
    normalizeBgra8ToStraight(straight, BitmapAlphaMode::Straight, normalized);
    assert(normalized[0] == 200 && normalized[1] == 100 && normalized[2] == 50 && normalized[3] == 128);
    normalizeBgra8ToStraight(straight, BitmapAlphaMode::AlphaOpaque, normalized);
    assert(normalized[0] == 200 && normalized[1] == 100 && normalized[2] == 50 && normalized[3] == 255);
    normalizeBgra8ToStraight(premul, BitmapAlphaMode::Premultiplied, normalized);
    assert(nearByte(normalized[0], 200) && nearByte(normalized[1], 100) &&
           nearByte(normalized[2], 50) && normalized[3] == 128);
    normalizeBgra8ToStraight(straight, static_cast<BitmapAlphaMode>(99), normalized);
    assert(normalized[0] == 200 && normalized[1] == 100 && normalized[2] == 50 && normalized[3] == 128);

    // convertBgra8AlphaMode 各组合 + 原地转换（别名）。
    std::uint8_t converted[4] = {0, 0, 0, 0};
    convertBgra8AlphaMode(straight, BitmapAlphaMode::Straight, converted, BitmapAlphaMode::Premultiplied);
    assert(converted[0] == 100 && converted[1] == 50 && converted[2] == 25 && converted[3] == 128);
    convertBgra8AlphaMode(straight, BitmapAlphaMode::Straight, converted, BitmapAlphaMode::AlphaOpaque);
    assert(converted[0] == 200 && converted[1] == 100 && converted[2] == 50 && converted[3] == 255);
    std::uint8_t inPlace[4] = {200, 100, 50, 128};
    convertBgra8AlphaMode(inPlace, BitmapAlphaMode::Straight, inPlace, BitmapAlphaMode::Premultiplied);
    assert(inPlace[0] == 100 && inPlace[1] == 50 && inPlace[2] == 25 && inPlace[3] == 128);
    convertBgra8AlphaMode(inPlace, BitmapAlphaMode::Premultiplied, inPlace, BitmapAlphaMode::Straight);
    assert(nearByte(inPlace[0], 200) && nearByte(inPlace[1], 100) &&
           nearByte(inPlace[2], 50) && inPlace[3] == 128);

    // 浮点颜色：0..1 转换与 NaN / 越界夹取。
    assert(colorFloatToByte(std::numeric_limits<float>::quiet_NaN()) == 0);
    assert(colorFloatToByte(-1.0f) == 0);
    assert(colorFloatToByte(0.0f) == 0);
    assert(colorFloatToByte(1.0f) == 255);
    assert(colorFloatToByte(2.0f) == 255);
    assert(colorFloatToByte(0.5f) == 128);
    assert(colorByteToFloat(255) == 1.0f && colorByteToFloat(0) == 0.0f);

    const ARGB16F floatColor = bgra8ToArgb16F(straight, BitmapAlphaMode::Straight);
    assert(colorFloatToByte(floatColor.a) == 128 && colorFloatToByte(floatColor.r) == 50 &&
           colorFloatToByte(floatColor.g) == 100 && colorFloatToByte(floatColor.b) == 200);
    std::uint8_t fromFloat[4] = {0, 0, 0, 0};
    argb16FToBgra8Pixel(floatColor, BitmapAlphaMode::Straight, fromFloat);
    assert(fromFloat[0] == 200 && fromFloat[1] == 100 && fromFloat[2] == 50 && fromFloat[3] == 128);
    argb16FToBgra8Pixel(floatColor, BitmapAlphaMode::AlphaOpaque, fromFloat);
    assert(fromFloat[0] == 200 && fromFloat[1] == 100 && fromFloat[2] == 50 && fromFloat[3] == 255);
    argb16FToBgra8Pixel(floatColor, BitmapAlphaMode::Premultiplied, fromFloat);
    assert(fromFloat[0] == 100 && fromFloat[1] == 50 && fromFloat[2] == 25 && fromFloat[3] == 128);
    // 预乘输入转浮点直通。
    const ARGB16F fromPremul = bgra8ToArgb16F(premul, BitmapAlphaMode::Premultiplied);
    assert(colorFloatToByte(fromPremul.a) == 128 && colorFloatToByte(fromPremul.b) >= 199);

    // RGB565 基本转换。
    const std::uint16_t rgb565 = bgra8ToRgb565Value(straight);
    std::uint8_t from565[4] = {0, 0, 0, 0};
    rgb565ValueToBgra8(rgb565, from565);
    assert(from565[3] == 255 && nearByte(from565[0], 200, 8) && nearByte(from565[1], 100, 8) &&
           nearByte(from565[2], 50, 8));
}

void testCheckedDimensions() {
    const std::optional<BitmapDimensions> dims = computeBitmapDimensions(4, 4);
    assert(dims.has_value() && dims->isValid());
    assert(dims->width == 4 && dims->height == 4 && dims->rowPitch == 16 &&
           dims->byteSize == 64 && dims->pixelCount == 16);

    const std::optional<BitmapDimensions> padded = computeBitmapDimensions(4, 4, 20);
    assert(padded.has_value() && padded->rowPitch == 20 && padded->byteSize == 80);

    // 非法尺寸 / 行距。
    assert(!computeBitmapDimensions(0, 4).has_value());
    assert(!computeBitmapDimensions(4, 0).has_value());
    assert(!computeBitmapDimensions(4, 4, 15).has_value());        // rowPitch < width * 4
    assert(!computeBitmapDimensions(4, 4, 16, 0).has_value());     // bytesPerPixel = 0
    assert(!computeBitmapDimensions(4, 4, 16, 4, 63).has_value()); // 超过 maxBytes
    assert(computeBitmapDimensions(4, 4, 16, 4, 64).has_value());  // 恰好等于 maxBytes

    // 溢出检查：width * bytesPerPixel / rowPitch * height / width * height。
    const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
    assert(!computeBitmapDimensions((std::numeric_limits<std::uint32_t>::max)(),
                                    (std::numeric_limits<std::uint32_t>::max)(),
                                    0, 4, maxSize).has_value());
    assert(!computeBitmapDimensions((std::numeric_limits<std::uint32_t>::max)(), 1,
                                    0, maxSize / 2, maxSize).has_value());
    assert(!computeBitmapDimensions(4, 4, maxSize / 2, 4, maxSize).has_value());

    // 64 位 pixelCount：65536 × 65536 不溢出（不分配，仅几何计算）。
    const std::optional<BitmapDimensions> large = computeBitmapDimensions(65536, 65536);
    assert(large.has_value() && large->pixelCount == 4294967296ull);

    // 源缓冲跨度检查。
    assert(computeBitmapSourceSpanFits(8, 8, 1));
    assert(computeBitmapSourceSpanFits(16, 8, 1000));
    assert(!computeBitmapSourceSpanFits(4, 8, 2));      // pitch < rowBytes
    assert(!computeBitmapSourceSpanFits(8, 0, 2));      // rowBytes = 0
    assert(!computeBitmapSourceSpanFits(8, 8, 0));      // rows = 0
    assert(!computeBitmapSourceSpanFits(maxSize / 2, 4, 3)); // 跨度溢出

    BitmapDimensions out = dims.value();
    assert(computeBitmapDimensions(2, 3, 0, 4, maxSize, out) && out.byteSize == 24);
    assert(!computeBitmapDimensions(0, 3, 0, 4, maxSize, out) && !out.isValid());
}

void testBitmapDataValidation() {
    // 创建参数校验。
    assert(!BitmapData::create(0, 4).has_value());
    assert(!BitmapData::create(4, 0).has_value());
    assert(!BitmapData::create((std::numeric_limits<std::uint32_t>::max)(),
                               (std::numeric_limits<std::uint32_t>::max)()).has_value());
    assert(!BitmapData::create(4, 4, static_cast<BitmapAlphaMode>(77)).has_value());

    const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
    // 行距 < width * 4。
    assert(!BitmapData::create(4, 4, 12, std::vector<std::uint8_t>(64)).has_value());
    // 行距 * 高度溢出。
    assert(!BitmapData::create(4, 4, maxSize / 2, std::vector<std::uint8_t>(64)).has_value());
    // 数据长度不足。
    assert(!BitmapData::create(4, 4, 16, std::vector<std::uint8_t>(63)).has_value());
    // 多余字节被裁剪到 rowPitch * height。
    auto trimmed = BitmapData::create(2, 2, 16, std::vector<std::uint8_t>(100, 0x5A));
    assert(trimmed.has_value() && trimmed->getPixels().size() == 32);

    // 空位图边界。
    BitmapData empty;
    assert(!empty.isValid() && empty.getFormat() == BitmapPixelFormat::Unknown);
    assert(!empty.containsPoint(0, 0) && !empty.isRegionInside(0, 0, 1, 1));
    assert(!empty.getDimensions().isValid() && empty.pixelAt(0, 0) == nullptr && empty.row(0) == nullptr);
    assert(empty.getRowPitch() == 0 && empty.getStorageID() == 0 && empty.getRevision() == 0);
    assert(!empty.setPixel(0, 0, 1, 2, 3, 4));
    const std::uint8_t pixel[4] = {1, 2, 3, 4};
    assert(empty.updatePixels(0, 0, 1, 1, pixel) == 0);

    auto created = BitmapData::create(4, 4, BitmapAlphaMode::Premultiplied);
    assert(created.has_value());
    BitmapData bitmap = std::move(*created);
    assert(bitmap.isValid() && bitmap.width() == 4 && bitmap.height() == 4);
    assert(bitmap.getRowPitch() == 16 && bitmap.getFormat() == BitmapPixelFormat::BGRA8);
    assert(bitmap.getAlphaMode() == BitmapAlphaMode::Premultiplied);
    const BitmapDimensions bitmapDims = bitmap.getDimensions();
    assert(bitmapDims.isValid() && bitmapDims.byteSize == 64 && bitmapDims.pixelCount == 16);

    // 像素 / 区域边界。
    assert(bitmap.containsPoint(0, 0) && bitmap.containsPoint(3, 3));
    assert(!bitmap.containsPoint(4, 0) && !bitmap.containsPoint(0, 4));
    assert(bitmap.isRegionInside(0, 0, 4, 4) && bitmap.isRegionInside(1, 1, 3, 3));
    assert(!bitmap.isRegionInside(1, 1, 4, 1) && !bitmap.isRegionInside(0, 0, 0, 1));
    assert(!bitmap.isRegionInside(0, 0, (std::numeric_limits<std::uint32_t>::max)(), 1));
    assert(bitmap.pixelAt(3, 3) != nullptr && bitmap.pixelAt(4, 0) == nullptr && bitmap.row(4) == nullptr);

    // 写入校验：越界 / 源行距不足 / 跨度溢出时返回 0 且不改变 revision。
    const std::uint64_t revision = bitmap.getRevision();
    assert(!bitmap.setPixel(4, 0, 1, 2, 3, 4));
    assert(bitmap.getRevision() == revision);
    assert(bitmap.updatePixels(4, 0, 1, 1, pixel) == 0);
    assert(bitmap.updatePixels(3, 3, 2, 1, pixel) == 0);
    assert(bitmap.updatePixels(0, 0, 1, 1, nullptr) == 0);
    assert(bitmap.updatePixels(0, 0, 2, 2, pixel, 7) == 0);       // sourceRowPitch < width * 4
    assert(bitmap.updatePixels(0, 0, 2, 3, pixel, maxSize / 2) == 0); // 跨度溢出（3 行 × 巨大行距）
    assert(bitmap.updatePixels(1, 1, (std::numeric_limits<std::uint32_t>::max)(), 1, pixel) == 0);
    assert(bitmap.getRevision() == revision);

    const std::vector<std::uint8_t> block(4 * 4 * 4, 0xAB);
    assert(bitmap.updatePixels(1, 1, 2, 2, block.data()) == 16);
    assert(bitmap.getRevision() != revision);
    assert(bitmap.pixelAt(1, 1)[0] == 0xAB && bitmap.pixelAt(2, 2)[3] == 0xAB);
    assert(bitmap.setPixel(0, 0, 1, 2, 3, 4));
    assert(bitmap.pixelAt(0, 0)[0] == 1 && bitmap.pixelAt(0, 0)[3] == 4);

    // 外部格式转换：尺寸 / 行距 / 跨度校验。
    assert(!BitmapData::fromRgba8(0, 1, block.data()).has_value());
    assert(!BitmapData::fromRgba8(2, 2, nullptr).has_value());
    const std::uint8_t rgbaBytes[16] = {10, 20, 30, 255, 40, 50, 60, 128,
                                        70, 80, 90, 255, 100, 110, 120, 0};
    assert(!BitmapData::fromRgba8(2, 2, rgbaBytes, 7).has_value()); // sourceRowPitch < 8
    assert(!BitmapData::fromRgba8(2, 3, rgbaBytes, maxSize / 2).has_value()); // 跨度溢出（3 行）
    auto fromRgba = BitmapData::fromRgba8(2, 2, rgbaBytes);
    assert(fromRgba.has_value() && fromRgba->isValid());
    const std::uint8_t* pixel00 = fromRgba->pixelAt(0, 0);
    assert(pixel00[0] == 30 && pixel00[1] == 20 && pixel00[2] == 10 && pixel00[3] == 255);
    const std::uint8_t* pixel11 = fromRgba->pixelAt(1, 1);
    assert(pixel11[0] == 120 && pixel11[1] == 110 && pixel11[2] == 100 && pixel11[3] == 0);

    const std::uint16_t rgb565Bytes[4] = {
        RGB565::make(255, 0, 0).value, RGB565::make(0, 255, 0).value,
        RGB565::make(0, 0, 255).value, RGB565::make(255, 255, 255).value};
    assert(!BitmapData::fromRgb565(2, 2, rgb565Bytes, 1).has_value()); // sourceRowPitch < width
    assert(!BitmapData::fromRgb565(2, 3, rgb565Bytes, maxSize / 2).has_value());
    auto from565 = BitmapData::fromRgb565(2, 2, rgb565Bytes);
    assert(from565.has_value() && from565->getAlphaMode() == BitmapAlphaMode::Straight);
    assert(from565->pixelAt(0, 0)[2] == 248 && from565->pixelAt(0, 0)[3] == 255);

    std::vector<ARGB16F> floatBytes = {
        {1.0f, 1.0f, 0.0f, 0.0f}, {1.0f, 0.0f, 1.0f, 0.0f},
        {1.0f, 0.0f, 0.0f, 1.0f}, {0.5f, 0.5f, 0.5f, 0.5f}};
    assert(!BitmapData::fromArgb16F(2, 2, floatBytes.data(), 1).has_value());
    assert(!BitmapData::fromArgb16F(2, 3, floatBytes.data(), maxSize / 2).has_value());
    auto fromFloat = BitmapData::fromArgb16F(2, 2, floatBytes.data(), 0, BitmapAlphaMode::Premultiplied);
    assert(fromFloat.has_value() && fromFloat->getAlphaMode() == BitmapAlphaMode::Premultiplied);
    const std::uint8_t* f00 = fromFloat->pixelAt(0, 0);
    assert(f00[0] == 0 && f00[1] == 0 && f00[2] == 255 && f00[3] == 255);
    const std::uint8_t* f10 = fromFloat->pixelAt(1, 0);
    assert(f10[0] == 0 && f10[1] == 255 && f10[2] == 0 && f10[3] == 255);

    // 格式转换往返仍工作（2x2 全量）。
    auto rgb565Out = fromRgba->toRgb565();
    assert(rgb565Out.has_value() && rgb565Out->size() == 4);
    auto floatOut = fromRgba->toArgb16F();
    assert(floatOut.has_value() && floatOut->size() == 4);
    assert(colorFloatToByte((*floatOut)[0].r) == 10 && colorFloatToByte((*floatOut)[0].a) == 255);
    auto rgbaOut = fromRgba->toRgba8();
    assert(rgbaOut.has_value() && rgbaOut->size() == 16);
    assert((*rgbaOut)[0] == 10 && (*rgbaOut)[2] == 30); // 回到 RGBA 顺序
    auto premul = fromRgba->convertAlphaMode(BitmapAlphaMode::Premultiplied);
    assert(premul.has_value() && premul->getAlphaMode() == BitmapAlphaMode::Premultiplied);
    assert(!fromRgba->convertAlphaMode(static_cast<BitmapAlphaMode>(55)).has_value());
}
} // namespace

int main() {
    testPixelFormatAndColorSpace();
    testAlphaOperations();
    testCheckedDimensions();
    testBitmapDataValidation();
    return 0;
}

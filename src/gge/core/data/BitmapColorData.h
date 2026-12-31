#ifndef GENSOKYO_GENERAL_ENGINE_BITMAP_COLOR_DATA_TYPE
#define GENSOKYO_GENERAL_ENGINE_BITMAP_COLOR_DATA_TYPE
#pragma once

#include <cstdint>

namespace G2E {
// 位图像素的 alpha 解释方式；数值与 C ABI / Haxe ABIBitmapAlphaMode 保持一致。
//   * AlphaOpaque：忽略存储的 alpha，按不透明颜色处理；
//   * Straight：RGBA 通道为直通（非预乘）值；
//   * Premultiplied：RGB 通道已乘以 alpha。
enum class BitmapAlphaMode : std::uint8_t {
    AlphaOpaque = 0,
    Straight = 1,
    Premultiplied = 2
};
static_assert(static_cast<std::uint8_t>(BitmapAlphaMode::AlphaOpaque) == 0);
static_assert(static_cast<std::uint8_t>(BitmapAlphaMode::Straight) == 1);
static_assert(static_cast<std::uint8_t>(BitmapAlphaMode::Premultiplied) == 2);

[[nodiscard]] inline constexpr bool isValidBitmapAlphaModeValue(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(BitmapAlphaMode::Premultiplied);
}
[[nodiscard]] inline constexpr bool isValidBitmapAlphaMode(BitmapAlphaMode mode) noexcept {
    return isValidBitmapAlphaModeValue(static_cast<std::uint8_t>(mode));
}

// 颜色空间：像素分量值所对应的编码方式。
//   * SRGB：8 位 / 16 位打包格式的默认编码（D2D / D3D 纹理默认按 sRGB 可视化）；
//   * Linear：线性光空间（浮点纹理 / 光照计算内部使用）。
enum class BitmapColorSpace : std::uint8_t {
    Unknown = 0,
    SRGB,
    Linear
};

[[nodiscard]] inline constexpr bool isValidBitmapColorSpaceValue(std::uint8_t value) noexcept {
    return value >= static_cast<std::uint8_t>(BitmapColorSpace::SRGB) &&
           value <= static_cast<std::uint8_t>(BitmapColorSpace::Linear);
}
[[nodiscard]] inline constexpr bool isValidBitmapColorSpace(BitmapColorSpace space) noexcept {
    return isValidBitmapColorSpaceValue(static_cast<std::uint8_t>(space));
}

// 外部像素格式枚举。G2E::BitmapData 内部统一以 BGRA8 存储；
// 其他格式通过转换函数 / BitmapData::from* / BitmapData::to* 在 CPU 侧转换。
enum class BitmapPixelFormat : std::uint8_t {
    Unknown = 0,
    BGRA8,
    RGBA8,
    RGB565,
    ARGB16F
};

// 像素格式静态描述（统一查询字节数 / 通道语义，避免调用方散落魔法数字）。
struct BitmapPixelFormatInfo {
    BitmapPixelFormat format = BitmapPixelFormat::Unknown;
    std::uint8_t bytesPerPixel = 0;
    std::uint8_t channelCount = 0;
    bool hasAlpha = false;
    bool isFloat = false;
    bool isRgbaChannelOrder = false; // true = R,G,B(,A) 顺序；false = B,G,R,A 顺序
};

[[nodiscard]] inline constexpr bool isBitmapPixelFormatValid(BitmapPixelFormat format) noexcept {
    return format != BitmapPixelFormat::Unknown;
}

[[nodiscard]] inline constexpr BitmapPixelFormatInfo describeBitmapPixelFormat(
    BitmapPixelFormat format) noexcept {
    switch(format) {
    case BitmapPixelFormat::BGRA8:
        return BitmapPixelFormatInfo{format, 4, 4, true, false, false};
    case BitmapPixelFormat::RGBA8:
        return BitmapPixelFormatInfo{format, 4, 4, true, false, true};
    case BitmapPixelFormat::RGB565:
        return BitmapPixelFormatInfo{format, 2, 3, false, false, true};
    case BitmapPixelFormat::ARGB16F:
        return BitmapPixelFormatInfo{format, 16, 4, true, true, true};
    case BitmapPixelFormat::Unknown:
        break;
    }
    return BitmapPixelFormatInfo{};
}

[[nodiscard]] inline constexpr std::uint8_t bitmapBytesPerPixel(BitmapPixelFormat format) noexcept {
    return describeBitmapPixelFormat(format).bytesPerPixel;
}

// 颜色语义组合：像素格式 + alpha 解释 + 颜色空间（新建位图 / 纹理时统一描述）。
struct BitmapColorSemantics {
    BitmapPixelFormat format = BitmapPixelFormat::BGRA8;
    BitmapAlphaMode   alphaMode = BitmapAlphaMode::Straight;
    BitmapColorSpace  colorSpace = BitmapColorSpace::SRGB;

    [[nodiscard]] constexpr bool isValid() const noexcept {
        return isBitmapPixelFormatValid(format) && isValidBitmapAlphaMode(alphaMode) &&
               isValidBitmapColorSpace(colorSpace);
    }
    [[nodiscard]] constexpr bool isPremultiplied() const noexcept {
        return alphaMode == BitmapAlphaMode::Premultiplied;
    }
    [[nodiscard]] constexpr bool hasTransparency() const noexcept {
        return describeBitmapPixelFormat(format).hasAlpha &&
               alphaMode != BitmapAlphaMode::AlphaOpaque;
    }
    bool operator==(const BitmapColorSemantics& other) const noexcept {
        return format == other.format && alphaMode == other.alphaMode &&
               colorSpace == other.colorSpace;
    }
    bool operator!=(const BitmapColorSemantics& other) const noexcept { return !(*this == other); }
};

// 4 字节 BGRA 像素（与 BitmapData 内存布局、D2D/D3D 纹理字节序一致）。
struct BGRA8 {
    std::uint8_t b;
    std::uint8_t g;
    std::uint8_t r;
    std::uint8_t a;
};
static_assert(sizeof(BGRA8) == 4);

// 4 字节 RGBA 像素（外部文件 / 消息格式常用）。
struct RGBA8 {
    std::uint8_t r;
    std::uint8_t g;
    std::uint8_t b;
    std::uint8_t a;
};
static_assert(sizeof(RGBA8) == 4);

// 8 位分量颜色（存储顺序 A, R, G, B；与 ABIColorArgb8 布局一致）。
struct ARGB8 {
    std::uint8_t a;
    std::uint8_t r;
    std::uint8_t g;
    std::uint8_t b;
};
static_assert(sizeof(ARGB8) == 4);

struct RGB565 {
    std::uint16_t value;

    [[nodiscard]] static constexpr RGB565 make(std::uint8_t r, std::uint8_t g, std::uint8_t b) noexcept {
        return {static_cast<std::uint16_t>(((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3))};
    }
    [[nodiscard]] constexpr std::uint8_t r() const noexcept {
        return static_cast<std::uint8_t>(((value >> 11) & 0x1F) << 3);
    }
    [[nodiscard]] constexpr std::uint8_t g() const noexcept {
        return static_cast<std::uint8_t>(((value >> 5) & 0x3F) << 2);
    }
    [[nodiscard]] constexpr std::uint8_t b() const noexcept {
        return static_cast<std::uint8_t>((value & 0x1F) << 3);
    }
};
static_assert(sizeof(RGB565) == 2);

// 浮点颜色，分量范围 0..1（存储顺序 A, R, G, B；与 ABIColorArgb16F 布局一致）。
struct ARGB16F {
    float a;
    float r;
    float g;
    float b;
};
static_assert(sizeof(ARGB16F) == 16);

// ---------------------------------------------------------------- 分量 / 颜色转换

// NaN、负值 -> 0，>= 1 -> 255，其余四舍五入到 0..255。
[[nodiscard]] inline std::uint8_t colorFloatToByte(float value) noexcept {
    if(!(value > 0.0f)) return 0;
    if(value >= 1.0f) return 255;
    return static_cast<std::uint8_t>(value * 255.0f + 0.5f);
}

[[nodiscard]] inline float colorByteToFloat(std::uint8_t value) noexcept {
    return static_cast<float>(value) / 255.0f;
}

[[nodiscard]] inline ARGB16F argb8ToArgb16F(const ARGB8& color) noexcept {
    return ARGB16F{
        colorByteToFloat(color.a),
        colorByteToFloat(color.r),
        colorByteToFloat(color.g),
        colorByteToFloat(color.b)
    };
}

[[nodiscard]] inline ARGB8 argb16FToArgb8(const ARGB16F& color) noexcept {
    return ARGB8{
        colorFloatToByte(color.a),
        colorFloatToByte(color.r),
        colorFloatToByte(color.g),
        colorFloatToByte(color.b)
    };
}

// BGRA8 <-> RGBA8：仅交换 R/B 通道，保留 alpha 字节与对应 AlphaMode 的解释。
inline void bgra8ToRgba8Pixel(const std::uint8_t* source, std::uint8_t* destination) noexcept {
    if(source == nullptr || destination == nullptr) return;
    const std::uint8_t b = source[0];
    const std::uint8_t g = source[1];
    const std::uint8_t r = source[2];
    const std::uint8_t a = source[3];
    destination[0] = r;
    destination[1] = g;
    destination[2] = b;
    destination[3] = a;
}

inline void rgba8ToBgra8Pixel(const std::uint8_t* source, std::uint8_t* destination) noexcept {
    if(source == nullptr || destination == nullptr) return;
    const std::uint8_t r = source[0];
    const std::uint8_t g = source[1];
    const std::uint8_t b = source[2];
    const std::uint8_t a = source[3];
    destination[0] = b;
    destination[1] = g;
    destination[2] = r;
    destination[3] = a;
}

[[nodiscard]] inline BGRA8 unpackBgra8(const std::uint8_t* source) noexcept {
    if(source == nullptr) return BGRA8{0, 0, 0, 0};
    return BGRA8{source[0], source[1], source[2], source[3]};
}

[[nodiscard]] inline RGBA8 unpackRgba8(const std::uint8_t* source) noexcept {
    if(source == nullptr) return RGBA8{0, 0, 0, 0};
    return RGBA8{source[0], source[1], source[2], source[3]};
}

inline void unpackBgra8Pixel(const BGRA8& pixel, std::uint8_t* destination) noexcept {
    if(destination == nullptr) return;
    destination[0] = pixel.b;
    destination[1] = pixel.g;
    destination[2] = pixel.r;
    destination[3] = pixel.a;
}

inline void packBgra8Pixel(std::uint8_t b, std::uint8_t g, std::uint8_t r, std::uint8_t a,
                           std::uint8_t* destination) noexcept {
    if(destination == nullptr) return;
    destination[0] = b;
    destination[1] = g;
    destination[2] = r;
    destination[3] = a;
}

// BGRA8 <-> RGB565：忽略 alpha（RGB565 无 alpha 通道）；源 RGB 值按存储字节直接量化。
[[nodiscard]] inline std::uint16_t bgra8ToRgb565Value(const std::uint8_t* source) noexcept {
    if(source == nullptr) return 0;
    return RGB565::make(source[2], source[1], source[0]).value;
}

inline void rgb565ValueToBgra8(std::uint16_t value, std::uint8_t* destination) noexcept {
    if(destination == nullptr) return;
    const RGB565 color{value};
    destination[0] = color.b();
    destination[1] = color.g();
    destination[2] = color.r();
    destination[3] = 255;
}

// ---------------------------------------------------------------- Alpha 语义基础操作
// 直通 BGRA8 -> 预乘 BGRA8（a=0 时输出全 0）；source 与 destination 可别名。
inline void premultiplyBgra8Pixel(const std::uint8_t* source, std::uint8_t* destination) noexcept {
    if(source == nullptr || destination == nullptr) return;
    const std::uint32_t b = source[0];
    const std::uint32_t g = source[1];
    const std::uint32_t r = source[2];
    const std::uint32_t a = source[3];
    if(a == 0) {
        destination[0] = destination[1] = destination[2] = destination[3] = 0;
        return;
    }
    destination[0] = static_cast<std::uint8_t>((b * a + 127u) / 255u);
    destination[1] = static_cast<std::uint8_t>((g * a + 127u) / 255u);
    destination[2] = static_cast<std::uint8_t>((r * a + 127u) / 255u);
    destination[3] = static_cast<std::uint8_t>(a);
}

// 预乘 BGRA8 -> 直通 BGRA8（a=0 输出全 0，结果钳制到 255）；source 与 destination 可别名。
inline void unpremultiplyBgra8Pixel(const std::uint8_t* source, std::uint8_t* destination) noexcept {
    if(source == nullptr || destination == nullptr) return;
    const std::uint32_t b = source[0];
    const std::uint32_t g = source[1];
    const std::uint32_t r = source[2];
    const std::uint32_t a = source[3];
    if(a == 0) {
        destination[0] = destination[1] = destination[2] = destination[3] = 0;
        return;
    }
    std::uint32_t outB = (b * 255u + a / 2u) / a;
    std::uint32_t outG = (g * 255u + a / 2u) / a;
    std::uint32_t outR = (r * 255u + a / 2u) / a;
    if(outB > 255u) outB = 255u;
    if(outG > 255u) outG = 255u;
    if(outR > 255u) outR = 255u;
    destination[0] = static_cast<std::uint8_t>(outB);
    destination[1] = static_cast<std::uint8_t>(outG);
    destination[2] = static_cast<std::uint8_t>(outR);
    destination[3] = static_cast<std::uint8_t>(a);
}

// 转为不透明 BGRA8（RGB 原样保留，alpha 置 255）；source 与 destination 可别名。
inline void bgra8ToOpaquePixel(const std::uint8_t* source, std::uint8_t* destination) noexcept {
    if(source == nullptr || destination == nullptr) return;
    destination[0] = source[0];
    destination[1] = source[1];
    destination[2] = source[2];
    destination[3] = 255;
}

// 把任意 AlphaMode 的 BGRA8 像素归一化为直通 BGRA8（a=255 表示不透明）。
inline void normalizeBgra8ToStraight(const std::uint8_t* source, BitmapAlphaMode sourceMode,
                                     std::uint8_t* destination) noexcept {
    if(source == nullptr || destination == nullptr) return;
    if(sourceMode == BitmapAlphaMode::Premultiplied) {
        unpremultiplyBgra8Pixel(source, destination);
        return;
    }
    if(sourceMode == BitmapAlphaMode::AlphaOpaque) {
        bgra8ToOpaquePixel(source, destination);
        return;
    }
    // Straight 与非法枚举：原样复制字节，避免静默丢弃 alpha 以外的信息。
    destination[0] = source[0];
    destination[1] = source[1];
    destination[2] = source[2];
    destination[3] = source[3];
}

// 把 BGRA8 像素从 sourceMode 转换到 destinationMode；source 与 destination 可别名。
inline void convertBgra8AlphaMode(const std::uint8_t* source, BitmapAlphaMode sourceMode,
                                  std::uint8_t* destination, BitmapAlphaMode destinationMode) noexcept {
    if(source == nullptr || destination == nullptr) return;

    std::uint8_t straight[4] = {0, 0, 0, 0};
    normalizeBgra8ToStraight(source, sourceMode, straight);
    if(destinationMode == BitmapAlphaMode::Premultiplied) {
        premultiplyBgra8Pixel(straight, destination);
        return;
    }
    destination[0] = straight[0];
    destination[1] = straight[1];
    destination[2] = straight[2];
    destination[3] = destinationMode == BitmapAlphaMode::AlphaOpaque
        ? 255
        : straight[3];
}

// BGRA8 <-> ARGB16F：浮点颜色语义为直通（非预乘）0..1；转换时尊重输入/输出 AlphaMode。
[[nodiscard]] inline ARGB16F bgra8ToArgb16F(const std::uint8_t* source,
                                            BitmapAlphaMode sourceMode) noexcept {
    std::uint8_t straight[4] = {0, 0, 0, 0};
    normalizeBgra8ToStraight(source, sourceMode, straight);
    return ARGB16F{
        colorByteToFloat(straight[3]),
        colorByteToFloat(straight[2]),
        colorByteToFloat(straight[1]),
        colorByteToFloat(straight[0])
    };
}

inline void argb16FToBgra8Pixel(const ARGB16F& color, BitmapAlphaMode destinationMode,
                                std::uint8_t* destination) noexcept {
    if(destination == nullptr) return;
    std::uint8_t straight[4] = {
        colorFloatToByte(color.b),
        colorFloatToByte(color.g),
        colorFloatToByte(color.r),
        colorFloatToByte(color.a)
    };
    convertBgra8AlphaMode(straight, BitmapAlphaMode::Straight, destination, destinationMode);
}
} // namespace G2E
#endif
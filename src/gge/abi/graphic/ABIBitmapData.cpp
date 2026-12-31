#include "abi/graphic/ABIBitmapData.h"

#include "abi/Common.h"
#include "data/BitmapColorData.h"
#include "data/BitmapData.h"
#include "graphic/image/PngBitmap.h"

#include <windows.h>

#include <algorithm>
#include <cstring>
#include <limits>
#include <vector>

namespace {
using G2E::ARGB16F;
using G2E::ARGB8;
using G2E::BitmapAlphaMode;
using G2E::BitmapData;
using G2E::PngBitmap;
using G2E::RGB565;

BitmapData* bitmapOf(ABIHandle handle) noexcept {
    return abi::toPointer<BitmapData>(handle, abi::HandleKind::BitmapData);
}

PngBitmap* pngOf(ABIHandle handle) noexcept {
    return abi::toPointer<PngBitmap>(handle, abi::HandleKind::PngBitmap);
}

// 把 PngBitmap 的线程局部解码错误映射为稳定的 ABI 错误码（保留文件不存在/无权限语义）。
ABIResult mapPngLoadError() noexcept {
    switch(PngBitmap::getLastLoadError()) {
        case PngBitmap::LoadError::InvalidArgument: return ABI_ERROR_INVALID_ARGUMENT;
        case PngBitmap::LoadError::OutOfMemory: return ABI_ERROR_OUT_OF_MEMORY;
        case PngBitmap::LoadError::UnsupportedFormat: return ABI_ERROR_UNSUPPORTED_FORMAT;
        case PngBitmap::LoadError::CorruptImage: return ABI_ERROR_DECODE_FAILED;
        case PngBitmap::LoadError::FileAccess: {
            const std::int32_t hr = PngBitmap::getLastLoadErrorHresult();
            if(hr == static_cast<std::int32_t>(HRESULT_FROM_WIN32(ERROR_FILE_NOT_FOUND))
                || hr == static_cast<std::int32_t>(HRESULT_FROM_WIN32(ERROR_PATH_NOT_FOUND))) {
                return ABI_ERROR_NOT_FOUND;
            }
            if(hr == static_cast<std::int32_t>(E_ACCESSDENIED)
                || hr == static_cast<std::int32_t>(HRESULT_FROM_WIN32(ERROR_ACCESS_DENIED))) {
                return ABI_ERROR_ACCESS_DENIED;
            }
            return ABI_ERROR_FAILED;
        }
        case PngBitmap::LoadError::Platform: return ABI_ERROR_FAILED;
        case PngBitmap::LoadError::None: break;
    }
    return ABI_ERROR_FAILED;
}

bool alphaModeOf(std::uint8_t mode, BitmapAlphaMode& output) noexcept {
    if(!G2E::isValidBitmapAlphaModeValue(mode)) return false;
    output = static_cast<BitmapAlphaMode>(mode);
    return true;
}

struct PixelClip {
    std::uint32_t left      = 0; // 裁剪后区域在位图中的左上角
    std::uint32_t top       = 0;
    std::uint32_t width     = 0;
    std::uint32_t height    = 0;
    std::uint32_t skipLeft  = 0; // 调用方输入缓冲中需要跳过的列 / 行
    std::uint32_t skipTop   = 0;
};

// 有符号坐标 -> 位图内的裁剪矩形。负坐标与越界部分被裁掉，
// skipLeft / skipTop 表示输入数据中需要跳过的边界。
bool clipPixelRect(std::int32_t x, std::int32_t y, std::int32_t width, std::int32_t height,
                   std::uint32_t bitmapWidth, std::uint32_t bitmapHeight, PixelClip& clip) noexcept {
    if(width <= 0 || height <= 0) return false;

    const std::int64_t left   = (std::max)(static_cast<std::int64_t>(x), static_cast<std::int64_t>(0));
    const std::int64_t top    = (std::max)(static_cast<std::int64_t>(y), static_cast<std::int64_t>(0));
    const std::int64_t right  = (std::min)(static_cast<std::int64_t>(x) + width,
                                           static_cast<std::int64_t>(bitmapWidth));
    const std::int64_t bottom = (std::min)(static_cast<std::int64_t>(y) + height,
                                           static_cast<std::int64_t>(bitmapHeight));
    if(right <= left || bottom <= top) return false;

    clip.left   = static_cast<std::uint32_t>(left);
    clip.top    = static_cast<std::uint32_t>(top);
    clip.width  = static_cast<std::uint32_t>(right - left);
    clip.height = static_cast<std::uint32_t>(bottom - top);
    clip.skipLeft = static_cast<std::uint32_t>(left - x);
    clip.skipTop  = static_cast<std::uint32_t>(top - y);
    return true;
}

// 校验 offset + (rows - 1) * pitch + rowBytes <= capacity，并防止溢出。
bool spanFits(std::uint64_t offset, std::uint64_t pitch, std::uint64_t rowBytes, std::uint64_t rows,
              std::uint64_t capacity) noexcept {
    if(rows == 0) return false;

    const std::uint64_t maxSize = (std::numeric_limits<std::uint64_t>::max)();
    if(rows > 1 && pitch > (maxSize - rowBytes) / (rows - 1)) return false;

    const std::uint64_t span = pitch * (rows - 1) + rowBytes;
    if(offset > maxSize - span) return false;
    return capacity >= offset + span;
}
} // namespace

extern "C" {

// ---------------------------------------------------------------- BitmapData

ABIHandle abiBitmapDataCreate(std::uint32_t width, std::uint32_t height, std::uint8_t alphaMode) noexcept {
    BitmapAlphaMode mode = BitmapAlphaMode::Straight;
    if(!alphaModeOf(alphaMode, mode)) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }

    return abi::guard([width, height, mode]() -> ABIHandle {
        auto result = BitmapData::create(width, height, mode);
        if(!result.has_value()) { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return ABI_HANDLE_INVALID; }
        return abi::createOwnedHandle(std::make_unique<BitmapData>(std::move(*result)), abi::HandleKind::BitmapData);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiBitmapDataCreateWithPixels(std::uint32_t width, std::uint32_t height, std::uint64_t rowPitch,
                                       const std::uint8_t* pixels, std::uint64_t size,
                                       std::uint8_t alphaMode) noexcept {
    if(pixels == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return ABI_HANDLE_INVALID;
    }
    if(size == 0) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }
    BitmapAlphaMode mode = BitmapAlphaMode::Straight;
    if(!alphaModeOf(alphaMode, mode)) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }
    if(width == 0 || height == 0 || rowPitch < static_cast<std::uint64_t>(width) * 4ull) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }
    const std::uint64_t max64 = (std::numeric_limits<std::uint64_t>::max)();
    if(height > max64 / rowPitch) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }
    const std::uint64_t required64 = rowPitch * static_cast<std::uint64_t>(height);
    if(size < required64 ||
       required64 > static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)())) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }

    return abi::guard([width, height, rowPitch, pixels, required64, mode]() -> ABIHandle {
        std::vector<std::uint8_t> data(static_cast<std::size_t>(required64));
        std::memcpy(data.data(), pixels, data.size());
        auto result = BitmapData::create(width, height, static_cast<std::size_t>(rowPitch),
                                         std::move(data), mode);
        if(!result.has_value()) { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return ABI_HANDLE_INVALID; }
        return abi::createOwnedHandle(std::make_unique<BitmapData>(std::move(*result)), abi::HandleKind::BitmapData);
    }, ABI_HANDLE_INVALID);
}

void abiBitmapDataDestroy(ABIHandle bitmap) noexcept {
    abi::destroyHandle<BitmapData>(bitmap, abi::HandleKind::BitmapData);
}

std::uint8_t abiBitmapDataIsValid(ABIHandle bitmap) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    return (self && self->isValid()) ? 1 : 0;
}

std::int32_t abiBitmapDataGetWidth(ABIHandle bitmap) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    return self ? self->width() : 0;
}

std::int32_t abiBitmapDataGetHeight(ABIHandle bitmap) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    return self ? self->height() : 0;
}

std::uint64_t abiBitmapDataGetRowPitch(ABIHandle bitmap) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    return self ? static_cast<std::uint64_t>(self->getRowPitch()) : 0;
}

std::uint8_t abiBitmapDataGetAlphaMode(ABIHandle bitmap) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    return self ? static_cast<std::uint8_t>(self->getAlphaMode()) : 0;
}

std::uint64_t abiBitmapDataGetRevision(ABIHandle bitmap) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    return self ? self->getRevision() : 0;
}

std::uint64_t abiBitmapDataMarkDirty(ABIHandle bitmap) noexcept {
    BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr) {
        abi::setLastError(ABI_ERROR_INVALID_HANDLE);
        return 0;
    }

    return abi::guard([self]() -> std::uint64_t {
        return self->markDirty();
    }, 0);
}

std::uint64_t abiBitmapDataCopyPixels(ABIHandle bitmap, std::uint8_t* out, std::uint64_t capacity) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || out == nullptr || !self->isValid()) return 0;

    const std::uint64_t size = static_cast<std::uint64_t>(self->getRowPitch()) * self->height();
    const std::uint64_t bytes = (std::min)(size, capacity);
    if(bytes == 0) return 0;

    std::memcpy(out, self->getPixels().data(), static_cast<std::size_t>(bytes));
    return bytes;
}

std::uint64_t abiBitmapDataCopyRow(ABIHandle bitmap, std::int32_t y, std::uint8_t* out,
                                   std::uint64_t capacity) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || out == nullptr || !self->isValid()) return 0;
    if(y < 0 || static_cast<std::uint32_t>(y) >= self->height()) return 0;

    const std::uint64_t bytes = (std::min)(static_cast<std::uint64_t>(self->getRowPitch()), capacity);
    if(bytes == 0) return 0;

    std::memcpy(out, self->row(y), static_cast<std::size_t>(bytes));
    return bytes;
}

std::uint64_t abiBitmapDataWritePixels(ABIHandle bitmap, std::int32_t x, std::int32_t y, std::int32_t width,
                                       std::int32_t height, const std::uint8_t* pixels, std::uint64_t size,
                                       std::uint64_t sourceRowPitch) noexcept {
    BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || pixels == nullptr || !self->isValid()) return 0;

    PixelClip clip;
    if(!clipPixelRect(x, y, width, height, self->width(), self->height(), clip)) return 0;

    const std::uint64_t rowBytes = static_cast<std::uint64_t>(clip.width) * 4;
    const std::uint64_t sourcePitch = sourceRowPitch != 0 ? sourceRowPitch : static_cast<std::uint64_t>(width) * 4;
    // 源行必须至少覆盖“左侧被裁掉的列 + 实际拷贝列”。
    if(sourcePitch < (static_cast<std::uint64_t>(clip.skipLeft) + clip.width) * 4) return 0;

    const std::uint64_t maxSize = (std::numeric_limits<std::uint64_t>::max)();
    std::uint64_t sourceOffset = 0;
    if(clip.skipTop != 0) {
        if(sourcePitch > maxSize / clip.skipTop) return 0;
        sourceOffset = sourcePitch * clip.skipTop;
    }
    const std::uint64_t skipLeftBytes = static_cast<std::uint64_t>(clip.skipLeft) * 4;
    if(sourceOffset > maxSize - skipLeftBytes) return 0;
    sourceOffset += skipLeftBytes;

    if(!spanFits(sourceOffset, sourcePitch, rowBytes, clip.height, size)) return 0;

    return abi::guard([=]() -> std::uint64_t {
        return self->updatePixels(
            clip.left, clip.top, clip.width, clip.height,
            pixels + static_cast<std::size_t>(sourceOffset), static_cast<std::size_t>(sourcePitch));
    }, 0);
}

std::uint64_t abiBitmapDataReadPixels(ABIHandle bitmap, std::int32_t x, std::int32_t y, std::int32_t width,
                                      std::int32_t height, std::uint8_t* out, std::uint64_t capacity,
                                      std::uint64_t destinationRowPitch) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || out == nullptr || !self->isValid()) return 0;

    PixelClip clip;
    if(!clipPixelRect(x, y, width, height, self->width(), self->height(), clip)) return 0;

    const std::uint64_t rowBytes = static_cast<std::uint64_t>(clip.width) * 4;
    const std::uint64_t destinationPitch = destinationRowPitch != 0 ? destinationRowPitch : rowBytes;
    if(destinationPitch < rowBytes) return 0;
    if(!spanFits(0, destinationPitch, rowBytes, clip.height, capacity)) return 0;

    const std::uint8_t* source = self->getPixels().data();
    const std::size_t sourcePitch = self->getRowPitch();
    for(std::uint32_t row = 0; row < clip.height; ++row) {
        std::memcpy(
            out + static_cast<std::size_t>(row) * destinationPitch,
            source + static_cast<std::size_t>(clip.top + row) * sourcePitch +
                static_cast<std::size_t>(clip.left) * 4,
            static_cast<std::size_t>(rowBytes));
    }
    return rowBytes * clip.height;
}

void abiBitmapDataFillRect(ABIHandle bitmap, std::int32_t x, std::int32_t y, std::int32_t width,
                           std::int32_t height, std::uint8_t b, std::uint8_t g, std::uint8_t r,
                           std::uint8_t a) noexcept {
    BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || !self->isValid()) return;

    PixelClip clip;
    if(!clipPixelRect(x, y, width, height, self->width(), self->height(), clip)) return;

    abi::guardVoid([=]() {
        auto writer = self->lockPixels();
        if(!writer) return;

        std::uint8_t* destination = writer.data();
        const std::size_t pitch = writer.rowPitch();
        const std::uint32_t color = static_cast<std::uint32_t>(b) |
                                    (static_cast<std::uint32_t>(g) << 8) |
                                    (static_cast<std::uint32_t>(r) << 16) |
                                    (static_cast<std::uint32_t>(a) << 24);

        // 常规位图的行距是 4 的倍数：整行按 32 位写入，让编译器向量化并减少字节拆分。
        // 自定义行距不保证 4 字节对齐时退回逐通道写入，避免未对齐访问；
        // 极窄区域（< 4 像素）固定开销高于向量化收益，也走原路径。
        if(pitch % 4 == 0 && clip.width >= 4) {
            for(std::uint32_t row = 0; row < clip.height; ++row) {
                auto* pixel = reinterpret_cast<std::uint32_t*>(
                    destination + static_cast<std::size_t>(clip.top + row) * pitch +
                    static_cast<std::size_t>(clip.left) * 4);
                std::fill_n(pixel, clip.width, color);
            }
            return;
        }

        for(std::uint32_t row = 0; row < clip.height; ++row) {
            std::uint8_t* pixel = destination + static_cast<std::size_t>(clip.top + row) * pitch +
                                  static_cast<std::size_t>(clip.left) * 4;
            for(std::uint32_t column = 0; column < clip.width; ++column, pixel += 4) {
                pixel[0] = b;
                pixel[1] = g;
                pixel[2] = r;
                pixel[3] = a;
            }
        }
    });
}

void abiBitmapDataSetPixel(ABIHandle bitmap, std::int32_t x, std::int32_t y, std::uint8_t b, std::uint8_t g,
                           std::uint8_t r, std::uint8_t a) noexcept {
    BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || !self->isValid()) return;
    if(x < 0 || y < 0 || static_cast<std::uint32_t>(x) >= self->width() ||
       static_cast<std::uint32_t>(y) >= self->height()) return;

    abi::guardVoid([self, x, y, b, g, r, a]() {
        static_cast<void>(self->setPixel(
            static_cast<std::uint32_t>(x), static_cast<std::uint32_t>(y), b, g, r, a));
    });
}

std::int32_t abiBitmapDataGetPixel(ABIHandle bitmap, std::int32_t x, std::int32_t y) noexcept {
    const BitmapData* self = bitmapOf(bitmap);
    if(self == nullptr || !self->isValid()) return 0;
    if(x < 0 || y < 0 || static_cast<std::uint32_t>(x) >= self->width() ||
       static_cast<std::uint32_t>(y) >= self->height()) return 0;

    const std::uint8_t* pixel = self->pixelAt(x, y);
    return (static_cast<std::uint32_t>(pixel[3]) << 24) | (static_cast<std::uint32_t>(pixel[2]) << 16) |
           (static_cast<std::uint32_t>(pixel[1]) << 8) | static_cast<std::uint32_t>(pixel[0]);
}

// ---------------------------------------------------------------- PngBitmap

ABIHandle abiPngBitmapLoadFromFile(const char* path) noexcept {
    return abi::guard([path]() -> ABIHandle {
        const std::wstring widePath = abi::toWide(path);
        if(widePath.empty()) { abi::setLastError(ABI_ERROR_INVALID_ARGUMENT); return ABI_HANDLE_INVALID; }

        auto result = PngBitmap::LoadFromFile(widePath.c_str());
        if(!result.has_value()) { abi::setLastError(mapPngLoadError()); return ABI_HANDLE_INVALID; }

        return abi::createOwnedHandle(std::make_unique<PngBitmap>(std::move(*result)), abi::HandleKind::PngBitmap);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiPngBitmapLoadFromMemory(const std::uint8_t* data, std::uint64_t size) noexcept {
    if(data == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return ABI_HANDLE_INVALID;
    }
    if(size == 0) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }

    return abi::guard([data, size]() -> ABIHandle {
        auto result = PngBitmap::LoadFromMemory(data, static_cast<std::size_t>(size));
        if(!result.has_value()) { abi::setLastError(mapPngLoadError()); return ABI_HANDLE_INVALID; }

        return abi::createOwnedHandle(std::make_unique<PngBitmap>(std::move(*result)), abi::HandleKind::PngBitmap);
    }, ABI_HANDLE_INVALID);
}

void abiPngBitmapDestroy(ABIHandle bitmap) noexcept {
    abi::destroyHandle<PngBitmap>(bitmap, abi::HandleKind::PngBitmap);
}

std::uint8_t abiPngBitmapIsValid(ABIHandle bitmap) noexcept {
    const PngBitmap* self = pngOf(bitmap);
    return (self && self->isValid()) ? 1 : 0;
}

std::int32_t abiPngBitmapGetWidth(ABIHandle bitmap) noexcept {
    const PngBitmap* self = pngOf(bitmap);
    return self ? self->width() : 0;
}

std::int32_t abiPngBitmapGetHeight(ABIHandle bitmap) noexcept {
    const PngBitmap* self = pngOf(bitmap);
    return self ? self->height() : 0;
}

ABIHandle abiPngBitmapToBitmapData(ABIHandle bitmap) noexcept {
    const PngBitmap* self = pngOf(bitmap);
    if(self == nullptr) return ABI_HANDLE_INVALID;
    if(!self->isValid()) {
        abi::setLastError(ABI_ERROR_INVALID_STATE);
        return ABI_HANDLE_INVALID;
    }

    return abi::guard([self]() -> ABIHandle {
        return abi::createOwnedHandle(std::make_unique<BitmapData>(self->getData()), abi::HandleKind::BitmapData);
    }, ABI_HANDLE_INVALID);
}

// ---------------------------------------------------------------- 颜色结构

std::uint16_t abiColorRgb565Make(std::uint8_t r, std::uint8_t g, std::uint8_t b) noexcept {
    return RGB565::make(r, g, b).value;
}

std::uint8_t abiColorRgb565GetR(std::uint16_t value) noexcept {
    return RGB565{value}.r();
}

std::uint8_t abiColorRgb565GetG(std::uint16_t value) noexcept {
    return RGB565{value}.g();
}

std::uint8_t abiColorRgb565GetB(std::uint16_t value) noexcept {
    return RGB565{value}.b();
}

ABIColorArgb16F abiColorArgb8ToArgb16F(ABIColorArgb8 color) noexcept {
    const ARGB8 source{color.a, color.r, color.g, color.b};
    const ARGB16F converted = G2E::argb8ToArgb16F(source);
    return ABIColorArgb16F{converted.a, converted.r, converted.g, converted.b};
}

ABIColorArgb8 abiColorArgb16FToArgb8(ABIColorArgb16F color) noexcept {
    const ARGB16F source{color.a, color.r, color.g, color.b};
    const ARGB8 converted = G2E::argb16FToArgb8(source);
    return ABIColorArgb8{converted.a, converted.r, converted.g, converted.b};
}

ABIColorArgb8 abiColorArgb8Make(std::uint8_t a, std::uint8_t r, std::uint8_t g, std::uint8_t b) noexcept {
    return ABIColorArgb8{a, r, g, b};
}

ABIColorArgb16F abiColorArgb16FMake(float a, float r, float g, float b) noexcept {
    return ABIColorArgb16F{a, r, g, b};
}

} // extern "C"

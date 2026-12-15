#ifndef GENSOKYO_GENERAL_ENGINE_PNG_BITMAP_HEADER
#define GENSOKYO_GENERAL_ENGINE_PNG_BITMAP_HEADER
#pragma once

#include "interface/IBitmap.h"

#include <cstddef>
#include <cstdint>
#include <optional>
#include <utility>

namespace G2E {
// 基于 WIC 的位图加载器：把 PNG（以及 JPEG / BMP 等 WIC 支持的格式）
// 统一解码为 32bpp 预乘 alpha 的 BGRA 数据，与 D2D1 / D3D11 纹理格式一致。
//
//   auto image = PngBitmap::LoadFromFile(L"assets/foo.png");
//   if(image) { const BitmapData& bmp = image->getData(); ... }
class PngBitmap final : public IBitmap {
public:
    // 从文件加载。路径使用宽字符，兼容任意 Unicode 文件名。
    [[nodiscard]] static std::optional<PngBitmap> LoadFromFile(const wchar_t* path);

    // 从内存数据加载（适合打包进资源或从压缩包读出的图片）。
    [[nodiscard]] static std::optional<PngBitmap> LoadFromMemory(const void* data, std::size_t size);

    // IBitmap 接口：拷贝出解码后的像素数据。
    [[nodiscard]] bool convertTo(BitmapData& output) const override;

    [[nodiscard]] bool          isValid() const noexcept {return Data.isValid();}
    [[nodiscard]] std::uint32_t width()   const noexcept {return Data.width();}
    [[nodiscard]] std::uint32_t height()  const noexcept {return Data.height();}

    [[nodiscard]] const BitmapData& getData() const noexcept {return Data;}

    // 转移像素数据，避免大图拷贝。
    [[nodiscard]] BitmapData&& takeData() noexcept {return std::move(Data);}

private:
    PngBitmap() = default;

    BitmapData Data;
};
}
#endif

#ifndef GENSOKYO_GENERAL_ENGINE_PNG_BITMAP_HEADER
#define GENSOKYO_GENERAL_ENGINE_PNG_BITMAP_HEADER
#pragma once

#include "interface/IBitmap.h"

#include <cstddef>
#include <cstdint>
#include <optional>
#include <utility>

namespace G2E {
// 基于 WIC 的位图加载器：把 PNG（以及 JPEG / BMP / GIF / TIFF 等 WIC 支持的格式）
// 统一解码为 32bpp 预乘 alpha 的 BGRA 数据，与 D2D1 / D3D11 纹理格式一致。
//
//   auto image = PngBitmap::LoadFromFile(L"assets/foo.png");
//   if(image) { const BitmapData& bmp = image->getData(); ... }
//   else { auto info = PngBitmap::getLastLoadError(); ... }
//
// 解码错误诊断（线程局部，最近一次 LoadFromFile / LoadFromMemory）：
//   * `getLastLoadError()` 给出稳定的错误分类；
//   * `getLastLoadErrorHresult()` 保留 WIC/HRESULT 原始错误码（0 表示成功）；
//   * `getLastLoadErrorMessage()` 返回英文诊断文本，缓冲区在该线程下一次加载调用前有效；
//   * 加载成功会把错误状态重置为 None。
class PngBitmap final : public IBitmap {
public:
    enum class LoadError : std::uint8_t {
        None = 0,
        InvalidArgument,   // 空指针 / 零长度 / 非法路径
        OutOfMemory,       // 分配像素缓冲失败
        UnsupportedFormat, // WIC 不支持的图像格式或像素格式
        CorruptImage,      // 数据损坏、截断、无可用解码器或尺寸溢出
        FileAccess,        // 文件不存在 / 无权限
        Platform           // WIC / COM 初始化失败
    };

    // 从文件加载。路径使用宽字符，兼容任意 Unicode 文件名。
    [[nodiscard]] static std::optional<PngBitmap> LoadFromFile(const wchar_t* path);

    // 从内存数据加载（适合打包进资源或从压缩包读出的图片）。
    [[nodiscard]] static std::optional<PngBitmap> LoadFromMemory(const void* data, std::size_t size);

    // 最近一次加载失败的诊断信息（线程局部；成功时为 None / 0 / 空串）。
    [[nodiscard]] static LoadError getLastLoadError() noexcept;
    [[nodiscard]] static std::int32_t getLastLoadErrorHresult() noexcept;
    [[nodiscard]] static const wchar_t* getLastLoadErrorMessage() noexcept;

    // IBitmap 接口：统一元数据访问与只读像素视图。
    [[nodiscard]] bool isValid() const noexcept override {return Data.isValid();}
    [[nodiscard]] std::uint32_t getWidth() const noexcept override {return Data.width();}
    [[nodiscard]] std::uint32_t getHeight() const noexcept override {return Data.height();}
    [[nodiscard]] BitmapPixelFormat getFormat() const noexcept override {return Data.getFormat();}
    [[nodiscard]] BitmapAlphaMode getAlphaMode() const noexcept override {return Data.getAlphaMode();}
    [[nodiscard]] std::size_t getRowPitch() const noexcept override {return Data.getRowPitch();}
    [[nodiscard]] const std::uint8_t* getPixelData(
        std::size_t* outByteSize = nullptr) const noexcept override {
        const auto& pixels = Data.getPixels();
        if(!Data.isValid() || pixels.empty()) {
            if(outByteSize) *outByteSize = 0u;
            return nullptr;
        }
        if(outByteSize) *outByteSize = pixels.size();
        return pixels.data();
    }

    // IBitmap 接口：拷贝出解码后的像素数据。
    [[nodiscard]] bool convertTo(BitmapData& output) const override;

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

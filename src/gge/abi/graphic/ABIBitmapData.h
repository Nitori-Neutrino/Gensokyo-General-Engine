#pragma once

#include "abi/handle.h"

// G2E::BitmapData / G2E::PngBitmap 与 data/BitmapColorData.h 中的颜色结构的 C ABI。
//
// BitmapAlphaMode 数值：0 AlphaOpaque, 1 Straight, 2 Premultiplied
// 像素格式统一为 32 位 BGRA（与 D2D1 / D3D11 纹理一致）。

struct ABIColorArgb8 {
    std::uint8_t a;
    std::uint8_t r;
    std::uint8_t g;
    std::uint8_t b;
};

struct ABIColorArgb16F {
    float a;
    float r;
    float g;
    float b;
};

extern "C" {
// ---------------------------------------------------------------- BitmapData
// alphaMode 必须为 0/1/2；非法值、零尺寸、非法行距 / 缓冲长度返回 ABI_HANDLE_INVALID
// 并写 LastError。
GENSOKYO_ABI_EXPORT ABIHandle abiBitmapDataCreate(std::uint32_t width, std::uint32_t height,
                                                  std::uint8_t alphaMode) noexcept;

// 从外部像素缓冲拷贝构造；rowPitch 需 >= width * 4 且无乘法溢出，
// pixels 长度（size）需不小于 rowPitch * height（单位字节）。
GENSOKYO_ABI_EXPORT ABIHandle abiBitmapDataCreateWithPixels(std::uint32_t width, std::uint32_t height,
                                                            std::uint64_t rowPitch, const std::uint8_t* pixels,
                                                            std::uint64_t size, std::uint8_t alphaMode) noexcept;

GENSOKYO_ABI_EXPORT void         abiBitmapDataDestroy(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiBitmapDataIsValid(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiBitmapDataGetWidth(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiBitmapDataGetHeight(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataGetRowPitch(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiBitmapDataGetAlphaMode(ABIHandle bitmap) noexcept;
// 像素内容修订号：新建位图为 0，写入接口 / markDirty 后更新为非零递增 ID；
// 与 storageID、设备代次一起用于纹理缓存失效。
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataGetRevision(ABIHandle bitmap) noexcept;
// 显式标记位图内容已修改；返回新的 revision，非法句柄返回 0。
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataMarkDirty(ABIHandle bitmap) noexcept;

// 把整张位图（按原始行距紧密排列）拷贝到 out，返回实际拷贝的字节数。
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataCopyPixels(ABIHandle bitmap, std::uint8_t* out,
                                                          std::uint64_t capacity) noexcept;
// 拷贝单行像素，返回实际拷贝的字节数；y 为负或越界时返回 0。
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataCopyRow(ABIHandle bitmap, std::int32_t y, std::uint8_t* out,
                                                       std::uint64_t capacity) noexcept;

// 批量写入：把 pixels（每行 sourceRowPitch 字节，传 0 表示 width * 4）写到 (x, y) 起
// 的矩形区域。坐标与尺寸均使用有符号 32 位整数，负坐标与越界部分自动裁剪；
// width / height <= 0 时不做任何写入。返回实际写入的像素字节数。
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataWritePixels(ABIHandle bitmap, std::int32_t x, std::int32_t y,
                                                           std::int32_t width, std::int32_t height,
                                                           const std::uint8_t* pixels, std::uint64_t size,
                                                           std::uint64_t sourceRowPitch) noexcept;

// 批量读取：(x, y) 起 width × height 的像素按 destinationRowPitch 行距写入 out，
// 负坐标与越界部分自动裁剪；输出缓冲从 out 起始处紧密排列裁剪后的区域。
// 返回实际写入 out 的像素字节数。
GENSOKYO_ABI_EXPORT std::uint64_t abiBitmapDataReadPixels(ABIHandle bitmap, std::int32_t x, std::int32_t y,
                                                          std::int32_t width, std::int32_t height,
                                                          std::uint8_t* out, std::uint64_t capacity,
                                                          std::uint64_t destinationRowPitch) noexcept;

// 用同一颜色（BGRA）填充矩形，负坐标与越界部分自动裁剪。
GENSOKYO_ABI_EXPORT void abiBitmapDataFillRect(ABIHandle bitmap, std::int32_t x, std::int32_t y,
                                               std::int32_t width, std::int32_t height, std::uint8_t b,
                                               std::uint8_t g, std::uint8_t r, std::uint8_t a) noexcept;

// 写入单个像素（BGRA 顺序），越界（含负坐标）或非法句柄时忽略。
// 连续像素请使用 abiBitmapDataWritePixels / abiBitmapDataFillRect，避免逐像素跨 ABI。
GENSOKYO_ABI_EXPORT void abiBitmapDataSetPixel(ABIHandle bitmap, std::int32_t x, std::int32_t y,
                                               std::uint8_t b, std::uint8_t g, std::uint8_t r,
                                               std::uint8_t a) noexcept;
// 读取单个像素为 0xAARRGGBB；非法输入（含负坐标）返回 0。
// 连续像素请使用 abiBitmapDataReadPixels / abiBitmapDataCopyPixels。
GENSOKYO_ABI_EXPORT std::int32_t abiBitmapDataGetPixel(ABIHandle bitmap, std::int32_t x,
                                                        std::int32_t y) noexcept;

// ---------------------------------------------------------------- PngBitmap（WIC 解码）
// 支持 WIC 可解码的格式（PNG / JPEG / BMP 等）；失败返回 ABI_HANDLE_INVALID。
GENSOKYO_ABI_EXPORT ABIHandle abiPngBitmapLoadFromFile(const char* path) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiPngBitmapLoadFromMemory(const std::uint8_t* data, std::uint64_t size) noexcept;
GENSOKYO_ABI_EXPORT void      abiPngBitmapDestroy(ABIHandle bitmap) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t  abiPngBitmapIsValid(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiPngBitmapGetWidth(ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiPngBitmapGetHeight(ABIHandle bitmap) noexcept;

// 拷贝解码结果到新的 BitmapData 句柄；失败返回 ABI_HANDLE_INVALID。
GENSOKYO_ABI_EXPORT ABIHandle abiPngBitmapToBitmapData(ABIHandle bitmap) noexcept;

// ---------------------------------------------------------------- 颜色结构
GENSOKYO_ABI_EXPORT std::uint16_t abiColorRgb565Make(std::uint8_t r, std::uint8_t g, std::uint8_t b) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiColorRgb565GetR(std::uint16_t value) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiColorRgb565GetG(std::uint16_t value) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiColorRgb565GetB(std::uint16_t value) noexcept;

GENSOKYO_ABI_EXPORT ABIColorArgb16F abiColorArgb8ToArgb16F(ABIColorArgb8 color) noexcept;
GENSOKYO_ABI_EXPORT ABIColorArgb8   abiColorArgb16FToArgb8(ABIColorArgb16F color) noexcept;

// 构造颜色值：Haxe 无法直接构造按值传递的结构体，请先调用这两个函数打包。
GENSOKYO_ABI_EXPORT ABIColorArgb8 abiColorArgb8Make(std::uint8_t a, std::uint8_t r, std::uint8_t g,
                                                    std::uint8_t b) noexcept;
GENSOKYO_ABI_EXPORT ABIColorArgb16F abiColorArgb16FMake(float a, float r, float g, float b) noexcept;
}

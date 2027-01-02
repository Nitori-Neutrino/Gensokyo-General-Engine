#ifndef GENSOKYO_GENERAL_ENGINE_IBITMAP_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IBITMAP_INTERFACE
#pragma once

#include "data/BitmapData.h"

#include <cstddef>
#include <cstdint>

namespace G2E {
// 统一位图访问接口（只读视图）：
//   * 元数据（尺寸 / 像素格式 / alpha 模式 / 行距）与只读像素视图均通过同一接口查询；
//   * getPixelData 返回连续 BGRA8/格式像素缓冲的首地址（行距由 getRowPitch 描述），
//     指针仅在位图对象存活且未被修改期间有效；空/无效位图返回 nullptr 并写 0 字节数；
//   * convertTo / copyTo 是获取独立 BitmapData 副本的统一转换入口。
class IBitmap {
public:
    virtual ~IBitmap() = default;

    [[nodiscard]] virtual bool isValid() const noexcept = 0;
    [[nodiscard]] virtual std::uint32_t getWidth() const noexcept = 0;
    [[nodiscard]] virtual std::uint32_t getHeight() const noexcept = 0;
    [[nodiscard]] virtual BitmapPixelFormat getFormat() const noexcept = 0;
    [[nodiscard]] virtual BitmapAlphaMode getAlphaMode() const noexcept = 0;
    [[nodiscard]] virtual std::size_t getRowPitch() const noexcept = 0;

    // 只读像素数据首地址；outByteSize 非空时写入数据区总字节数（无效位图写 0）。
    [[nodiscard]] virtual const std::uint8_t* getPixelData(
        std::size_t* outByteSize = nullptr) const noexcept = 0;

    // 拷贝/转换为独立 BitmapData（统一入口；兼容旧名 convertTo）。
    [[nodiscard]] virtual bool convertTo(BitmapData& output) const = 0;
    [[nodiscard]] bool copyTo(BitmapData& output) const {return convertTo(output);}
};
}
#endif
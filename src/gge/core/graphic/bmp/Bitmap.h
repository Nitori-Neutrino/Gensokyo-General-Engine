#ifndef GENSOKYO_GENERAL_ENGINE_BITMAP_HEADER
#define GENSOKYO_GENERAL_ENGINE_BITMAP_HEADER
#pragma once

// 位图基础接口（历史包含路径 graphic/bmp/Bitmap.h 的兼容伞头文件）。
//
// 具体实现与职责划分：
//   * `G2E::BitmapData`（data/BitmapData.h）：纯 CPU 的 32 位 BGRA 位图容器，
//     负责共享不可变像素快照、写时复制、格式/alpha 转换与像素读写；不依赖任何 GPU 头文件；
//   * `G2E::IBitmap`（interface/IBitmap.h）：解码器/图像来源的统一只读访问接口
//     （PngBitmap 等实现它）；
//   * 本头文件只提供基础类型别名，不重复定义存储、解码或 GPU 逻辑。

#include "data/BitmapData.h"
#include "interface/IBitmap.h"

namespace G2E {
using Bitmap = BitmapData;
using BitmapSource = IBitmap;
} // namespace G2E

#endif
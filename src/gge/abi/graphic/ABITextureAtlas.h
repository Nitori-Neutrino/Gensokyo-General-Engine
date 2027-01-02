#pragma once

#include "abi/handle.h"

#include <cstdint>

// G2E::TextureAtlas（Core/assets）的 C ABI。
//
// 句柄生命周期：abiTextureAtlasCreate 返回调用方拥有的句柄（abiTextureAtlasDestroy 释放）。
// 添加条目 / 修改选项后需要调用 abiTextureAtlasBuild 才会生成图集纹理与条目区域。
// alphaMode 数值与 BitmapAlphaMode 一致：0 AlphaOpaque / 1 Straight / 2 Premultiplied；
// abiTextureAtlasSetOptions 传 -1 表示自动使用首个条目的 alpha 模式。

// 图集统计快照；result 为查询结果 HRESULT（S_OK 表示有效）。
struct ABITextureAtlasStats {
    std::int32_t  result;
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t entryCount;
    std::uint32_t buildCount;
    std::uint64_t packedPixels;
    std::uint64_t sourcePixels;
    std::uint64_t packedBytes;
    double        fillRatio;
    std::uint64_t contentVersion;
    std::uint32_t updateCount;
    // 碎片率统计（布局与 G2E::TextureAtlasStats 同步）。
    std::uint64_t wastePixels;
    double        wasteRatio;
    std::uint32_t freeRectCount;
    std::uint64_t freeAreaPixels;
    std::uint64_t largestFreeRectPixels;
    double        freeFragmentation;
};

// 图集条目区域（图集像素坐标）；result >= 0 表示找到，否则为负错误码。
struct ABITextureAtlasRegion {
    std::int32_t  result;
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t width;
    std::uint32_t height;
};

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiTextureAtlasCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiTextureAtlasDestroy(ABIHandle atlas) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasIsValid(ABIHandle atlas) noexcept;

// 设置构建选项；返回 0 成功，否则为负错误码（参数非法 / 无效句柄）。
GENSOKYO_ABI_EXPORT std::int32_t abiTextureAtlasSetOptions(ABIHandle atlas, std::uint32_t padding,
                                                           std::uint32_t border, std::uint32_t maxSize,
                                                           std::uint8_t powerOfTwo,
                                                           std::int32_t alphaMode) noexcept;

// 添加具名源位图（共享像素；名称空 / 重复 / 非法句柄返回 0）。
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasAdd(ABIHandle atlas, const char* name,
                                                    ABIHandle bitmap) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasRemove(ABIHandle atlas, const char* name) noexcept;
GENSOKYO_ABI_EXPORT void         abiTextureAtlasClear(ABIHandle atlas) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiTextureAtlasGetEntryCount(ABIHandle atlas) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasContains(ABIHandle atlas, const char* name) noexcept;

// 打包并生成图集纹理；成功返回 1。空条目集合生成空图集并返回 1。
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasBuild(ABIHandle atlas) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasIsDirty(ABIHandle atlas) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasIsBuilt(ABIHandle atlas) noexcept;
// 已构建状态下是否有源位图 revision 尚未同步进图集。
GENSOKYO_ABI_EXPORT std::uint8_t abiTextureAtlasIsContentDirty(ABIHandle atlas) noexcept;

// 查询条目图集区域；result >= 0 表示找到（未构建 / 名称不存在返回负错误码）。
GENSOKYO_ABI_EXPORT ABITextureAtlasRegion abiTextureAtlasGetRegion(ABIHandle atlas,
                                                                   const char* name) noexcept;
// 条目区域内容版本；未构建 / 名称不存在返回 0 并写 LastError。
GENSOKYO_ABI_EXPORT std::uint64_t abiTextureAtlasGetRegionVersion(ABIHandle atlas,
                                                                 const char* name) noexcept;
GENSOKYO_ABI_EXPORT ABITextureAtlasStats  abiTextureAtlasGetStats(ABIHandle atlas) noexcept;
// 返回调用方拥有的 BitmapData 句柄（共享图集像素）；图集未构建或失败返回 ABI_HANDLE_INVALID。
GENSOKYO_ABI_EXPORT ABIHandle abiTextureAtlasCreateBitmapData(ABIHandle atlas) noexcept;

// ---------------------------------------------------------------- 动态更新
// 动态更新接口统一返回 HRESULT 风格状态码：0 成功，负错误码失败（LastError 同步）。
// 更新只写入条目 / 子矩形并记录 Atlas Texture 的脏矩形历史，渲染器可局部上传。
GENSOKYO_ABI_EXPORT std::int32_t abiTextureAtlasUpdateEntry(ABIHandle atlas, const char* name) noexcept;
// 用调用方提供的最新 BitmapData 同步整个条目（BitmapData 源必须用此重载）。
GENSOKYO_ABI_EXPORT std::int32_t abiTextureAtlasUpdateEntryFromBitmap(ABIHandle atlas, const char* name,
                                                                      ABIHandle bitmap) noexcept;
// 条目局部坐标子矩形更新（使用图集保存的源）。
GENSOKYO_ABI_EXPORT std::int32_t abiTextureAtlasUpdateRegion(ABIHandle atlas, const char* name,
                                                             std::uint32_t x, std::uint32_t y,
                                                             std::uint32_t width,
                                                             std::uint32_t height) noexcept;
// 条目局部坐标子矩形更新（从调用方最新 BitmapData 读取）。
GENSOKYO_ABI_EXPORT std::int32_t abiTextureAtlasUpdateRegionFromBitmap(ABIHandle atlas, const char* name,
                                                                       ABIHandle bitmap,
                                                                       std::uint32_t x, std::uint32_t y,
                                                                       std::uint32_t width,
                                                                       std::uint32_t height) noexcept;
// 扫描所有源 revision 已变化的条目并同步；成功返回 0（无变化也返回 0）。
GENSOKYO_ABI_EXPORT std::int32_t abiTextureAtlasUpdateDirtyEntries(ABIHandle atlas) noexcept;
}

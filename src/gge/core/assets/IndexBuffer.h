#ifndef GENSOKYO_GENERAL_ENGINE_INDEX_BUFFER_ASSET
#define GENSOKYO_GENERAL_ENGINE_INDEX_BUFFER_ASSET
#pragma once

#include "GpuBuffer.h"

#include <cstddef>
#include <cstdint>

namespace G2E {
enum class IndexFormat : std::uint8_t {
    UInt16 = 0,
    UInt32
};

[[nodiscard]] inline constexpr std::uint32_t indexFormatBytes(IndexFormat format) noexcept {
    return format == IndexFormat::UInt32 ? 4u : 2u;
}
[[nodiscard]] inline constexpr bool isValidIndexFormatValue(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(IndexFormat::UInt32);
}

// 索引缓冲描述：CPU 数据尺寸 + GPU 容量 / 更新策略 / 设备代次。
// 前 4 个字段保持旧聚合初始化兼容；新增字段全部有默认值。
struct IndexBufferDescriptor {
    std::uint64_t byteSize = 0;        // 当前有效数据字节数
    std::uint32_t indexCount = 0;      // 索引数量
    IndexFormat format = IndexFormat::UInt16;
    bool dynamic = false;              // 兼容字段；等价于 usage != Static
    GpuBufferUsage usage = GpuBufferUsage::Static;
    BufferCapacityPolicy capacityPolicy = BufferCapacityPolicy::Exact;
    std::size_t capacityBytes = 0;     // GPU 容量（0 表示按 byteSize）
    std::uint32_t deviceGeneration = 0; // 最近一次上传的 GPU 设备代次

    [[nodiscard]] bool isValid() const noexcept {
        if(byteSize == 0 || indexCount == 0 || !isValidIndexFormatValue(static_cast<std::uint8_t>(format))) {
            return false;
        }
        const std::uint64_t expected =
            static_cast<std::uint64_t>(indexCount) * indexFormatBytes(format);
        if(expected != byteSize) return false;
        if(capacityBytes != 0 && capacityBytes < byteSize) return false;
        return true;
    }
    [[nodiscard]] std::size_t getCapacityBytes() const noexcept {
        return capacityBytes != 0 ? capacityBytes : static_cast<std::size_t>(byteSize);
    }
    [[nodiscard]] bool isDynamic() const noexcept {
        return dynamic || usage != GpuBufferUsage::Static;
    }
};

// 索引缓冲资源接口；CPU 数据与 GPU 副本分开跟踪（同 IVertexBufferAsset）。
class IIndexBufferAsset : public IAsset {
public:
    ~IIndexBufferAsset() override = default;

    [[nodiscard]] virtual const IndexBufferDescriptor& getDescriptor() const noexcept {
        static const IndexBufferDescriptor empty;
        return empty;
    }
    [[nodiscard]] virtual GpuBufferState getGpuBufferState() const noexcept {
        return GpuBufferState::Empty;
    }
    [[nodiscard]] virtual std::uint64_t getContentRevision() const noexcept { return 0; }
    [[nodiscard]] virtual std::uint64_t getUploadedRevision() const noexcept { return 0; }
    [[nodiscard]] virtual std::uint32_t getDeviceGeneration() const noexcept {
        return getDescriptor().deviceGeneration;
    }
    [[nodiscard]] virtual bool isGpuCurrent(std::uint32_t deviceGeneration) const noexcept {
        (void)deviceGeneration;
        return false;
    }
    [[nodiscard]] virtual bool needsUpload() const noexcept { return false; }
    [[nodiscard]] virtual std::uint64_t getUploadCount() const noexcept { return 0; }
    [[nodiscard]] virtual GpuBufferUpdateMode getLastUpdateMode() const noexcept {
        return GpuBufferUpdateMode::Replace;
    }

    [[nodiscard]] bool isValid() const noexcept override {
        const GpuBufferState state = getGpuBufferState();
        return state == GpuBufferState::Ready || state == GpuBufferState::Dirty ||
               state == GpuBufferState::CpuOnly;
    }
    [[nodiscard]] AssetState getAssetState() const noexcept override {
        return assetStateFromGpuBuffer(getGpuBufferState());
    }
    [[nodiscard]] AssetKind getAssetKind() const noexcept override { return AssetKind::IndexBuffer; }
    [[nodiscard]] AssetDomain getAssetDomain() const noexcept override { return AssetDomain::CpuAndGpu; }
};
} // namespace G2E
#endif

#ifndef GENSOKYO_GENERAL_ENGINE_GPU_BUFFER_ASSET
#define GENSOKYO_GENERAL_ENGINE_GPU_BUFFER_ASSET
#pragma once

#include "IAsset.h"
#include "../graphic/GpuResource.h"

#include <cstddef>
#include <cstdint>
#include <limits>

namespace G2E {
// GPU 缓冲用途 / 更新频率。
enum class GpuBufferUsage : std::uint8_t {
    Static = 0, // 创建后不更新
    Dynamic,    // 低频整块更新
    Streaming   // 每帧 / 高频更新（可部分更新或环缓冲）
};

// 单次上传的更新方式（对应 D3D11 Map 类型）。
enum class GpuBufferUpdateMode : std::uint8_t {
    Replace = 0, // 全量替换（UpdateSubresource）
    Discard,     // 丢弃旧内容，整块写入
    NoOverwrite  // 追加写入尚未被 GPU 使用的区域
};

// GPU 缓冲生命周期状态：CPU 数据与 GPU 副本分开跟踪。
enum class GpuBufferState : std::uint8_t {
    Empty = 0,  // 尚无 CPU 数据
    CpuOnly,    // 只有 CPU 数据，GPU 副本尚未创建
    Ready,      // GPU 副本与当前 CPU 版本一致
    Dirty,      // CPU 已修改，等待上传
    DeviceLost, // 设备丢失，等待按新设备代次重建
    Failed,
    Released
};

// 容量增长策略。
enum class BufferCapacityPolicy : std::uint8_t {
    Exact = 0,   // 精确到需求大小
    GrowOneHalf, // 不足时按 1.5 倍增长
    GrowDouble,  // 不足时按 2 倍增长
    Fixed        // 固定容量，超限拒绝
};

inline constexpr std::size_t kDefaultBufferMaxCapacity = (std::numeric_limits<std::size_t>::max)();

// 计算扩容后的容量：current 为当前容量，required 为需求字节数。
//   * required <= current 返回 current（无需扩容）；
//   * Fixed 且 required > current 返回 0（拒绝）；
//   * 增长策略结果低于 required 时取 required，超过 maxCapacity 时取 maxCapacity；
//   * required == 0 或 required > maxCapacity 返回 0。
[[nodiscard]] inline constexpr std::size_t nextBufferCapacity(
    std::size_t current, std::size_t required, BufferCapacityPolicy policy,
    std::size_t maxCapacity = kDefaultBufferMaxCapacity) noexcept {
    if(required == 0 || required > maxCapacity) return 0;
    if(required <= current) return current;
    if(policy == BufferCapacityPolicy::Fixed) return 0;

    constexpr std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
    std::size_t next = required;
    if(policy == BufferCapacityPolicy::GrowDouble) {
        next = current > maxSize / 2 ? maxCapacity : current * 2;
    } else if(policy == BufferCapacityPolicy::GrowOneHalf) {
        next = current <= maxSize - current / 2 ? current + current / 2 + 1 : maxCapacity;
    }
    if(next < required) next = required;
    if(next > maxCapacity) next = maxCapacity;
    return next >= required ? next : 0;
}

// GPU 缓冲统一状态到 AssetState 的映射。
[[nodiscard]] inline constexpr AssetState assetStateFromGpuBuffer(GpuBufferState state) noexcept {
    switch(state) {
    case GpuBufferState::Empty: return AssetState::Uninitialized;
    case GpuBufferState::CpuOnly: return AssetState::Dirty;
    case GpuBufferState::Ready: return AssetState::Ready;
    case GpuBufferState::Dirty: return AssetState::Dirty;
    case GpuBufferState::DeviceLost: return AssetState::DeviceLost;
    case GpuBufferState::Failed: return AssetState::Failed;
    case GpuBufferState::Released: return AssetState::Released;
    }
    return AssetState::Uninitialized;
}

// GPU 缓冲统计快照。
struct GpuBufferSyncStats {
    std::uint64_t contentRevision = 0;
    std::uint64_t uploadedRevision = 0;
    std::uint32_t deviceGeneration = 0;
    std::uint64_t resourceId = 0; // 统一 GPU 资源元数据 resourceId（首次上传分配）
    std::uint64_t uploadCount = 0;
    std::uint64_t failedUploadCount = 0;
    std::uint64_t resizeCount = 0;
    std::uint64_t deviceLostCount = 0;
    std::size_t   capacityBytes = 0;
    std::size_t   usedBytes = 0;
    GpuBufferState state = GpuBufferState::Empty;
};

// 可复用的 GPU 缓冲生命周期跟踪器：管理 CPU 内容版本、GPU 上传代次、
// 设备丢失恢复与容量增长策略（VertexBuffer / IndexBuffer 实现共用）。
//
// 语义：
//   * markCpuModified() 递增 ContentRevision 并置 Dirty（DeviceLost 时保持 DeviceLost，
//     等待新设备代次的完整重建）；
//   * markUploaded(deviceGeneration, mode) 记录上传成功，状态回到 Ready；
//   * markDeviceLost() 只丢弃 GPU 同步信息，CPU 数据 / 版本仍保留，可重新上传；
//   * ensureCapacity() 按容量策略扩容并累计 resizeCount。
class GpuBufferLifecycle {
public:
    GpuBufferLifecycle() noexcept = default;

    void configure(GpuBufferUsage usage, BufferCapacityPolicy policy,
                   std::size_t initialCapacity = 0) noexcept {
        UsageValue = usage;
        Policy = policy;
        if(initialCapacity > 0) Capacity = initialCapacity;
    }

    [[nodiscard]] GpuBufferUsage getUsage() const noexcept { return UsageValue; }
    [[nodiscard]] BufferCapacityPolicy getCapacityPolicy() const noexcept { return Policy; }
    void setUsage(GpuBufferUsage usage) noexcept { UsageValue = usage; }
    void setCapacityPolicy(BufferCapacityPolicy policy) noexcept { Policy = policy; }

    [[nodiscard]] std::size_t getCapacityBytes() const noexcept { return Capacity; }
    [[nodiscard]] std::size_t getUsedBytes() const noexcept { return Used; }
    [[nodiscard]] std::uint64_t getContentRevision() const noexcept { return ContentRevision; }
    [[nodiscard]] std::uint64_t getUploadedRevision() const noexcept { return UploadedRevision; }
    [[nodiscard]] std::uint32_t getDeviceGeneration() const noexcept { return DeviceGeneration; }
    [[nodiscard]] std::uint64_t getResourceId() const noexcept { return ResourceId; }
    // 统一 GPU 资源元数据（deviceGeneration + resourceId）；resourceId 首次上传时分配，
    // 跨设备代次重新上传保持不变。
    [[nodiscard]] GpuResourceMetadata getGpuResourceMetadata() const noexcept {
        GpuResourceMetadata metadata;
        metadata.deviceGeneration = DeviceGeneration;
        metadata.resourceId = ResourceId;
        return metadata;
    }
    [[nodiscard]] GpuBufferUpdateMode getLastUpdateMode() const noexcept { return LastMode; }
    [[nodiscard]] GpuBufferState getState() const noexcept { return State; }

    [[nodiscard]] bool needsUpload() const noexcept {
        if(State == GpuBufferState::Released || State == GpuBufferState::Empty) return false;
        if(State == GpuBufferState::CpuOnly || State == GpuBufferState::DeviceLost ||
           State == GpuBufferState::Failed) return true;
        return ContentRevision != 0 && UploadedRevision != ContentRevision;
    }

    [[nodiscard]] bool isGpuCurrent(std::uint32_t deviceGeneration) const noexcept {
        return State == GpuBufferState::Ready && DeviceGeneration == deviceGeneration &&
               ContentRevision != 0 && UploadedRevision == ContentRevision;
    }

    // 指定设备代次下是否需要（重新）上传：设备代次不一致 / 设备丢失 / 上传失败 / CPU 版本更新。
    [[nodiscard]] bool needsUploadFor(std::uint32_t deviceGeneration) const noexcept {
        if(State == GpuBufferState::Released || State == GpuBufferState::Empty) return false;
        if(State == GpuBufferState::DeviceLost || State == GpuBufferState::Failed ||
           State == GpuBufferState::CpuOnly) return true;
        return DeviceGeneration != deviceGeneration || UploadedRevision != ContentRevision;
    }

    // 确保容量 >= required；返回 true 表示容量发生变化。Fixed 策略超限返回 false。
    bool ensureCapacity(std::size_t required) noexcept {
        if(required == 0) return false;
        if(required <= Capacity) return false;
        const std::size_t next = nextBufferCapacity(Capacity, required, Policy);
        if(next == 0) return false;
        Capacity = next;
        ++ResizeCount;
        return true;
    }

    // 显式设置容量（不得小于当前已用字节）；返回是否发生变化。
    bool setCapacity(std::size_t capacityBytes) noexcept {
        if(capacityBytes < Used || capacityBytes == Capacity) return false;
        Capacity = capacityBytes;
        ++ResizeCount;
        return true;
    }

    void markCpuModified(std::size_t usedBytes) noexcept {
        Used = usedBytes;
        if(State == GpuBufferState::Empty || State == GpuBufferState::Failed) {
            State = GpuBufferState::CpuOnly;
        } else if(State == GpuBufferState::Released) {
            State = GpuBufferState::CpuOnly;
        } else if(State != GpuBufferState::DeviceLost) {
            State = GpuBufferState::Dirty;
        }
        if(ContentRevision == (std::numeric_limits<std::uint64_t>::max)()) {
            ContentRevision = 1;
        } else {
            ++ContentRevision;
        }
    }

    // 记录指定设备代次上传成功；需要已有 CPU 数据。
    bool markUploaded(std::uint32_t deviceGeneration, GpuBufferUpdateMode mode) noexcept {
        if(State == GpuBufferState::Released || State == GpuBufferState::Empty ||
           ContentRevision == 0) {
            return false;
        }
        if(ResourceId == 0) ResourceId = allocateGpuResourceId();
        DeviceGeneration = deviceGeneration;
        UploadedRevision = ContentRevision;
        LastMode = mode;
        State = GpuBufferState::Ready;
        ++UploadCount;
        return true;
    }

    void markUploadFailed() noexcept {
        if(State == GpuBufferState::Released || State == GpuBufferState::Empty) return;
        State = GpuBufferState::Failed;
        ++FailedUploadCount;
    }

    void markDeviceLost() noexcept {
        if(State == GpuBufferState::Released || State == GpuBufferState::Empty) return;
        State = GpuBufferState::DeviceLost;
        UploadedRevision = 0;
        ++DeviceLostCount;
    }

    void markReleased() noexcept {
        State = GpuBufferState::Released;
        UploadedRevision = 0;
        DeviceGeneration = 0;
    }

    void reset() noexcept {
        UsageValue = GpuBufferUsage::Static;
        Policy = BufferCapacityPolicy::Exact;
        Capacity = 0;
        Used = 0;
        ContentRevision = 0;
        UploadedRevision = 0;
        DeviceGeneration = 0;
        ResourceId = 0;
        LastMode = GpuBufferUpdateMode::Replace;
        State = GpuBufferState::Empty;
        UploadCount = 0;
        FailedUploadCount = 0;
        ResizeCount = 0;
        DeviceLostCount = 0;
    }

    [[nodiscard]] GpuBufferSyncStats getStats() const noexcept {
        GpuBufferSyncStats stats;
        stats.contentRevision = ContentRevision;
        stats.uploadedRevision = UploadedRevision;
        stats.deviceGeneration = DeviceGeneration;
        stats.resourceId = ResourceId;
        stats.uploadCount = UploadCount;
        stats.failedUploadCount = FailedUploadCount;
        stats.resizeCount = ResizeCount;
        stats.deviceLostCount = DeviceLostCount;
        stats.capacityBytes = Capacity;
        stats.usedBytes = Used;
        stats.state = State;
        return stats;
    }

private:
    GpuBufferUsage UsageValue = GpuBufferUsage::Static;
    BufferCapacityPolicy Policy = BufferCapacityPolicy::Exact;
    std::size_t Capacity = 0;
    std::size_t Used = 0;
    std::uint64_t ContentRevision = 0;
    std::uint64_t UploadedRevision = 0;
    std::uint32_t DeviceGeneration = 0;
    std::uint64_t ResourceId = 0;
    GpuBufferUpdateMode LastMode = GpuBufferUpdateMode::Replace;
    GpuBufferState State = GpuBufferState::Empty;
    std::uint64_t UploadCount = 0;
    std::uint64_t FailedUploadCount = 0;
    std::uint64_t ResizeCount = 0;
    std::uint64_t DeviceLostCount = 0;
};
} // namespace G2E
#endif

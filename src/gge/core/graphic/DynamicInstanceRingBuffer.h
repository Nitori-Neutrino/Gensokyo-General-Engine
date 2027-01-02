#ifndef GENSOKYO_GENERAL_ENGINE_DYNAMIC_INSTANCE_RING_BUFFER_HEADER
#define GENSOKYO_GENERAL_ENGINE_DYNAMIC_INSTANCE_RING_BUFFER_HEADER
#pragma once

#include "GpuResource.h"

#include <d3d11.h>
#include <wrl/client.h>

#include <cstddef>
#include <cstdint>

namespace G2E {
using Microsoft::WRL::ComPtr;

// 动态实例环形缓冲统计快照（只读诊断）。
struct DynamicInstanceRingBufferStats {
    std::size_t   capacityElements    = 0; // 当前缓冲容量（元素数）
    std::size_t   capacityBytes       = 0; // 当前缓冲字节数（capacityElements * stride）
    std::size_t   cursor              = 0; // 下一次写入的起始元素下标
    std::size_t   frameElements       = 0; // 本帧累计写入元素数（回卷 / 扩容不清零）
    std::size_t   frameHighWater      = 0; // 本帧游标到达过的最大元素下标
    std::size_t   frameWastedElements = 0; // 本帧因回卷跳过的尾部元素数
    std::uint64_t totalElements       = 0; // 自 Init 起累计写入元素数
    std::uint64_t totalWastedElements = 0; // 自 Init 起因回卷累计跳过的元素数
    std::uint64_t frameCount          = 0; // BeginFrame 次数
    std::uint64_t writeCount          = 0; // 成功 Write 次数（count > 0）
    std::uint64_t wrapCount           = 0; // 尾部空间不足触发回卷的次数
    std::uint64_t growCount           = 0; // 因单次写入超出容量而自动扩容的次数
    std::uint64_t discardMapCount     = 0; // WRITE_DISCARD Map 次数
    std::uint64_t noOverwriteMapCount = 0; // WRITE_NO_OVERWRITE Map 次数
    std::uint64_t failedWriteCount    = 0; // Write 失败次数
    // 追加的峰值 / 每帧诊断字段（追加在末尾，保持既有字段偏移不变）。
    std::uint64_t frameMaxWriteElements  = 0; // 本帧最大单次写入元素数
    std::uint64_t peakWriteElements      = 0; // 自 Init 起最大单次写入元素数
    std::uint64_t peakFrameElements      = 0; // 自 Init 起单帧累计写入元素数峰值
    std::uint64_t frameWrapCount         = 0; // 本帧回卷次数
    std::uint64_t peakFrameWrapCount     = 0; // 自 Init 起单帧回卷次数峰值
    std::uint64_t peakCapacityElements   = 0; // 缓冲区容量峰值（元素数）
    std::uint64_t peakCapacityBytes      = 0; // 缓冲区容量峰值（字节数）
    std::uint64_t mapFailureCount        = 0; // ID3D11DeviceContext::Map 失败累计次数
    std::uint64_t frameMapFailureCount   = 0; // 本帧 Map 失败次数
    // 自适应动态容量策略统计（追加在末尾）。
    std::uint64_t capacityBaselineElements = 0; // 显式设置/初始化的基线容量（缩容下限）
    std::uint64_t adaptiveGrowCount       = 0; // 帧末因持续高利用率触发的扩容次数
    std::uint64_t shrinkCount             = 0; // 帧末低利用率触发的缩容次数
    std::uint64_t highUtilizationFrames   = 0; // 当前连续高利用率帧计数
    std::uint64_t lowUtilizationFrames    = 0; // 当前连续低利用率帧计数
    // 设备丢失 / 重建统计（追加在末尾）。
    std::uint64_t deviceLostCount         = 0; // 进入设备丢失状态的次数
    std::uint64_t recreateCount           = 0; // 设备丢失后成功重建缓冲的次数
    std::uint64_t recreateFailureCount    = 0; // 重建失败次数（保留丢失状态）
    // 统一 GPU 资源元数据快照（追加在末尾）。
    std::uint32_t deviceGeneration        = 0; // 最近一次成功创建缓冲时的设备代次
    std::uint64_t resourceId              = 0; // 逻辑资源唯一标识（跨设备重建稳定）
};

// 动态实例环形缓冲：管理 GPU instancing 使用的 D3D11 动态顶点缓冲。
//
// 语义：
//   * 容量以「元素」为单位，元素大小 elementStride 对类透明（例如精灵实例结构体）；
//   * 帧内每次 Write 分配一段连续区间并拷贝数据，返回起始元素下标；调用方把该
//     下标直接作为 DrawInstanced 的起始实例位置（或叠加 run 内偏移）；
//   * 每帧第一次写（BeginFrame 之后）与环回卷后的第一次写使用 WRITE_DISCARD，
//     其余追加写使用 WRITE_NO_OVERWRITE；同一帧多次 Map 不会触发 GPU 同步；
//   * 尾部剩余空间不足时游标回卷到 0 并以 WRITE_DISCARD 开始新一圈（已提交的
//     绘制由 D3D11 运行时继续引用旧存储），因此单次 Write 的区间永远连续；
//   * 单次 Write 超过当前容量时按 2 倍自动扩容；SetCapacity 可显式调整容量；
//     扩容 / 改容量都会重建缓冲并把游标重置到 0；
//   * 不要求每帧恰好 BeginFrame 一次：即使不调用，回卷规则也能保证正确性；
//     BeginFrame 只是让每帧从环头 DISCARD 重新开始并重置每帧统计。
//
// 线程模型：与 Render / Render2D 一致，渲染线程独占，不做跨线程同步。
class DynamicInstanceRingBuffer {
public:
    static constexpr std::size_t kDefaultCapacity = 16384;
    static constexpr std::uint32_t kGrowThresholdPercent = 75u;
    static constexpr std::uint64_t kGrowSustainFrames = 2u;
    static constexpr std::uint32_t kShrinkThresholdPercent = 20u;
    static constexpr std::uint64_t kShrinkDelayFrames = 120u;

    DynamicInstanceRingBuffer() = default;
    ~DynamicInstanceRingBuffer() { Release(); }

    DynamicInstanceRingBuffer(const DynamicInstanceRingBuffer&)            = delete;
    DynamicInstanceRingBuffer& operator=(const DynamicInstanceRingBuffer&) = delete;
    DynamicInstanceRingBuffer(DynamicInstanceRingBuffer&&)                 = delete;
    DynamicInstanceRingBuffer& operator=(DynamicInstanceRingBuffer&&)      = delete;

    // 创建 D3D11 动态顶点缓冲并绑定 device / context（调用方借用，类内部持有引用）。
    // deviceGeneration 记录当前设备代次（Render::getResourceGeneration()），用于
    // GpuResourceMetadata 失效判定；参数非法或 CreateBuffer 失败时不修改已有状态；
    // 成功后重置游标与统计。
    [[nodiscard]] HRESULT Init(ID3D11Device* device, ID3D11DeviceContext* context,
                              std::size_t elementStride, std::size_t capacityElements,
                              std::uint32_t deviceGeneration = 0) noexcept;
    // 释放缓冲与设备引用，并把配置、统计与 GPU 资源元数据归零。
    void Release() noexcept;

    // 设备丢失通知：释放缓冲与设备 / 上下文引用（保留元素大小、容量、基线容量、统计与
    // resourceId），进入设备丢失状态；此时 Write 返回 DXGI_ERROR_DEVICE_REMOVED，直到 Recreate 成功。
    void OnDeviceLost() noexcept;
    // 设备丢失后用新设备 / 上下文按原容量重建缓冲；仅当处于设备丢失状态时有效。
    // deviceGeneration 非 0 时同步更新 GPU 资源元数据代次（resourceId 跨重建保持不变）。
    // 失败时保留设备丢失状态并累计 recreateFailureCount。
    [[nodiscard]] HRESULT Recreate(ID3D11Device* device, ID3D11DeviceContext* context,
                                   std::uint32_t deviceGeneration = 0) noexcept;
    [[nodiscard]] bool isDeviceLost() const noexcept {return DeviceLost;}

    // 统一 GPU 资源元数据（deviceGeneration + resourceId）：resourceId 首次成功创建
    // 缓冲时分配，跨设备丢失 / 重建保持不变；deviceGeneration 为最近一次成功创建时的代次。
    [[nodiscard]] GpuResourceMetadata getResourceMetadata() const noexcept {return Metadata;}
    [[nodiscard]] std::uint32_t getDeviceGeneration() const noexcept {return Metadata.deviceGeneration;}
    // 当前缓冲是否可用且属于指定设备代次（设备丢失 / 未初始化时为 false）。
    [[nodiscard]] bool isDeviceCurrent(std::uint32_t deviceGeneration) const noexcept {
        return Buffer.Get() != nullptr && Metadata.deviceGeneration == deviceGeneration;
    }

    [[nodiscard]] bool          isReady()         const noexcept {return Buffer.Get() != nullptr;}
    [[nodiscard]] ID3D11Buffer* getBuffer()       const noexcept {return Buffer.Get();}
    [[nodiscard]] std::size_t   getElementStride() const noexcept {return ElementStride;}
    [[nodiscard]] std::size_t   getCapacity()     const noexcept {return Capacity;}
    [[nodiscard]] std::size_t   getCapacityBytes() const noexcept {return Capacity * ElementStride;}
    [[nodiscard]] std::size_t   getCursor()       const noexcept {return Cursor;}

    // 显式设置容量（元素数，必须 > 0 且字节数不超过 UINT 上限），同时把它记录为
    // 自适应策略的基线容量（缩容下限）；已初始化时立即重建缓冲（游标重置到 0）；
    // 未初始化时返回 E_UNEXPECTED。
    [[nodiscard]] HRESULT SetCapacity(std::size_t capacityElements) noexcept;
    // 动态容量策略开关（默认开启）。策略在 EndFrame 时评估：
    //   * 连续 kGrowSustainFrames 帧利用率 >= kGrowThresholdPercent 时提前扩容；
    //   * 连续 kShrinkDelayFrames 帧利用率 <= kShrinkThresholdPercent 时缩容回基线以上。
    void SetAdaptiveCapacityEnabled(bool enabled) noexcept;
    [[nodiscard]] bool isAdaptiveCapacityEnabled() const noexcept {return AdaptiveEnabled;}
    [[nodiscard]] std::size_t getCapacityBaseline() const noexcept {return CapacityBaseline;}

    // 帧边界：游标回到 0，下一次 Write 使用 WRITE_DISCARD，并重置每帧统计。
    void BeginFrame() noexcept;
    // 帧末评估动态容量策略；不写入数据的帧也需调用以推进空闲缩容计数。
    void EndFrame() noexcept;

    // 写入 count 个元素（data 指向 count * elementStride 字节）并返回起始元素下标。
    // count == 0 时不触碰缓冲，返回当前游标；outOffset 必须非空。
    [[nodiscard]] HRESULT Write(const void* data, std::size_t count,
                               std::size_t* outOffset) noexcept;

    [[nodiscard]] DynamicInstanceRingBufferStats GetStats() const noexcept;

#ifdef G2E_ENABLE_TEST_HOOKS
    // 测试注入：让后续 count 次 Map 调用直接失败（返回 E_FAIL），0 关闭注入。
    // 仅在以 G2E_ENABLE_TEST_HOOKS 编译的独立检查中可用，不进入正式构建。
    void SetMapFailureInjectionForTesting(std::uint64_t count) noexcept {
        MapFailureInjectionRemaining = count;
    }
#endif

private:
    [[nodiscard]] std::size_t MaxCapacityElements() const noexcept;
    // 用当前 Device / ElementStride 创建指定容量的缓冲；成功后替换 Buffer 并重置游标，
    // 失败时保留旧缓冲与旧容量。
    [[nodiscard]] HRESULT CreateBuffer(std::size_t capacityElements) noexcept;
    [[nodiscard]] HRESULT GrowFor(std::size_t requiredElements) noexcept;

    ComPtr<ID3D11Device>        Device;
    ComPtr<ID3D11DeviceContext> Context;
    ComPtr<ID3D11Buffer>        Buffer;
    std::size_t ElementStride = 0;
    std::size_t Capacity      = 0;
    std::size_t Cursor        = 0;
    // 当前缓冲分配是否尚未建立（新建 / 扩容 / BeginFrame 后为 true）。
    // 为 true 时下一次 Write 使用 WRITE_DISCARD，否则使用 WRITE_NO_OVERWRITE。
    bool NeedsDiscard = true;

    std::size_t   FrameElements       = 0;
    std::size_t   FrameHighWater      = 0;
    std::size_t   FrameWastedElements = 0;
    std::uint64_t TotalElements       = 0;
    std::uint64_t TotalWastedElements = 0;
    std::uint64_t FrameCount          = 0;
    std::uint64_t WriteCount          = 0;
    std::uint64_t WrapCount           = 0;
    std::uint64_t GrowCount           = 0;
    std::uint64_t DiscardMapCount     = 0;
    std::uint64_t NoOverwriteMapCount = 0;
    std::uint64_t FailedWriteCount    = 0;
    std::size_t   FrameMaxWrite       = 0;
    std::size_t   PeakWrite           = 0;
    std::size_t   PeakFrameElements   = 0;
    std::uint64_t FrameWrapCount      = 0;
    std::uint64_t PeakFrameWrapCount  = 0;
    std::size_t   PeakCapacity        = 0;
    std::uint64_t MapFailureCount     = 0;
    std::uint64_t FrameMapFailureCount = 0;
    bool          AdaptiveEnabled     = true;
    std::size_t   CapacityBaseline    = 0;
    std::size_t   HighUtilizationFrames = 0;
    std::size_t   LowUtilizationFrames  = 0;
    std::uint64_t AdaptiveGrowCount   = 0;
    std::uint64_t ShrinkCount         = 0;
    bool          DeviceLost          = false;
    std::uint64_t DeviceLostCount     = 0;
    std::uint64_t RecreateCount       = 0;
    std::uint64_t RecreateFailureCount = 0;
    // 统一 GPU 资源元数据（deviceGeneration + resourceId）。
    GpuResourceMetadata Metadata{};
#ifdef G2E_ENABLE_TEST_HOOKS
    std::uint64_t MapFailureInjectionRemaining = 0;
#endif
};
} // namespace G2E
#endif

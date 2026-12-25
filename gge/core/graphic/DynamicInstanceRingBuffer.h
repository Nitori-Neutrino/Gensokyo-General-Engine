#ifndef GENSOKYO_GENERAL_ENGINE_DYNAMIC_INSTANCE_RING_BUFFER_HEADER
#define GENSOKYO_GENERAL_ENGINE_DYNAMIC_INSTANCE_RING_BUFFER_HEADER
#pragma once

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

    DynamicInstanceRingBuffer() = default;
    ~DynamicInstanceRingBuffer() { Release(); }

    DynamicInstanceRingBuffer(const DynamicInstanceRingBuffer&)            = delete;
    DynamicInstanceRingBuffer& operator=(const DynamicInstanceRingBuffer&) = delete;
    DynamicInstanceRingBuffer(DynamicInstanceRingBuffer&&)                 = delete;
    DynamicInstanceRingBuffer& operator=(DynamicInstanceRingBuffer&&)      = delete;

    // 创建 D3D11 动态顶点缓冲并绑定 device / context（调用方借用，类内部持有引用）。
    // 参数非法或 CreateBuffer 失败时不修改已有状态；成功后重置游标与统计。
    [[nodiscard]] HRESULT Init(ID3D11Device* device, ID3D11DeviceContext* context,
                              std::size_t elementStride, std::size_t capacityElements) noexcept;
    // 释放缓冲与设备引用，并把配置与统计归零。
    void Release() noexcept;

    [[nodiscard]] bool          isReady()         const noexcept {return Buffer.Get() != nullptr;}
    [[nodiscard]] ID3D11Buffer* getBuffer()       const noexcept {return Buffer.Get();}
    [[nodiscard]] std::size_t   getElementStride() const noexcept {return ElementStride;}
    [[nodiscard]] std::size_t   getCapacity()     const noexcept {return Capacity;}
    [[nodiscard]] std::size_t   getCapacityBytes() const noexcept {return Capacity * ElementStride;}
    [[nodiscard]] std::size_t   getCursor()       const noexcept {return Cursor;}

    // 显式设置容量（元素数，必须 > 0 且字节数不超过 UINT 上限）。
    // 已初始化时立即重建缓冲（游标重置到 0）；未初始化时返回 E_UNEXPECTED。
    [[nodiscard]] HRESULT SetCapacity(std::size_t capacityElements) noexcept;

    // 帧边界：游标回到 0，下一次 Write 使用 WRITE_DISCARD，并重置每帧统计。
    void BeginFrame() noexcept;

    // 写入 count 个元素（data 指向 count * elementStride 字节）并返回起始元素下标。
    // count == 0 时不触碰缓冲，返回当前游标；outOffset 必须非空。
    [[nodiscard]] HRESULT Write(const void* data, std::size_t count,
                               std::size_t* outOffset) noexcept;

    [[nodiscard]] DynamicInstanceRingBufferStats GetStats() const noexcept;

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
};
} // namespace G2E
#endif

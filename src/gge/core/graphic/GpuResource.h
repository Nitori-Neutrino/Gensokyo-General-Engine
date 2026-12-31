#ifndef GENSOKYO_GENERAL_ENGINE_GPU_RESOURCE_HEADER
#define GENSOKYO_GENERAL_ENGINE_GPU_RESOURCE_HEADER
#pragma once

#include <atomic>
#include <cstdint>

namespace G2E {

// 统一 GPU 资源元数据：可独立于设备重建存活的资源（Texture、TextureAtlas、
// VertexBuffer / IndexBuffer 的 GpuBufferLifecycle、DynamicInstanceRingBuffer、
// SpriteRenderer 纹理缓存条目等）都记录这两项，用于统一判断 GPU 副本是否仍属当前设备。
//   * resourceId：逻辑资源在进程内的唯一标识（首次创建 / 首次上传 GPU 副本时分配，
//     跨设备代次重建保持稳定；0 表示尚未分配）；
//   * deviceGeneration：最近一次成功创建的 GPU 副本所属设备代次
//     （对应 Device::getGeneration() / Render::getResourceGeneration()）；
//     0 表示尚未绑定 GPU 副本（或资源已释放）。
// 判定方式与审查建议一致：
//     if(metadata.needsRecreate(device.getGeneration())) { /* 重建 GPU 副本 */ }
// 注意：
//   * Shader 资产是设备无关的编译结果（ShaderCache 磁盘 .cso 缓存不绑定设备），
//     真正的 D3D Shader 对象由 SpriteRenderer / PipelineStateCache 在设备代次变化时
//     随管线重建；
//   * Swapchain / Backbuffer / RTV / DSV 由 Render 独占并随设备链整体释放重建，
//     其生命周期由 Render::ResourceGeneration 与各视图自身 generation 覆盖。
struct GpuResourceMetadata {
    std::uint32_t deviceGeneration = 0;
    std::uint64_t resourceId = 0;

    [[nodiscard]] bool isValid() const noexcept {return resourceId != 0;}
    [[nodiscard]] bool matchesDevice(std::uint32_t generation) const noexcept {
        return deviceGeneration == generation;
    }
    [[nodiscard]] bool needsRecreate(std::uint32_t generation) const noexcept {
        return deviceGeneration != generation;
    }
    bool operator==(const GpuResourceMetadata& other) const noexcept {
        return deviceGeneration == other.deviceGeneration && resourceId == other.resourceId;
    }
    bool operator!=(const GpuResourceMetadata& other) const noexcept {return !(*this == other);}
};

// 进程内单调递增的 GPU 资源 ID 分配器（线程安全；0 保留为无效）。
[[nodiscard]] inline std::uint64_t allocateGpuResourceId() noexcept {
    static std::atomic<std::uint64_t> next{1};
    std::uint64_t id = next.fetch_add(1, std::memory_order_relaxed);
    if(id == 0) id = next.fetch_add(1, std::memory_order_relaxed);
    return id;
}

// 绑定/刷新元数据：确保已分配 resourceId，并把 deviceGeneration 更新为指定代次
// （同一逻辑资源按新设备重建 GPU 副本时调用；resourceId 保持不变）。
inline void bindGpuResourceMetadata(GpuResourceMetadata& metadata,
                                    std::uint32_t deviceGeneration) noexcept {
    if(metadata.resourceId == 0) metadata.resourceId = allocateGpuResourceId();
    metadata.deviceGeneration = deviceGeneration;
}

// GPU 资源生命周期快照（只读诊断，不转移任何资源所有权）。
//
// 所有权固定归属：
//   * Device 拥有 D3D11 设备、立即上下文与 D2D 设备；
//   * Swapchain 拥有 DXGI 交换链、后台缓冲与帧等待句柄；
//   * Render 拥有 RTV / DSV / 深度缓冲、DirectWrite 工厂，并通过 PipelineStateCache
//     缓存默认管线状态；
//   * GpuProfiler（由 Render 持有）拥有 GPU 计时查询；
//   * Render2D 拥有共享 D2D 设备上下文与目标位图；
//   * SpriteRenderer 拥有 D2D/GPU 精灵纹理缓存、精灵批处理着色器，并通过
//     DynamicInstanceRingBuffer 拥有实例环形缓冲；
//   * TextRenderer 拥有 TextLayout LRU 缓存；
//     批处理渲染状态 / 采样器 / InputLayout 由共享的 PipelineStateCache 持有。
//
// 所有设备相关资源只在 Release()、Resize 前回调或 Device Lost 完整恢复中确定释放；
// 纹理缓存条目记录创建时的设备代次，代次不一致的条目在命中路径上会被丢弃，
// 不会被旧设备资源污染。
//
// 计数口径：
//   liveTextures       后台缓冲、深度缓冲、D2D 目标位图、D2D/GPU 精灵纹理缓存条目
//   liveViews          RTV、DSV、GPU 精灵 SRV
//   liveBuffers        精灵批处理实例环形缓冲（DynamicInstanceRingBuffer）
//   livePipelineStates PipelineStateCache 中的渲染状态/采样器/InputLayout + 批处理着色器
//   liveQueries        GPU 计时查询（disjoint + start + end）
//   liveSwapchains     DXGI 交换链对象
//   liveTextLayouts    TextLayout LRU 条目（非 GPU 资源，不计入 liveResources）
//   liveResources      liveTextures + liveViews + liveBuffers + livePipelineStates
//                      + liveQueries + liveSwapchains
//   cachedTextureBytes D2D + GPU 精灵纹理缓存占用的估算纹理字节数
//   bufferBytes        实例环形缓冲分配的字节数
struct GpuResourceStats {
    std::uint32_t deviceGeneration   = 0;
    std::uint32_t liveResources      = 0;
    std::uint32_t liveTextures       = 0;
    std::uint32_t liveViews          = 0;
    std::uint32_t liveBuffers        = 0;
    std::uint32_t livePipelineStates = 0;
    std::uint32_t liveQueries        = 0;
    std::uint32_t liveSwapchains     = 0;
    std::uint32_t liveTextLayouts    = 0;
    std::uint64_t cachedTextureBytes = 0;
    std::uint64_t bufferBytes        = 0;
};
} // namespace G2E
#endif

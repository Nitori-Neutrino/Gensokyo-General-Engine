#ifndef GENSOKYO_GENERAL_ENGINE_GPU_RESOURCE_HEADER
#define GENSOKYO_GENERAL_ENGINE_GPU_RESOURCE_HEADER
#pragma once

#include <cstdint>

namespace G2E {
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

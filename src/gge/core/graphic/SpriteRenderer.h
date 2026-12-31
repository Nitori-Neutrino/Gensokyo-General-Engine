#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_RENDERER_HEADER
#pragma once

#include "GpuResource.h"
#include "GpuUploadStats.h"
#include "PipelineStateCache.h"
#include "SpriteBatcher.h"
#include "SpriteCulling.h"
#include "SpriteDrawExecutor.h"
#include "SpriteGpuUploader.h"
#include "SpriteShaderManager.h"
#include "SpriteTextureCache.h"
#include "TextureUploadPolicy.h"
#include "object/Sprite.h"
#include "object/Transform2D.h"

#include <cstddef>
#include <cstdint>
#include <limits>

namespace G2E {
class Render2D;

// 精灵渲染子系统门面：组合多个单一职责模块，保持原有公开 API 与 D2D 回退路径。
//
// 模块划分：
//   * SpriteTextureCache   —— D2D 位图 / D3D11 纹理缓存、预算 / LRU / 局部更新；
//   * SpriteGpuUploader    —— 动态实例环形缓冲与 GPU 上传统计；
//   * SpriteBatcher        —— 批次构建、相邻 run 合并、临时缓冲复用与切换统计；
//   * SpriteShaderManager  —— 顶点 / 像素着色器编译缓存与管线状态对象生命周期；
//   * SpriteDrawExecutor   —— D3D11 管线 / 材质绑定去重与 DrawInstanced 提交；
//   * SpriteRenderer       —— 帧边界编排、公开 API 转发、单精灵 D2D 绘制与剔除配置。
//
// 共享的 D2D 上下文 / 目标位图 / D3D 设备与交换链仍由 Render2D（及 Render 基类）持有；
// 各模块只借用这些共享资源，不改变所有权。
//
// 合批 / 透明顺序约束：
//   * batch key 覆盖 SRV（storageID/revision）、归一化 BlendState、Sampler、Shader、
//     Render Target 与 Clip 状态；alphaMode / tint / gradient / emission / UV 均写入实例数据；
//   * 只合并相邻且状态兼容的精灵，不按 key 排序，始终保留调用方提交顺序；
//   * 批次构建期间禁止驱逐本帧已使用纹理，保证借用的 SRV 直到提交前有效；
//   * 纹理缓存条目使用统一 GpuResourceMetadata（deviceGeneration + resourceId）判断
//     是否仍属于当前设备代次，跨设备代次的旧条目在命中路径上丢弃并按 miss 重建。
class SpriteRenderer {
public:
    explicit SpriteRenderer(Render2D& host) noexcept;
    ~SpriteRenderer();

    SpriteRenderer(const SpriteRenderer&)            = delete;
    SpriteRenderer& operator=(const SpriteRenderer&) = delete;
    SpriteRenderer(SpriteRenderer&&)                 = delete;
    SpriteRenderer& operator=(SpriteRenderer&&)      = delete;

    // 在 Render2D::Init 创建 D2D 上下文并完成 Render::Init 后调用；失败时保留 D2D 回退路径。
    [[nodiscard]] HRESULT Init() noexcept;
    void Release() noexcept;
    void BeginFrame() noexcept;
    void EndFrame() noexcept;
    void ReleaseBackBufferViews() noexcept;
    // 设备丢失 / D2D EndDraw 失败路径：清空缓存并释放批处理管线。
    void ReleaseForDeviceLost() noexcept;
    void AppendGpuResourceStats(GpuResourceStats& stats) const noexcept;

    // ------------------------------------------------------------ 精灵配置
    // 精灵采样过滤：0 = 线性（平滑），1 = 最近邻（像素风，默认）。
    // 同时作用于单精灵 D2D 路径与批量 D3D 路径。
    void SetSpriteFilter(int filter) noexcept;
    [[nodiscard]] int GetSpriteFilter() const noexcept {return SpriteFilter;}
    void SetSpriteCameraScroll(float x, float y) noexcept {SpriteCameraScrollX = x; SpriteCameraScrollY = y;}

    // 屏幕空间剔除：开关（默认开启）、边缘余量（屏幕像素）与可选自定义剔除区域。
    // 同时作用于单精灵 D2D 路径与 GPU 批量路径。
    void SetSpriteCullingEnabled(bool enabled) noexcept {Culling.SetEnabled(enabled);}
    [[nodiscard]] bool IsSpriteCullingEnabled() const noexcept {return Culling.isEnabled();}
    void SetSpriteCullingMargin(float margin) noexcept {Culling.SetMargin(margin);}
    [[nodiscard]] float GetSpriteCullingMargin() const noexcept {return Culling.getMargin();}
    void SetSpriteCullingRect(float left, float top, float right, float bottom) noexcept {
        Culling.SetCullRect(left, top, right, bottom);
    }
    void ClearSpriteCullingRect() noexcept {Culling.ClearCullRect();}
    [[nodiscard]] bool HasSpriteCullingRect() const noexcept {return Culling.hasCullRect();}
    // 本帧剔除统计（候选 / 可见 / 剔除 / 快慢路径 / 跳过）。
    [[nodiscard]] SpriteCullingStats GetSpriteCullingStats() const noexcept {return Culling.GetStats();}
    [[nodiscard]] const SpriteCulling& GetSpriteCulling() const noexcept {return Culling;}
    // 多帧剔除统计：最近窗口（BeginFrame 提交上一帧）与自重置以来累计 / 单帧峰值，
    // 用于定位偶发性能下降（例如某帧可见精灵数或旋转测试数突然升高）。
    [[nodiscard]] SpriteCullingAggregateStats GetSpriteCullingWindowStats() const noexcept {
        return Culling.GetStatsWindow();
    }
    [[nodiscard]] const SpriteCullingAggregateStats& GetSpriteCullingCumulativeStats() const noexcept {
        return Culling.GetCumulativeStats();
    }
    void SetSpriteCullingStatsWindowSize(std::size_t frames) noexcept {Culling.SetStatsWindowSize(frames);}
    [[nodiscard]] std::size_t GetSpriteCullingStatsWindowSize() const noexcept {
        return Culling.GetStatsWindowSize();
    }
    void ResetSpriteCullingStatsHistory() noexcept {Culling.ResetStatsHistory();}

    // GPU 批次的实例环形缓冲容量（默认 16384，元素数）。帧内尾部空间不足时回卷复用
    // （单次批次超过容量才按 2 倍自动扩容）；返回 HRESULT，容量为 0 时恢复默认值。
    [[nodiscard]] HRESULT SetSpriteInstanceCapacity(std::size_t capacity);
    [[nodiscard]] std::size_t GetSpriteInstanceCapacity() const noexcept {
        return Uploader.isReady() ? Uploader.getCapacity() : SpriteBatchInstanceCapacity;
    }
    // 实例环形缓冲统计（容量 / 游标 / 回卷 / 扩容 / Map 次数）。
    [[nodiscard]] DynamicInstanceRingBufferStats GetSpriteInstanceRingStats() const noexcept {
        return Uploader.GetStats();
    }
    [[nodiscard]] const DynamicInstanceRingBuffer& GetSpriteInstanceRingBuffer() const noexcept {
        return Uploader.GetRing();
    }

    // ------------------------------------------------------------ 绘制
    // 绘制 Sprite（只在 BeginFrame / EndFrame 之间有效）。
    // 首次绘制时上传纹理并缓存；Sprite::setTexture 后会自动重新上传。
    // 连续若干帧未被绘制的缓存条目会被自动回收，避免临时精灵让缓存持续增长。
    [[nodiscard]] HRESULT DrawSprite(const Sprite& sprite);

    // 批量绘制：连续同 storageID/revision 的精灵通过 D3D11 instanced quad 合并提交；
    // 保持输入顺序，不重排透明对象。管线/资源不可用时按原顺序回退到 D2D DrawBitmap。
    // 单精灵 DrawSprite 始终使用原 D2D 路径。
    // 与 Render2D 的其它绘制接口一样，DrawSprites 不是线程安全的；内部会复用临时缓冲。
    [[nodiscard]] HRESULT DrawSprites(const Sprite* const* sprites, std::size_t count);

    // ------------------------------------------------------------ 缓存与统计
    // 缓存预算三层约束：
    //   * D2D / GPU 子预算分别限制各自缓存；
    //   * Total 预算限制两套缓存合计字节数，超出时按共享 LRU 时间戳回收最旧条目；
    //   * SetSpriteCacheBudget 为兼容接口：同时把总预算与两套子预算设为 bytes；
    //   * 0 表示零预算，缓存条目会在插入与帧边界被回收。
    void SetSpriteCacheBudget(std::size_t bytes) noexcept;
    void SetD2DSpriteCacheBudget(std::size_t bytes) noexcept;
    void SetGpuSpriteCacheBudget(std::size_t bytes) noexcept;
    void SetSpriteCacheTotalBudget(std::size_t bytes) noexcept;
    // 兼容名：返回总预算。
    [[nodiscard]] std::size_t GetSpriteCacheBudget() const noexcept {return Textures.GetTotalBudget();}
    [[nodiscard]] std::size_t GetD2DSpriteCacheBudget() const noexcept {return Textures.GetD2DBudget();}
    [[nodiscard]] std::size_t GetGpuSpriteCacheBudget() const noexcept {return Textures.GetGpuBudget();}
    [[nodiscard]] std::size_t GetSpriteCacheTotalBudget() const noexcept {return Textures.GetTotalBudget();}
    [[nodiscard]] std::size_t GetSpriteCacheBytes() const noexcept {return Textures.GetD2DBytes();}
    [[nodiscard]] std::size_t GetGpuSpriteCacheBytes() const noexcept {return Textures.GetGpuBytes();}
    // 求和饱和到 SIZE_MAX，避免两个计数在异常大状态下相加回绕而低估缓存占用。
    [[nodiscard]] std::size_t GetTotalSpriteCacheBytes() const noexcept {
        const std::size_t maxValue = (std::numeric_limits<std::size_t>::max)();
        const std::size_t d2dBytes = Textures.GetD2DBytes();
        const std::size_t gpuBytes = Textures.GetGpuBytes();
        return d2dBytes > maxValue - gpuBytes ? maxValue : d2dBytes + gpuBytes;
    }
    [[nodiscard]] std::uint64_t GetSpriteDrawCount() const noexcept {return SpriteDrawCount;}
    [[nodiscard]] std::uint64_t GetSpriteSingleCallCount() const noexcept {return SpriteSingleCallCount;}
    [[nodiscard]] std::uint64_t GetSpriteBatchCallCount() const noexcept {return SpriteBatchCallCount;}
    // 本帧 DrawSprites 为复用缓冲发生的堆分配次数；稳态下应为 0。
    [[nodiscard]] std::uint64_t GetSpriteBatchScratchAllocations() const noexcept {
        return Batcher.getScratchAllocations();
    }
    // 本帧 D2D 位图上传字节数（等价于 GPU 上传统计中的 frameD2DUploadBytes）。
    [[nodiscard]] std::uint64_t GetSpriteUploadBytes() const noexcept {
        return Uploader.GetUploads().GetStats().frameD2DUploadBytes;
    }
    // GPU 上传统计快照：D3D 纹理 / D2D 位图 / 实例缓冲的本帧与累计次数、字节数。
    [[nodiscard]] GpuUploadStats GetGpuUploadStats() const noexcept {
        return Uploader.GetUploads().GetStats();
    }
    void ResetGpuUploadStats() noexcept {Uploader.GetUploads().Reset();}
    [[nodiscard]] std::uint64_t GetSpriteCacheHits() const noexcept {return Textures.GetCacheHits();}
    [[nodiscard]] std::uint64_t GetSpriteCacheMisses() const noexcept {return Textures.GetCacheMisses();}
    [[nodiscard]] std::uint64_t GetSpriteCacheEvictions() const noexcept {return Textures.GetCacheEvictions();}
    // 本帧通过 Texture 脏矩形历史完成的局部纹理更新次数（不重传整张纹理）。
    [[nodiscard]] std::uint64_t GetSpritePartialUploads() const noexcept {return Textures.GetPartialUpdates();}
    [[nodiscard]] std::uint64_t GetGpuSpritePartialUploads() const noexcept {
        return Textures.GetGpuPartialUpdates();
    }
    // 缓存一致性 / 上传效率派生指标（本帧窗口；无样本时返回 0）。
    // 命中率 = hits / (hits + misses)；局部更新命中率 = partial / 该路径纹理同步上传次数。
    [[nodiscard]] double GetSpriteCacheHitRatio() const noexcept {
        const std::uint64_t hits = Textures.GetCacheHits();
        const std::uint64_t total = hits + Textures.GetCacheMisses();
        return total == 0 ? 0.0 : static_cast<double>(hits) / static_cast<double>(total);
    }
    [[nodiscard]] double GetGpuSpriteCacheHitRatio() const noexcept {
        const std::uint64_t hits = Textures.GetGpuCacheHits();
        const std::uint64_t total = hits + Textures.GetGpuCacheMisses();
        return total == 0 ? 0.0 : static_cast<double>(hits) / static_cast<double>(total);
    }
    [[nodiscard]] double GetSpritePartialUpdateRate() const noexcept {
        const GpuUploadStats uploads = Uploader.GetUploads().GetStats();
        const std::uint64_t syncUploads = uploads.frameD2DUploads + uploads.frameTextureUploads;
        const std::uint64_t partial = Textures.GetPartialUpdates() + Textures.GetGpuPartialUpdates();
        return syncUploads == 0 ? 0.0 : static_cast<double>(partial) / static_cast<double>(syncUploads);
    }
    [[nodiscard]] double GetGpuSpritePartialUpdateRate() const noexcept {
        const std::uint64_t uploads = Uploader.GetUploads().GetStats().frameTextureUploads;
        return uploads == 0 ? 0.0 : static_cast<double>(Textures.GetGpuPartialUpdates()) /
                                              static_cast<double>(uploads);
    }
    [[nodiscard]] double GetD2DSpritePartialUpdateRate() const noexcept {
        const std::uint64_t uploads = Uploader.GetUploads().GetStats().frameD2DUploads;
        return uploads == 0 ? 0.0 : static_cast<double>(Textures.GetPartialUpdates()) /
                                              static_cast<double>(uploads);
    }
    // 平均单次纹理上传字节数（D2D 位图 / D3D 纹理，分别提供本帧与自 Reset 以来累计）。
    [[nodiscard]] double GetAverageTextureUploadBytes() const noexcept {
        return Uploader.GetUploads().GetStats().getAverageTextureUploadBytes();
    }
    [[nodiscard]] double GetFrameAverageTextureUploadBytes() const noexcept {
        return Uploader.GetUploads().GetStats().getFrameAverageTextureUploadBytes();
    }
    [[nodiscard]] double GetAverageD2DUploadBytes() const noexcept {
        return Uploader.GetUploads().GetStats().getAverageD2DUploadBytes();
    }
    [[nodiscard]] double GetFrameAverageD2DUploadBytes() const noexcept {
        return Uploader.GetUploads().GetStats().getFrameAverageD2DUploadBytes();
    }
    // 本帧两套缓存合计驱逐次数。
    [[nodiscard]] std::uint64_t GetTotalSpriteCacheEvictions() const noexcept {
        return Textures.GetTotalCacheEvictions();
    }
    // 纹理上传阈值策略：脏矩形数量过多或累计面积接近整张纹理时放弃局部上传、改走整张重传。
    // 被策略提升为整张上传的次数（本帧）：D2D / GPU 路径分别计数。
    [[nodiscard]] std::uint64_t GetSpriteUploadPolicyBypassCount() const noexcept {
        return Textures.GetUploadPolicyBypassCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteUploadPolicyBypassCount() const noexcept {
        return Textures.GetGpuUploadPolicyBypassCount();
    }
    void SetTextureUploadPolicy(const TextureUploadPolicy& policy) noexcept {
        Textures.SetUploadPolicy(policy);
    }
    [[nodiscard]] const TextureUploadPolicy& GetTextureUploadPolicy() const noexcept {
        return Textures.GetUploadPolicy();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteDrawCallCount() const noexcept {
        return DrawExecutor.getDrawCallCount();
    }
    // 本帧单精灵 D2D 路径实际 DrawBitmap 次数 / 两路径合计实际 Draw Call 次数。
    [[nodiscard]] std::uint64_t GetSpriteD2DDrawCallCount() const noexcept {return SpriteD2DDrawCallCount;}
    [[nodiscard]] std::uint64_t GetTotalSpriteDrawCallCount() const noexcept {
        return DrawExecutor.getDrawCallCount() + SpriteD2DDrawCallCount;
    }
    // 本帧 GPU 批次内的纹理切换次数（新 run 数量，按完整材质 / 目标 / 裁剪 key 切换）。
    [[nodiscard]] std::uint64_t GetGpuSpriteTextureSwitchCount() const noexcept {
        return Batcher.getTextureSwitchCount();
    }
    // 本帧批处理管线状态实际绑定次数 / 命中缓存跳过的重复绑定次数。
    [[nodiscard]] std::uint64_t GetGpuSpritePipelineBindCount() const noexcept {
        return DrawExecutor.getPipelineBindCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpritePipelineBindSkipCount() const noexcept {
        return DrawExecutor.getPipelineBindSkipCount();
    }
    // 本帧每个 run 的材质状态（混合 / 采样器 / SRV）实际绑定与跳过次数。
    [[nodiscard]] std::uint64_t GetGpuSpriteMaterialBindCount() const noexcept {
        return DrawExecutor.getMaterialBindCount();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteMaterialBindSkipCount() const noexcept {
        return DrawExecutor.getMaterialBindSkipCount();
    }
    // 本帧 DrawSprites CPU 批次构建耗时（毫秒，累计）。
    [[nodiscard]] double GetGpuSpriteBatchBuildTimeMs() const noexcept {
        return GpuSpriteBatchBuildTimeMs;
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheHits() const noexcept {return Textures.GetGpuCacheHits();}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheMisses() const noexcept {
        return Textures.GetGpuCacheMisses();
    }
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheEvictions() const noexcept {
        return Textures.GetGpuCacheEvictions();
    }
    // PipelineStateCache 命中率与统计快照：用于观测 Blend / Sampler / InputLayout 创建与复用。
    [[nodiscard]] const PipelineStateCacheStats GetSpritePipelineStateCacheStats() const noexcept;
    [[nodiscard]] double GetSpritePipelineStateCacheHitRatio() const noexcept;
    [[nodiscard]] bool HasSpriteBatchPipeline() const noexcept {return Shaders.isReady();}
    // 批量管线初始化的 HRESULT（S_OK 表示可用）。
    [[nodiscard]] long GetSpriteBatchInitResult() const noexcept {return Shaders.getInitResult();}

    // 释放 Sprite 纹理缓存（Release() 会自动调用；手动重建设备后也可调用）。
    // ClearSpriteCache 同时清理 D2D 位图缓存与 GPU 纹理缓存；需要独立控制时使用拆分接口。
    void ClearSpriteCache() noexcept;
    void ClearD2DSpriteCache() noexcept;
    void ClearGpuSpriteCache() noexcept;
    // 按 BitmapData storageID 显式释放单个精灵的 D2D / GPU 缓存条目；
    // 返回是否至少释放了一个条目。释放 GPU 条目时会解绑对应的 SRV 槽并清理批次借用指针。
    [[nodiscard]] bool ReleaseSpriteTexture(std::uint64_t storageID) noexcept;
    [[nodiscard]] std::size_t GetSpriteTextureCount() const noexcept {
        return Textures.GetD2DTextureCount();
    }
    [[nodiscard]] std::size_t GetGpuSpriteTextureCount() const noexcept {
        return Textures.GetGpuTextureCount();
    }

private:
    [[nodiscard]] HRESULT InitializeSpriteBatchPipeline() noexcept;
    void                 ReleaseSpriteBatchPipeline() noexcept;
    [[nodiscard]] HRESULT DrawSpriteWithTransform(const Sprite& sprite, const Transform2D& camera);
    // DrawSpriteWithTransform 与 DrawSprites 共用的局部变换 / 屏幕包围盒计算。
    [[nodiscard]] Transform2D BuildSpriteTransform(const Sprite& sprite, const Transform2D& camera,
                                                   bool* hasLocalTransform) const noexcept;

    Render2D& Host;

    std::uint64_t FrameStamp = 0;
    // 默认容量 / 管线未就绪时记录的期望容量（SetSpriteInstanceCapacity 可覆盖）。
    static constexpr std::size_t kDefaultGpuSpriteInstanceCapacity = DynamicInstanceRingBuffer::kDefaultCapacity;
    std::size_t SpriteBatchInstanceCapacity = kDefaultGpuSpriteInstanceCapacity;
    int SpriteFilter = 1; // 0 = linear, 1 = nearest（像素风默认）
    float SpriteCameraScrollX = 0.0f;
    float SpriteCameraScrollY = 0.0f;

    std::uint64_t SpriteDrawCount = 0;
    std::uint64_t SpriteSingleCallCount = 0;
    std::uint64_t SpriteBatchCallCount = 0;
    std::uint64_t SpriteD2DDrawCallCount = 0;
    double        GpuSpriteBatchBuildTimeMs = 0.0;

    // 模块成员：声明顺序保证析构时 Textures 先于 Uploader 销毁。
    SpriteGpuUploader    Uploader;
    SpriteShaderManager  Shaders;
    SpriteBatcher        Batcher;
    SpriteTextureCache   Textures{Host, Uploader};
    SpriteDrawExecutor   DrawExecutor;
    // 屏幕空间剔除器：统一单精灵与批量路径的离屏判定。
    SpriteCulling        Culling;
};
} // namespace G2E
#endif

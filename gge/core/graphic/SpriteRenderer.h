#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_RENDERER_HEADER
#pragma once

#include "DynamicInstanceRingBuffer.h"
#include "GpuResource.h"
#include "GpuUploadStats.h"
#include "SpriteBatchKey.h"
#include "SpriteCulling.h"
#include "object/Sprite.h"
#include "object/Transform2D.h"

#include <d2d1_1.h>
#include <d3d11_1.h>
#include <wrl/client.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <list>
#include <unordered_map>
#include <vector>

namespace G2E {
class Render2D;

// 精灵渲染子系统：封装 D2D 位图缓存与 D3D11 instanced-quad 批处理管线。
//
// 职责划分（从 Render2D 拆出）：
//   * 单精灵 D2D 路径：纹理上传 / 缓存、变换 / 裁剪 / 离屏剔除、DrawBitmap；
//   * 批量 D3D11 路径：实例缓冲、着色器 / 管线状态（共享 PipelineStateCache）、
//     GPU 纹理 SRV 缓存、run 合并；
//   * 两套缓存的预算、保留期清理、统计与设备代次隔离；
//   * 帧边界（BeginFrame/EndFrame）及设备丢失 / Resize 时的资源生命周期。
//
// 共享的 D2D 上下文 / 目标位图 / D3D 设备与交换链仍由 Render2D（及 Render 基类）持有；
// SpriteRenderer 通过 Render2D& Host 访问这些共享资源，自身只拥有精灵缓存与批处理管线。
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

    // GPU 批次的实例环形缓冲容量（默认 16384，元素数）。帧内尾部空间不足时回卷复用
    // （单次批次超过容量才按 2 倍自动扩容）；返回 HRESULT，容量为 0 时恢复默认值。
    [[nodiscard]] HRESULT SetSpriteInstanceCapacity(std::size_t capacity);
    [[nodiscard]] std::size_t GetSpriteInstanceCapacity() const noexcept {
        return InstanceRing.isReady() ? InstanceRing.getCapacity() : SpriteBatchInstanceCapacity;
    }
    // 实例环形缓冲统计（容量 / 游标 / 回卷 / 扩容 / Map 次数）。
    [[nodiscard]] DynamicInstanceRingBufferStats GetSpriteInstanceRingStats() const noexcept {
        return InstanceRing.GetStats();
    }
    [[nodiscard]] const DynamicInstanceRingBuffer& GetSpriteInstanceRingBuffer() const noexcept {
        return InstanceRing;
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
    void SetSpriteCacheBudget(std::size_t bytes) noexcept;
    [[nodiscard]] std::size_t GetSpriteCacheBudget() const noexcept {return SpriteCacheBudgetBytes;}
    [[nodiscard]] std::size_t GetSpriteCacheBytes() const noexcept {return SpriteCacheBytes;}
    [[nodiscard]] std::uint64_t GetSpriteDrawCount() const noexcept {return SpriteDrawCount;}
    [[nodiscard]] std::uint64_t GetSpriteSingleCallCount() const noexcept {return SpriteSingleCallCount;}
    [[nodiscard]] std::uint64_t GetSpriteBatchCallCount() const noexcept {return SpriteBatchCallCount;}
    // 本帧 DrawSprites 为复用缓冲发生的堆分配次数；稳态下应为 0。
    [[nodiscard]] std::uint64_t GetSpriteBatchScratchAllocations() const noexcept {
        return SpriteBatchScratchAllocations;
    }
    // 本帧 D2D 位图上传字节数（等价于 GPU 上传统计中的 frameD2DUploadBytes）。
    [[nodiscard]] std::uint64_t GetSpriteUploadBytes() const noexcept {
        return Uploads.GetStats().frameD2DUploadBytes;
    }
    // GPU 上传统计快照：D3D 纹理 / D2D 位图 / 实例缓冲的本帧与累计次数、字节数。
    [[nodiscard]] GpuUploadStats GetGpuUploadStats() const noexcept {return Uploads.GetStats();}
    void ResetGpuUploadStats() noexcept {Uploads.Reset();}
    [[nodiscard]] std::uint64_t GetSpriteCacheHits() const noexcept {return SpriteCacheHits;}
    [[nodiscard]] std::uint64_t GetSpriteCacheMisses() const noexcept {return SpriteCacheMisses;}
    [[nodiscard]] std::uint64_t GetSpriteCacheEvictions() const noexcept {return SpriteCacheEvictions;}
    [[nodiscard]] std::uint64_t GetGpuSpriteDrawCallCount() const noexcept {return GpuSpriteDrawCallCount;}
    [[nodiscard]] std::size_t GetGpuSpriteCacheBytes() const noexcept {return GpuSpriteCacheBytes;}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheHits() const noexcept {return GpuSpriteCacheHits;}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheMisses() const noexcept {return GpuSpriteCacheMisses;}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheEvictions() const noexcept {return GpuSpriteCacheEvictions;}
    [[nodiscard]] bool HasSpriteBatchPipeline() const noexcept {return SpriteBatchPipelineReady;}
    // 批量管线初始化的 HRESULT（S_OK 表示可用）。
    [[nodiscard]] long GetSpriteBatchInitResult() const noexcept {return SpriteBatchInitResult;}

    // 释放 Sprite 纹理缓存（Release() 会自动调用；手动重建设备后也可调用）。
    // ClearSpriteCache 同时清理 D2D 位图缓存与 GPU 纹理缓存；需要独立控制时使用拆分接口。
    void ClearSpriteCache() noexcept;
    void ClearD2DSpriteCache() noexcept;
    void ClearGpuSpriteCache() noexcept;
    // 按 BitmapData storageID 显式释放单个精灵的 D2D / GPU 缓存条目；
    // 返回是否至少释放了一个条目。释放 GPU 条目时会解绑对应的 SRV 槽并清理批次借用指针。
    [[nodiscard]] bool ReleaseSpriteTexture(std::uint64_t storageID) noexcept;
    [[nodiscard]] std::size_t GetSpriteTextureCount() const noexcept {return SpriteTextures.size();}
    [[nodiscard]] std::size_t GetGpuSpriteTextureCount() const noexcept {return GpuSpriteTextures.size();}

private:
    // DrawSprites 的 GPU instancing 输入；定义在头文件中以便复用成员临时缓冲。
    struct GpuSpriteInstance {
        float position[2];
        float axisX[2];
        float axisY[2];
        float uvMin[2];
        float uvMax[2];
        float opacity;
        float alphaMode;
        float tint[4];
        float emission;
        float gradientEnabled;
        float gradientBottom[4];
        float gradientTop[4];
    };

    struct GpuSpriteRun {
        std::size_t first = 0;
        std::size_t count = 0;
        SpriteBatchKey key{};
        // 借用指针：SRV 由 GpuSpriteTextures 持有。本帧使用中的纹理不会被
        // EvictOldestGpuSpriteTexture 驱逐，因此批次内无需 AddRef/Release。
        ID3D11ShaderResourceView* view = nullptr;
    };

    struct SpriteTextureCacheEntry {
        std::uint64_t revision      = 0;
        std::uint32_t generation    = 0;
        std::uint64_t lastUsedFrame = 0;
        std::size_t   byteSize      = 0;
        // SpriteTextureUsage 中的位置；使用顺序链表把命中维护降为 O(1)。
        std::list<std::uint64_t>::iterator usage;
        Microsoft::WRL::ComPtr<ID2D1Bitmap1> bitmap;
    };

    struct GpuSpriteTextureCacheEntry {
        std::uint64_t revision      = 0;
        std::uint32_t generation    = 0;
        std::uint64_t lastUsedFrame = 0;
        std::size_t byteSize = 0;
        std::list<std::uint64_t>::iterator usage;
        Microsoft::WRL::ComPtr<ID3D11ShaderResourceView> view;
    };

    [[nodiscard]] HRESULT InitializeSpriteBatchPipeline() noexcept;
    void                 ReleaseSpriteBatchPipeline() noexcept;
    [[nodiscard]] HRESULT AcquireGpuSpriteView(const Sprite& sprite, ID3D11ShaderResourceView** view);
    void                 TouchGpuSpriteTexture(GpuSpriteTextureCacheEntry& entry);
    void                 PruneGpuSpriteTextures() noexcept;
    void                 EnforceGpuSpriteCacheBudget() noexcept;
    bool                 EvictOldestGpuSpriteTexture() noexcept;
    // 返回借用指针：位图由缓存持有，下一次 Acquire 之前都有效。
    [[nodiscard]] HRESULT AcquireSpriteBitmap(const Sprite& sprite, ID2D1Bitmap1** bitmap);
    [[nodiscard]] HRESULT DrawSpriteWithTransform(const Sprite& sprite, const Transform2D& camera);

    // DrawSpriteWithTransform 与 DrawSprites 共用的局部变换 / 屏幕包围盒计算，
    // 避免两处矩阵逻辑逐渐分叉。
    [[nodiscard]] Transform2D BuildSpriteTransform(const Sprite& sprite, const Transform2D& camera,
                                                   bool* hasLocalTransform) const noexcept;
    void                 TouchSpriteTexture(SpriteTextureCacheEntry& entry);
    // 帧边界回收：只处理超过保留帧数的过期条目。
    void                 PruneSpriteTextures() noexcept;
    // 预算回收：从最旧条目开始驱逐，直到缓存字节数回到预算以内。
    // 在纹理插入前与帧结束时调用，避免逐精灵重复做尾部检查。
    void                 EnforceSpriteCacheBudget() noexcept;
    bool                 EvictOldestSpriteTexture() noexcept;

    Render2D& Host;

    std::uint64_t FrameStamp = 0;
    std::unordered_map<std::uint64_t, SpriteTextureCacheEntry> SpriteTextures;
    std::unordered_map<std::uint64_t, GpuSpriteTextureCacheEntry> GpuSpriteTextures;
    // 使用顺序链表（front = 最新，back = 最旧），替代“每帧一个桶”的过期索引：
    // 命中时只做一次 splice，不需要逐帧创建 / 销毁索引容器；
    // 回收时从尾部顺序弹出过期项，无过期项时立即停止。
    std::list<std::uint64_t> SpriteTextureUsage;
    std::list<std::uint64_t> GpuSpriteTextureUsage;
    std::size_t SpriteCacheBudgetBytes = 128u * 1024u * 1024u;
    std::size_t SpriteCacheBytes = 0;
    // GPU SRVs use a separate budget with separate visible counters; no bytes are charged to the D2D cache.
    std::size_t GpuSpriteCacheBudgetBytes = 128u * 1024u * 1024u;
    std::size_t GpuSpriteCacheBytes = 0;
    std::uint64_t SpriteDrawCount = 0;
    std::uint64_t SpriteSingleCallCount = 0;
    std::uint64_t SpriteBatchCallCount = 0;
    // 一帧多次小批次绘制时复用同一份实例 / run 缓冲，避免反复分配释放。
    // DrawSprites 内部没有回调，正常不会重入；重入时退回局部缓冲保证正确性。
    std::vector<GpuSpriteInstance> SpriteBatchInstances;
    std::vector<GpuSpriteRun>      SpriteBatchRuns;
    bool                           SpriteBatchScratchInUse = false;
    std::uint64_t                  SpriteBatchScratchAllocations = 0;
    // GPU 上传计数器：D2D 位图 / D3D 纹理 / 实例缓冲上传；GetSpriteUploadBytes 兼容读取。
    GpuUploadTracker Uploads;
    std::uint64_t SpriteCacheHits = 0;
    std::uint64_t SpriteCacheMisses = 0;
    std::uint64_t SpriteCacheEvictions = 0;
    std::uint64_t GpuSpriteDrawCallCount = 0;
    std::uint64_t GpuSpriteCacheHits = 0;
    std::uint64_t GpuSpriteCacheMisses = 0;
    std::uint64_t GpuSpriteCacheEvictions = 0;

    // 默认容量 / 管线未就绪时记录的期望容量（SetSpriteInstanceCapacity 可覆盖）。
    static constexpr std::size_t kDefaultGpuSpriteInstanceCapacity = DynamicInstanceRingBuffer::kDefaultCapacity;
    std::size_t SpriteBatchInstanceCapacity = kDefaultGpuSpriteInstanceCapacity;
    int SpriteFilter = 1; // 0 = linear, 1 = nearest（像素风默认）
    float SpriteCameraScrollX = 0.0f;
    float SpriteCameraScrollY = 0.0f;
    Microsoft::WRL::ComPtr<ID3D11Device1> Device3D1;
    Microsoft::WRL::ComPtr<ID3D11DeviceContext1> Context3D1;
    Microsoft::WRL::ComPtr<ID3D11VertexShader> SpriteBatchVertexShader;
    Microsoft::WRL::ComPtr<ID3D11PixelShader> SpriteBatchPixelShader;
    Microsoft::WRL::ComPtr<ID3D11InputLayout> SpriteBatchInputLayout;
    // 动态实例环形缓冲：拥有 D3D11 实例缓冲，负责环游标 / 回卷 / 扩容。
    DynamicInstanceRingBuffer InstanceRing;
    // 屏幕空间剔除器：统一单精灵与批量路径的离屏判定。
    SpriteCulling Culling;
    Microsoft::WRL::ComPtr<ID3D11SamplerState> SpriteBatchSamplerLinear;
    Microsoft::WRL::ComPtr<ID3D11SamplerState> SpriteBatchSamplerNearest;
    std::array<Microsoft::WRL::ComPtr<ID3D11BlendState>, 5> SpriteBatchBlendStates;
    Microsoft::WRL::ComPtr<ID3D11DepthStencilState> SpriteBatchDepthState;
    Microsoft::WRL::ComPtr<ID3D11RasterizerState> SpriteBatchRasterizerState;
    bool SpriteBatchPipelineReady = false;
    long SpriteBatchInitResult = 0x80004005L; // E_FAIL：未初始化 / 初始化失败
};
} // namespace G2E
#endif

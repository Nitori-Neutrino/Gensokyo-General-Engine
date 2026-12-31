#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_TEXTURE_CACHE_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_TEXTURE_CACHE_HEADER
#pragma once

#include "GpuResource.h"
#include "TextureUploadPolicy.h"

#include <d2d1_1.h>
#include <d3d11_1.h>
#include <wrl/client.h>

#include <cstddef>
#include <cstdint>
#include <list>
#include <unordered_map>
#include <vector>

namespace G2E {
class Render2D;
class Sprite;
class SpriteGpuUploader;

// 精灵纹理缓存：统一管理单精灵 D2D 位图缓存与批处理 D3D11 纹理 / SRV 缓存。
//   * 两套缓存都按 BitmapData storageID 索引，并以 revision + deviceGeneration
//     判断命中 / 局部更新 / 失效重建；
//   * 三层预算：D2D 子预算、GPU 子预算、跨两套缓存的共享 LRU 总预算；
//   * 提供缓存命中、evict、局部上传与策略绕过统计；
//   * 不持有渲染目标 / 管线状态对象；只借用 Render2D 的 D2D 上下文与 D3D 设备。
class SpriteTextureCache {
public:
    SpriteTextureCache(Render2D& host, SpriteGpuUploader& uploader) noexcept;
    ~SpriteTextureCache();

    SpriteTextureCache(const SpriteTextureCache&)            = delete;
    SpriteTextureCache& operator=(const SpriteTextureCache&) = delete;
    SpriteTextureCache(SpriteTextureCache&&)                 = delete;
    SpriteTextureCache& operator=(SpriteTextureCache&&)      = delete;

    // 帧边界：更新帧号、回收过期条目并收敛到预算。
    void BeginFrame(std::uint64_t frameStamp) noexcept;
    void resetFrameStats() noexcept;
    void SetBatchScratchInUse(bool inUse) noexcept {BatchScratchInUse = inUse;}
    void PruneExpired() noexcept;
    void EnforceAllBudgets() noexcept;

    [[nodiscard]] HRESULT AcquireD2DBitmap(const Sprite& sprite, ID2D1Bitmap1** bitmap);
    [[nodiscard]] HRESULT AcquireGpuView(const Sprite& sprite, std::uint32_t resourceGeneration,
                                         ID3D11ShaderResourceView** view);

    // 预算设置；0 表示零预算。非绘制状态下立即收敛到新预算。
    void SetAllBudgets(std::size_t bytes) noexcept;
    void SetD2DBudget(std::size_t bytes) noexcept;
    void SetGpuBudget(std::size_t bytes) noexcept;
    void SetTotalBudget(std::size_t bytes) noexcept;

    [[nodiscard]] std::size_t GetD2DBudget() const noexcept {return SpriteCacheBudgetBytes;}
    [[nodiscard]] std::size_t GetGpuBudget() const noexcept {return GpuSpriteCacheBudgetBytes;}
    [[nodiscard]] std::size_t GetTotalBudget() const noexcept {return SpriteCacheTotalBudgetBytes;}
    [[nodiscard]] std::size_t GetD2DBytes() const noexcept {return SpriteCacheBytes;}
    [[nodiscard]] std::size_t GetGpuBytes() const noexcept {return GpuSpriteCacheBytes;}

    [[nodiscard]] std::uint64_t GetCacheHits() const noexcept {return SpriteCacheHits;}
    [[nodiscard]] std::uint64_t GetCacheMisses() const noexcept {return SpriteCacheMisses;}
    [[nodiscard]] std::uint64_t GetCacheEvictions() const noexcept {return SpriteCacheEvictions;}
    [[nodiscard]] std::uint64_t GetPartialUpdates() const noexcept {return SpritePartialUpdates;}
    [[nodiscard]] std::uint64_t GetUploadPolicyBypassCount() const noexcept {
        return SpriteUploadPolicyBypassCount;
    }
    [[nodiscard]] std::uint64_t GetGpuCacheHits() const noexcept {return GpuSpriteCacheHits;}
    [[nodiscard]] std::uint64_t GetGpuCacheMisses() const noexcept {return GpuSpriteCacheMisses;}
    [[nodiscard]] std::uint64_t GetGpuCacheEvictions() const noexcept {return GpuSpriteCacheEvictions;}
    [[nodiscard]] std::uint64_t GetGpuPartialUpdates() const noexcept {return GpuSpritePartialUpdates;}
    [[nodiscard]] std::uint64_t GetGpuUploadPolicyBypassCount() const noexcept {
        return GpuSpriteUploadPolicyBypassCount;
    }
    [[nodiscard]] std::uint64_t GetTotalCacheEvictions() const noexcept {
        return SpriteCacheEvictions + GpuSpriteCacheEvictions;
    }

    void SetUploadPolicy(const TextureUploadPolicy& policy) noexcept {UploadPolicy = policy;}
    [[nodiscard]] const TextureUploadPolicy& GetUploadPolicy() const noexcept {return UploadPolicy;}

    void ClearD2D() noexcept;
    void ClearGpu() noexcept;
    void ClearAll() noexcept;
    [[nodiscard]] bool ReleaseStorage(std::uint64_t storageID) noexcept;

    [[nodiscard]] std::size_t GetD2DTextureCount() const noexcept {return SpriteTextures.size();}
    [[nodiscard]] std::size_t GetGpuTextureCount() const noexcept {return GpuSpriteTextures.size();}
    void AppendGpuResourceStats(GpuResourceStats& stats) const noexcept;

private:
    struct SpriteTextureCacheEntry {
        std::uint64_t revision      = 0;
        GpuResourceMetadata metadata{};
        std::uint64_t lastUsedFrame = 0;
        std::uint64_t textureUpdateVersion = 0;
        std::uint64_t lastUsedStamp = 0;
        std::size_t   byteSize      = 0;
        std::list<std::uint64_t>::iterator usage;
        Microsoft::WRL::ComPtr<ID2D1Bitmap1> bitmap;
    };

    struct GpuSpriteTextureCacheEntry {
        std::uint64_t revision      = 0;
        GpuResourceMetadata metadata{};
        std::uint64_t lastUsedFrame = 0;
        std::uint64_t textureUpdateVersion = 0;
        std::uint64_t lastUsedStamp = 0;
        std::size_t byteSize = 0;
        std::list<std::uint64_t>::iterator usage;
        Microsoft::WRL::ComPtr<ID3D11Texture2D> texture;
        Microsoft::WRL::ComPtr<ID3D11ShaderResourceView> view;
    };

    [[nodiscard]] bool TryApplyD2DPartialUpdate(const Sprite& sprite, SpriteTextureCacheEntry& entry,
                                                std::uint64_t revision);
    [[nodiscard]] bool TryApplyGpuPartialUpdate(const Sprite& sprite, GpuSpriteTextureCacheEntry& entry,
                                                std::uint64_t revision);
    void TouchSpriteTexture(SpriteTextureCacheEntry& entry);
    void TouchGpuSpriteTexture(GpuSpriteTextureCacheEntry& entry);
    void PruneSpriteTextures() noexcept;
    void PruneGpuSpriteTextures() noexcept;
    void EnforceSpriteCacheBudget() noexcept;
    void EnforceGpuSpriteCacheBudget() noexcept;
    void EnforceSpriteCacheTotalBudget() noexcept;
    bool EvictOldestSpriteTexture() noexcept;
    bool EvictOldestGpuSpriteTexture() noexcept;
    bool EvictOldestSpriteCacheEntry() noexcept;
    [[nodiscard]] bool WouldExceedD2DSpriteCacheBudget(std::size_t additionalBytes) const noexcept;
    [[nodiscard]] bool WouldExceedGpuSpriteCacheBudget(std::size_t additionalBytes) const noexcept;
    [[nodiscard]] bool WouldExceedTotalSpriteCacheBudget(std::size_t additionalBytes) const noexcept;

    Render2D& Host;
    SpriteGpuUploader& Uploader;

    std::uint64_t FrameStamp = 0;
    std::unordered_map<std::uint64_t, SpriteTextureCacheEntry> SpriteTextures;
    std::unordered_map<std::uint64_t, GpuSpriteTextureCacheEntry> GpuSpriteTextures;
    std::list<std::uint64_t> SpriteTextureUsage;
    std::list<std::uint64_t> GpuSpriteTextureUsage;

    static constexpr std::size_t kDefaultD2DSpriteCacheBudget = 128u * 1024u * 1024u;
    static constexpr std::size_t kDefaultGpuSpriteCacheBudget = 128u * 1024u * 1024u;
    static constexpr std::size_t kDefaultSpriteCacheTotalBudget =
        kDefaultD2DSpriteCacheBudget + kDefaultGpuSpriteCacheBudget;
    std::size_t SpriteCacheBudgetBytes = kDefaultD2DSpriteCacheBudget;
    std::size_t SpriteCacheBytes = 0;
    std::size_t GpuSpriteCacheBudgetBytes = kDefaultGpuSpriteCacheBudget;
    std::size_t GpuSpriteCacheBytes = 0;
    std::size_t SpriteCacheTotalBudgetBytes = kDefaultSpriteCacheTotalBudget;
    std::uint64_t SpriteCacheUseStampCounter = 0;

    std::uint64_t SpriteCacheHits = 0;
    std::uint64_t SpriteCacheMisses = 0;
    std::uint64_t SpriteCacheEvictions = 0;
    std::uint64_t SpritePartialUpdates = 0;
    std::uint64_t SpriteUploadPolicyBypassCount = 0;
    std::uint64_t GpuSpriteCacheHits = 0;
    std::uint64_t GpuSpriteCacheMisses = 0;
    std::uint64_t GpuSpriteCacheEvictions = 0;
    std::uint64_t GpuSpritePartialUpdates = 0;
    std::uint64_t GpuSpriteUploadPolicyBypassCount = 0;
    TextureUploadPolicy UploadPolicy{};
    std::vector<std::uint8_t> GpuPartialUploadScratch;
    bool BatchScratchInUse = false;
};
} // namespace G2E
#endif

#include "SpriteTextureCache.h"

#include "Render2D.h"
#include "SpriteGpuUploader.h"
#include "assets/Texture.h"
#include "data/BitmapData.h"
#include "object/Sprite.h"

#include <d2d1_1helper.h>

#include <algorithm>
#include <cstring>
#include <limits>
#include <utility>
#include <vector>

namespace G2E {
namespace {
// 连续多少帧未被绘制的纹理会被回收。
// 太小的保留帧数会让短暂隐藏后又显示的精灵反复重传纹理；显存压力由预算回收负责，
// 这里保留约 1 秒的宽限期。
constexpr std::uint64_t kSpriteCacheRetentionFrames = 60;

bool checkedAdd(std::size_t a, std::size_t b, std::size_t& result) noexcept {
    const std::size_t maxValue = (std::numeric_limits<std::size_t>::max)();
    if(b > maxValue - a) return false;
    result = a + b;
    return true;
}

bool checkedMultiply(std::size_t a, std::size_t b, std::size_t& result) noexcept {
    const std::size_t maxValue = (std::numeric_limits<std::size_t>::max)();
    if(a != 0 && b > maxValue / a) return false;
    result = a * b;
    return true;
}

bool checkedMultiplyU64(std::uint64_t a, std::uint64_t b, std::uint64_t& result) noexcept {
    const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
    if(a != 0 && b > maxValue / a) return false;
    result = a * b;
    return true;
}

std::uint64_t saturatingAddU64(std::uint64_t a, std::uint64_t b) noexcept {
    const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
    return b > maxValue - a ? maxValue : a + b;
}

std::uint64_t saturatingMultiplyU64(std::uint64_t a, std::uint64_t b) noexcept {
    std::uint64_t result = 0;
    const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
    if(a != 0 && b > maxValue / a) return maxValue;
    result = a * b;
    return result;
}

bool computeTextureByteSize(std::uint32_t width, std::uint32_t height,
                            std::size_t& result) noexcept {
    std::size_t rowBytes = 0;
    if(!checkedMultiply(static_cast<std::size_t>(width), 4u, rowBytes)) return false;
    return checkedMultiply(rowBytes, static_cast<std::size_t>(height), result);
}
} // namespace

SpriteTextureCache::SpriteTextureCache(Render2D& host, SpriteGpuUploader& uploader) noexcept
    : Host(host), Uploader(uploader) {}

SpriteTextureCache::~SpriteTextureCache() = default;

void SpriteTextureCache::resetFrameStats() noexcept {
    SpriteCacheHits = 0;
    SpriteCacheMisses = 0;
    SpriteCacheEvictions = 0;
    SpritePartialUpdates = 0;
    SpriteUploadPolicyBypassCount = 0;
    GpuSpriteCacheHits = 0;
    GpuSpriteCacheMisses = 0;
    GpuSpriteCacheEvictions = 0;
    GpuSpritePartialUpdates = 0;
    GpuSpriteUploadPolicyBypassCount = 0;
}

void SpriteTextureCache::BeginFrame(std::uint64_t frameStamp) noexcept {
    FrameStamp = frameStamp;
    PruneExpired();
    EnforceAllBudgets();
}

void SpriteTextureCache::PruneExpired() noexcept {
    PruneSpriteTextures();
    PruneGpuSpriteTextures();
}

bool SpriteTextureCache::TryApplyD2DPartialUpdate(const Sprite& sprite, SpriteTextureCacheEntry& entry,
                                                  std::uint64_t revision) {
    if(!entry.bitmap) return false;
    const Texture& texture = sprite.getTextureResource();
    const BitmapData& data = texture.getBitmapData();
    if(!data.isValid() || data.getRowPitch() > (std::numeric_limits<UINT32>::max)()) return false;
    if(texture.getUpdateVersion() <= entry.textureUpdateVersion) return false;

    std::vector<TextureUpdateRegion> updates;
    if(!texture.getUpdateRegionsSince(entry.textureUpdateVersion, updates) || updates.empty()) {
        return false;
    }

    std::uint32_t regionCount = 0;
    std::uint64_t dirtyArea = 0;
    const std::uint64_t textureArea = static_cast<std::uint64_t>(data.width()) * data.height();
    for(const TextureUpdateRegion& update : updates) {
        const TextureDirtyRect rect = update.rect.clamped(data.width(), data.height());
        if(rect.isEmpty()) continue;
        ++regionCount;
        const std::uint64_t area = static_cast<std::uint64_t>(rect.width) * rect.height;
        dirtyArea = (dirtyArea >= textureArea - (area < textureArea ? area : textureArea))
            ? textureArea : dirtyArea + area;
    }
    const TextureUploadDecision decision =
        DecideTextureUpload(UploadPolicy, regionCount, dirtyArea, textureArea);
    if(decision.shouldUseFullUpload()) {
        ++SpriteUploadPolicyBypassCount;
        return false;
    }
    if(regionCount == 0) return false;

    std::uint64_t uploadedBytes = 0;
    for(const TextureUpdateRegion& update : updates) {
        const TextureDirtyRect rect = update.rect.clamped(data.width(), data.height());
        if(rect.isEmpty()) continue;

        std::uint64_t rectBytes = 0;
        if(!checkedMultiplyU64(static_cast<std::uint64_t>(rect.width),
                               static_cast<std::uint64_t>(rect.height), rectBytes) ||
           !checkedMultiplyU64(rectBytes, 4ull, rectBytes)) {
            Uploader.RecordFailedUpload();
            return false;
        }

        D2D1_RECT_U destination{
            static_cast<UINT32>(rect.x),
            static_cast<UINT32>(rect.y),
            static_cast<UINT32>(static_cast<std::uint64_t>(rect.x) + rect.width),
            static_cast<UINT32>(static_cast<std::uint64_t>(rect.y) + rect.height)
        };
        const HRESULT hr = entry.bitmap->CopyFromMemory(
            &destination, data.pixelAt(rect.x, rect.y), static_cast<UINT32>(data.getRowPitch()));
        if(FAILED(hr)) {
            Uploader.RecordFailedUpload();
            return false;
        }
        uploadedBytes = saturatingAddU64(uploadedBytes, rectBytes);
    }
    if(uploadedBytes == 0) return false;

    entry.revision = revision;
    entry.textureUpdateVersion = texture.getUpdateVersion();
    texture.markGpuUploaded(entry.metadata.deviceGeneration, revision, entry.textureUpdateVersion);
    TouchSpriteTexture(entry);
    ++SpriteCacheHits;
    ++SpritePartialUpdates;
    Uploader.GetUploads().RecordD2DUpload(uploadedBytes);
    return true;
}

HRESULT SpriteTextureCache::AcquireD2DBitmap(const Sprite& sprite, ID2D1Bitmap1** bitmap) {
    if(bitmap == nullptr) return E_POINTER;
    *bitmap = nullptr;
    ID2D1DeviceContext* context2D = Host.getContext2D();
    if(context2D == nullptr) return E_UNEXPECTED;
    if(!sprite.hasTexture()) return S_FALSE;

    const Texture& texture = sprite.getTextureResource();
    const std::uint64_t storageID = sprite.getTextureStorageID();
    const std::uint64_t revision = sprite.getTextureRevision();

    const std::uint32_t resourceGeneration = Host.getResourceGeneration();
    const auto found = SpriteTextures.find(storageID);
    if(found != SpriteTextures.end()) {
        if(found->second.metadata.matchesDevice(resourceGeneration)) {
            if(found->second.revision == revision) {
                TouchSpriteTexture(found->second);
                ++SpriteCacheHits;
                *bitmap = found->second.bitmap.Get();
                return S_OK;
            }
            if(TryApplyD2DPartialUpdate(sprite, found->second, revision)) {
                *bitmap = found->second.bitmap.Get();
                return S_OK;
            }
        }
        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextureUsage.erase(found->second.usage);
        SpriteTextures.erase(found);
    }
    ++SpriteCacheMisses;

    const BitmapData& data = texture.getBitmapData();

    D2D1_ALPHA_MODE alphaMode = D2D1_ALPHA_MODE_STRAIGHT;
    switch(data.getAlphaMode()) {
    case BitmapAlphaMode::Premultiplied: alphaMode = D2D1_ALPHA_MODE_PREMULTIPLIED; break;
    case BitmapAlphaMode::AlphaOpaque:   alphaMode = D2D1_ALPHA_MODE_IGNORE;        break;
    case BitmapAlphaMode::Straight:      alphaMode = D2D1_ALPHA_MODE_STRAIGHT;      break;
    }

    const D2D1_BITMAP_PROPERTIES1 properties = D2D1::BitmapProperties1(
        D2D1_BITMAP_OPTIONS_NONE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, alphaMode));

    std::size_t byteSize = 0;
    if(!computeTextureByteSize(data.width(), data.height(), byteSize)) {
        Uploader.RecordFailedUpload();
        texture.markGpuUploadFailed();
        return HRESULT_FROM_WIN32(ERROR_ARITHMETIC_OVERFLOW);
    }
    if(data.getRowPitch() > (std::numeric_limits<UINT32>::max)()) {
        Uploader.RecordFailedUpload();
        texture.markGpuUploadFailed();
        return E_INVALIDARG;
    }
    while(WouldExceedD2DSpriteCacheBudget(byteSize)) {
        if(!EvictOldestSpriteTexture()) break;
    }
    while(WouldExceedTotalSpriteCacheBudget(byteSize)) {
        if(!EvictOldestSpriteCacheEntry()) break;
    }
    std::size_t newSpriteCacheBytes = 0;
    if(!checkedAdd(SpriteCacheBytes, byteSize, newSpriteCacheBytes)) {
        Uploader.RecordFailedUpload();
        texture.markGpuUploadFailed();
        return HRESULT_FROM_WIN32(ERROR_ARITHMETIC_OVERFLOW);
    }

    Microsoft::WRL::ComPtr<ID2D1Bitmap1> created;
    const HRESULT hr = context2D->CreateBitmap(
        D2D1::SizeU(data.width(), data.height()),
        data.getPixels().data(),
        static_cast<UINT32>(data.getRowPitch()),
        &properties,
        created.GetAddressOf());
    if(FAILED(hr)) {
        Uploader.RecordFailedUpload();
        texture.markGpuUploadFailed();
        return hr;
    }

    auto [entry, inserted] = SpriteTextures.emplace(storageID, SpriteTextureCacheEntry{});
    static_cast<void>(inserted);
    entry->second.revision      = revision;
    bindGpuResourceMetadata(entry->second.metadata, resourceGeneration);
    entry->second.textureUpdateVersion = texture.getUpdateVersion();
    entry->second.lastUsedFrame = FrameStamp;
    entry->second.lastUsedStamp = ++SpriteCacheUseStampCounter;
    entry->second.byteSize      = byteSize;
    entry->second.bitmap        = std::move(created);
    SpriteCacheBytes = newSpriteCacheBytes;
    Uploader.GetUploads().RecordD2DUpload(saturatingMultiplyU64(
        static_cast<std::uint64_t>(data.getRowPitch()),
        static_cast<std::uint64_t>(data.height())));
    texture.markGpuUploaded(resourceGeneration, revision, entry->second.textureUpdateVersion);
    SpriteTextureUsage.push_front(storageID);
    entry->second.usage = SpriteTextureUsage.begin();
    *bitmap = entry->second.bitmap.Get();
    return S_OK;
}

bool SpriteTextureCache::TryApplyGpuPartialUpdate(const Sprite& sprite, GpuSpriteTextureCacheEntry& entry,
                                                  std::uint64_t revision) {
    ID3D11DeviceContext* context = Host.getContext();
    if(!entry.texture || context == nullptr) return false;
    const Texture& texture = sprite.getTextureResource();
    const BitmapData& data = texture.getBitmapData();
    if(!data.isValid()) return false;
    if(texture.getUpdateVersion() <= entry.textureUpdateVersion) return false;

    std::vector<TextureUpdateRegion> updates;
    if(!texture.getUpdateRegionsSince(entry.textureUpdateVersion, updates) || updates.empty()) {
        return false;
    }

    std::uint32_t regionCount = 0;
    std::uint64_t dirtyArea = 0;
    const std::uint64_t textureArea = static_cast<std::uint64_t>(data.width()) * data.height();
    for(const TextureUpdateRegion& update : updates) {
        const TextureDirtyRect rect = update.rect.clamped(data.width(), data.height());
        if(rect.isEmpty()) continue;
        ++regionCount;
        const std::uint64_t area = static_cast<std::uint64_t>(rect.width) * rect.height;
        dirtyArea = (dirtyArea >= textureArea - (area < textureArea ? area : textureArea))
            ? textureArea : dirtyArea + area;
    }
    const TextureUploadDecision decision =
        DecideTextureUpload(UploadPolicy, regionCount, dirtyArea, textureArea);
    if(decision.shouldUseFullUpload()) {
        ++GpuSpriteUploadPolicyBypassCount;
        return false;
    }
    if(regionCount == 0) return false;

    std::uint64_t uploadedBytes = 0;
    for(const TextureUpdateRegion& update : updates) {
        const TextureDirtyRect rect = update.rect.clamped(data.width(), data.height());
        if(rect.isEmpty()) continue;

        std::size_t rowBytes = 0;
        if(!checkedMultiply(static_cast<std::size_t>(rect.width), 4u, rowBytes) ||
           rowBytes > (std::numeric_limits<std::size_t>::max)() - 15u) {
            Uploader.RecordFailedUpload();
            return false;
        }
        const std::size_t alignedPitch = (rowBytes + 15u) & ~static_cast<std::size_t>(15u);
        if(alignedPitch > (std::numeric_limits<UINT>::max)()) {
            Uploader.RecordFailedUpload();
            return false;
        }
        std::uint64_t requiredBytes = 0;
        if(!checkedMultiplyU64(static_cast<std::uint64_t>(alignedPitch),
                               static_cast<std::uint64_t>(rect.height), requiredBytes) ||
           requiredBytes > (std::numeric_limits<std::uint64_t>::max)() - 16u) {
            Uploader.RecordFailedUpload();
            return false;
        }
        requiredBytes += 16u;
        if(requiredBytes > static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)())) {
            Uploader.RecordFailedUpload();
            return false;
        }
        try {
            GpuPartialUploadScratch.resize(static_cast<std::size_t>(requiredBytes));
        } catch(...) {
            Uploader.RecordFailedUpload();
            return false;
        }
        const std::uintptr_t rawAddress =
            reinterpret_cast<std::uintptr_t>(GpuPartialUploadScratch.data());
        if(rawAddress > (std::numeric_limits<std::uintptr_t>::max)() - 15u) {
            Uploader.RecordFailedUpload();
            return false;
        }
        std::uint8_t* alignedDestination =
            reinterpret_cast<std::uint8_t*>((rawAddress + 15u) & ~static_cast<std::uintptr_t>(15u));
        for(std::uint32_t row = 0; row < rect.height; ++row) {
            const std::uint8_t* sourceRow = data.row(rect.y + row) +
                static_cast<std::size_t>(rect.x) * 4u;
            std::memcpy(alignedDestination + static_cast<std::size_t>(row) * alignedPitch,
                        sourceRow, rowBytes);
        }

        std::uint64_t rectBytes = 0;
        if(!checkedMultiplyU64(static_cast<std::uint64_t>(rowBytes),
                               static_cast<std::uint64_t>(rect.height), rectBytes)) {
            Uploader.RecordFailedUpload();
            return false;
        }
        D3D11_BOX destination{
            static_cast<UINT>(rect.x),
            static_cast<UINT>(rect.y),
            0,
            static_cast<UINT>(static_cast<std::uint64_t>(rect.x) + rect.width),
            static_cast<UINT>(static_cast<std::uint64_t>(rect.y) + rect.height),
            1
        };
        context->UpdateSubresource(entry.texture.Get(), 0, &destination,
                                   alignedDestination, static_cast<UINT>(alignedPitch), 0);
        uploadedBytes = saturatingAddU64(uploadedBytes, rectBytes);
    }
    if(uploadedBytes == 0) return false;

    entry.revision = revision;
    entry.textureUpdateVersion = texture.getUpdateVersion();
    texture.markGpuUploaded(entry.metadata.deviceGeneration, revision, entry.textureUpdateVersion);
    TouchGpuSpriteTexture(entry);
    ++GpuSpriteCacheHits;
    ++GpuSpritePartialUpdates;
    Uploader.GetUploads().RecordTextureUpload(uploadedBytes);
    return true;
}

HRESULT SpriteTextureCache::AcquireGpuView(const Sprite& sprite, std::uint32_t resourceGeneration,
                                           ID3D11ShaderResourceView** view) {
    if(view == nullptr) return E_POINTER;
    *view = nullptr;
    ID3D11Device* device = Host.getDevice();
    if(device == nullptr) return E_UNEXPECTED;

    const Texture& textureResource = sprite.getTextureResource();
    const std::uint64_t storageID = sprite.getTextureStorageID();
    const std::uint64_t revision = sprite.getTextureRevision();
    const auto found = GpuSpriteTextures.find(storageID);
    if(found != GpuSpriteTextures.end()) {
        if(found->second.metadata.matchesDevice(resourceGeneration)) {
            if(found->second.revision == revision) {
                TouchGpuSpriteTexture(found->second);
                ++GpuSpriteCacheHits;
                *view = found->second.view.Get();
                return S_OK;
            }
            if(TryApplyGpuPartialUpdate(sprite, found->second, revision)) {
                *view = found->second.view.Get();
                return S_OK;
            }
        }
        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.erase(found->second.usage);
        GpuSpriteTextures.erase(found);
    }
    ++GpuSpriteCacheMisses;

    const BitmapData& data = textureResource.getBitmapData();
    if(data.getRowPitch() > (std::numeric_limits<UINT>::max)()) {
        Uploader.RecordFailedUpload();
        textureResource.markGpuUploadFailed();
        return E_INVALIDARG;
    }
    std::size_t byteSize = 0;
    if(!computeTextureByteSize(data.width(), data.height(), byteSize)) {
        Uploader.RecordFailedUpload();
        textureResource.markGpuUploadFailed();
        return HRESULT_FROM_WIN32(ERROR_ARITHMETIC_OVERFLOW);
    }
    while(WouldExceedGpuSpriteCacheBudget(byteSize)) {
        if(!EvictOldestGpuSpriteTexture()) break;
    }
    while(WouldExceedTotalSpriteCacheBudget(byteSize)) {
        if(!EvictOldestSpriteCacheEntry()) break;
    }
    std::size_t newGpuCacheBytes = 0;
    if(!checkedAdd(GpuSpriteCacheBytes, byteSize, newGpuCacheBytes)) {
        Uploader.RecordFailedUpload();
        textureResource.markGpuUploadFailed();
        return HRESULT_FROM_WIN32(ERROR_ARITHMETIC_OVERFLOW);
    }

    D3D11_TEXTURE2D_DESC textureDesc{};
    textureDesc.Width = data.width();
    textureDesc.Height = data.height();
    textureDesc.MipLevels = 1;
    textureDesc.ArraySize = 1;
    textureDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    textureDesc.SampleDesc.Count = 1;
    textureDesc.Usage = D3D11_USAGE_DEFAULT;
    textureDesc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    D3D11_SUBRESOURCE_DATA initialData{};
    initialData.pSysMem = data.getPixels().data();
    initialData.SysMemPitch = static_cast<UINT>(data.getRowPitch());

    Microsoft::WRL::ComPtr<ID3D11Texture2D> createdTexture;
    HRESULT hr = device->CreateTexture2D(&textureDesc, &initialData, createdTexture.GetAddressOf());
    if(FAILED(hr)) {
        Uploader.RecordFailedUpload();
        textureResource.markGpuUploadFailed();
        return hr;
    }
    Uploader.GetUploads().RecordTextureUpload(saturatingMultiplyU64(
        static_cast<std::uint64_t>(data.getRowPitch()),
        static_cast<std::uint64_t>(data.height())));
    Microsoft::WRL::ComPtr<ID3D11ShaderResourceView> created;
    hr = device->CreateShaderResourceView(createdTexture.Get(), nullptr, created.GetAddressOf());
    if(FAILED(hr)) {
        Uploader.RecordFailedUpload();
        textureResource.markGpuUploadFailed();
        return hr;
    }

    auto inserted = GpuSpriteTextures.emplace(storageID, GpuSpriteTextureCacheEntry{});
    GpuSpriteTextureCacheEntry& entry = inserted.first->second;
    entry.revision = revision;
    bindGpuResourceMetadata(entry.metadata, resourceGeneration);
    entry.lastUsedFrame = FrameStamp;
    entry.textureUpdateVersion = textureResource.getUpdateVersion();
    entry.lastUsedStamp = ++SpriteCacheUseStampCounter;
    entry.byteSize = byteSize;
    entry.texture = std::move(createdTexture);
    entry.view = std::move(created);
    GpuSpriteCacheBytes = newGpuCacheBytes;
    GpuSpriteTextureUsage.push_front(storageID);
    entry.usage = GpuSpriteTextureUsage.begin();
    textureResource.markGpuUploaded(resourceGeneration, revision, entry.textureUpdateVersion);
    *view = entry.view.Get();
    return S_OK;
}

void SpriteTextureCache::TouchSpriteTexture(SpriteTextureCacheEntry& entry) {
    if(entry.lastUsedFrame == FrameStamp) return;
    entry.lastUsedFrame = FrameStamp;
    entry.lastUsedStamp = ++SpriteCacheUseStampCounter;
    SpriteTextureUsage.splice(SpriteTextureUsage.begin(), SpriteTextureUsage, entry.usage);
}

void SpriteTextureCache::TouchGpuSpriteTexture(GpuSpriteTextureCacheEntry& entry) {
    if(entry.lastUsedFrame == FrameStamp) return;
    entry.lastUsedFrame = FrameStamp;
    entry.lastUsedStamp = ++SpriteCacheUseStampCounter;
    GpuSpriteTextureUsage.splice(GpuSpriteTextureUsage.begin(), GpuSpriteTextureUsage, entry.usage);
}

void SpriteTextureCache::PruneSpriteTextures() noexcept {
    while(!SpriteTextureUsage.empty()) {
        const std::uint64_t storageID = SpriteTextureUsage.back();
        const auto found = SpriteTextures.find(storageID);
        if(found == SpriteTextures.end()) {
            SpriteTextureUsage.pop_back();
            continue;
        }
        if(FrameStamp - found->second.lastUsedFrame <= kSpriteCacheRetentionFrames) break;

        SpriteTextureUsage.pop_back();
        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextures.erase(found);
        ++SpriteCacheEvictions;
    }
}

void SpriteTextureCache::PruneGpuSpriteTextures() noexcept {
    while(!GpuSpriteTextureUsage.empty()) {
        const std::uint64_t storageID = GpuSpriteTextureUsage.back();
        const auto found = GpuSpriteTextures.find(storageID);
        if(found == GpuSpriteTextures.end()) {
            GpuSpriteTextureUsage.pop_back();
            continue;
        }
        if(FrameStamp - found->second.lastUsedFrame <= kSpriteCacheRetentionFrames) break;
        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.pop_back();
        GpuSpriteTextures.erase(found);
        ++GpuSpriteCacheEvictions;
    }
}

bool SpriteTextureCache::EvictOldestSpriteTexture() noexcept {
    while(!SpriteTextureUsage.empty()) {
        const std::uint64_t storageID = SpriteTextureUsage.back();
        SpriteTextureUsage.pop_back();
        const auto found = SpriteTextures.find(storageID);
        if(found == SpriteTextures.end()) continue;
        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextures.erase(found);
        ++SpriteCacheEvictions;
        return true;
    }
    return false;
}

bool SpriteTextureCache::EvictOldestGpuSpriteTexture() noexcept {
    auto it = GpuSpriteTextureUsage.end();
    while(it != GpuSpriteTextureUsage.begin()) {
        --it;
        const std::uint64_t storageID = *it;
        const auto found = GpuSpriteTextures.find(storageID);
        if(found == GpuSpriteTextures.end()) {
            it = GpuSpriteTextureUsage.erase(it);
            continue;
        }
        if(BatchScratchInUse && found->second.lastUsedFrame == FrameStamp) continue;
        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.erase(it);
        GpuSpriteTextures.erase(found);
        ++GpuSpriteCacheEvictions;
        return true;
    }
    return false;
}

bool SpriteTextureCache::WouldExceedD2DSpriteCacheBudget(std::size_t additionalBytes) const noexcept {
    if(SpriteCacheBytes > SpriteCacheBudgetBytes) return true;
    return additionalBytes > SpriteCacheBudgetBytes - SpriteCacheBytes;
}

bool SpriteTextureCache::WouldExceedGpuSpriteCacheBudget(std::size_t additionalBytes) const noexcept {
    if(GpuSpriteCacheBytes > GpuSpriteCacheBudgetBytes) return true;
    return additionalBytes > GpuSpriteCacheBudgetBytes - GpuSpriteCacheBytes;
}

bool SpriteTextureCache::WouldExceedTotalSpriteCacheBudget(std::size_t additionalBytes) const noexcept {
    std::size_t total = 0;
    if(!checkedAdd(SpriteCacheBytes, GpuSpriteCacheBytes, total)) return true;
    if(total > SpriteCacheTotalBudgetBytes) return true;
    return additionalBytes > SpriteCacheTotalBudgetBytes - total;
}

bool SpriteTextureCache::EvictOldestSpriteCacheEntry() noexcept {
    std::uint64_t d2dStorageID = 0;
    const SpriteTextureCacheEntry* d2dOldest = nullptr;
    for(auto it = SpriteTextureUsage.rbegin(); it != SpriteTextureUsage.rend(); ++it) {
        const auto found = SpriteTextures.find(*it);
        if(found == SpriteTextures.end()) continue;
        d2dStorageID = *it;
        d2dOldest = &found->second;
        break;
    }

    std::uint64_t gpuStorageID = 0;
    const GpuSpriteTextureCacheEntry* gpuOldest = nullptr;
    for(auto it = GpuSpriteTextureUsage.rbegin(); it != GpuSpriteTextureUsage.rend(); ++it) {
        const auto found = GpuSpriteTextures.find(*it);
        if(found == GpuSpriteTextures.end()) continue;
        if(BatchScratchInUse && found->second.lastUsedFrame == FrameStamp) continue;
        gpuStorageID = *it;
        gpuOldest = &found->second;
        break;
    }

    if(d2dOldest == nullptr && gpuOldest == nullptr) return false;

    const bool evictD2D = gpuOldest == nullptr ||
        (d2dOldest != nullptr && d2dOldest->lastUsedStamp <= gpuOldest->lastUsedStamp);
    if(evictD2D) {
        const auto found = SpriteTextures.find(d2dStorageID);
        if(found == SpriteTextures.end()) return false;
        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextureUsage.erase(found->second.usage);
        SpriteTextures.erase(found);
        ++SpriteCacheEvictions;
        return true;
    }

    const auto found = GpuSpriteTextures.find(gpuStorageID);
    if(found == GpuSpriteTextures.end()) return false;
    GpuSpriteCacheBytes -= found->second.byteSize;
    GpuSpriteTextureUsage.erase(found->second.usage);
    GpuSpriteTextures.erase(found);
    ++GpuSpriteCacheEvictions;
    return true;
}

void SpriteTextureCache::EnforceSpriteCacheBudget() noexcept {
    while(SpriteCacheBytes > SpriteCacheBudgetBytes) {
        if(!EvictOldestSpriteTexture()) break;
    }
}

void SpriteTextureCache::EnforceGpuSpriteCacheBudget() noexcept {
    while(GpuSpriteCacheBytes > GpuSpriteCacheBudgetBytes) {
        if(!EvictOldestGpuSpriteTexture()) break;
    }
}

void SpriteTextureCache::EnforceSpriteCacheTotalBudget() noexcept {
    for(;;) {
        std::size_t total = 0;
        if(checkedAdd(SpriteCacheBytes, GpuSpriteCacheBytes, total) &&
           total <= SpriteCacheTotalBudgetBytes) {
            break;
        }
        if(!EvictOldestSpriteCacheEntry()) break;
    }
}

void SpriteTextureCache::EnforceAllBudgets() noexcept {
    EnforceSpriteCacheBudget();
    EnforceGpuSpriteCacheBudget();
    EnforceSpriteCacheTotalBudget();
}

void SpriteTextureCache::SetAllBudgets(std::size_t bytes) noexcept {
    SpriteCacheBudgetBytes = bytes;
    GpuSpriteCacheBudgetBytes = bytes;
    SpriteCacheTotalBudgetBytes = bytes;
    if(!Host.isDrawing()) EnforceAllBudgets();
}

void SpriteTextureCache::SetD2DBudget(std::size_t bytes) noexcept {
    SpriteCacheBudgetBytes = bytes;
    if(!Host.isDrawing()) {
        EnforceSpriteCacheBudget();
        EnforceSpriteCacheTotalBudget();
    }
}

void SpriteTextureCache::SetGpuBudget(std::size_t bytes) noexcept {
    GpuSpriteCacheBudgetBytes = bytes;
    if(!Host.isDrawing()) {
        EnforceGpuSpriteCacheBudget();
        EnforceSpriteCacheTotalBudget();
    }
}

void SpriteTextureCache::SetTotalBudget(std::size_t bytes) noexcept {
    SpriteCacheTotalBudgetBytes = bytes;
    if(!Host.isDrawing()) EnforceAllBudgets();
}

void SpriteTextureCache::ClearD2D() noexcept {
    SpriteTextures.clear();
    SpriteTextureUsage.clear();
    SpriteCacheBytes = 0;
}

void SpriteTextureCache::ClearGpu() noexcept {
    if(ID3D11DeviceContext* context = Host.getContext()) {
        ID3D11ShaderResourceView* nullView = nullptr;
        context->PSSetShaderResources(0, 1, &nullView);
    }
    GpuSpriteTextures.clear();
    GpuSpriteTextureUsage.clear();
    GpuSpriteCacheBytes = 0;
}

void SpriteTextureCache::ClearAll() noexcept {
    ClearD2D();
    ClearGpu();
}

bool SpriteTextureCache::ReleaseStorage(std::uint64_t storageID) noexcept {
    bool released = false;

    const auto d2d = SpriteTextures.find(storageID);
    if(d2d != SpriteTextures.end()) {
        SpriteCacheBytes -= d2d->second.byteSize;
        SpriteTextureUsage.erase(d2d->second.usage);
        SpriteTextures.erase(d2d);
        ++SpriteCacheEvictions;
        released = true;
    }

    const auto gpu = GpuSpriteTextures.find(storageID);
    if(gpu != GpuSpriteTextures.end()) {
        GpuSpriteCacheBytes -= gpu->second.byteSize;
        GpuSpriteTextureUsage.erase(gpu->second.usage);
        GpuSpriteTextures.erase(gpu);
        ++GpuSpriteCacheEvictions;
        released = true;
        if(ID3D11DeviceContext* context = Host.getContext()) {
            ID3D11ShaderResourceView* nullView = nullptr;
            context->PSSetShaderResources(0, 1, &nullView);
        }
    }
    return released;
}

void SpriteTextureCache::AppendGpuResourceStats(GpuResourceStats& stats) const noexcept {
    stats.liveTextures += static_cast<std::uint32_t>(SpriteTextures.size());
    stats.liveTextures += static_cast<std::uint32_t>(GpuSpriteTextures.size());
    stats.liveViews += static_cast<std::uint32_t>(GpuSpriteTextures.size());
    const std::uint64_t combinedCacheBytes = saturatingAddU64(
        static_cast<std::uint64_t>(SpriteCacheBytes),
        static_cast<std::uint64_t>(GpuSpriteCacheBytes));
    stats.cachedTextureBytes = saturatingAddU64(stats.cachedTextureBytes, combinedCacheBytes);
}
} // namespace G2E

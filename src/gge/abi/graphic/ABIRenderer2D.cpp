#include "abi/graphic/ABIRendererInternal.h"

#include "object/Sprite.h"

#include <vector>

// ABIRenderer2D.cpp —— Render2D ABI（图元、精灵绘制、缓存/预算、剔除、统计、变换与相机）。
using namespace abi_renderer_detail;

extern "C" {

// ---------------------------------------------------------------- Render2D

void abiRender2DClear2D(ABIHandle renderer, float r, float g, float b, float a) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, r, g, b, a]() {
        self->Clear2D(D2D1_COLOR_F{r, g, b, a});
    });
}

ABIWin32Handle abiRender2DCreateSolidColorBrush(ABIHandle renderer, float r, float g, float b,
                                                float a) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;

    return abi::guard([self, r, g, b, a]() -> ABIWin32Handle {
        ID2D1SolidColorBrush* brush = nullptr;
        const HRESULT result = self->CreateSolidColorBrush(D2D1_COLOR_F{r, g, b, a}, &brush);
        if(FAILED(result)) { abi::setLastError(static_cast<std::int32_t>(result)); return ABI_WIN32_HANDLE_NULL; }

        return ownCom(brush);
    }, ABI_WIN32_HANDLE_NULL);
}

void abiRender2DFillRectangle(ABIHandle renderer, float left, float top, float right, float bottom,
                              ABIWin32Handle brush) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, left, top, right, bottom, brush]() {
        self->FillRectangle(rectOf(left, top, right, bottom), brushOf(brush));
    });
}

void abiRender2DDrawRectangle(ABIHandle renderer, float left, float top, float right, float bottom,
                              ABIWin32Handle brush, float strokeWidth) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, left, top, right, bottom, brush, strokeWidth]() {
        self->DrawRectangle(rectOf(left, top, right, bottom), brushOf(brush), strokeWidth);
    });
}

void abiRender2DDrawLine(ABIHandle renderer, float x1, float y1, float x2, float y2, ABIWin32Handle brush,
                         float strokeWidth) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, x1, y1, x2, y2, brush, strokeWidth]() {
        self->DrawLine(D2D1_POINT_2F{x1, y1}, D2D1_POINT_2F{x2, y2}, brushOf(brush), strokeWidth);
    });
}

void abiRender2DFillEllipse(ABIHandle renderer, float centerX, float centerY, float radiusX, float radiusY,
                            ABIWin32Handle brush) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, centerX, centerY, radiusX, radiusY, brush]() {
        self->FillEllipse(D2D1_ELLIPSE{D2D1_POINT_2F{centerX, centerY}, radiusX, radiusY}, brushOf(brush));
    });
}

void abiRender2DDrawEllipse(ABIHandle renderer, float centerX, float centerY, float radiusX, float radiusY,
                            ABIWin32Handle brush, float strokeWidth) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, centerX, centerY, radiusX, radiusY, brush, strokeWidth]() {
        self->DrawEllipse(D2D1_ELLIPSE{D2D1_POINT_2F{centerX, centerY}, radiusX, radiusY}, brushOf(brush),
                          strokeWidth);
    });
}

std::int32_t abiRender2DDrawSprite(ABIHandle renderer, ABIHandle sprite) noexcept {
    abi::ABIHandleGuard<Renderer> rendererHandle(renderer, abi::HandleKind::Renderer);
    Renderer* self = rendererHandle.get();
    if(self == nullptr) return abi::lastError();

    abi::ABIHandleGuard<G2E::Sprite> spriteHandle(sprite, abi::HandleKind::Sprite);
    const G2E::Sprite* target = spriteHandle.get();
    if(target == nullptr) return abi::lastError();

    return abi::guard([self, target]() -> std::int32_t {
        return hr(self->DrawSprite(*target));
    }, hr(E_FAIL));
}

std::int32_t abiRender2DDrawSprites(ABIHandle renderer, const ABIHandle* sprites, std::uint32_t count) noexcept {
    abi::ABIHandleGuard<Renderer> rendererHandle(renderer, abi::HandleKind::Renderer);
    Renderer* self = rendererHandle.get();
    if(self == nullptr) return hr(E_HANDLE);
    if(sprites == nullptr && count != 0) return abi::fail(ABI_ERROR_NULL_POINTER);

    return abi::guard([self, sprites, count]() -> std::int32_t {
        // 批量绘制期间保持短作用域：解析后的精灵指针在本次提交内不会被其它线程物理析构。
        abi::HandleAccessScope accessScope;
        // 线程内复用缓冲 + 一次加锁解析全部句柄，批量绘制不再逐句柄跨 ABI 加锁、分配。
        thread_local std::vector<const G2E::Sprite*> targets;
        targets.resize(count);
        if(count != 0) abi::toPointers(sprites, count, targets.data(), abi::HandleKind::Sprite);

        // 跳过已失效/无效句柄，单个坏句柄不应让整批精灵丢失绘制。
        std::size_t valid = 0;
        for(std::uint32_t index = 0; index < count; ++index) {
            if(targets[index] != nullptr) targets[valid++] = targets[index];
        }
        if(valid == 0) return hr(S_OK);
        return hr(self->DrawSprites(targets.data(), valid));
    }, hr(E_FAIL));
}

void abiRender2DClearSpriteCache(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ClearSpriteCache();
}

void abiRender2DClearD2DSpriteCache(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ClearD2DSpriteCache();
}

void abiRender2DClearGpuSpriteCache(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ClearGpuSpriteCache();
}

std::uint8_t abiRender2DReleaseSpriteTexture(ABIHandle renderer, std::uint64_t storageID) noexcept {
    Renderer* self = rendererOf(renderer);
    return (self && self->ReleaseSpriteTexture(storageID)) ? 1 : 0;
}

std::uint64_t abiRender2DGetSpriteTextureCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteTextureCount()) : 0;
}

std::uint64_t abiRender2DGetGpuSpriteTextureCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetGpuSpriteTextureCount()) : 0;
}

ABIGpuResourceStats abiRender2DGetGpuResourceStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIGpuResourceStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIGpuResourceStats {
        const G2E::GpuResourceStats stats = self->GetGpuResourceStats();
        ABIGpuResourceStats result{};
        result.result             = hr(S_OK);
        result.deviceGeneration   = stats.deviceGeneration;
        result.liveResources      = stats.liveResources;
        result.liveTextures       = stats.liveTextures;
        result.liveViews          = stats.liveViews;
        result.liveBuffers        = stats.liveBuffers;
        result.livePipelineStates = stats.livePipelineStates;
        result.liveQueries        = stats.liveQueries;
        result.liveSwapchains     = stats.liveSwapchains;
        result.liveTextLayouts    = stats.liveTextLayouts;
        result.cachedTextureBytes = stats.cachedTextureBytes;
        result.bufferBytes        = stats.bufferBytes;
        return result;
    }, ABIGpuResourceStats{hr(E_FAIL)});
}

ABIPipelineStateCacheStats abiRender2DGetPipelineStateCacheStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIPipelineStateCacheStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIPipelineStateCacheStats {
        const G2E::PipelineStateCacheStats stats = self->getPipelineStateCache().GetStats();
        ABIPipelineStateCacheStats result{};
        result.result             = hr(S_OK);
        result.deviceGeneration   = stats.deviceGeneration;
        result.blendStates        = stats.blendStates;
        result.depthStencilStates = stats.depthStencilStates;
        result.rasterizerStates   = stats.rasterizerStates;
        result.samplerStates      = stats.samplerStates;
        result.inputLayouts       = stats.inputLayouts;
        result.liveStates         = stats.liveStates;
        result.hits               = stats.hits;
        result.misses             = stats.misses;
        return result;
    }, ABIPipelineStateCacheStats{hr(E_FAIL)});
}

ABIDynamicInstanceRingBufferStats abiRender2DGetSpriteInstanceRingStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIDynamicInstanceRingBufferStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIDynamicInstanceRingBufferStats {
        const G2E::DynamicInstanceRingBufferStats stats = self->GetSpriteInstanceRingStats();
        ABIDynamicInstanceRingBufferStats result{};
        result.result               = hr(S_OK);
        result.capacityElements     = static_cast<std::uint64_t>(stats.capacityElements);
        result.capacityBytes        = static_cast<std::uint64_t>(stats.capacityBytes);
        result.cursor               = static_cast<std::uint64_t>(stats.cursor);
        result.frameElements        = static_cast<std::uint64_t>(stats.frameElements);
        result.frameHighWater       = static_cast<std::uint64_t>(stats.frameHighWater);
        result.frameWastedElements  = static_cast<std::uint64_t>(stats.frameWastedElements);
        result.totalElements        = stats.totalElements;
        result.totalWastedElements  = stats.totalWastedElements;
        result.frameCount           = stats.frameCount;
        result.writeCount           = stats.writeCount;
        result.wrapCount            = stats.wrapCount;
        result.growCount            = stats.growCount;
        result.discardMapCount      = stats.discardMapCount;
        result.noOverwriteMapCount  = stats.noOverwriteMapCount;
        result.failedWriteCount     = stats.failedWriteCount;
        result.frameMaxWriteElements = stats.frameMaxWriteElements;
        result.peakWriteElements     = stats.peakWriteElements;
        result.peakFrameElements     = stats.peakFrameElements;
        result.frameWrapCount        = stats.frameWrapCount;
        result.peakFrameWrapCount    = stats.peakFrameWrapCount;
        result.peakCapacityElements  = stats.peakCapacityElements;
        result.peakCapacityBytes     = stats.peakCapacityBytes;
        result.mapFailureCount       = stats.mapFailureCount;
        result.frameMapFailureCount  = stats.frameMapFailureCount;
        result.capacityBaselineElements = stats.capacityBaselineElements;
        result.adaptiveGrowCount     = stats.adaptiveGrowCount;
        result.shrinkCount           = stats.shrinkCount;
        result.highUtilizationFrames = stats.highUtilizationFrames;
        result.lowUtilizationFrames  = stats.lowUtilizationFrames;
        result.deviceLostCount       = stats.deviceLostCount;
        result.recreateCount         = stats.recreateCount;
        result.recreateFailureCount  = stats.recreateFailureCount;
        return result;
    }, ABIDynamicInstanceRingBufferStats{hr(E_FAIL)});
}

void abiRender2DSetSpriteFilter(ABIHandle renderer, std::int32_t filter) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteFilter(filter);
}

std::int32_t abiRender2DGetSpriteFilter(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteFilter() : 1;
}

void abiRender2DSetSpriteCameraScroll(ABIHandle renderer, float x, float y) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteCameraScroll(x, y);
}

std::int32_t abiRender2DSetSpriteInstanceCapacity(ABIHandle renderer, std::uint64_t capacity) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self, capacity]() -> std::int32_t {
        return hr(self->SetSpriteInstanceCapacity(static_cast<std::size_t>(capacity)));
    }, hr(E_FAIL));
}

std::uint64_t abiRender2DGetSpriteInstanceCapacity(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteInstanceCapacity()) : 0;
}

void abiRender2DSetSpriteCullingEnabled(ABIHandle renderer, std::uint8_t enabled) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteCullingEnabled(enabled != 0);
}

std::uint8_t abiRender2DIsSpriteCullingEnabled(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->IsSpriteCullingEnabled()) ? 1 : 0;
}

void abiRender2DSetSpriteCullingMargin(ABIHandle renderer, float margin) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteCullingMargin(margin);
}

float abiRender2DGetSpriteCullingMargin(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCullingMargin() : 0.0f;
}

void abiRender2DSetSpriteCullingRect(ABIHandle renderer, float left, float top, float right,
                                     float bottom) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetSpriteCullingRect(left, top, right, bottom);
}

void abiRender2DClearSpriteCullingRect(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ClearSpriteCullingRect();
}

std::uint8_t abiRender2DHasSpriteCullingRect(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->HasSpriteCullingRect()) ? 1 : 0;
}

ABISpriteCullingStats abiRender2DGetSpriteCullingStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABISpriteCullingStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABISpriteCullingStats {
        const G2E::SpriteCullingStats stats = self->GetSpriteCullingStats();
        ABISpriteCullingStats result{};
        result.result           = hr(S_OK);
        result.candidates       = stats.candidates;
        result.visible          = stats.visible;
        result.culled           = stats.culled;
        result.axisAlignedTests = stats.axisAlignedTests;
        result.rotatedTests     = stats.rotatedTests;
        result.skipped          = stats.skipped;
        return result;
    }, ABISpriteCullingStats{hr(E_FAIL)});
}

ABIGpuUploadStats abiRender2DGetGpuUploadStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIGpuUploadStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIGpuUploadStats {
        const G2E::GpuUploadStats stats = self->GetGpuUploadStats();
        ABIGpuUploadStats result{};
        result.result                  = hr(S_OK);
        result.frameTextureUploads     = stats.frameTextureUploads;
        result.frameTextureUploadBytes = stats.frameTextureUploadBytes;
        result.frameD2DUploads         = stats.frameD2DUploads;
        result.frameD2DUploadBytes     = stats.frameD2DUploadBytes;
        result.frameBufferUploads      = stats.frameBufferUploads;
        result.frameBufferUploadBytes  = stats.frameBufferUploadBytes;
        result.frameTotalUploads       = stats.frameTotalUploads;
        result.frameTotalUploadBytes   = stats.frameTotalUploadBytes;
        result.frameFailedUploads      = stats.frameFailedUploads;
        result.totalTextureUploads     = stats.totalTextureUploads;
        result.totalTextureUploadBytes = stats.totalTextureUploadBytes;
        result.totalD2DUploads         = stats.totalD2DUploads;
        result.totalD2DUploadBytes     = stats.totalD2DUploadBytes;
        result.totalBufferUploads      = stats.totalBufferUploads;
        result.totalBufferUploadBytes  = stats.totalBufferUploadBytes;
        result.totalUploads            = stats.totalUploads;
        result.totalUploadBytes        = stats.totalUploadBytes;
        result.totalFailedUploads      = stats.totalFailedUploads;
        result.peakFrameUploadBytes    = stats.peakFrameUploadBytes;
        result.frameCount              = stats.frameCount;
        return result;
    }, ABIGpuUploadStats{hr(E_FAIL)});
}

void abiRender2DResetGpuUploadStats(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ResetGpuUploadStats();
}

double abiRender2DGetSpriteCacheHitRatio(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetSpriteCacheHitRatio() : 0.0;
}

double abiRender2DGetGpuSpriteCacheHitRatio(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetGpuSpriteCacheHitRatio() : 0.0;
}

double abiRender2DGetSpritePartialUpdateRate(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetSpritePartialUpdateRate() : 0.0;
}

double abiRender2DGetGpuSpritePartialUpdateRate(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetGpuSpritePartialUpdateRate() : 0.0;
}

std::uint64_t abiRender2DGetSpritePartialUploads(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetSpritePartialUploads() : 0;
}

std::uint64_t abiRender2DGetGpuSpritePartialUploads(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetGpuSpritePartialUploads() : 0;
}

double abiRender2DGetAverageTextureUploadBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetAverageTextureUploadBytes() : 0.0;
}

double abiRender2DGetFrameAverageTextureUploadBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetFrameAverageTextureUploadBytes() : 0.0;
}

double abiRender2DGetAverageD2DUploadBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetAverageD2DUploadBytes() : 0.0;
}

double abiRender2DGetFrameAverageD2DUploadBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetFrameAverageD2DUploadBytes() : 0.0;
}

std::uint64_t abiRender2DGetTotalSpriteCacheEvictions(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetTotalSpriteCacheEvictions() : 0;
}

std::uint64_t abiRender2DGetSpriteUploadPolicyBypassCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetSpriteUploadPolicyBypassCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteUploadPolicyBypassCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetGpuSpriteUploadPolicyBypassCount() : 0;
}

std::uint64_t abiRender2DGetSpriteD2DDrawCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetSpriteD2DDrawCallCount() : 0;
}

std::uint64_t abiRender2DGetTotalSpriteDrawCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->getSpriteRenderer().GetTotalSpriteDrawCallCount() : 0;
}

void abiRender2DSetTextureUploadPolicy(ABIHandle renderer, std::uint32_t enabled,
                                       std::uint32_t maxDirtyRegions,
                                       float maxDirtyAreaRatio) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        G2E::TextureUploadPolicy policy{};
        policy.enabled = enabled != 0;
        policy.maxDirtyRegions = maxDirtyRegions;
        policy.maxDirtyAreaRatio = maxDirtyAreaRatio;
        self->getSpriteRenderer().SetTextureUploadPolicy(policy);
    }
}

ABITextureUploadPolicy abiRender2DGetTextureUploadPolicy(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABITextureUploadPolicy{hr(E_HANDLE)};

    const G2E::TextureUploadPolicy& policy = self->getSpriteRenderer().GetTextureUploadPolicy();
    ABITextureUploadPolicy result{};
    result.result = hr(S_OK);
    result.enabled = policy.enabled ? 1u : 0u;
    result.maxDirtyRegions = policy.maxDirtyRegions;
    result.maxDirtyAreaRatio = policy.maxDirtyAreaRatio;
    return result;
}

ABIPrimitiveRenderStats abiRender2DGetPrimitiveRenderStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIPrimitiveRenderStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIPrimitiveRenderStats {
        const G2E::PrimitiveRenderStats stats = self->GetPrimitiveRenderStats();
        ABIPrimitiveRenderStats result{};
        result.result         = hr(S_OK);
        result.clears         = stats.clears;
        result.brushes        = stats.brushes;
        result.fillRectangles = stats.fillRectangles;
        result.drawRectangles = stats.drawRectangles;
        result.lines          = stats.lines;
        result.fillEllipses   = stats.fillEllipses;
        result.drawEllipses   = stats.drawEllipses;
        result.transformsSet  = stats.transformsSet;
        result.frameCount     = stats.frameCount;
        return result;
    }, ABIPrimitiveRenderStats{hr(E_FAIL)});
}

ABIGpuProfilerStats abiRenderGetGpuProfilerStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIGpuProfilerStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIGpuProfilerStats {
        const G2E::GpuProfilerStats stats = self->getGpuProfiler().GetStats();
        ABIGpuProfilerStats result{};
        result.result                  = hr(S_OK);
        result.beginCalls              = stats.beginCalls;
        result.beginSkippedInFlight    = stats.beginSkippedInFlight;
        result.endCalls                = stats.endCalls;
        result.pollCalls               = stats.pollCalls;
        result.pollReadyFrames         = stats.pollReadyFrames;
        result.pollPendingReads        = stats.pollPendingReads;
        result.disjointFrames          = stats.disjointFrames;
        result.invalidSamples          = stats.invalidSamples;
        result.completedSamples        = stats.completedSamples;
        return result;
    }, ABIGpuProfilerStats{hr(E_FAIL)});
}

ABIFrameTimeStats abiRenderGetFrameTimeStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABIFrameTimeStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABIFrameTimeStats {
        const G2E::FrameTimeStats& stats = self->GetFrameTimeStats();
        ABIFrameTimeStats result{};
        result.result          = hr(S_OK);
        result.frameCount      = stats.frameCount;
        result.gpuSampleCount  = stats.gpuSampleCount;
        result.windowFrames    = stats.windowFrames;
        result.gpuWindowFrames = stats.gpuWindowFrames;
        result.windowSize      = stats.windowSize;
        result.lastCpuMs       = stats.lastCpuMs;
        result.lastGpuMs       = stats.lastGpuMs;
        result.avgCpuMs        = stats.avgCpuMs;
        result.avgGpuMs        = stats.avgGpuMs;
        result.minCpuMs        = stats.minCpuMs;
        result.maxCpuMs        = stats.maxCpuMs;
        result.minGpuMs        = stats.minGpuMs;
        result.maxGpuMs        = stats.maxGpuMs;
        result.peakCpuMs       = stats.peakCpuMs;
        result.peakGpuMs       = stats.peakGpuMs;
        result.totalCpuMs      = stats.totalCpuMs;
        result.totalGpuMs      = stats.totalGpuMs;
        result.p50CpuMs        = stats.p50CpuMs;
        result.p95CpuMs        = stats.p95CpuMs;
        result.p99CpuMs        = stats.p99CpuMs;
        result.p50GpuMs        = stats.p50GpuMs;
        result.p95GpuMs        = stats.p95GpuMs;
        result.p99GpuMs        = stats.p99GpuMs;
        result.stutterThresholdMs = stats.stutterThresholdMs;
        result.stutterCount       = stats.stutterCount;
        result.windowStutterCount = stats.windowStutterCount;
        result.currentConsecutiveStutterFrames = stats.currentConsecutiveStutterFrames;
        result.maxConsecutiveStutterFrames     = stats.maxConsecutiveStutterFrames;
        return result;
    }, ABIFrameTimeStats{hr(E_FAIL)});
}

void abiRenderResetFrameTimeStats(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ResetFrameTimeStats();
}

void abiRenderSetGpuTimerEnabled(ABIHandle renderer, std::uint8_t enabled) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->SetGpuTimerEnabled(enabled != 0);
}

std::uint8_t abiRenderIsGpuTimerEnabled(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isGpuTimerEnabled()) ? 1 : 0;
}

void abiRender2DSetSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        self->SetSpriteCacheBudget(static_cast<std::size_t>(bytes));
    }
}

void abiRender2DSetD2DSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        self->SetD2DSpriteCacheBudget(static_cast<std::size_t>(bytes));
    }
}

void abiRender2DSetGpuSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        self->SetGpuSpriteCacheBudget(static_cast<std::size_t>(bytes));
    }
}

void abiRender2DSetSpriteCacheTotalBudget(ABIHandle renderer, std::uint64_t bytes) noexcept {
    if(Renderer* self = rendererOf(renderer)) {
        self->SetSpriteCacheTotalBudget(static_cast<std::size_t>(bytes));
    }
}

std::uint64_t abiRender2DGetSpriteCacheBudget(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteCacheBudget()) : 0;
}

std::uint64_t abiRender2DGetD2DSpriteCacheBudget(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetD2DSpriteCacheBudget()) : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheBudget(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetGpuSpriteCacheBudget()) : 0;
}

std::uint64_t abiRender2DGetSpriteCacheTotalBudget(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteCacheTotalBudget()) : 0;
}

std::uint64_t abiRender2DGetSpriteCacheBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetSpriteCacheBytes()) : 0;
}

std::uint64_t abiRender2DGetTotalSpriteCacheBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetTotalSpriteCacheBytes()) : 0;
}

std::uint64_t abiRender2DGetSpriteDrawCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteDrawCount() : 0;
}

std::uint64_t abiRender2DGetSpriteSingleCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteSingleCallCount() : 0;
}

std::uint64_t abiRender2DGetSpriteBatchCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteBatchCallCount() : 0;
}

std::uint64_t abiRender2DGetSpriteBatchScratchAllocations(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteBatchScratchAllocations() : 0;
}

std::uint64_t abiRender2DGetSpriteUploadBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteUploadBytes() : 0;
}

std::uint64_t abiRender2DGetSpriteCacheHits(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCacheHits() : 0;
}

std::uint64_t abiRender2DGetSpriteCacheMisses(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCacheMisses() : 0;
}

std::uint64_t abiRender2DGetSpriteCacheEvictions(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteCacheEvictions() : 0;
}

std::uint8_t abiRender2DHasSpriteBatchPipeline(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self && self->HasSpriteBatchPipeline() ? 1 : 0;
}

std::int32_t abiRender2DGetSpriteBatchInitResult(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetSpriteBatchInitResult() : hr(E_HANDLE);
}

std::uint64_t abiRender2DGetGpuSpriteDrawCallCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteDrawCallCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteTextureSwitchCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteTextureSwitchCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpritePipelineBindCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpritePipelineBindCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpritePipelineBindSkipCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpritePipelineBindSkipCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteMaterialBindCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteMaterialBindCount() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteMaterialBindSkipCount(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteMaterialBindSkipCount() : 0;
}

double abiRender2DGetGpuSpriteBatchBuildTimeMs(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteBatchBuildTimeMs() : 0.0;
}

ABID2DTargetStats abiRender2DGetD2DTargetStats(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    if(self == nullptr) return ABID2DTargetStats{hr(E_HANDLE)};

    return abi::guard([self]() -> ABID2DTargetStats {
        const G2E::D2DTargetStats stats = self->getD2DTargetStats();
        ABID2DTargetStats result{};
        result.result               = hr(S_OK);
        result.targetCreates        = stats.targetCreates;
        result.targetReleases       = stats.targetReleases;
        result.targetLostCount      = stats.targetLostCount;
        result.contextRecreateCount = stats.contextRecreateCount;
        result.beginDrawCount       = stats.beginDrawCount;
        result.endDrawCount         = stats.endDrawCount;
        return result;
    }, ABID2DTargetStats{hr(E_FAIL)});
}

std::int32_t abiRender2DRecoverD2DTarget(ABIHandle renderer) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return hr(E_HANDLE);
    return abi::guard([self]() -> std::int32_t {
        return hr(self->RecoverD2DTarget(D2DERR_RECREATE_TARGET));
    }, hr(E_FAIL));
}

std::uint64_t abiRender2DGetGpuSpriteCacheBytes(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? static_cast<std::uint64_t>(self->GetGpuSpriteCacheBytes()) : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheHits(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteCacheHits() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheMisses(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteCacheMisses() : 0;
}

std::uint64_t abiRender2DGetGpuSpriteCacheEvictions(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return self ? self->GetGpuSpriteCacheEvictions() : 0;
}

void abiRender2DSetTransform(ABIHandle renderer, float m11, float m12, float m21, float m22, float dx,
                             float dy) noexcept {
    Renderer* self = rendererOf(renderer);
    if(self == nullptr) return;

    abi::guardVoid([self, m11, m12, m21, m22, dx, dy]() {
        D2D1_MATRIX_3X2_F matrix{};
        matrix._11 = m11;
        matrix._12 = m12;
        matrix._21 = m21;
        matrix._22 = m22;
        matrix._31 = dx;
        matrix._32 = dy;
        self->SetTransform(matrix);
    });
}

void abiRender2DResetTransform(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ResetTransform();
}

std::int32_t abiRender2DSetCamera(ABIHandle renderer, ABIHandle camera) noexcept {
    abi::ABIHandleGuard<Renderer> rendererHandle(renderer, abi::HandleKind::Renderer);
    Renderer* self = rendererHandle.get();
    if(self == nullptr) return abi::lastError();

    if(camera == ABI_HANDLE_INVALID) {
        self->ResetCamera();
        return hr(S_OK);
    }

    abi::ABIHandleGuard<G2E::Camera2D> cameraHandle(camera, abi::HandleKind::Camera2D);
    G2E::Camera2D* target = cameraHandle.get();
    if(target == nullptr) return abi::lastError();

    return abi::guard([self, target]() -> std::int32_t {
        return hr(self->SetCamera(target));
    }, hr(E_FAIL));
}

void abiRender2DResetCamera(ABIHandle renderer) noexcept {
    if(Renderer* self = rendererOf(renderer)) self->ResetCamera();
}

std::uint8_t abiRender2DIsDrawing(ABIHandle renderer) noexcept {
    const Renderer* self = rendererOf(renderer);
    return (self && self->isDrawing()) ? 1 : 0;
}

} // extern "C"

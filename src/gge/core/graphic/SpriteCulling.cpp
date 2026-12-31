#include "SpriteCulling.h"

#include <algorithm>
#include <cmath>
#include <limits>

namespace G2E {
namespace {
void addSaturatedU64(std::uint64_t& target, std::uint64_t value) noexcept {
    if(value > (std::numeric_limits<std::uint64_t>::max)() - target) {
        target = (std::numeric_limits<std::uint64_t>::max)();
    } else {
        target += value;
    }
}
} // namespace

bool SpriteCullBounds::isFinite() const noexcept {
    return std::isfinite(left) && std::isfinite(top) &&
           std::isfinite(right) && std::isfinite(bottom);
}

// ---------------------------------------------------------------- Configuration

void SpriteCulling::BeginFrame(float viewportWidth, float viewportHeight) noexcept {
    // 上一帧（自上次 BeginFrame 起累计的 Stats）提交进窗口 / 累计聚合，然后开始新帧。
    if(StatsFrameActive) commitCurrentFrame();
    ViewportWidth  = (std::isfinite(viewportWidth) && viewportWidth > 0.0f) ? viewportWidth : 0.0f;
    ViewportHeight = (std::isfinite(viewportHeight) && viewportHeight > 0.0f) ? viewportHeight : 0.0f;
    ResetStats();
    StatsFrameActive = true;
}

bool SpriteCulling::ShouldCullHierarchy(const SpriteCullBounds& parentBounds,
                                        const SpriteCullBounds& childBounds) noexcept {
    if(ShouldCull(parentBounds)) return true;
    return ShouldCull(childBounds);
}

void SpriteCulling::SetMode(SpriteCullingMode mode) noexcept {
    switch(mode) {
    case SpriteCullingMode::Disabled:
        Enabled = false;
        break;
    case SpriteCullingMode::ScreenBounds:
        Enabled = true;
        HasCullRect = false;
        break;
    case SpriteCullingMode::CustomRect:
        Enabled = true;
        break;
    }
}

void SpriteCulling::commitCurrentFrame() noexcept {
    StatsHistory[StatsHistoryHead] = Stats;
    StatsHistoryHead = (StatsHistoryHead + 1) % kStatsWindowCapacity;
    if(StatsHistoryCount < kStatsWindowCapacity) ++StatsHistoryCount;
    accumulateStats(CumulativeStats, Stats);
}

void SpriteCulling::accumulateStats(SpriteCullingAggregateStats& aggregate,
                                    const SpriteCullingStats& frame) noexcept {
    ++aggregate.frames;
    SpriteCullingStats& total = aggregate.total;
    addSaturatedU64(total.candidates, frame.candidates);
    addSaturatedU64(total.visible, frame.visible);
    addSaturatedU64(total.culled, frame.culled);
    addSaturatedU64(total.axisAlignedTests, frame.axisAlignedTests);
    addSaturatedU64(total.rotatedTests, frame.rotatedTests);
    addSaturatedU64(total.skipped, frame.skipped);

    SpriteCullingStats& peak = aggregate.peakFrame;
    peak.candidates       = (std::max)(peak.candidates, frame.candidates);
    peak.visible          = (std::max)(peak.visible, frame.visible);
    peak.culled           = (std::max)(peak.culled, frame.culled);
    peak.axisAlignedTests = (std::max)(peak.axisAlignedTests, frame.axisAlignedTests);
    peak.rotatedTests     = (std::max)(peak.rotatedTests, frame.rotatedTests);
    peak.skipped          = (std::max)(peak.skipped, frame.skipped);
}

void SpriteCulling::SetStatsWindowSize(std::size_t frames) noexcept {
    if(frames == 0) frames = kDefaultStatsWindowFrames;
    if(frames > kStatsWindowCapacity) frames = kStatsWindowCapacity;
    StatsWindowSize = frames;
}

SpriteCullingAggregateStats SpriteCulling::GetStatsWindow() const noexcept {
    SpriteCullingAggregateStats aggregate{};
    const std::size_t count = (std::min)(StatsHistoryCount, StatsWindowSize);
    // 从最新一帧向旧回溯 count 帧；超出窗口的旧帧不参与聚合。
    for(std::size_t index = 0; index < count; ++index) {
        const std::size_t position =
            (StatsHistoryHead + kStatsWindowCapacity - 1 - index) % kStatsWindowCapacity;
        accumulateStats(aggregate, StatsHistory[position]);
    }
    return aggregate;
}

void SpriteCulling::ResetStatsHistory() noexcept {
    StatsHistoryHead = 0;
    StatsHistoryCount = 0;
    CumulativeStats = SpriteCullingAggregateStats{};
}

void SpriteCulling::SetMargin(float margin) noexcept {
    Margin = (std::isfinite(margin) && margin > 0.0f) ? margin : 0.0f;
}

void SpriteCulling::SetCullRect(float left, float top, float right, float bottom) noexcept {
    if(!std::isfinite(left) || !std::isfinite(top) ||
       !std::isfinite(right) || !std::isfinite(bottom) ||
       !(right > left) || !(bottom > top)) {
        ClearCullRect();
        return;
    }
    CustomRect = {left, top, right, bottom};
    HasCullRect = true;
}

void SpriteCulling::SetCullRect(const SpriteCullBounds& rect) noexcept {
    SetCullRect(rect.left, rect.top, rect.right, rect.bottom);
}

void SpriteCulling::ClearCullRect() noexcept {
    HasCullRect = false;
    CustomRect = {};
}

SpriteCullBounds SpriteCulling::getCullRect() const noexcept {
    if(HasCullRect) return CustomRect;
    return {0.0f, 0.0f, ViewportWidth, ViewportHeight};
}

bool SpriteCulling::isCullingActive() const noexcept {
    if(HasCullRect) {
        return CustomRect.right > CustomRect.left && CustomRect.bottom > CustomRect.top;
    }
    return ViewportWidth > 0.0f && ViewportHeight > 0.0f;
}

// ---------------------------------------------------------------- Transform

SpriteScreenQuad SpriteCulling::TransformQuad(const Transform2D& transform,
                                              const SpriteRect& destination) noexcept {
    SpriteScreenQuad quad;
    const float x0 = destination.x;
    const float y0 = destination.y;
    const float x1 = destination.x + destination.width;
    const float y1 = destination.y + destination.height;

    quad.p00 = transform.transformPoint(x0, y0);
    quad.axisAligned = transform.m12 == 0.0f && transform.m21 == 0.0f;

    if(quad.axisAligned) {
        // 无旋转 / 错切：另外两角直接由对角点推导，省去两次矩阵变换。
        quad.p10 = {quad.p00.x + destination.width * transform.m11, quad.p00.y};
        quad.p01 = {quad.p00.x, quad.p00.y + destination.height * transform.m22};
        quad.p11 = {quad.p10.x, quad.p01.y};
        quad.bounds.left   = (std::min)(quad.p00.x, quad.p11.x);
        quad.bounds.right  = (std::max)(quad.p00.x, quad.p11.x);
        quad.bounds.top    = (std::min)(quad.p00.y, quad.p11.y);
        quad.bounds.bottom = (std::max)(quad.p00.y, quad.p11.y);
    } else {
        quad.p10 = transform.transformPoint(x1, y0);
        quad.p01 = transform.transformPoint(x0, y1);
        quad.p11 = transform.transformPoint(x1, y1);
        quad.bounds.left   = (std::min)({quad.p00.x, quad.p10.x, quad.p01.x, quad.p11.x});
        quad.bounds.right  = (std::max)({quad.p00.x, quad.p10.x, quad.p01.x, quad.p11.x});
        quad.bounds.top    = (std::min)({quad.p00.y, quad.p10.y, quad.p01.y, quad.p11.y});
        quad.bounds.bottom = (std::max)({quad.p00.y, quad.p10.y, quad.p01.y, quad.p11.y});
    }
    return quad;
}

// ---------------------------------------------------------------- Culling

bool SpriteCulling::testBounds(const SpriteCullBounds& bounds) noexcept {
    const SpriteCullBounds region = getCullRect();
    // 负 margin 已在 SetMargin 中钳到 0。
    const float left   = region.left - Margin;
    const float top    = region.top - Margin;
    const float right  = region.right + Margin;
    const float bottom = region.bottom + Margin;

    // 与旧实现一致：完全在区域外（含恰好贴边）才剔除。
    const bool culled = bounds.right <= left || bounds.bottom <= top ||
                        bounds.left >= right || bounds.top >= bottom;
    if(culled) {
        ++Stats.culled;
    } else {
        ++Stats.visible;
    }
    return culled;
}

bool SpriteCulling::ShouldCull(const SpriteCullBounds& bounds) noexcept {
    ++Stats.candidates;
    if(!Enabled || !isCullingActive() || !bounds.isFinite()) {
        ++Stats.visible;
        ++Stats.skipped;
        return false;
    }
    return testBounds(bounds);
}

bool SpriteCulling::ShouldCull(const Transform2D& transform, const SpriteRect& destination,
                               SpriteScreenQuad* outQuad) noexcept {
    ++Stats.candidates;
    const bool active = Enabled && isCullingActive();
    // 禁用剔除且调用方不需要四角（D2D 单精灵路径）：完全跳过变换与边界计算。
    if(!active && outQuad == nullptr) {
        ++Stats.visible;
        ++Stats.skipped;
        return false;
    }

    const SpriteScreenQuad quad = TransformQuad(transform, destination);
    if(quad.axisAligned) {
        ++Stats.axisAlignedTests;
    } else {
        ++Stats.rotatedTests;
    }
    if(outQuad != nullptr) *outQuad = quad;

    if(!active || !quad.bounds.isFinite()) {
        ++Stats.visible;
        ++Stats.skipped;
        return false;
    }
    return testBounds(quad.bounds);
}
} // namespace G2E

#include "graphic/SpriteCulling.h"

#include <array>
#include <cassert>
#include <cmath>
#include <iostream>
#include <limits>

using G2E::SpriteCullBounds;
using G2E::SpriteCulling;
using G2E::SpriteCullingAggregateStats;
using G2E::SpriteCullingMode;
using G2E::SpriteCullingStats;
using G2E::SpriteRect;
using G2E::SpriteScreenQuad;
using G2E::Transform2D;

namespace {
bool near(float a, float b, float epsilon = 1e-4f) noexcept {
    return std::fabs(a - b) <= epsilon;
}

SpriteRect rect(float x, float y, float width, float height) noexcept {
    return SpriteRect{x, y, width, height};
}

SpriteCullBounds bounds(float left, float top, float right, float bottom) noexcept {
    return SpriteCullBounds{left, top, right, bottom};
}
} // namespace

int main() {
    // ---------------------------------------------------------------- 基础结构
    const SpriteCullBounds box = bounds(1.0f, 2.0f, 5.0f, 8.0f);
    assert(near(box.width(), 4.0f) && near(box.height(), 6.0f));
    assert(!box.isEmpty() && box.isFinite());

    assert(bounds(3.0f, 3.0f, 3.0f, 4.0f).isEmpty());
    assert(bounds(5.0f, 0.0f, 1.0f, 2.0f).isEmpty());
    assert(bounds(0.0f, 0.0f, 4.0f, 0.0f).isEmpty());
    const float nan = std::numeric_limits<float>::quiet_NaN();
    const float inf = std::numeric_limits<float>::infinity();
    assert(!bounds(0.0f, 0.0f, nan, 1.0f).isFinite());
    assert(!bounds(-inf, 0.0f, 1.0f, 1.0f).isFinite());

    // ---------------------------------------------------------------- TransformQuad
    {
        const SpriteRect destination = rect(10.0f, 20.0f, 30.0f, 40.0f);
        const SpriteScreenQuad quad = SpriteCulling::TransformQuad(Transform2D::identity(), destination);
        assert(quad.axisAligned);
        assert(near(quad.p00.x, 10.0f) && near(quad.p00.y, 20.0f));
        assert(near(quad.p10.x, 40.0f) && near(quad.p10.y, 20.0f));
        assert(near(quad.p01.x, 10.0f) && near(quad.p01.y, 60.0f));
        assert(near(quad.p11.x, 40.0f) && near(quad.p11.y, 60.0f));
        assert(near(quad.bounds.left, 10.0f) && near(quad.bounds.right, 40.0f));
        assert(near(quad.bounds.top, 20.0f) && near(quad.bounds.bottom, 60.0f));
        assert(quad.bounds.isFinite());
    }
    {
        // 轴对齐快路径 + 负缩放：m11/m22 为负时 p10/p01 仍在 p00 基础上推导。
        const Transform2D transform = Transform2D::translation(10.0f, 20.0f) *
                                       Transform2D::scale(-2.0f, 3.0f);
        const SpriteScreenQuad quad = SpriteCulling::TransformQuad(transform, rect(0.0f, 0.0f, 4.0f, 2.0f));
        assert(quad.axisAligned);
        assert(near(quad.p00.x, -20.0f) && near(quad.p00.y, 60.0f));
        assert(near(quad.p10.x, -28.0f) && near(quad.p10.y, 60.0f));
        assert(near(quad.p01.x, -20.0f) && near(quad.p01.y, 66.0f));
        assert(near(quad.p11.x, -28.0f) && near(quad.p11.y, 66.0f));
        assert(near(quad.bounds.left, -28.0f) && near(quad.bounds.right, -20.0f));
        assert(near(quad.bounds.top, 60.0f) && near(quad.bounds.bottom, 66.0f));
    }
    {
        // 90° 旋转：四角路径与 AABB。
        const float halfPi = 1.57079632679f;
        const SpriteScreenQuad quad = SpriteCulling::TransformQuad(
            Transform2D::rotation(halfPi), rect(0.0f, 0.0f, 2.0f, 1.0f));
        assert(!quad.axisAligned);
        assert(near(quad.p00.x, 0.0f) && near(quad.p00.y, 0.0f));
        assert(near(quad.p10.x, 0.0f) && near(quad.p10.y, 2.0f));
        assert(near(quad.p01.x, -1.0f) && near(quad.p01.y, 0.0f));
        assert(near(quad.p11.x, -1.0f) && near(quad.p11.y, 2.0f));
        assert(near(quad.bounds.left, -1.0f) && near(quad.bounds.right, 0.0f));
        assert(near(quad.bounds.top, 0.0f) && near(quad.bounds.bottom, 2.0f));

        // 旋转后平移：p * (R * T) == (p * R) * T。
        const Transform2D rotatedThenTranslated = Transform2D::rotation(halfPi) *
                                                  Transform2D::translation(100.0f, 50.0f);
        const SpriteScreenQuad shifted = SpriteCulling::TransformQuad(
            rotatedThenTranslated, rect(1.0f, 2.0f, 2.0f, 3.0f));
        assert(near(shifted.bounds.left, 95.0f) && near(shifted.bounds.right, 98.0f));
        assert(near(shifted.bounds.top, 51.0f) && near(shifted.bounds.bottom, 53.0f));

        // 绕中心旋转：方形绕中心转 90° 后 AABB 不变。
        const SpriteScreenQuad aroundCenter = SpriteCulling::TransformQuad(
            Transform2D::rotationAround(halfPi, 20.0f, 20.0f), rect(10.0f, 10.0f, 20.0f, 20.0f));
        assert(near(aroundCenter.bounds.left, 10.0f) && near(aroundCenter.bounds.right, 30.0f));
        assert(near(aroundCenter.bounds.top, 10.0f) && near(aroundCenter.bounds.bottom, 30.0f));
    }

    // ---------------------------------------------------------------- 基础剔除判定
    SpriteCulling culling;
    culling.BeginFrame(100.0f, 80.0f);
    SpriteCullingStats stats = culling.GetStats();
    assert(stats.candidates == 0 && stats.visible == 0 && stats.culled == 0);
    assert(stats.axisAlignedTests == 0 && stats.rotatedTests == 0 && stats.skipped == 0);

    assert(!culling.ShouldCull(bounds(10.0f, 10.0f, 20.0f, 20.0f)));
    stats = culling.GetStats();
    assert(stats.candidates == 1 && stats.visible == 1 && stats.culled == 0 && stats.skipped == 0);
    assert(stats.axisAlignedTests == 0 && stats.rotatedTests == 0);

    assert(culling.ShouldCull(bounds(-20.0f, 10.0f, -10.0f, 20.0f)));
    stats = culling.GetStats();
    assert(stats.candidates == 2 && stats.visible == 1 && stats.culled == 1);

    // 贴边算法与旧实现一致：完全在视口外（含恰好贴边）才剔除。
    assert(culling.ShouldCull(bounds(-5.0f, 10.0f, 0.0f, 20.0f)));   // right == 0
    assert(!culling.ShouldCull(bounds(0.0f, 10.0f, 20.0f, 20.0f)));  // left == 0, 仍与视口重叠
    assert(culling.ShouldCull(bounds(100.0f, 10.0f, 120.0f, 20.0f))); // left == 100
    assert(!culling.ShouldCull(bounds(99.5f, 10.0f, 120.0f, 20.0f)));
    assert(culling.ShouldCull(bounds(10.0f, 80.0f, 20.0f, 90.0f)));   // top == 80
    assert(culling.ShouldCull(bounds(10.0f, -10.0f, 20.0f, 0.0f)));   // bottom == 0
    assert(!culling.ShouldCull(bounds(99.0f, 79.0f, 200.0f, 200.0f))); // 部分重叠

    // 视口无效（宽 / 高 <= 0 或非有限）：不剔除，计入 skipped。
    culling.BeginFrame(0.0f, 80.0f);
    assert(!culling.ShouldCull(bounds(-20.0f, 10.0f, -10.0f, 20.0f)));
    stats = culling.GetStats();
    assert(stats.candidates == 1 && stats.visible == 1 && stats.culled == 0 && stats.skipped == 1);

    culling.BeginFrame(-5.0f, 0.0f);
    assert(!culling.ShouldCull(bounds(1000.0f, 1000.0f, 1010.0f, 1010.0f)));
    stats = culling.GetStats();
    assert(stats.candidates == 1 && stats.visible == 1 && stats.culled == 0 && stats.skipped == 1);

    culling.BeginFrame(inf, 80.0f);
    assert(!culling.ShouldCull(bounds(1000.0f, 1000.0f, 1010.0f, 1010.0f)));
    assert(culling.GetStats().skipped == 1);

    // 边界非有限：不剔除，计入 skipped。
    culling.BeginFrame(100.0f, 80.0f);
    assert(!culling.ShouldCull(bounds(nan, 0.0f, 10.0f, 10.0f)));
    stats = culling.GetStats();
    assert(stats.candidates == 1 && stats.visible == 1 && stats.culled == 0 && stats.skipped == 1);

    // ---------------------------------------------------------------- Margin
    culling.BeginFrame(100.0f, 80.0f);
    culling.SetMargin(10.0f);
    assert(near(culling.getMargin(), 10.0f));
    assert(!culling.ShouldCull(bounds(-5.0f, 10.0f, -1.0f, 20.0f))); // right=-1 > -10
    assert(culling.ShouldCull(bounds(-20.0f, 10.0f, -10.0f, 20.0f))); // right=-10 == -10
    assert(!culling.ShouldCull(bounds(105.0f, 10.0f, 120.0f, 20.0f))); // left=105 < 110
    assert(culling.ShouldCull(bounds(110.0f, 10.0f, 120.0f, 20.0f)));  // left=110 >= 110
    assert(!culling.ShouldCull(bounds(10.0f, -5.0f, 20.0f, 1.0f)));
    assert(culling.ShouldCull(bounds(10.0f, -20.0f, 20.0f, -10.0f)));
    assert(!culling.ShouldCull(bounds(10.0f, 85.0f, 20.0f, 95.0f)));   // top=85 < 90
    assert(culling.ShouldCull(bounds(10.0f, 90.0f, 20.0f, 95.0f)));    // top=90 >= 90

    culling.SetMargin(-10.0f); // 负值按 0
    assert(near(culling.getMargin(), 0.0f));
    culling.SetMargin(nan);    // 非有限按 0
    assert(near(culling.getMargin(), 0.0f));
    culling.SetMargin(inf);
    assert(near(culling.getMargin(), 0.0f));

    // ---------------------------------------------------------------- 自定义剔除区域
    culling.BeginFrame(100.0f, 80.0f);
    culling.SetCullRect(10.0f, 10.0f, 50.0f, 40.0f);
    assert(culling.hasCullRect());
    {
        const SpriteCullBounds region = culling.getCullRect();
        assert(near(region.left, 10.0f) && near(region.top, 10.0f));
        assert(near(region.right, 50.0f) && near(region.bottom, 40.0f));
    }
    assert(culling.ShouldCull(bounds(0.0f, 0.0f, 10.0f, 10.0f)));
    assert(culling.ShouldCull(bounds(0.0f, 0.0f, 9.0f, 20.0f)));
    assert(!culling.ShouldCull(bounds(0.0f, 0.0f, 11.0f, 11.0f)));
    assert(culling.ShouldCull(bounds(50.0f, 0.0f, 60.0f, 5.0f)));
    assert(culling.ShouldCull(bounds(20.0f, 0.0f, 30.0f, 10.0f)));

    // 自定义区域与 margin 叠加。
    culling.SetMargin(5.0f);
    assert(!culling.ShouldCull(bounds(50.0f, 10.0f, 55.0f, 15.0f))); // left=50 < 55
    assert(culling.ShouldCull(bounds(55.0f, 10.0f, 60.0f, 15.0f)));  // left=55 >= 55
    culling.SetMargin(0.0f);

    // 无效自定义区域：自动清除并回退到完整渲染目标。
    culling.SetCullRect(50.0f, 10.0f, 10.0f, 40.0f);
    assert(!culling.hasCullRect());
    culling.SetCullRect(nan, 0.0f, 10.0f, 10.0f);
    assert(!culling.hasCullRect());
    culling.SetCullRect(bounds(-1.0f, -1.0f, -0.5f, -0.5f)); // 有效区域（即使很小）
    assert(culling.hasCullRect());
    assert(culling.ShouldCull(bounds(10.0f, 10.0f, 20.0f, 20.0f)));
    assert(!culling.ShouldCull(bounds(-2.0f, -2.0f, 0.0f, 0.0f))); // 与 [-1,-1,-0.5,-0.5] 相交
    culling.ClearCullRect();
    assert(!culling.hasCullRect());
    assert(!culling.ShouldCull(bounds(10.0f, 10.0f, 20.0f, 20.0f)));

    // ---------------------------------------------------------------- 变换入口与统计
    culling.BeginFrame(100.0f, 80.0f);
    const SpriteRect destination = rect(10.0f, 10.0f, 20.0f, 20.0f);
    SpriteScreenQuad quad;
    assert(!culling.ShouldCull(Transform2D::identity(), destination, &quad));
    assert(quad.axisAligned);
    assert(near(quad.p00.x, 10.0f) && near(quad.p00.y, 10.0f));
    assert(near(quad.p10.x, 30.0f) && near(quad.p10.y, 10.0f));
    assert(near(quad.p01.x, 10.0f) && near(quad.p01.y, 30.0f));
    stats = culling.GetStats();
    assert(stats.candidates == 1 && stats.visible == 1 && stats.culled == 0);
    assert(stats.axisAlignedTests == 1 && stats.rotatedTests == 0 && stats.skipped == 0);

    assert(culling.ShouldCull(Transform2D::translation(1000.0f, 0.0f), destination));
    stats = culling.GetStats();
    assert(stats.candidates == 2 && stats.visible == 1 && stats.culled == 1);
    assert(stats.axisAlignedTests == 2 && stats.rotatedTests == 0);

    const float halfPi = 1.57079632679f;
    assert(!culling.ShouldCull(Transform2D::rotationAround(halfPi, 20.0f, 20.0f), destination));
    stats = culling.GetStats();
    assert(stats.candidates == 3 && stats.visible == 2 && stats.culled == 1);
    assert(stats.axisAlignedTests == 2 && stats.rotatedTests == 1);

    assert(culling.ShouldCull(Transform2D::rotationAround(halfPi, 1000.0f, 1000.0f), destination));
    stats = culling.GetStats();
    assert(stats.candidates == 4 && stats.culled == 2 && stats.rotatedTests == 2);

    // 非有限变换：不剔除（可见 + skipped），仍输出 quad 供调用方使用。
    const Transform2D broken(1.0f, nan, 0.0f, 1.0f, 0.0f, 0.0f);
    quad = {};
    assert(!culling.ShouldCull(broken, destination, &quad));
    stats = culling.GetStats();
    assert(stats.candidates == 5 && stats.visible == 3 && stats.culled == 2 && stats.skipped == 1);
    assert(stats.rotatedTests == 3);
    assert(!quad.bounds.isFinite());

    // ---------------------------------------------------------------- 开关
    culling.BeginFrame(100.0f, 80.0f);
    culling.SetEnabled(false);
    assert(!culling.isEnabled());
    assert(!culling.ShouldCull(bounds(-100.0f, 0.0f, -50.0f, 10.0f)));
    stats = culling.GetStats();
    assert(stats.candidates == 1 && stats.visible == 1 && stats.culled == 0 && stats.skipped == 1);
    assert(stats.axisAlignedTests == 0 && stats.rotatedTests == 0);

    // 禁用但批量路径要求 quad：仍然计算四角，便于构造实例。
    quad = {};
    assert(!culling.ShouldCull(Transform2D::translation(1000.0f, 1000.0f), destination, &quad));
    assert(near(quad.p00.x, 1010.0f) && near(quad.p00.y, 1010.0f));
    stats = culling.GetStats();
    assert(stats.candidates == 2 && stats.visible == 2 && stats.skipped == 2);
    assert(stats.axisAlignedTests == 1 && stats.rotatedTests == 0);

    // 禁用且单精灵路径不需要 quad：跳过变换，不计入快 / 慢路径。
    assert(!culling.ShouldCull(Transform2D::rotation(0.5f), destination));
    stats = culling.GetStats();
    assert(stats.candidates == 3 && stats.visible == 3 && stats.skipped == 3);
    assert(stats.axisAlignedTests == 1 && stats.rotatedTests == 0);
    culling.SetEnabled(true);

    // ---------------------------------------------------------------- 帧重置与配置保留
    culling.BeginFrame(100.0f, 80.0f);
    culling.SetMargin(7.0f);
    culling.SetCullRect(0.0f, 0.0f, 50.0f, 50.0f);
    assert(culling.ShouldCull(bounds(-100.0f, -100.0f, -90.0f, -90.0f)));
    assert(culling.GetStats().candidates == 1);
    culling.BeginFrame(100.0f, 80.0f);
    stats = culling.GetStats();
    assert(stats.candidates == 0 && stats.visible == 0 && stats.culled == 0);
    assert(stats.axisAlignedTests == 0 && stats.rotatedTests == 0 && stats.skipped == 0);
    assert(near(culling.getMargin(), 7.0f) && culling.hasCullRect() && culling.isEnabled());

    culling.ResetStats();
    assert(culling.GetStats().candidates == 0);

    // ---------------------------------------------------------------- 多帧统计窗口 / 累计聚合
    {
        SpriteCulling windowed;
        assert(windowed.GetStatsWindowSize() == SpriteCulling::kDefaultStatsWindowFrames);
        windowed.SetStatsWindowSize(3);
        assert(windowed.GetStatsWindowSize() == 3);
        windowed.BeginFrame(100.0f, 80.0f); // 第 1 帧开始

        // 第 1 帧：3 候选（1 可见 + 2 剔除），2 次轴对齐 + 1 次旋转测试。
        assert(!windowed.ShouldCull(Transform2D::identity(), rect(10.0f, 10.0f, 5.0f, 5.0f)));
        assert(windowed.ShouldCull(Transform2D::translation(1000.0f, 0.0f), rect(10.0f, 10.0f, 5.0f, 5.0f)));
        assert(windowed.ShouldCull(Transform2D::rotation(0.5f), rect(1000.0f, 1000.0f, 4.0f, 4.0f)));
        const SpriteCullingStats frame1 = windowed.GetStats();
        assert(frame1.candidates == 3 && frame1.visible == 1 && frame1.culled == 2);
        assert(frame1.axisAlignedTests == 2 && frame1.rotatedTests == 1 && frame1.skipped == 0);
        // 当前进行中的帧尚未提交：窗口/累计为空。
        assert(windowed.GetStatsWindow().frames == 0 && windowed.GetCumulativeStats().frames == 0);

        windowed.BeginFrame(100.0f, 80.0f); // 提交第 1 帧，开始第 2 帧
        const SpriteCullingAggregateStats windowAfter1 = windowed.GetStatsWindow();
        assert(windowAfter1.frames == 1);
        assert(windowAfter1.total.candidates == 3 && windowAfter1.total.visible == 1 &&
               windowAfter1.total.culled == 2 && windowAfter1.total.axisAlignedTests == 2 &&
               windowAfter1.total.rotatedTests == 1 && windowAfter1.total.skipped == 0);
        assert(windowAfter1.peakFrame.candidates == 3 && windowAfter1.peakFrame.culled == 2);
        assert(windowed.GetCumulativeStats().frames == 1);
        assert(windowed.GetCumulativeStats().total.candidates == 3);

        // 第 2 帧：禁用剔除 → 1 候选可见 + skipped。
        windowed.SetEnabled(false);
        assert(!windowed.ShouldCull(bounds(-10.0f, -10.0f, -5.0f, -5.0f)));
        windowed.SetEnabled(true);

        windowed.BeginFrame(100.0f, 80.0f); // 提交第 2 帧，开始第 3 帧（空帧）
        windowed.BeginFrame(100.0f, 80.0f); // 提交第 3 帧（空），开始第 4 帧
        // 第 4 帧：1 个可见轴对齐精灵。
        assert(!windowed.ShouldCull(Transform2D::identity(), rect(10.0f, 10.0f, 5.0f, 5.0f)));
        windowed.BeginFrame(100.0f, 80.0f); // 提交第 4 帧，开始第 5 帧

        // 窗口大小 3：仅包含第 2/3/4 帧（第 1 帧已滑出）。
        const SpriteCullingAggregateStats window = windowed.GetStatsWindow();
        assert(window.frames == 3);
        assert(window.total.candidates == 2 && window.total.visible == 2 &&
               window.total.culled == 0 && window.total.skipped == 1);
        assert(window.total.axisAlignedTests == 1 && window.total.rotatedTests == 0);
        assert(window.peakFrame.candidates == 1 && window.peakFrame.visible == 1 &&
               window.peakFrame.culled == 0 && window.peakFrame.axisAlignedTests == 1 &&
               window.peakFrame.skipped == 1);
        assert(std::fabs(window.getAverageCandidates() - 2.0 / 3.0) < 1e-9);
        assert(std::fabs(window.getCulledRatio()) < 1e-9);

        // 累计聚合覆盖第 1~4 帧，峰值保留第 1 帧尖峰。
        const SpriteCullingAggregateStats cumulative = windowed.GetCumulativeStats();
        assert(cumulative.frames == 4);
        assert(cumulative.total.candidates == 5 && cumulative.total.visible == 3 &&
               cumulative.total.culled == 2 && cumulative.total.skipped == 1);
        assert(cumulative.total.axisAlignedTests == 3 && cumulative.total.rotatedTests == 1);
        assert(cumulative.peakFrame.candidates == 3 && cumulative.peakFrame.visible == 1 &&
               cumulative.peakFrame.culled == 2 && cumulative.peakFrame.axisAlignedTests == 2 &&
               cumulative.peakFrame.rotatedTests == 1 && cumulative.peakFrame.skipped == 1);
        assert(std::fabs(cumulative.getAverageCandidates() - 1.25) < 1e-9);
        assert(std::fabs(cumulative.getAverageVisible() - 0.75) < 1e-9);
        assert(std::fabs(cumulative.getAverageCulled() - 0.5) < 1e-9);
        assert(std::fabs(cumulative.getCulledRatio() - 0.4) < 1e-9);

        // 窗口大小归一化：0 → 默认值；超过容量 → 截断到容量。
        windowed.SetStatsWindowSize(0);
        assert(windowed.GetStatsWindowSize() == SpriteCulling::kDefaultStatsWindowFrames);
        windowed.SetStatsWindowSize(1000);
        assert(windowed.GetStatsWindowSize() == SpriteCulling::kStatsWindowCapacity);
        windowed.SetStatsWindowSize(3);

        // 重置历史：窗口与累计清零，当前帧统计与配置保留；后续提交只进入新历史。
        windowed.ResetStatsHistory();
        assert(windowed.GetStatsWindow().frames == 0);
        assert(windowed.GetCumulativeStats().frames == 0);
        assert(windowed.GetStats().candidates == 0);
        assert(!windowed.ShouldCull(Transform2D::identity(), rect(10.0f, 10.0f, 5.0f, 5.0f)));
        assert(windowed.GetStats().candidates == 1);
        assert(windowed.GetStatsWindow().frames == 0);
        windowed.BeginFrame(100.0f, 80.0f);
        const SpriteCullingAggregateStats afterReset = windowed.GetStatsWindow();
        assert(afterReset.frames == 1 && afterReset.total.candidates == 1 &&
               afterReset.total.visible == 1 && afterReset.total.axisAlignedTests == 1);
    }

    // ---------------------------------------------------------------- 可切换模式与层级裁剪
    {
        SpriteCulling modes;
        modes.BeginFrame(100.0f, 80.0f);
        assert(modes.GetMode() == SpriteCullingMode::ScreenBounds);

        // 不裁剪：全部可见；批量路径仍输出 quad 以构造实例。
        modes.SetMode(SpriteCullingMode::Disabled);
        assert(modes.GetMode() == SpriteCullingMode::Disabled);
        SpriteScreenQuad disabledQuad{};
        assert(!modes.ShouldCull(bounds(-500.0f, -500.0f, -400.0f, -400.0f)));
        assert(!modes.ShouldCull(Transform2D::translation(-1000.0f, -1000.0f),
                                 rect(0.0f, 0.0f, 8.0f, 8.0f), &disabledQuad));
        assert(near(disabledQuad.p00.x, -1000.0f) && near(disabledQuad.p00.y, -1000.0f));
        assert(modes.GetStats().visible == 2 && modes.GetStats().culled == 0 &&
               modes.GetStats().skipped == 2);

        // AABB：离屏剔除、屏幕内可见。
        modes.SetMode(SpriteCullingMode::ScreenBounds);
        assert(modes.GetMode() == SpriteCullingMode::ScreenBounds);
        assert(modes.ShouldCull(bounds(200.0f, 0.0f, 220.0f, 20.0f)));
        assert(!modes.ShouldCull(bounds(10.0f, 10.0f, 20.0f, 20.0f)));

        // 自定义裁剪区（可表示父级容器 / 视口裁剪）。
        modes.SetMode(SpriteCullingMode::CustomRect);
        modes.SetCullRect(0.0f, 0.0f, 50.0f, 50.0f);
        assert(modes.GetMode() == SpriteCullingMode::CustomRect);
        assert(modes.ShouldCull(bounds(60.0f, 10.0f, 70.0f, 20.0f)));
        assert(!modes.ShouldCull(bounds(20.0f, 20.0f, 30.0f, 30.0f)));
        modes.SetMode(SpriteCullingMode::ScreenBounds);
        assert(modes.GetMode() == SpriteCullingMode::ScreenBounds);
        assert(!modes.hasCullRect());
        modes.SetMode(SpriteCullingMode::Disabled);
        modes.SetEnabled(true);
        assert(modes.GetMode() == SpriteCullingMode::ScreenBounds);
    }
    {
        // 层级裁剪：父节点离屏时跳过子树；父节点可见时再测试子节点。
        SpriteCulling hierarchy;
        hierarchy.BeginFrame(100.0f, 80.0f);
        const SpriteCullBounds parentVisible = bounds(10.0f, 10.0f, 90.0f, 70.0f);
        const SpriteCullBounds parentOffscreen = bounds(200.0f, 200.0f, 300.0f, 300.0f);
        const SpriteCullBounds childVisible = bounds(20.0f, 20.0f, 40.0f, 40.0f);
        const SpriteCullBounds childOffscreen = bounds(120.0f, 20.0f, 140.0f, 40.0f);

        assert(!hierarchy.ShouldCullHierarchy(parentVisible, childVisible));
        assert(hierarchy.ShouldCullHierarchy(parentVisible, childOffscreen));
        assert(hierarchy.ShouldCullHierarchy(parentOffscreen, childVisible));
        const SpriteCullingStats stats = hierarchy.GetStats();
        // 父可见(可见) + 子可见(可见) + 父可见(可见)+子离屏(剔除) + 父离屏(剔除) = 5 候选。
        assert(stats.candidates == 5 && stats.visible == 3 && stats.culled == 2);
    }
    {
        // 大量精灵可见性统计与更新逻辑无关：更新位置不依赖剔除结果。
        SpriteCulling mass;
        mass.SetStatsWindowSize(4);
        constexpr int kColumns = 128;
        constexpr int kRows = 64; // 8192 精灵
        std::array<float, kColumns * kRows> positions{};
        int frameVisible[3] = {0, 0, 0};
        for(int frame = 0; frame < 3; ++frame) {
            mass.BeginFrame(640.0f, 360.0f);
            for(int y = 0; y < kRows; ++y) {
                for(int x = 0; x < kColumns; ++x) {
                    const std::size_t index = static_cast<std::size_t>(y * kColumns + x);
                    // 对象更新：独立于剔除开关，每帧推进位置。
                    positions[index] = static_cast<float>((x * 32 + frame * 64) % 2048);
                    const float px = positions[index];
                    const float py = static_cast<float>(y * 32);
                    const bool culled = mass.ShouldCull(bounds(px, py, px + 24.0f, py + 24.0f));
                    if(!culled) ++frameVisible[frame];
                }
            }
            const SpriteCullingStats stats = mass.GetStats();
            assert(stats.candidates == static_cast<std::uint64_t>(kColumns * kRows));
            assert(stats.visible + stats.culled == stats.candidates);
            assert(stats.visible == static_cast<std::uint64_t>(frameVisible[frame]));
            assert(stats.axisAlignedTests == 0 && stats.rotatedTests == 0);
        }
        // 第 1 / 2 帧布局仅存在 2048 周期平移，可见数量应一致且远小于总量。
        assert(frameVisible[1] > 0 && frameVisible[1] == frameVisible[2]);
        assert(frameVisible[1] < kColumns * kRows / 2);
        mass.BeginFrame(640.0f, 360.0f);
        const SpriteCullingAggregateStats window = mass.GetStatsWindow();
        assert(window.frames == 3);
        assert(window.peakFrame.candidates == static_cast<std::uint64_t>(kColumns * kRows));
        assert(window.total.candidates == static_cast<std::uint64_t>(kColumns * kRows) * 3u);
        for(const float position : positions) {
            assert(std::isfinite(position));
        }

        // 关闭剔除后同一帧全部可见，但对象位置仍按相同逻辑更新。
        mass.SetMode(SpriteCullingMode::Disabled);
        const float savedPosition = positions[0];
        positions[0] = 123.0f;
        assert(!mass.ShouldCull(bounds(-1000.0f, -1000.0f, -900.0f, -900.0f)));
        assert(positions[0] == 123.0f && savedPosition != positions[0]);
        assert(mass.GetStats().visible == 1 && mass.GetStats().skipped == 1 &&
               mass.GetStats().culled == 0);
    }

    std::cout << "SpriteCulling core check passed\n";
    return 0;
}

#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_CULLING_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_CULLING_HEADER
#pragma once

#include "object/Sprite.h"
#include "object/Transform2D.h"

#include <array>
#include <cstddef>
#include <cstdint>

namespace G2E {
// 剔除模式（可切换）：
//   Disabled    = 关闭剔除，全部候选按可见处理；
//   ScreenBounds = 使用完整渲染目标 AABB（含 Margin）；
//   CustomRect  = 使用 SetCullRect 指定的裁剪区（用于视口 / 父级容器裁剪）。
// SetCullRect 会进入 CustomRect；ClearCullRect 回到 ScreenBounds；SetEnabled(false)
// 进入 Disabled，重新启用时保留已有自定义区域配置。
enum class SpriteCullingMode : std::uint8_t {
    Disabled = 0,
    ScreenBounds,
    CustomRect
};

// 屏幕空间 AABB（渲染目标像素坐标，左上角为原点）。
struct SpriteCullBounds {
    float left   = 0.0f;
    float top    = 0.0f;
    float right  = 0.0f;
    float bottom = 0.0f;

    [[nodiscard]] float width() const noexcept {return right - left;}
    [[nodiscard]] float height() const noexcept {return bottom - top;}
    [[nodiscard]] bool isEmpty() const noexcept {return !(right > left) || !(bottom > top);}
    // 四个分量是否全部有限（NaN / Inf 返回 false）。
    [[nodiscard]] bool isFinite() const noexcept;
};

// 目标矩形经变换后的屏幕空间四角（pXY：X 为横向 0=左 / 1=右，Y 为纵向 0=上 / 1=下）
// 与 AABB。批量路径直接用 p00/p10/p01 构造实例位置与轴向量。
struct SpriteScreenQuad {
    DirectX::XMFLOAT2 p00{};
    DirectX::XMFLOAT2 p10{};
    DirectX::XMFLOAT2 p01{};
    DirectX::XMFLOAT2 p11{};
    SpriteCullBounds bounds{};
    bool axisAligned = true;
};

// 精灵剔除统计快照（每帧由 BeginFrame 清零）。
struct SpriteCullingStats {
    std::uint64_t candidates       = 0; // 进入 ShouldCull 的候选次数（= visible + culled）
    std::uint64_t visible          = 0; // 判定可见（未剔除）
    std::uint64_t culled           = 0; // 被剔除
    std::uint64_t axisAlignedTests = 0; // 轴对齐快路径（两角变换）次数
    std::uint64_t rotatedTests     = 0; // 旋转 / 错切（四角变换）次数
    std::uint64_t skipped          = 0; // 未执行剔除测试（禁用 / 视口无效 / 边界非有限）

    // 派生指标（无候选时为 0）。
    [[nodiscard]] double getVisibleRatio() const noexcept {
        return candidates == 0 ? 0.0
            : static_cast<double>(visible) / static_cast<double>(candidates);
    }
    [[nodiscard]] double getCulledRatio() const noexcept {
        return candidates == 0 ? 0.0
            : static_cast<double>(culled) / static_cast<double>(candidates);
    }
};

// 多帧聚合剔除统计（滑动窗口或自重置以来的累计）：
//   * total：各帧 SpriteCullingStats 之和；
//   * peakFrame：单帧各字段峰值（用于定位偶发尖峰）；
//   * frames：参与聚合的已提交帧数（BeginFrame 提交上一帧）。
struct SpriteCullingAggregateStats {
    std::uint64_t frames = 0;
    SpriteCullingStats total{};
    SpriteCullingStats peakFrame{};

    [[nodiscard]] double getAverageCandidates() const noexcept {
        return frames == 0 ? 0.0
            : static_cast<double>(total.candidates) / static_cast<double>(frames);
    }
    [[nodiscard]] double getAverageVisible() const noexcept {
        return frames == 0 ? 0.0
            : static_cast<double>(total.visible) / static_cast<double>(frames);
    }
    [[nodiscard]] double getAverageCulled() const noexcept {
        return frames == 0 ? 0.0
            : static_cast<double>(total.culled) / static_cast<double>(frames);
    }
    // 聚合区间内被剔除占全部候选的比例（不是各帧比例的算术平均）。
    [[nodiscard]] double getCulledRatio() const noexcept {
        return total.candidates == 0 ? 0.0
            : static_cast<double>(total.culled) / static_cast<double>(total.candidates);
    }
};

// 精灵屏幕空间剔除器：统一单精灵 D2D 路径与 GPU 批量路径的可见性判定。
//
// 行为：
//   * 将目标矩形叠加局部变换（翻转 / 旋转）与相机变换，得到屏幕空间四角与 AABB；
//   * 轴对齐变换（m12 == 0 && m21 == 0）只变换两个对角点，旋转 / 错切变换四角；
//   * 与当前剔除区域（默认完整渲染目标，可用 SetCullRect 限定）向外扩张 Margin 后
//     做相交测试：AABB 完全在区域外（含恰好贴边）则剔除；
//   * 关掉开关、视口尺寸无效（宽 / 高 <= 0）或边界非有限时不剔除（按可见处理），
//     并计入 skipped，避免把未初始化 / 异常变换的精灵误剔除；
//   * 线程模型与渲染器一致：渲染线程独占，不做跨线程同步。
//
// 统计口径：candidates = visible + culled；axisAlignedTests + rotatedTests 为实际
// 计算过四角变换的次数（禁用剔除但批量路径仍需四角时也会计数）。
class SpriteCulling {
public:
    static constexpr std::size_t kStatsWindowCapacity = 256;      // 窗口历史最多保存的帧数
    static constexpr std::size_t kDefaultStatsWindowFrames = 120; // 默认窗口（60fps 约 2 秒）

    SpriteCulling() = default;

    // 帧边界：把上一帧统计提交到窗口 / 累计聚合，记录完整渲染目标尺寸作为默认
    // 剔除区域，并清零本帧统计。保留 Enabled / Margin / 自定义剔除区域与窗口配置。
    void BeginFrame(float viewportWidth, float viewportHeight) noexcept;

    // 剔除开关（默认开启）。关闭后跳过剔除判定，所有候选均视为可见。
    void SetEnabled(bool enabled) noexcept {Enabled = enabled;}
    [[nodiscard]] bool isEnabled() const noexcept {return Enabled;}

    // 显式模式切换（等价于 SetEnabled / SetCullRect / ClearCullRect 的组合）。
    // 注意：未设置自定义区域时 SetMode(CustomRect) 暂按 ScreenBounds 工作。
    void SetMode(SpriteCullingMode mode) noexcept;
    [[nodiscard]] SpriteCullingMode GetMode() const noexcept {
        if(!Enabled) return SpriteCullingMode::Disabled;
        return HasCullRect ? SpriteCullingMode::CustomRect : SpriteCullingMode::ScreenBounds;
    }

    // 剔除边缘余量（屏幕像素，默认 0；负值 / 非有限值按 0 处理）。
    // 用于覆盖描边 / 发光 / 抗锯齿等超出目标矩形的像素。
    void SetMargin(float margin) noexcept;
    [[nodiscard]] float getMargin() const noexcept {return Margin;}

    // 可选自定义剔除区域（屏幕像素，left/top/right/bottom）。
    // 无效矩形（right <= left 或 bottom <= top 或含非有限值）等价于 ClearCullRect()。
    void SetCullRect(float left, float top, float right, float bottom) noexcept;
    void SetCullRect(const SpriteCullBounds& rect) noexcept;
    void ClearCullRect() noexcept;
    [[nodiscard]] bool hasCullRect() const noexcept {return HasCullRect;}
    // 当前有效剔除区域（不含 Margin）：优先自定义区域，否则为完整渲染目标。
    [[nodiscard]] SpriteCullBounds getCullRect() const noexcept;

    // 仅计算屏幕四角与 AABB，不修改统计。
    [[nodiscard]] static SpriteScreenQuad TransformQuad(const Transform2D& transform,
                                                        const SpriteRect& destination) noexcept;

    // 对已算好的屏幕 AABB 做剔除判定并更新统计；返回 true 表示应剔除。
    // 禁用剔除 / 视口无效 / 边界非有限时返回 false（可见）并记入 skipped。
    [[nodiscard]] bool ShouldCull(const SpriteCullBounds& bounds) noexcept;

    // 层级剔除：先测试父节点包围盒，父节点被剔除时直接返回 true（跳过子树）；
    // 父节点可见时再测试子节点。父 / 子各自按 ShouldCull 口径累计候选统计。
    [[nodiscard]] bool ShouldCullHierarchy(const SpriteCullBounds& parentBounds,
                                           const SpriteCullBounds& childBounds) noexcept;

    // 便捷入口：计算四角（需要时写入 outQuad）并做剔除判定；返回 true 表示应剔除。
    // 单精灵路径不传 outQuad（禁用剔除时连变换都可跳过）；批量路径传入 outQuad
    // 以复用四角构造实例位置与轴向量。
    [[nodiscard]] bool ShouldCull(const Transform2D& transform, const SpriteRect& destination,
                                  SpriteScreenQuad* outQuad = nullptr) noexcept;

    [[nodiscard]] const SpriteCullingStats& GetStats() const noexcept {return Stats;}
    void ResetStats() noexcept {Stats = SpriteCullingStats{};}

    // 累计统计窗口配置：保留最近 frames 个已提交帧（BeginFrame 提交上一帧）。
    // 0 = 恢复默认窗口；超过 kStatsWindowCapacity 截断到容量；不修改已有帧统计。
    void SetStatsWindowSize(std::size_t frames) noexcept;
    [[nodiscard]] std::size_t GetStatsWindowSize() const noexcept {return StatsWindowSize;}
    // 最近 StatsWindowSize 个已提交帧的聚合统计（当前进行中的帧不计入，直至下一次 BeginFrame）。
    [[nodiscard]] SpriteCullingAggregateStats GetStatsWindow() const noexcept;
    // 自构造 / 上次 ResetStatsHistory 起所有已提交帧的累计聚合统计。
    [[nodiscard]] const SpriteCullingAggregateStats& GetCumulativeStats() const noexcept {
        return CumulativeStats;
    }
    // 清零窗口历史与累计聚合（不影响当前帧 Stats、配置与 Enabled/Margin/CullRect）。
    void ResetStatsHistory() noexcept;

private:
    [[nodiscard]] bool isCullingActive() const noexcept;
    // 在剔除区域（含 Margin）上执行真正的 AABB 相交测试并累计 visible / culled。
    [[nodiscard]] bool testBounds(const SpriteCullBounds& bounds) noexcept;
    void commitCurrentFrame() noexcept;
    static void accumulateStats(SpriteCullingAggregateStats& aggregate,
                                const SpriteCullingStats& frame) noexcept;

    bool Enabled = true;
    bool HasCullRect = false;
    float Margin = 0.0f;
    float ViewportWidth = 0.0f;
    float ViewportHeight = 0.0f;
    SpriteCullBounds CustomRect{};
    SpriteCullingStats Stats{};
    // 多帧统计窗口：固定容量环形缓冲，BeginFrame 时提交上一帧。
    std::array<SpriteCullingStats, kStatsWindowCapacity> StatsHistory{};
    std::size_t StatsHistoryHead = 0;   // 下一次写入位置
    std::size_t StatsHistoryCount = 0;  // 有效历史帧数（<= kStatsWindowCapacity）
    std::size_t StatsWindowSize = kDefaultStatsWindowFrames;
    bool StatsFrameActive = false;
    SpriteCullingAggregateStats CumulativeStats{};
};
} // namespace G2E
#endif

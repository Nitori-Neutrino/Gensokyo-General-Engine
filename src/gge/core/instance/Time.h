#ifndef GENSOKYO_GENERAL_ENGINE_TIME_HEADER
#define GENSOKYO_GENERAL_ENGINE_TIME_HEADER
#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <limits>

namespace G2E {
inline constexpr double kDefaultFixedDeltaSeconds = 1.0 / 60.0;
inline constexpr double kDefaultRenderIntervalSeconds = 1.0 / 60.0;
inline constexpr float  kMaxGameTimeScale = 100.0f;
inline constexpr double kDefaultMaxTickSeconds = 0.25; // 单帧逻辑 delta 上限（长帧保护）
inline constexpr double kDefaultLongFrameThresholdSeconds = 0.1; // 长帧判定阈值

// 三种时间概念的显式快照（由 GameTime::GetDeltas() 返回）：
//   * realDelta   = 原始真实帧间隔（未钳制、未缩放；暂停/最小化时为 0）；
//   * scaledDelta = 经 maxTickSeconds 钳制并应用 timeScale 后的游戏时间增量，
//                   供逻辑/动画/插值使用；
//   * fixedDelta  = 固定逻辑步长（未缩放；应用 timeScale 后为 fixedDelta * timeScale，
//                   可通过 GameTime::getScaledFixedDeltaSeconds() 获取）。
// 三者分别对应：窗口真实节奏、游戏世界时间推进、固定步长调度器节拍。
struct GameTimeDeltas {
    double realDelta   = 0.0;
    double scaledDelta = 0.0;
    double fixedDelta  = kDefaultFixedDeltaSeconds;
};

// 游戏时间快照（instance 层）。
// 时间统计以“真实时间”为基准；timeScale 只缩放逻辑/游戏时间，不影响真实时长统计。
struct GameTimeSnapshot {
    double totalSeconds         = 0.0; // 自 Reset 以来累计时间（running + paused + minimized）
    double runningSeconds       = 0.0; // 未暂停且未最小化的运行时间
    double pausedSeconds        = 0.0; // 显式暂停时间
    double minimizedSeconds     = 0.0; // 窗口最小化时间
    double scaledRunningSeconds = 0.0; // runningSeconds 经 timeScale 缩放后的累计游戏时间
    double frameDeltaSeconds    = 0.0; // 最近一次 Tick 的运行帧间隔（未缩放；暂停/最小化为 0）
    double scaledFrameDeltaSeconds = 0.0; // frameDeltaSeconds * timeScale
    double fixedDeltaSeconds    = kDefaultFixedDeltaSeconds; // 固定逻辑步长（未缩放）
    double renderIntervalSeconds = kDefaultRenderIntervalSeconds; // 目标渲染帧间隔
    double interpolationAlpha   = 0.0; // 最近一次调度器给出的插值系数 [0,1]
    float  timeScale            = 1.0f;
    std::uint64_t timeBaseResetCount = 0; // ResetTimeBase 调用次数（暂停/恢复等）

    // 长帧与溢出保护（追加在末尾）。
    double clampedFrameDeltaSeconds = 0.0; // frameDeltaSeconds 经 maxTickSeconds 钳制后的逻辑 delta
    double scaledClampedFrameDeltaSeconds = 0.0; // clampedFrameDeltaSeconds * timeScale
    double maxTickSeconds           = kDefaultMaxTickSeconds; // 单帧逻辑 delta 上限（<=0 不钳制）
    double longFrameThresholdSeconds = kDefaultLongFrameThresholdSeconds; // 长帧阈值（<=0 不判定）
    double maxFrameDeltaSeconds     = 0.0; // 自 Reset 以来最长原始帧间隔
    std::uint64_t longFrameCount    = 0;   // 原始帧间隔超过 longFrameThresholdSeconds 的次数
    std::uint64_t clampedTickCount  = 0;   // 帧间隔被 maxTickSeconds 钳制的次数
    bool interpolationEnabled       = true; // 渲染插值总开关（关闭时 interpolationAlpha 恒为 0）
};

// 纯数据时间状态：不依赖窗口/调度器，供 GameInstance 与测试独立使用。
// 调用方通过 Tick(elapsed, paused, minimized) 推动时间累计，并在暂停/恢复或
// 最小化/恢复时调用 ResetTimeBase() 清零帧间隔与插值系数。
class GameTime {
public:
    GameTime() = default;

    // 清空全部时间累计与计数器；保留 timeScale / fixedDelta / renderInterval / 长帧配置。
    void Reset() noexcept {
        const float  scale    = Snapshot.timeScale;
        const double fixed    = Snapshot.fixedDeltaSeconds;
        const double interval = Snapshot.renderIntervalSeconds;
        const double maxTick  = Snapshot.maxTickSeconds;
        const double longThreshold = Snapshot.longFrameThresholdSeconds;
        const bool interpolation = Snapshot.interpolationEnabled;
        Snapshot = GameTimeSnapshot{};
        Snapshot.timeScale = scale;
        Snapshot.fixedDeltaSeconds = fixed;
        Snapshot.renderIntervalSeconds = interval;
        Snapshot.maxTickSeconds = maxTick;
        Snapshot.longFrameThresholdSeconds = longThreshold;
        Snapshot.interpolationEnabled = interpolation;
    }

    // 仅重置时间基准（帧间隔、缩放间隔、钳制间隔、插值系数清零并累计次数）；保留累计时间。
    void ResetTimeBase() noexcept {
        Snapshot.frameDeltaSeconds = 0.0;
        Snapshot.scaledFrameDeltaSeconds = 0.0;
        Snapshot.clampedFrameDeltaSeconds = 0.0;
        Snapshot.scaledClampedFrameDeltaSeconds = 0.0;
        Snapshot.interpolationAlpha = 0.0;
        ++Snapshot.timeBaseResetCount;
    }

    // 推进一段真实时间间隔。非有限/非正值按 0 处理；paused 优先于 minimized。
    // 真实时长累计使用原始 elapsed（饱和加法防溢出）；frameDelta 保留原始值，
    // clampedFrameDelta 额外按 maxTickSeconds 钳制，供逻辑/插值做长帧保护。
    void Tick(double elapsedSeconds, bool paused, bool minimized = false) noexcept {
        if(!std::isfinite(elapsedSeconds) || elapsedSeconds <= 0.0) {
            Snapshot.frameDeltaSeconds = 0.0;
            Snapshot.scaledFrameDeltaSeconds = 0.0;
            Snapshot.clampedFrameDeltaSeconds = 0.0;
            Snapshot.scaledClampedFrameDeltaSeconds = 0.0;
            return;
        }

        if(Snapshot.longFrameThresholdSeconds > 0.0 &&
           elapsedSeconds > Snapshot.longFrameThresholdSeconds) {
            ++Snapshot.longFrameCount;
        }
        if(elapsedSeconds > Snapshot.maxFrameDeltaSeconds) {
            Snapshot.maxFrameDeltaSeconds = elapsedSeconds;
        }

        double clampedElapsed = elapsedSeconds;
        if(Snapshot.maxTickSeconds > 0.0 && clampedElapsed > Snapshot.maxTickSeconds) {
            clampedElapsed = Snapshot.maxTickSeconds;
            ++Snapshot.clampedTickCount;
        }
        const double scaledElapsed = saturatingMultiply(elapsedSeconds,
                                                         static_cast<double>(Snapshot.timeScale));
        const double scaledClampedElapsed = saturatingMultiply(clampedElapsed,
                                                               static_cast<double>(Snapshot.timeScale));

        Snapshot.totalSeconds = saturatingAdd(Snapshot.totalSeconds, elapsedSeconds);
        if(paused) {
            Snapshot.pausedSeconds = saturatingAdd(Snapshot.pausedSeconds, elapsedSeconds);
            Snapshot.frameDeltaSeconds = 0.0;
            Snapshot.scaledFrameDeltaSeconds = 0.0;
            Snapshot.clampedFrameDeltaSeconds = 0.0;
            Snapshot.scaledClampedFrameDeltaSeconds = 0.0;
            return;
        }
        if(minimized) {
            Snapshot.minimizedSeconds = saturatingAdd(Snapshot.minimizedSeconds, elapsedSeconds);
            Snapshot.frameDeltaSeconds = 0.0;
            Snapshot.scaledFrameDeltaSeconds = 0.0;
            Snapshot.clampedFrameDeltaSeconds = 0.0;
            Snapshot.scaledClampedFrameDeltaSeconds = 0.0;
            return;
        }

        Snapshot.runningSeconds = saturatingAdd(Snapshot.runningSeconds, elapsedSeconds);
        Snapshot.frameDeltaSeconds = elapsedSeconds;
        Snapshot.scaledFrameDeltaSeconds = scaledElapsed;
        Snapshot.clampedFrameDeltaSeconds = clampedElapsed;
        Snapshot.scaledClampedFrameDeltaSeconds = scaledClampedElapsed;
        Snapshot.scaledRunningSeconds = saturatingAdd(Snapshot.scaledRunningSeconds, scaledElapsed);
    }

    // 单帧逻辑 delta 上限（长帧保护）：0 表示不钳制；负值/非有限值拒绝。
    bool SetMaxTickSeconds(double seconds) noexcept {
        if(!std::isfinite(seconds) || seconds < 0.0) return false;
        Snapshot.maxTickSeconds = seconds;
        return true;
    }
    // 长帧判定阈值（秒）：0 表示不判定长帧；负值/非有限值拒绝。
    bool SetLongFrameThresholdSeconds(double seconds) noexcept {
        if(!std::isfinite(seconds) || seconds < 0.0) return false;
        Snapshot.longFrameThresholdSeconds = seconds;
        return true;
    }

    // 时间缩放：必须有限且在 [0, kMaxGameTimeScale]；0 表示逻辑时间冻结（仍可渲染）。
    bool SetTimeScale(float scale) noexcept {
        if(!std::isfinite(scale) || scale < 0.0f || scale > kMaxGameTimeScale) return false;
        Snapshot.timeScale = scale;
        return true;
    }

    bool SetFixedDeltaSeconds(double seconds) noexcept {
        if(!std::isfinite(seconds) || seconds <= 0.0) return false;
        Snapshot.fixedDeltaSeconds = seconds;
        return true;
    }

    bool SetRenderIntervalSeconds(double seconds) noexcept {
        if(!std::isfinite(seconds) || seconds <= 0.0) return false;
        Snapshot.renderIntervalSeconds = seconds;
        return true;
    }

    // 插值系数钳制到 [0,1]；非有限值返回 false 且不修改当前值。
    // 插值总开关关闭时始终保存 0（仍校验有限性并返回 true）。
    bool SetInterpolationAlpha(double alpha) noexcept {
        if(!std::isfinite(alpha)) return false;
        if(!Snapshot.interpolationEnabled) {
            Snapshot.interpolationAlpha = 0.0;
            return true;
        }
        Snapshot.interpolationAlpha = (alpha < 0.0) ? 0.0 : ((alpha > 1.0) ? 1.0 : alpha);
        return true;
    }

    // 渲染插值总开关：关闭时立即把当前 alpha 清零，之后 SetInterpolationAlpha 保存 0；
    // 属于配置项，Reset() 保留该开关。
    void SetInterpolationEnabled(bool enabled) noexcept {
        Snapshot.interpolationEnabled = enabled;
        if(!enabled) Snapshot.interpolationAlpha = 0.0;
    }
    [[nodiscard]] bool IsInterpolationEnabled() const noexcept {return Snapshot.interpolationEnabled;}

    // 三种时间概念（real / scaled / fixed）的统一读取入口。
    [[nodiscard]] GameTimeDeltas GetDeltas() const noexcept {
        return GameTimeDeltas{
            Snapshot.frameDeltaSeconds,
            Snapshot.scaledClampedFrameDeltaSeconds,
            Snapshot.fixedDeltaSeconds
        };
    }

    [[nodiscard]] const GameTimeSnapshot& GetSnapshot() const noexcept {return Snapshot;}
    [[nodiscard]] double getTotalSeconds() const noexcept {return Snapshot.totalSeconds;}
    [[nodiscard]] double getRunningSeconds() const noexcept {return Snapshot.runningSeconds;}
    [[nodiscard]] double getPausedSeconds() const noexcept {return Snapshot.pausedSeconds;}
    [[nodiscard]] double getMinimizedSeconds() const noexcept {return Snapshot.minimizedSeconds;}
    [[nodiscard]] double getScaledRunningSeconds() const noexcept {return Snapshot.scaledRunningSeconds;}
    [[nodiscard]] double getFrameDeltaSeconds() const noexcept {return Snapshot.frameDeltaSeconds;}
    [[nodiscard]] double getScaledFrameDeltaSeconds() const noexcept {return Snapshot.scaledFrameDeltaSeconds;}
    [[nodiscard]] double getFixedDeltaSeconds() const noexcept {return Snapshot.fixedDeltaSeconds;}
    [[nodiscard]] double getRenderIntervalSeconds() const noexcept {return Snapshot.renderIntervalSeconds;}
    [[nodiscard]] double getInterpolationAlpha() const noexcept {return Snapshot.interpolationAlpha;}
    [[nodiscard]] float  getTimeScale() const noexcept {return Snapshot.timeScale;}
    [[nodiscard]] std::uint64_t getTimeBaseResetCount() const noexcept {return Snapshot.timeBaseResetCount;}
    [[nodiscard]] double getClampedFrameDeltaSeconds() const noexcept {return Snapshot.clampedFrameDeltaSeconds;}
    [[nodiscard]] double getScaledClampedFrameDeltaSeconds() const noexcept {
        return Snapshot.scaledClampedFrameDeltaSeconds;
    }
    [[nodiscard]] double getMaxTickSeconds() const noexcept {return Snapshot.maxTickSeconds;}
    [[nodiscard]] double getLongFrameThresholdSeconds() const noexcept {
        return Snapshot.longFrameThresholdSeconds;
    }
    [[nodiscard]] double getMaxFrameDeltaSeconds() const noexcept {return Snapshot.maxFrameDeltaSeconds;}
    [[nodiscard]] std::uint64_t getLongFrameCount() const noexcept {return Snapshot.longFrameCount;}
    [[nodiscard]] std::uint64_t getClampedTickCount() const noexcept {return Snapshot.clampedTickCount;}
    [[nodiscard]] double getScaledFixedDeltaSeconds() const noexcept {
        return saturatingMultiply(Snapshot.fixedDeltaSeconds, static_cast<double>(Snapshot.timeScale));
    }

private:
    static double saturatingAdd(double a, double b) noexcept {
        if(!std::isfinite(b) || b <= 0.0) return a;
        const double maxValue = (std::numeric_limits<double>::max)();
        if(!std::isfinite(a) || a >= maxValue - b) return maxValue;
        return a + b;
    }
    static double saturatingMultiply(double value, double factor) noexcept {
        if(!std::isfinite(value) || !std::isfinite(factor)) return 0.0;
        if(value <= 0.0 || factor <= 0.0) return 0.0;
        const double maxValue = (std::numeric_limits<double>::max)();
        if(value > maxValue / factor) return maxValue;
        const double result = value * factor;
        return std::isfinite(result) ? result : maxValue;
    }

    GameTimeSnapshot Snapshot{};
};

// 固定步长累加器（与渲染节拍解耦）：只负责把真实 elapsed 累积为固定逻辑步数、
// 输出插值系数与超限丢弃计数，不关心窗口/交换链/渲染。
//
// 行为：
//   * elapsed 先按 MaxElapsedSeconds 钳制（默认 0.25s，0 表示不限制），防睡眠/长卡顿雪崩；
//   * enabled=false（暂停）时清空累加器与插值系数，保留累计统计与配置；
//   * 每次最多产出 MaxSteps 个逻辑步（1..64），超出的整步丢弃并计 droppedSteps；
//   * 周期/步长必须有限且 > 0；非有限输入按 0 处理。
struct FixedStepResult {
    std::uint32_t steps = 0;             // 本次生成的固定逻辑步数
    std::uint32_t droppedSteps = 0;      // 因超过 MaxSteps 被丢弃的逻辑步数
    double remainingSeconds = 0.0;       // 距离下一个逻辑步的剩余时间（秒）
    float interpolationAlpha = 0.0f;     // 当前累加器占一个逻辑步的比例 [0,1]
    bool clamped = false;                // 本次 elapsed 是否被 MaxElapsedSeconds 钳制
};

class FixedStepClock {
public:
    static constexpr std::uint32_t kDefaultMaxSteps = 8;
    static constexpr std::uint32_t kMaxAllowedSteps = 64;
    static constexpr double kDefaultMaxElapsedSeconds = 0.25;

    explicit FixedStepClock(double stepSeconds = kDefaultFixedDeltaSeconds,
                            std::uint32_t maxSteps = kDefaultMaxSteps) noexcept {
        (void)SetStepSeconds(stepSeconds);
        (void)SetMaxSteps(maxSteps);
    }

    // 修改步长：保留累加器在一个步长内的余数。
    bool SetStepSeconds(double seconds) noexcept {
        if(!std::isfinite(seconds) || seconds <= 0.0) return false;
        StepSeconds = seconds;
        if(std::isfinite(Accumulator) && Accumulator > 0.0) {
            Accumulator = std::fmod(Accumulator, StepSeconds);
        } else {
            Accumulator = 0.0;
        }
        return true;
    }
    bool SetMaxSteps(std::uint32_t maxSteps) noexcept {
        if(maxSteps == 0 || maxSteps > kMaxAllowedSteps) return false;
        MaxSteps = maxSteps;
        return true;
    }
    // 单次 elapsed 钳制上限（秒）；0 表示不限制。
    bool SetMaxElapsedSeconds(double seconds) noexcept {
        if(!std::isfinite(seconds) || seconds < 0.0) return false;
        MaxElapsedSeconds = seconds;
        return true;
    }

    // 清空累加器、累计统计与最近一次结果，保留配置。
    void Reset() noexcept {
        Accumulator = 0.0;
        LastRawElapsedSeconds = 0.0;
        LastElapsedSeconds = 0.0;
        LastDroppedSteps = 0;
        TotalSteps = 0;
        DroppedSteps = 0;
        ClampedTickCount = 0;
    }
    // 仅重置时间基准（累加器与最近一次结果），保留累计统计与配置。
    void ResetAccumulator() noexcept {
        Accumulator = 0.0;
        LastRawElapsedSeconds = 0.0;
        LastElapsedSeconds = 0.0;
        LastDroppedSteps = 0;
    }

    [[nodiscard]] FixedStepResult Advance(double elapsedSeconds, bool enabled = true) noexcept {
        FixedStepResult result{};
        double raw = (std::isfinite(elapsedSeconds) && elapsedSeconds > 0.0) ? elapsedSeconds : 0.0;
        double elapsed = raw;
        if(MaxElapsedSeconds > 0.0 && elapsed > MaxElapsedSeconds) {
            elapsed = MaxElapsedSeconds;
            result.clamped = true;
            ++ClampedTickCount;
        }
        LastRawElapsedSeconds = raw;
        LastElapsedSeconds = elapsed;

        if(!enabled || !std::isfinite(StepSeconds) || StepSeconds <= 0.0) {
            Accumulator = 0.0;
            LastDroppedSteps = 0;
            result.remainingSeconds = 0.0;
            result.interpolationAlpha = 0.0f;
            return result;
        }

        // 饱和累加，避免极端 elapsed 叠加溢出为 inf。
        const double maxValue = (std::numeric_limits<double>::max)();
        if(!std::isfinite(Accumulator) || Accumulator < 0.0) Accumulator = 0.0;
        if(Accumulator >= maxValue - elapsed) {
            Accumulator = maxValue;
        } else {
            Accumulator += elapsed;
        }

        std::uint32_t steps = 0;
        while(Accumulator >= StepSeconds && steps < MaxSteps) {
            Accumulator -= StepSeconds;
            ++steps;
        }
        std::uint32_t dropped = 0;
        if(Accumulator >= StepSeconds) {
            const double droppedValue = std::floor(Accumulator / StepSeconds);
            const double maxU32 = static_cast<double>((std::numeric_limits<std::uint32_t>::max)());
            dropped = static_cast<std::uint32_t>((std::min)(droppedValue, maxU32));
            Accumulator = std::fmod(Accumulator, StepSeconds);
            if(!std::isfinite(Accumulator) || Accumulator < 0.0) Accumulator = 0.0;
            DroppedSteps += dropped;
        }
        LastDroppedSteps = dropped;
        TotalSteps += steps;

        result.steps = steps;
        result.droppedSteps = dropped;
        result.remainingSeconds = getRemainingWaitSeconds();
        result.interpolationAlpha = getInterpolationAlpha();
        return result;
    }

    [[nodiscard]] double getStepSeconds() const noexcept {return StepSeconds;}
    [[nodiscard]] std::uint32_t getMaxSteps() const noexcept {return MaxSteps;}
    [[nodiscard]] double getMaxElapsedSeconds() const noexcept {return MaxElapsedSeconds;}
    [[nodiscard]] double getAccumulator() const noexcept {return Accumulator;}
    [[nodiscard]] double getRemainingWaitSeconds() const noexcept {
        if(!std::isfinite(StepSeconds) || StepSeconds <= 0.0) return 0.0;
        if(Accumulator >= StepSeconds) return 0.0;
        return StepSeconds - Accumulator;
    }
    [[nodiscard]] float getInterpolationAlpha() const noexcept {
        if(!std::isfinite(StepSeconds) || StepSeconds <= 0.0) return 0.0f;
        const double ratio = Accumulator / StepSeconds;
        if(!std::isfinite(ratio) || ratio <= 0.0) return 0.0f;
        if(ratio >= 1.0) return 1.0f;
        return static_cast<float>(ratio);
    }
    [[nodiscard]] std::uint64_t getTotalSteps() const noexcept {return TotalSteps;}
    [[nodiscard]] std::uint64_t getDroppedSteps() const noexcept {return DroppedSteps;}
    [[nodiscard]] std::uint32_t getLastDroppedSteps() const noexcept {return LastDroppedSteps;}
    [[nodiscard]] double getLastRawElapsedSeconds() const noexcept {return LastRawElapsedSeconds;}
    [[nodiscard]] double getLastElapsedSeconds() const noexcept {return LastElapsedSeconds;}
    [[nodiscard]] std::uint64_t getClampedTickCount() const noexcept {return ClampedTickCount;}

private:
    double StepSeconds = kDefaultFixedDeltaSeconds;
    double Accumulator = 0.0;
    double MaxElapsedSeconds = kDefaultMaxElapsedSeconds;
    double LastRawElapsedSeconds = 0.0;
    double LastElapsedSeconds = 0.0;
    std::uint32_t MaxSteps = kDefaultMaxSteps;
    std::uint32_t LastDroppedSteps = 0;
    std::uint64_t TotalSteps = 0;
    std::uint64_t DroppedSteps = 0;
    std::uint64_t ClampedTickCount = 0;
};
} // namespace G2E
#endif
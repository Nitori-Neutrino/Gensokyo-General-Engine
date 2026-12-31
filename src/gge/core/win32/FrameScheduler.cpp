#include "win32/FrameScheduler.h"
#include "win32/GameTimer.h"

#include <algorithm>
#include <cmath>
#include <limits>

namespace G2E {
namespace {
constexpr double kMaxElapsedSeconds = 0.25;
constexpr float kMaxTargetRate = 1000.0f;
}

FrameScheduler::FrameScheduler(float targetTPS, float targetFPS, std::uint32_t maxCatchUpSteps) noexcept {
    (void)setMaxCatchUpSteps(maxCatchUpSteps);
    (void)setTPS(targetTPS);
    (void)setFPS(targetFPS);
    reset();
}

void FrameScheduler::resetTimeBaseAt(double nowSeconds) noexcept {
    LastTime = std::isfinite(nowSeconds) ? nowSeconds : GameTimer::getTimestampSeconds();
    LogicClock.ResetAccumulator();
    RenderAccumulator = 0.0;
    LastElapsedSeconds = 0.0;
    LastRawElapsedSeconds = 0.0;
    LastDroppedLogicSteps = 0;
    Started = false;
}

void FrameScheduler::resetTimeBase() noexcept {
    resetTimeBaseAt(GameTimer::getTimestampSeconds());
}

void FrameScheduler::resetAt(double nowSeconds) noexcept {
    resetTimeBaseAt(nowSeconds);
    LogicClock.Reset();
    StatsWindowTime = 0.0;
    LogicStepsInWindow = 0;
    RenderFramesInWindow = 0;
    MeasuredTPS = 0.0f;
    MeasuredFPS = 0.0f;
    TotalLogicSteps = 0;
    TotalRenderFrames = 0;
    DroppedLogicSteps = 0;
    TimeJumpCount = 0;
    LogicEnabledLastFrame = true;
}

void FrameScheduler::reset() noexcept {
    resetAt(GameTimer::getTimestampSeconds());
}

FrameSchedule FrameScheduler::advance(bool enableLogic) noexcept {
    return advanceAt(GameTimer::getTimestampSeconds(), enableLogic);
}

FrameSchedule FrameScheduler::advanceAt(double nowSeconds, bool enableLogic) noexcept {
    FrameSchedule schedule{};
    LogicEnabledLastFrame = enableLogic;

    const double now = std::isfinite(nowSeconds) ? nowSeconds : LastTime;
    if(!Started) {
        LastTime = now;
        Started = true;
        LastElapsedSeconds = 0.0;
        LastRawElapsedSeconds = 0.0;
        LastDroppedLogicSteps = 0;
        schedule.render = true;
        schedule.fixedDeltaSeconds = static_cast<float>(LogicClock.getStepSeconds());
        if(!enableLogic) LogicClock.ResetAccumulator();
        schedule.interpolationAlpha = enableLogic ? LogicClock.getInterpolationAlpha() : 0.0f;
        ++RenderFramesInWindow;
        ++TotalRenderFrames;
        return schedule;
    }

    const double rawElapsed = std::max(0.0, now - LastTime);
    LastTime = now;
    // 消息泵/调试暂停可能让两帧间隔远超钳制上限；记录跳变次数，便于诊断
    // 卡顿来源，同时后续逻辑步仍按 FixedStepClock 的钳制上限推进。
    if(rawElapsed > kMaxElapsedSeconds) ++TimeJumpCount;

    // 固定逻辑步由 Time.h 的 FixedStepClock 独立累计（含长帧钳制与追帧上限丢弃），
    // 渲染累加器只负责判断本次迭代是否提交渲染帧，两者互不依赖各自的步长。
    const FixedStepResult logic = LogicClock.Advance(rawElapsed, enableLogic);
    LastRawElapsedSeconds = LogicClock.getLastRawElapsedSeconds();
    LastElapsedSeconds = LogicClock.getLastElapsedSeconds();
    const double elapsed = LastElapsedSeconds;

    RenderAccumulator += elapsed;
    StatsWindowTime += elapsed;

    schedule.fixedDeltaSeconds = static_cast<float>(LogicClock.getStepSeconds());
    if(enableLogic) {
        schedule.logicSteps = logic.steps;
        LastDroppedLogicSteps = logic.droppedSteps;
        DroppedLogicSteps += logic.droppedSteps;
        schedule.interpolationAlpha = logic.interpolationAlpha;
        TotalLogicSteps += logic.steps;
        LogicStepsInWindow += logic.steps;
    } else {
        // 暂停/禁用逻辑：不生成逻辑步，插值归零；渲染继续按独立 FPS 统计。
        LastDroppedLogicSteps = 0;
        schedule.logicSteps = 0;
        schedule.interpolationAlpha = 0.0f;
    }

    if(RenderAccumulator >= RenderStepSeconds) {
        schedule.render = true;
        RenderAccumulator = std::fmod(RenderAccumulator, RenderStepSeconds);
        ++RenderFramesInWindow;
        ++TotalRenderFrames;
    }

    if(StatsWindowTime >= StatsWindowSeconds) {
        const float windowSeconds = static_cast<float>(StatsWindowTime);
        MeasuredTPS = static_cast<float>(LogicStepsInWindow) / windowSeconds;
        MeasuredFPS = static_cast<float>(RenderFramesInWindow) / windowSeconds;
        StatsWindowTime = 0.0;
        LogicStepsInWindow = 0;
        RenderFramesInWindow = 0;
    }

    schedule.waitMilliseconds = getRemainingWaitMillisecondsAt(now);
    return schedule;
}

DWORD FrameScheduler::getRemainingWaitMilliseconds() const noexcept {
    return getRemainingWaitMillisecondsAt(GameTimer::getTimestampSeconds());
}

DWORD FrameScheduler::getRemainingWaitMillisecondsAt(double nowSeconds) const noexcept {
    const double now = std::isfinite(nowSeconds) ? nowSeconds : LastTime;
    const double elapsed = std::clamp(now - LastTime, 0.0, kMaxElapsedSeconds);
    const double untilRender = RenderStepSeconds - RenderAccumulator - elapsed;
    double untilNextFrame = untilRender;
    if(LogicEnabledLastFrame) {
        const double untilLogic = LogicClock.getRemainingWaitSeconds() - elapsed;
        untilNextFrame = std::min(untilLogic, untilRender);
    }
    if(untilNextFrame <= 0.0) return 0;

    const double milliseconds = std::ceil(untilNextFrame * 1000.0);
    return static_cast<DWORD>(std::max(1.0, milliseconds));
}

DWORD FrameScheduler::getRemainingLogicWaitMilliseconds() const noexcept {
    return getRemainingLogicWaitMillisecondsAt(GameTimer::getTimestampSeconds());
}

DWORD FrameScheduler::getRemainingLogicWaitMillisecondsAt(double nowSeconds) const noexcept {
    if(!LogicEnabledLastFrame) return 0;
    const double now = std::isfinite(nowSeconds) ? nowSeconds : LastTime;
    const double elapsed = std::clamp(now - LastTime, 0.0, kMaxElapsedSeconds);
    const double untilLogic = LogicClock.getRemainingWaitSeconds() - elapsed;
    if(untilLogic <= 0.0) return 0;
    const double milliseconds = std::ceil(untilLogic * 1000.0);
    return static_cast<DWORD>(std::max(1.0, milliseconds));
}

bool FrameScheduler::setTPS(float targetTPS) noexcept {
    if(!std::isfinite(targetTPS) || targetTPS <= 0.0f || targetTPS > kMaxTargetRate) return false;
    TargetTPS = targetTPS;
    (void)LogicClock.SetStepSeconds(1.0 / static_cast<double>(targetTPS));
    return true;
}

bool FrameScheduler::setFPS(float targetFPS) noexcept {
    if(!std::isfinite(targetFPS) || targetFPS <= 0.0f || targetFPS > kMaxTargetRate) return false;
    TargetFPS = targetFPS;
    RenderStepSeconds = 1.0 / static_cast<double>(targetFPS);
    RenderAccumulator = std::fmod(RenderAccumulator, RenderStepSeconds);
    return true;
}

bool FrameScheduler::setMaxCatchUpSteps(std::uint32_t maxCatchUpSteps) noexcept {
    if(maxCatchUpSteps == 0 || maxCatchUpSteps > kMaxAllowedCatchUpSteps) return false;
    if(!LogicClock.SetMaxSteps(maxCatchUpSteps)) return false;
    CatchUpLimit = maxCatchUpSteps;
    return true;
}
}
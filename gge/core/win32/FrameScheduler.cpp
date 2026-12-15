#include "win32/FrameScheduler.h"
#include "win32/GameTimer.h"

#include <algorithm>
#include <cmath>

namespace G2E {
namespace {
constexpr double kMaxElapsedSeconds = 0.25;
constexpr float kMaxTargetRate = 1000.0f;
}

FrameScheduler::FrameScheduler(float targetTPS, float targetFPS) noexcept {
    setTPS(targetTPS);
    setFPS(targetFPS);
    reset();
}

void FrameScheduler::reset() noexcept {
    LastTime = GameTimer::getTimestampSeconds();
    LogicAccumulator = 0.0;
    RenderAccumulator = 0.0;
    StatsWindowTime = 0.0;
    LogicStepsInWindow = 0;
    RenderFramesInWindow = 0;
    MeasuredTPS = 0.0f;
    MeasuredFPS = 0.0f;
    Started = false;
}

FrameSchedule FrameScheduler::advance() noexcept {
    FrameSchedule schedule{};
    const double now = GameTimer::getTimestampSeconds();
    if(!Started) {
        LastTime = now;
        Started = true;
        schedule.render = true;
        schedule.fixedDeltaSeconds = static_cast<float>(LogicStepSeconds);
        return schedule;
    }

    const double elapsed = std::clamp(now - LastTime, 0.0, kMaxElapsedSeconds);
    LastTime = now;
    LogicAccumulator += elapsed;
    RenderAccumulator += elapsed;
    StatsWindowTime += elapsed;

    while(LogicAccumulator >= LogicStepSeconds && schedule.logicSteps < MaxCatchUpSteps) {
        LogicAccumulator -= LogicStepSeconds;
        ++schedule.logicSteps;
    }
    if(LogicAccumulator >= LogicStepSeconds)
        LogicAccumulator = std::fmod(LogicAccumulator, LogicStepSeconds);

    schedule.fixedDeltaSeconds = static_cast<float>(LogicStepSeconds);
    schedule.interpolationAlpha = static_cast<float>(LogicAccumulator / LogicStepSeconds);

    if(RenderAccumulator >= RenderStepSeconds) {
        schedule.render = true;
        RenderAccumulator = std::fmod(RenderAccumulator, RenderStepSeconds);
        ++RenderFramesInWindow;
    }
    LogicStepsInWindow += schedule.logicSteps;

    if(StatsWindowTime >= StatsWindowSeconds) {
        const float windowSeconds = static_cast<float>(StatsWindowTime);
        MeasuredTPS = static_cast<float>(LogicStepsInWindow) / windowSeconds;
        MeasuredFPS = static_cast<float>(RenderFramesInWindow) / windowSeconds;
        StatsWindowTime = 0.0;
        LogicStepsInWindow = 0;
        RenderFramesInWindow = 0;
    }

    schedule.waitMilliseconds = getRemainingWaitMilliseconds();
    return schedule;
}

DWORD FrameScheduler::getRemainingWaitMilliseconds() const noexcept {
    const double elapsed = std::clamp(GameTimer::getTimestampSeconds() - LastTime, 0.0, kMaxElapsedSeconds);
    const double untilLogic = LogicStepSeconds - LogicAccumulator - elapsed;
    const double untilRender = RenderStepSeconds - RenderAccumulator - elapsed;
    const double untilNextFrame = std::max(0.0, std::min(untilLogic, untilRender));
    if(untilNextFrame <= 0.0) return 0;

    const double milliseconds = std::ceil(untilNextFrame * 1000.0);
    return static_cast<DWORD>(std::max(1.0, milliseconds));
}

bool FrameScheduler::setTPS(float targetTPS) noexcept {
    if(!std::isfinite(targetTPS) || targetTPS <= 0.0f || targetTPS > kMaxTargetRate) return false;
    TargetTPS = targetTPS;
    LogicStepSeconds = 1.0 / static_cast<double>(targetTPS);
    LogicAccumulator = std::fmod(LogicAccumulator, LogicStepSeconds);
    return true;
}

bool FrameScheduler::setFPS(float targetFPS) noexcept {
    if(!std::isfinite(targetFPS) || targetFPS <= 0.0f || targetFPS > kMaxTargetRate) return false;
    TargetFPS = targetFPS;
    RenderStepSeconds = 1.0 / static_cast<double>(targetFPS);
    RenderAccumulator = std::fmod(RenderAccumulator, RenderStepSeconds);
    return true;
}
}
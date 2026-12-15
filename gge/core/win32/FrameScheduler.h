#ifndef GENSOKYO_GENERAL_ENGINE_FRAME_SCHEDULER_HEADER
#define GENSOKYO_GENERAL_ENGINE_FRAME_SCHEDULER_HEADER
#pragma once

#include <cstdint>
#include <windows.h>

namespace G2E {
struct FrameSchedule {
    std::uint32_t logicSteps = 0;
    float fixedDeltaSeconds = 0.0f;
    float interpolationAlpha = 0.0f;
    bool render = false;
    DWORD waitMilliseconds = 0;
};

class FrameScheduler {
public:
    FrameScheduler(float targetTPS = 60.0f, float targetFPS = 60.0f) noexcept;

    FrameScheduler(const FrameScheduler&) = delete;
    FrameScheduler& operator=(const FrameScheduler&) = delete;

    void reset() noexcept;
    FrameSchedule advance() noexcept;
    DWORD getRemainingWaitMilliseconds() const noexcept;

    bool setTPS(float targetTPS) noexcept;
    bool setFPS(float targetFPS) noexcept;

    float getTargetTPS() const noexcept {return TargetTPS;}
    float getTargetFPS() const noexcept {return TargetFPS;}
    float getMeasuredTPS() const noexcept {return MeasuredTPS;}
    float getMeasuredFPS() const noexcept {return MeasuredFPS;}

private:
    static constexpr std::uint32_t MaxCatchUpSteps = 8;
    static constexpr double StatsWindowSeconds = 0.5;

    double LogicStepSeconds = 1.0 / 60.0;
    double RenderStepSeconds = 1.0 / 60.0;
    double LastTime = 0.0;
    double LogicAccumulator = 0.0;
    double RenderAccumulator = 0.0;
    double StatsWindowTime = 0.0;
    std::uint32_t LogicStepsInWindow = 0;
    std::uint32_t RenderFramesInWindow = 0;
    float TargetTPS = 60.0f;
    float TargetFPS = 60.0f;
    float MeasuredTPS = 0.0f;
    float MeasuredFPS = 0.0f;
    bool Started = false;
};
}
#endif
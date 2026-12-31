#ifndef GENSOKYO_GENERAL_ENGINE_FRAME_SCHEDULER_HEADER
#define GENSOKYO_GENERAL_ENGINE_FRAME_SCHEDULER_HEADER
#pragma once

#include "instance/Time.h"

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
    static constexpr std::uint32_t kDefaultMaxCatchUpSteps = 8;
    static constexpr std::uint32_t kMaxAllowedCatchUpSteps = 64;
    static constexpr std::uint32_t MaxCatchUpSteps = kDefaultMaxCatchUpSteps; // 兼容旧名

    FrameScheduler(float targetTPS = 60.0f, float targetFPS = 60.0f,
                   std::uint32_t maxCatchUpSteps = kDefaultMaxCatchUpSteps) noexcept;

    FrameScheduler(const FrameScheduler&) = delete;
    FrameScheduler& operator=(const FrameScheduler&) = delete;

    // 完整重置：时间基准、累加器、测量窗口与累计统计；保留目标帧率和最大追帧配置。
    void reset() noexcept;
    // 显式时间戳版本（确定性测试 / 自定义时钟）；语义与 reset()/resetTimeBase() 相同。
    void resetAt(double nowSeconds) noexcept;
    // 仅重置时间基准与累加器（暂停/恢复、最小化/恢复时使用），保留测量窗口、累计统计与配置。
    void resetTimeBase() noexcept;
    void resetTimeBaseAt(double nowSeconds) noexcept;
    // enableLogic=false 时本帧不生成逻辑步（暂停期间仍按渲染节拍统计 FPS）。
    FrameSchedule advance(bool enableLogic = true) noexcept;
    // 使用显式时间戳（秒）推进；供确定性帧率矩阵 / 卡顿测试使用。
    FrameSchedule advanceAt(double nowSeconds, bool enableLogic = true) noexcept;
    DWORD getRemainingWaitMilliseconds() const noexcept;
    DWORD getRemainingWaitMillisecondsAt(double nowSeconds) const noexcept;
    // 仅按固定逻辑步计算的剩余等待（无头/关闭渲染模式使用；逻辑未启用时返回 0）。
    DWORD getRemainingLogicWaitMilliseconds() const noexcept;
    DWORD getRemainingLogicWaitMillisecondsAt(double nowSeconds) const noexcept;

    bool setTPS(float targetTPS) noexcept;
    bool setFPS(float targetFPS) noexcept;
    // 最大 Catch-up Steps：1..kMaxAllowedCatchUpSteps；超出上限的逻辑步会被丢弃并计数。
    bool setMaxCatchUpSteps(std::uint32_t maxCatchUpSteps) noexcept;

    float getTargetTPS() const noexcept {return TargetTPS;}
    float getTargetFPS() const noexcept {return TargetFPS;}
    float getMeasuredTPS() const noexcept {return MeasuredTPS;}
    float getMeasuredFPS() const noexcept {return MeasuredFPS;}
    std::uint32_t getMaxCatchUpSteps() const noexcept {return CatchUpLimit;}
    std::uint64_t getTotalLogicSteps() const noexcept {return TotalLogicSteps;}
    std::uint64_t getTotalRenderFrames() const noexcept {return TotalRenderFrames;}
    std::uint64_t getDroppedLogicSteps() const noexcept {return DroppedLogicSteps;}
    std::uint32_t getLastDroppedLogicSteps() const noexcept {return LastDroppedLogicSteps;}
    double getLastElapsedSeconds() const noexcept {return LastElapsedSeconds;}
    double getLastRawElapsedSeconds() const noexcept {return LastRawElapsedSeconds;}
    // 原始帧间隔超过钳制上限（0.25s，例如调试暂停/消息泵长时间阻塞）的次数。
    std::uint64_t getTimeJumpCount() const noexcept {return TimeJumpCount;}

private:
    static constexpr double StatsWindowSeconds = 0.5;

    // 固定逻辑步累加器（Time.h）与渲染节拍累加器彼此独立：
    // 逻辑步数、追帧上限/丢弃、插值系数由 FixedStepClock 计算；
    // 渲染间隔由 RenderAccumulator 单独累计，因此逻辑与渲染帧率可完全解耦。
    FixedStepClock LogicClock;
    double RenderStepSeconds = 1.0 / 60.0;
    double LastTime = 0.0;
    double RenderAccumulator = 0.0;
    double StatsWindowTime = 0.0;
    double LastElapsedSeconds = 0.0;
    double LastRawElapsedSeconds = 0.0;
    std::uint32_t LogicStepsInWindow = 0;
    std::uint32_t RenderFramesInWindow = 0;
    std::uint32_t CatchUpLimit = kDefaultMaxCatchUpSteps;
    std::uint32_t LastDroppedLogicSteps = 0;
    std::uint64_t TotalLogicSteps = 0;
    std::uint64_t TotalRenderFrames = 0;
    std::uint64_t DroppedLogicSteps = 0;
    std::uint64_t TimeJumpCount = 0;
    float TargetTPS = 60.0f;
    float TargetFPS = 60.0f;
    float MeasuredTPS = 0.0f;
    float MeasuredFPS = 0.0f;
    bool LogicEnabledLastFrame = true;
    bool Started = false;
};
}
#endif
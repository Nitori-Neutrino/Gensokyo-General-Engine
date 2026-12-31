#ifndef GENSOKYO_GENERAL_ENGINE_GAME_TIMER_HEADER
#define GENSOKYO_GENERAL_ENGINE_GAME_TIMER_HEADER
#pragma once

#include <cstdint>
#include <windows.h>

namespace G2E {

// 基于 QueryPerformanceCounter 的高精度帧计时器。
// 典型主循环：
//     timer.tick();          // 开始新一帧，得到 delta
//     update(timer.getDeltaSeconds());
//     render();
//     timer.waitForNextFrame(60.0f); // 可选：限制帧率
class GameTimer {
public:
    GameTimer() noexcept;
    ~GameTimer();

    GameTimer(const GameTimer&)            = delete;
    GameTimer& operator=(const GameTimer&) = delete;

    // 重置：清空累计时间与帧计数，从下一次 tick() 重新开始统计 delta。
    void reset() noexcept;
    // 显式时间戳版本（确定性测试 / 自定义时钟）。
    void resetAt(double nowSeconds) noexcept;

    // 每帧调用一次，推进 delta / 总时长 / FPS 统计。
    void tick() noexcept;
    // 使用显式时间戳推进并返回本帧 delta；用于验证时间回退/长跳变处理。
    float tickAt(double nowSeconds) noexcept;

    // 帧率限制：若本帧早于目标帧时间完成则休眠剩余时间。
    // targetFps <= 0 表示不限制；建议在渲染完成后调用。
    void waitForNextFrame(float targetFps) noexcept;

    // 高精度休眠（内部使用高分辨率可等待计时器，精度约 0.5 ms）。
    // 只用于很短的等待；长等待请由引擎自行拆分或改用异步任务。
    void sleepSeconds(double seconds) noexcept;

    // 单调递增的高精度时间戳（秒），可用于性能剖析；QPC 不可用时退化为
    // GetTickCount64（毫秒精度），不会返回未初始化值。
    static double getTimestampSeconds() noexcept;

    // 单帧 delta 上限（默认 0.25 秒）；用于避免调试暂停/系统休眠后物理模拟爆炸。
    bool setMaxDeltaSeconds(float seconds) noexcept;
    float getMaxDeltaSeconds() const noexcept {return MaxDeltaSeconds;}

    float         getDeltaSeconds()    const noexcept {return DeltaSeconds;}
    double        getTotalSeconds()    const noexcept {return TotalSeconds;}
    std::uint64_t getFrameCount()      const noexcept {return FrameCount;}
    float         getFramesPerSecond() const noexcept {return FramesPerSecond;}
    bool          hasStarted()         const noexcept {return Started;}
    // 原始（未钳制）delta 与时间跳变统计：
    double        getLastRawDeltaSeconds() const noexcept {return LastRawDeltaSeconds;}
    std::uint64_t getTimeJumpCount()      const noexcept {return TimeJumpCount;}
    std::uint64_t getBackwardJumpCount()  const noexcept {return BackwardJumpCount;}

private:
    bool ensureWaitTimer() noexcept;

    double        LastCounterSeconds = 0.0;
    double        LastRawDeltaSeconds = 0.0;
    float         DeltaSeconds       = 0.0f;
    float         MaxDeltaSeconds    = 0.25f;
    double        TotalSeconds       = 0.0;
    std::uint64_t FrameCount         = 0;
    std::uint64_t TimeJumpCount      = 0;
    std::uint64_t BackwardJumpCount  = 0;

    // FPS 采用 0.5 秒窗口平滑，避免数字每帧乱跳。
    double        FpsWindowTime      = 0.0;
    std::uint32_t FpsWindowFrames    = 0;
    float         FramesPerSecond    = 0.0f;

    bool   Started   = false;
    HANDLE WaitTimer = nullptr;
};

} // namespace G2E
#endif

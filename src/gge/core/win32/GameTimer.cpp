#include "win32/GameTimer.h"

#include <algorithm>
#include <cmath>

#ifndef CREATE_WAITABLE_TIMER_HIGH_RESOLUTION
#define CREATE_WAITABLE_TIMER_HIGH_RESOLUTION 0x00000002
#endif

namespace G2E {
namespace {

constexpr double kFpsWindowSeconds = 0.5;

double queryPerformanceFrequency() noexcept {
    LARGE_INTEGER frequency{};
    if(!QueryPerformanceFrequency(&frequency) || frequency.QuadPart <= 0) return 0.0;
    return static_cast<double>(frequency.QuadPart);
}

} // namespace

GameTimer::GameTimer() noexcept {reset();}

GameTimer::~GameTimer() {
    if(WaitTimer) {
        CloseHandle(WaitTimer);
        WaitTimer = nullptr;
    }
}

double GameTimer::getTimestampSeconds() noexcept {
    static const double frequency = queryPerformanceFrequency();

    if(frequency > 0.0) {
        LARGE_INTEGER counter{};
        if(QueryPerformanceCounter(&counter)) {
            return static_cast<double>(counter.QuadPart) / frequency;
        }
    }

    // QPC 不可用（旧系统/虚拟化兼容模式）时退化为毫秒级系统计数器。
    return static_cast<double>(GetTickCount64()) / 1000.0;
}

void GameTimer::reset() noexcept {
    resetAt(getTimestampSeconds());
}

void GameTimer::resetAt(double nowSeconds) noexcept {
    LastCounterSeconds  = std::isfinite(nowSeconds) ? nowSeconds : getTimestampSeconds();
    LastRawDeltaSeconds = 0.0;
    DeltaSeconds        = 0.0f;
    TotalSeconds        = 0.0;
    FrameCount          = 0;
    TimeJumpCount       = 0;
    BackwardJumpCount   = 0;
    FpsWindowTime       = 0.0;
    FpsWindowFrames     = 0;
    FramesPerSecond     = 0.0f;
    Started             = false;
}

void GameTimer::tick() noexcept {
    (void)tickAt(getTimestampSeconds());
}

float GameTimer::tickAt(double nowSeconds) noexcept {
    const double now = std::isfinite(nowSeconds) ? nowSeconds : LastCounterSeconds;

    if(!Started) {
        Started             = true;
        LastCounterSeconds  = now;
        LastRawDeltaSeconds = 0.0;
        DeltaSeconds        = 0.0f;
        return 0.0f;
    }

    double rawDelta = now - LastCounterSeconds;
    LastCounterSeconds = now;
    LastRawDeltaSeconds = rawDelta;

    if(rawDelta < 0.0) {
        // QPC 理论上单调，但调试器/虚拟化/系统时间同步可能造成回退：
        // 记为回退跳变并从 0 开始恢复，不能用负 delta 污染累计与 FPS 窗口。
        ++BackwardJumpCount;
        rawDelta = 0.0;
    } else if(rawDelta > static_cast<double>(MaxDeltaSeconds)) {
        // 断点、窗口拖动、系统休眠/时间前跳：钳制本帧 delta，同时记录跳变。
        ++TimeJumpCount;
        rawDelta = static_cast<double>(MaxDeltaSeconds);
    }

    const float delta = static_cast<float>(rawDelta);
    DeltaSeconds = delta;
    TotalSeconds += delta;
    ++FrameCount;

    FpsWindowTime += delta;
    ++FpsWindowFrames;
    if(FpsWindowTime >= kFpsWindowSeconds) {
        FramesPerSecond = static_cast<float>(FpsWindowFrames) / static_cast<float>(FpsWindowTime);
        FpsWindowTime   = 0.0;
        FpsWindowFrames = 0;
    }

    return delta;
}

bool GameTimer::setMaxDeltaSeconds(float seconds) noexcept {
    if(!std::isfinite(seconds) || seconds < 0.001f || seconds > 10.0f) return false;
    MaxDeltaSeconds = seconds;
    return true;
}

void GameTimer::waitForNextFrame(float targetFps) noexcept {
    if(!std::isfinite(targetFps) || targetFps <= 0.0f || !Started) return;

    const double targetDelta = 1.0 / static_cast<double>(targetFps);
    const double elapsed     = getTimestampSeconds() - LastCounterSeconds;
    const double remaining   = targetDelta - elapsed;

    if(remaining > 0.0) sleepSeconds(remaining);
}

void GameTimer::sleepSeconds(double seconds) noexcept {
    if(!std::isfinite(seconds) || seconds <= 0.0) return;

    // 防御性上限：单次休眠超过 1 秒说明调用方逻辑有问题，避免阻塞过久。
    if(seconds > 1.0) seconds = 1.0;

    if(!ensureWaitTimer()) {
        Sleep(static_cast<DWORD>(seconds * 1000.0 + 0.5));
        return;
    }

    LARGE_INTEGER dueTime{};
    LONGLONG ticks = static_cast<LONGLONG>(seconds * 10000000.0); // 100 ns 单位
    if(ticks < 1) ticks = 1;
    dueTime.QuadPart = -ticks; // 负数表示相对时间

    if(!SetWaitableTimer(WaitTimer, &dueTime, 0, nullptr, nullptr, FALSE)) {
        Sleep(static_cast<DWORD>(seconds * 1000.0 + 0.5));
        return;
    }

    WaitForSingleObject(WaitTimer, INFINITE);
}

bool GameTimer::ensureWaitTimer() noexcept {
    if(WaitTimer) return true;

    // Win10 1803+ 支持高分辨率可等待计时器；老系统创建失败时回退到 Sleep。
    WaitTimer = CreateWaitableTimerExW(
        nullptr,
        nullptr,
        CREATE_WAITABLE_TIMER_HIGH_RESOLUTION,
        TIMER_ALL_ACCESS
    );

    return WaitTimer != nullptr;
}

} // namespace G2E

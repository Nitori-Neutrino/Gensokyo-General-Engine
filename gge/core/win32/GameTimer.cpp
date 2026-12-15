#include "win32/GameTimer.h"

#include <algorithm>

#ifndef CREATE_WAITABLE_TIMER_HIGH_RESOLUTION
#define CREATE_WAITABLE_TIMER_HIGH_RESOLUTION 0x00000002
#endif

namespace G2E {
namespace {

// 断点、窗口拖动、系统休眠之后 delta 会异常大，钳制到 250 ms 防止物理模拟爆炸。
constexpr float  kMaxDeltaSeconds  = 0.25f;
constexpr double kFpsWindowSeconds = 0.5;

double queryPerformanceFrequency() noexcept {
    LARGE_INTEGER frequency{};
    QueryPerformanceFrequency(&frequency);
    return frequency.QuadPart > 0 ? static_cast<double>(frequency.QuadPart) : 1.0;
}

} // namespace

GameTimer::GameTimer() noexcept {reset();}

GameTimer::~GameTimer() {
    if(WaitTimer) CloseHandle(WaitTimer);
}

double GameTimer::getTimestampSeconds() noexcept {
    static const double frequency = queryPerformanceFrequency();

    LARGE_INTEGER counter{};
    QueryPerformanceCounter(&counter);
    return static_cast<double>(counter.QuadPart) / frequency;
}

void GameTimer::reset() noexcept {
    LastCounterSeconds = getTimestampSeconds();
    DeltaSeconds       = 0.0f;
    TotalSeconds       = 0.0;
    FrameCount         = 0;
    FpsWindowTime      = 0.0;
    FpsWindowFrames    = 0;
    FramesPerSecond    = 0.0f;
    Started            = false;
}

void GameTimer::tick() noexcept {
    const double now = getTimestampSeconds();

    if(!Started) {
        Started            = true;
        LastCounterSeconds = now;
        DeltaSeconds       = 0.0f;
        return;
    }

    float delta = static_cast<float>(now - LastCounterSeconds);
    LastCounterSeconds = now;

    if(delta < 0.0f) delta = 0.0f;
    if(delta > kMaxDeltaSeconds) delta = kMaxDeltaSeconds;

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
}

void GameTimer::waitForNextFrame(float targetFps) noexcept {
    if(targetFps <= 0.0f || !Started) return;

    const double targetDelta = 1.0 / static_cast<double>(targetFps);
    const double elapsed     = getTimestampSeconds() - LastCounterSeconds;
    const double remaining   = targetDelta - elapsed;

    if(remaining > 0.0) sleepSeconds(remaining);
}

void GameTimer::sleepSeconds(double seconds) noexcept {
    if(seconds <= 0.0) return;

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

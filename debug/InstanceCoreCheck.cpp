#include "instance/Time.h"
#include "instance/Session.h"
#include "instance/GameLoop.h"
#include "win32/FrameScheduler.h"

#include <algorithm>
#include <cassert>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iostream>
#include <limits>
#include <string>
#include <thread>
#include <utility>
#include <vector>

// windows.h 的旧式 near/far 宏会与辅助函数名冲突。
#undef near
#undef far

using G2E::BackgroundRunPolicy;
using G2E::FixedStepClock;
using G2E::FixedStepResult;
using G2E::FrameSchedule;
using G2E::FrameScheduler;
using G2E::GameLoop;
using G2E::GameLoopConfig;
using G2E::GameLoopPausePolicy;
using G2E::GameLoopStats;
using G2E::GameLoopTickResult;
using G2E::GameSession;
using G2E::GameTime;
using G2E::GameTimeDeltas;
using G2E::IGameLoopHost;
using G2E::IGameSessionBackend;
using G2E::Session;
using G2E::SessionConfig;
using G2E::SessionKind;
using G2E::SessionState;

namespace {
bool near(double a, double b, double epsilon = 1e-9) noexcept {
    return std::fabs(a - b) <= epsilon;
}
} // namespace

namespace {
// 确定性 1ms 时钟模拟：返回 [逻辑步数, 渲染帧数]（不含首帧）。
std::pair<std::uint64_t, std::uint64_t> simulateScheduler(
    FrameScheduler& scheduler, double startTime, double seconds, int stepMicroseconds = 1000,
    bool enableLogic = true) {
    const double step = static_cast<double>(stepMicroseconds) / 1000000.0;
    const int steps = static_cast<int>(seconds / step + 0.5);
    // 首帧：启动时间基准并返回 render=true。
    double t = startTime;
    const FrameSchedule first = scheduler.advanceAt(t, enableLogic);
    std::uint64_t logic = first.logicSteps;
    std::uint64_t renders = first.render ? 1 : 0;
    for(int i = 0; i < steps; ++i) {
        t += step;
        const FrameSchedule frame = scheduler.advanceAt(t, enableLogic);
        logic += frame.logicSteps;
        renders += frame.render ? 1 : 0;
    }
    return {logic, renders};
}

void testFrameSchedulerMatrix() {
    struct RateCase {
        float tps;
        float fps;
        double seconds;
        bool logicLeads;
        bool renderLeads;
        float renderPerLogicMin;
        float renderPerLogicMax;
    };
    const RateCase cases[] = {
        {60.0f, 60.0f, 2.0, false, false, 0.9f, 1.1f},
        {30.0f, 60.0f, 2.0, false, true, 1.9f, 2.1f},
        {60.0f, 144.0f, 2.0, false, true, 2.2f, 2.6f},
        {144.0f, 60.0f, 2.0, true, false, 0.38f, 0.46f},
        {60.0f, 30.0f, 2.0, true, false, 0.47f, 0.54f},
    };

    for(const RateCase& c : cases) {
        FrameScheduler scheduler(c.tps, c.fps);
        scheduler.resetAt(1000.0);
        const auto [logic, renders] = simulateScheduler(scheduler, 1000.0, c.seconds);
        const double expectedLogic = c.tps * c.seconds;
        const double expectedRenders = c.fps * c.seconds;
        assert(std::fabs(static_cast<double>(logic) - expectedLogic) <= 4.0);
        assert(std::fabs(static_cast<double>(renders) - (expectedRenders + 1.0)) <= 4.0);
        if(c.logicLeads) assert(logic > renders);
        if(c.renderLeads) assert(renders > logic);
        const float ratio = static_cast<float>(renders) / static_cast<float>(logic);
        assert(ratio >= c.renderPerLogicMin && ratio <= c.renderPerLogicMax);
    }

    // 极高 TPS/FPS：上限 1000 接受，超过上限拒绝。
    {
        FrameScheduler extreme(1000.0f, 1000.0f);
        assert(extreme.setTPS(1000.0f) && extreme.setFPS(1000.0f));
        assert(!extreme.setTPS(1000.01f) && !extreme.setFPS(1000.01f));
        assert(!extreme.setTPS(0.0f) && !extreme.setFPS(-1.0f));
        extreme.resetAt(0.0);
        const auto [logic, renders] = simulateScheduler(extreme, 0.0, 1.0, 1000);
        assert(logic >= 990 && logic <= 1001);
        assert(renders >= 990 && renders <= 1002);
    }
}

void testFrameSchedulerStallAndRecovery() {
    // 长时间卡顿：原始 elapsed 很大，但模拟 elapsed 钳制到 250ms；超过 catch-up 上限的逻辑步丢弃。
    {
        FrameScheduler scheduler(60.0f, 60.0f, 8);
        scheduler.resetAt(0.0);
        static_cast<void>(scheduler.advanceAt(0.0));
        const FrameSchedule stalled = scheduler.advanceAt(10.0);
        assert(stalled.logicSteps == 8);
        assert(scheduler.getLastRawElapsedSeconds() >= 9.9);
        assert(scheduler.getLastElapsedSeconds() <= 0.25 + 1e-6);
        assert(scheduler.getLastDroppedLogicSteps() == 7);
        assert(scheduler.getDroppedLogicSteps() == 7);
        assert(scheduler.getTotalLogicSteps() == 8);
        // 下一普通帧不会继续雪崩补跑。
        const FrameSchedule next = scheduler.advanceAt(10.016);
        assert(next.logicSteps <= 1);
    }

    // 系统睡眠恢复（例如 1 小时）：钳制 + 丢弃超额，恢复时 resetTimeBase 清空积压。
    {
        FrameScheduler scheduler(60.0f, 60.0f, 8);
        scheduler.resetAt(0.0);
        static_cast<void>(scheduler.advanceAt(0.0));
        const FrameSchedule slept = scheduler.advanceAt(3600.0);
        assert(slept.logicSteps == 8);
        assert(scheduler.getLastRawElapsedSeconds() >= 3599.0);
        assert(scheduler.getLastElapsedSeconds() <= 0.25 + 1e-6);
        assert(scheduler.getDroppedLogicSteps() >= 1);
        scheduler.resetTimeBaseAt(3600.0);
        const FrameSchedule resumed = scheduler.advanceAt(3600.0);
        assert(resumed.logicSteps == 0 && resumed.render);
        const FrameSchedule afterResume = scheduler.advanceAt(3600.016);
        assert(afterResume.logicSteps <= 1);
    }

    // 最小化/恢复：最小化期间 enableLogic=false 仍按 FPS 统计渲染，恢复后不补跑。
    {
        FrameScheduler scheduler(60.0f, 60.0f);
        scheduler.resetAt(0.0);
        static_cast<void>(scheduler.advanceAt(0.0));
        double t = 0.0;
        for(int i = 0; i < 500; ++i) {
            t += 0.001;
            static_cast<void>(scheduler.advanceAt(t, true));
        }
        const std::uint64_t logicBefore = scheduler.getTotalLogicSteps();
        const std::uint64_t rendersBeforeMinimize = scheduler.getTotalRenderFrames();
        std::uint64_t minimizedRenders = 0;
        for(int i = 0; i < 2000; ++i) {
            t += 0.001;
            const FrameSchedule frame = scheduler.advanceAt(t, false);
            assert(frame.logicSteps == 0 && frame.interpolationAlpha == 0.0f);
            if(frame.render) ++minimizedRenders;
        }
        assert(scheduler.getTotalLogicSteps() == logicBefore);
        assert(minimizedRenders >= 115 && minimizedRenders <= 125);
        assert(scheduler.getTotalRenderFrames() >= rendersBeforeMinimize + minimizedRenders);

        scheduler.resetTimeBaseAt(t);
        const FrameSchedule resumed = scheduler.advanceAt(t);
        assert(resumed.logicSteps == 0 && resumed.render);
        std::uint64_t resumedLogic = 0;
        for(int i = 0; i < 500; ++i) {
            t += 0.001;
            resumedLogic += scheduler.advanceAt(t, true).logicSteps;
        }
        assert(resumedLogic >= 27 && resumedLogic <= 33);
    }

    // 运行期修改 TPS/FPS：新速率立即生效，非法值被拒绝且不破坏当前配置。
    {
        FrameScheduler scheduler(60.0f, 60.0f);
        scheduler.resetAt(0.0);
        double t = 0.0;
        static_cast<void>(scheduler.advanceAt(t));
        auto runFor = [&](double seconds) -> std::pair<std::uint64_t, std::uint64_t> {
            const int steps = static_cast<int>(seconds * 1000.0 + 0.5);
            std::uint64_t logic = 0;
            std::uint64_t renders = 0;
            for(int i = 0; i < steps; ++i) {
                t += 0.001;
                const FrameSchedule frame = scheduler.advanceAt(t, true);
                logic += frame.logicSteps;
                renders += frame.render ? 1 : 0;
            }
            return {logic, renders};
        };
        const auto baseline = runFor(1.0);
        assert(baseline.first >= 56 && baseline.first <= 64);
        assert(baseline.second >= 56 && baseline.second <= 64);

        assert(scheduler.setTPS(30.0f) && scheduler.setFPS(120.0f));
        assert(!scheduler.setTPS(0.0f) && !scheduler.setTPS(std::numeric_limits<float>::quiet_NaN()));
        assert(!scheduler.setFPS(std::numeric_limits<float>::infinity()));
        assert(scheduler.getTargetTPS() == 30.0f && scheduler.getTargetFPS() == 120.0f);
        const auto changed = runFor(1.0);
        assert(changed.first >= 26 && changed.first <= 34);
        assert(changed.second >= 115 && changed.second <= 126);

        assert(scheduler.setTPS(240.0f) && scheduler.setFPS(30.0f));
        const auto changedAgain = runFor(1.0);
        assert(changedAgain.first >= 235 && changedAgain.first <= 246);
        assert(changedAgain.second >= 26 && changedAgain.second <= 34);

        // wait 计算：下一逻辑步/渲染步中更早者（显式时间版本）。
        assert(scheduler.getRemainingWaitMillisecondsAt(t) <= 34);
        assert(scheduler.getRemainingWaitMillisecondsAt(t + 10.0) == 0);
    }
}
} // namespace

int main() {
    // ---------------------------------------------------------------- GameTime
    {
        GameTime time;
        const auto& snapshot = time.GetSnapshot();
        assert(snapshot.totalSeconds == 0.0 && snapshot.runningSeconds == 0.0);
        assert(snapshot.pausedSeconds == 0.0 && snapshot.minimizedSeconds == 0.0);
        assert(near(snapshot.fixedDeltaSeconds, 1.0 / 60.0));
        assert(near(snapshot.renderIntervalSeconds, 1.0 / 60.0));
        assert(snapshot.timeScale == 1.0f && snapshot.timeBaseResetCount == 0);

        assert(time.SetTimeScale(2.0f));
        assert(time.SetFixedDeltaSeconds(1.0 / 120.0));
        assert(time.SetRenderIntervalSeconds(1.0 / 30.0));
        assert(time.SetInterpolationAlpha(0.75));

        time.Tick(0.5, false, false);
        assert(near(snapshot.totalSeconds, 0.5));
        assert(near(snapshot.runningSeconds, 0.5));
        assert(near(snapshot.scaledRunningSeconds, 1.0));
        assert(near(snapshot.frameDeltaSeconds, 0.5));
        assert(near(snapshot.scaledFrameDeltaSeconds, 1.0));
        assert(near(time.getScaledFixedDeltaSeconds(), (1.0 / 120.0) * 2.0));

        time.Tick(0.25, true, false);
        assert(near(snapshot.pausedSeconds, 0.25));
        assert(near(snapshot.frameDeltaSeconds, 0.0));
        assert(near(snapshot.totalSeconds, 0.75));

        time.Tick(0.25, false, true);
        assert(near(snapshot.minimizedSeconds, 0.25));
        assert(near(snapshot.frameDeltaSeconds, 0.0));
        assert(near(snapshot.totalSeconds, 1.0));

        time.ResetTimeBase();
        assert(snapshot.timeBaseResetCount == 1);
        assert(near(snapshot.frameDeltaSeconds, 0.0));
        assert(near(snapshot.interpolationAlpha, 0.0));
        assert(near(snapshot.totalSeconds, 1.0)); // 累计时间保留

        const double nan = std::numeric_limits<double>::quiet_NaN();
        const double inf = std::numeric_limits<double>::infinity();
        time.Tick(nan, false);
        time.Tick(-1.0, false);
        assert(near(snapshot.totalSeconds, 1.0));

        assert(!time.SetTimeScale(-1.0f));
        assert(!time.SetTimeScale(std::numeric_limits<float>::infinity()));
        assert(!time.SetTimeScale(101.0f));
        assert(time.SetTimeScale(0.0f));
        assert(!time.SetFixedDeltaSeconds(0.0));
        assert(!time.SetRenderIntervalSeconds(-1.0));
        assert(!time.SetInterpolationAlpha(nan));
        assert(time.SetInterpolationAlpha(2.0));
        assert(near(snapshot.interpolationAlpha, 1.0));

        time.Reset();
        assert(snapshot.totalSeconds == 0.0);
        assert(snapshot.timeBaseResetCount == 0);
        assert(snapshot.timeScale == 0.0f); // Reset 保留配置
        assert(near(snapshot.fixedDeltaSeconds, 1.0 / 120.0));
    }

    // ------------------------------------------- GameTime 三时间概念 / 插值开关
    {
        GameTime time;
        assert(time.IsInterpolationEnabled());
        assert(time.GetSnapshot().interpolationEnabled);
        assert(time.SetTimeScale(2.0f));
        assert(time.SetFixedDeltaSeconds(1.0 / 120.0));
        assert(time.SetMaxTickSeconds(0.25));

        time.Tick(0.5, false, false);
        const GameTimeDeltas deltas = time.GetDeltas();
        assert(near(deltas.realDelta, 0.5));                 // 原始真实帧间隔
        assert(near(deltas.scaledDelta, 0.5));               // 0.25 钳制 * 2.0 缩放
        assert(near(deltas.fixedDelta, 1.0 / 120.0));        // 未缩放固定步长
        assert(near(time.getScaledFixedDeltaSeconds(), (1.0 / 120.0) * 2.0));

        time.Tick(0.5, true, false);
        const GameTimeDeltas pausedDeltas = time.GetDeltas();
        assert(near(pausedDeltas.realDelta, 0.0) && near(pausedDeltas.scaledDelta, 0.0));
        assert(near(pausedDeltas.fixedDelta, 1.0 / 120.0));

        assert(time.SetInterpolationAlpha(0.75) && near(time.getInterpolationAlpha(), 0.75));
        time.SetInterpolationEnabled(false);
        assert(!time.IsInterpolationEnabled() && !time.GetSnapshot().interpolationEnabled);
        assert(near(time.getInterpolationAlpha(), 0.0));
        assert(time.SetInterpolationAlpha(0.6));
        assert(near(time.getInterpolationAlpha(), 0.0)); // 关闭后恒保存 0
        assert(!time.SetInterpolationAlpha(std::numeric_limits<double>::quiet_NaN()));
        time.Reset();
        assert(!time.IsInterpolationEnabled()); // Reset 保留插值开关配置
        assert(near(time.getInterpolationAlpha(), 0.0));
        time.SetInterpolationEnabled(true);
        assert(time.SetInterpolationAlpha(0.4) && near(time.getInterpolationAlpha(), 0.4));
    }

    // ---------------------------------------------------------------- Session
    {
        SessionConfig bad;
        assert(!bad.isValid());
        Session invalid(SessionConfig{});
        assert(!invalid.isConfigValid());
        assert(!invalid.start());
        assert(invalid.getErrorCode() == Session::kInvalidConfigurationError);
        assert(invalid.getState() == SessionState::Created);

        Session local = Session::createLocal("local-1", 120);
        assert(local.isLocal() && !local.isClient() && !local.isServer());
        assert(local.isConfigValid() && local.getConfig().tickRate == 120);
        assert(local.start() && local.isActive() && local.isRunning());
        assert(!local.start()); // 非 Created 不能重复 start
        assert(local.suspend() && local.getState() == SessionState::Suspended);
        assert(local.resume() && local.getState() == SessionState::Active);
        assert(local.beginStop() && local.getState() == SessionState::Stopping);
        assert(local.completeStop() && local.getState() == SessionState::Stopped);
        assert(local.isTerminal() && !local.isRunning());
        assert(!local.suspend());
        assert(local.reset() && local.getState() == SessionState::Created);
        assert(local.start());
        assert(local.fail(42) && local.getState() == SessionState::Failed);
        assert(local.getErrorCode() == 42);
        assert(!local.start());
        assert(local.reset() && local.getState() == SessionState::Created);
        assert(local.getErrorCode() == 0);
        assert(local.getTransitionCount() == 9);

        Session client = Session::createClient("client-1");
        assert(client.isClient() && client.getState() == SessionState::Created);
        assert(client.beginStart() && client.getState() == SessionState::Starting);
        assert(!client.beginStart());
        assert(client.completeStart() && client.isActive());
        assert(!client.completeStart());

        Session server = Session::createServer("server-1", 8, 30);
        assert(server.isServer());
        assert(server.getConfig().kind == SessionKind::Server);
        assert(server.getConfig().maxPlayers == 8);
        assert(server.getConfig().tickRate == 30);
        assert(server.getConfig().allowLateJoin);
        assert(server.stop() && server.getState() == SessionState::Stopped);
        assert(!server.stop());
        assert(server.reset());
    }

    // ------------------------------------------------------------ FrameScheduler
    {
        FrameScheduler scheduler(60.0f, 30.0f);
        assert(scheduler.getMaxCatchUpSteps() == FrameScheduler::kDefaultMaxCatchUpSteps);
        assert(!scheduler.setMaxCatchUpSteps(0));
        assert(!scheduler.setMaxCatchUpSteps(FrameScheduler::kMaxAllowedCatchUpSteps + 1));
        assert(scheduler.setMaxCatchUpSteps(2));
        assert(scheduler.getMaxCatchUpSteps() == 2);
        assert(!scheduler.setTPS(0.0f));
        assert(!scheduler.setFPS(std::numeric_limits<float>::quiet_NaN()));

        scheduler.reset();
        const FrameSchedule first = scheduler.advance();
        assert(first.render && first.logicSteps == 0);

        // 150ms 在 60 TPS 下约 9 步，受 Catch-up 上限 2 限制，其余逻辑步被丢弃。
        std::this_thread::sleep_for(std::chrono::milliseconds(150));
        const FrameSchedule capped = scheduler.advance();
        assert(capped.logicSteps == 2);
        assert(scheduler.getLastDroppedLogicSteps() >= 1);
        assert(scheduler.getDroppedLogicSteps() >= 1);
        assert(scheduler.getTotalLogicSteps() == 2);
        assert(scheduler.getLastRawElapsedSeconds() > 0.1);
        assert(scheduler.getLastElapsedSeconds() > 0.1);
        assert(scheduler.getTotalRenderFrames() >= 1);

        // 禁用逻辑（暂停）：不生成逻辑步、插值为 0，重新开始计时基准后仍可推进渲染时钟。
        scheduler.resetTimeBase();
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
        const FrameSchedule disabled = scheduler.advance(false);
        assert(disabled.logicSteps == 0);
        assert(disabled.interpolationAlpha == 0.0f);
        assert(scheduler.getLastDroppedLogicSteps() == 0);
        assert(scheduler.getTotalLogicSteps() == 2); // 统计保留

        // reset 清空统计但保留最大追帧配置。
        scheduler.reset();
        assert(scheduler.getMaxCatchUpSteps() == 2);
        assert(scheduler.getTotalLogicSteps() == 0);
        assert(scheduler.getTotalRenderFrames() == 0);
        assert(scheduler.getDroppedLogicSteps() == 0);
    }

    testFrameSchedulerMatrix();
    testFrameSchedulerStallAndRecovery();

    // ---------------------------------------------------------------- GameTime 长帧 / 溢出
    {
        GameTime time;
        assert(near(time.getMaxTickSeconds(), 0.25));
        assert(near(time.getLongFrameThresholdSeconds(), 0.1));
        time.Tick(0.5, false, false);
        const auto& snapshot = time.GetSnapshot();
        // 真实时长保留原始 elapsed；逻辑 delta 单独钳制到 maxTickSeconds。
        assert(near(snapshot.totalSeconds, 0.5) && near(snapshot.runningSeconds, 0.5));
        assert(near(snapshot.frameDeltaSeconds, 0.5));
        assert(near(snapshot.clampedFrameDeltaSeconds, 0.25));
        assert(near(snapshot.scaledClampedFrameDeltaSeconds, 0.25));
        assert(near(snapshot.scaledRunningSeconds, 0.5));
        assert(snapshot.longFrameCount == 1 && snapshot.clampedTickCount == 1);
        assert(near(snapshot.maxFrameDeltaSeconds, 0.5));

        // 关闭阈值 / 上限：不再钳制或判定长帧。
        assert(time.SetMaxTickSeconds(0.0));
        assert(time.SetLongFrameThresholdSeconds(0.0));
        assert(!time.SetMaxTickSeconds(-1.0));
        assert(!time.SetMaxTickSeconds(std::numeric_limits<double>::quiet_NaN()));
        assert(!time.SetLongFrameThresholdSeconds(-1.0));
        assert(!time.SetLongFrameThresholdSeconds(std::numeric_limits<double>::infinity()));
        time.Tick(0.5, false, false);
        assert(near(snapshot.clampedFrameDeltaSeconds, 0.5));
        assert(snapshot.longFrameCount == 1 && snapshot.clampedTickCount == 1);

        // 重置只清统计，保留长帧配置。
        time.Reset();
        assert(near(time.getMaxTickSeconds(), 0.0));
        assert(near(time.getLongFrameThresholdSeconds(), 0.0));
        assert(time.getLongFrameCount() == 0 && time.getClampedTickCount() == 0);

        // 溢出饱和：极端 elapsed / 缩放不再产生 inf。
        GameTime overflow;
        assert(overflow.SetTimeScale(100.0f));
        assert(overflow.SetMaxTickSeconds(0.25));
        overflow.Tick((std::numeric_limits<double>::max)(), false, false);
        const auto& saturated = overflow.GetSnapshot();
        assert(std::isfinite(saturated.totalSeconds) && std::isfinite(saturated.runningSeconds));
        assert(std::isfinite(saturated.scaledRunningSeconds));
        assert(std::isfinite(saturated.clampedFrameDeltaSeconds));
        assert(near(saturated.clampedFrameDeltaSeconds, 0.25));
        assert(saturated.clampedTickCount == 1);
        // 再次 Tick 仍保持有限。
        overflow.Tick(1.0, false, false);
        assert(std::isfinite(overflow.GetSnapshot().totalSeconds));

        // 暂停 / 最小化时 frameDelta 清零，钳制后的间隔同样为 0。
        GameTime pausedTime;
        pausedTime.SetMaxTickSeconds(0.25);
        pausedTime.Tick(0.3, true, false);
        assert(pausedTime.getFrameDeltaSeconds() == 0.0);
        assert(pausedTime.getClampedFrameDeltaSeconds() == 0.0);
        assert(pausedTime.getClampedTickCount() == 1);
        pausedTime.Tick(0.3, false, true);
        assert(pausedTime.getFrameDeltaSeconds() == 0.0);
        assert(pausedTime.getClampedFrameDeltaSeconds() == 0.0);
    }

    // ---------------------------------------------------------------- FixedStepClock
    {
        FixedStepClock clock(1.0 / 60.0);
        assert(near(clock.getStepSeconds(), 1.0 / 60.0, 1e-12));
        assert(clock.getMaxSteps() == FixedStepClock::kDefaultMaxSteps);
        assert(near(clock.getMaxElapsedSeconds(), 0.25));
        assert(!clock.SetStepSeconds(0.0) && !clock.SetStepSeconds(-1.0));
        assert(!clock.SetMaxSteps(0) && !clock.SetMaxSteps(FixedStepClock::kMaxAllowedSteps + 1));
        assert(!clock.SetMaxElapsedSeconds(-1.0));

        // 16ms < 16.667ms：不产生逻辑步，但产生插值与剩余等待时间。
        const FixedStepResult first = clock.Advance(0.016, true);
        assert(first.steps == 0 && first.droppedSteps == 0 && !first.clamped);
        assert(first.interpolationAlpha > 0.95f && first.interpolationAlpha <= 1.0f);
        assert(first.remainingSeconds > 0.0 && first.remainingSeconds < 0.001);
        const FixedStepResult second = clock.Advance(0.001, true);
        assert(second.steps == 1 && clock.getTotalSteps() == 1);
        assert(second.interpolationAlpha < 0.05f);

        // 禁用逻辑：清空累加器与插值，保留累计步数。
        const FixedStepResult disabled = clock.Advance(0.1, false);
        assert(disabled.steps == 0 && disabled.interpolationAlpha == 0.0f);
        assert(near(clock.getAccumulator(), 0.0));
        assert(clock.getTotalSteps() == 1);

        // 长帧：elapsed 钳制到 0.25s，超过 MaxSteps 的整步丢弃。
        FixedStepClock stalled(1.0 / 60.0, 3);
        const FixedStepResult big = stalled.Advance(10.0, true);
        assert(big.clamped && near(stalled.getLastElapsedSeconds(), 0.25));
        assert(near(stalled.getLastRawElapsedSeconds(), 10.0));
        assert(big.steps == 3 && big.droppedSteps == 12);
        assert(stalled.getTotalSteps() == 3 && stalled.getDroppedSteps() == 12);
        assert(stalled.getClampedTickCount() == 1);

        // 显式关闭 elapsed 钳制：0.55s / 0.1s 步长、最多 2 步 → 2 步 + 丢弃 3 步 + 余 0.05s。
        FixedStepClock unclamped(0.1, 2);
        assert(unclamped.SetMaxElapsedSeconds(0.0));
        const FixedStepResult dropped = unclamped.Advance(0.55, true);
        assert(!dropped.clamped && dropped.steps == 2 && dropped.droppedSteps == 3);
        assert(near(unclamped.getAccumulator(), 0.05, 1e-9));
        assert(near(dropped.interpolationAlpha, 0.5f, 1e-5f));
        assert(near(dropped.remainingSeconds, 0.05, 1e-9));

        // 修改步长保留余数；ResetAccumulator 保留累计统计；Reset 清全部。
        assert(unclamped.SetStepSeconds(0.2));
        assert(near(unclamped.getAccumulator(), 0.05, 1e-9));
        unclamped.ResetAccumulator();
        assert(near(unclamped.getAccumulator(), 0.0));
        assert(unclamped.getTotalSteps() == 2 && unclamped.getDroppedSteps() == 3);
        unclamped.Reset();
        assert(unclamped.getTotalSteps() == 0 && unclamped.getDroppedSteps() == 0);
        assert(unclamped.getClampedTickCount() == 0);
    }

    // ---------------------------------------------------------------- GameSession 统一接口
    {
        struct FakeSessionBackend final : IGameSessionBackend {
            HRESULT StartResult = S_OK;
            bool Active = false;
            bool FailSend = false;
            int StartCalls = 0;
            int StopCalls = 0;
            std::deque<std::vector<std::uint8_t>> ToClient;
            std::deque<std::vector<std::uint8_t>> ToServer;

            HRESULT Start() noexcept override {
                ++StartCalls;
                if(FAILED(StartResult)) return StartResult;
                Active = true;
                return S_OK;
            }
            void Stop() noexcept override { ++StopCalls; Active = false; }
            bool IsActive() const noexcept override { return Active; }
            HRESULT SendToServer(const std::uint8_t* data, std::size_t size) noexcept override {
                if(!Active) return E_UNEXPECTED;
                if(FailSend) return E_FAIL;
                ToClient.emplace_back(data, data + size);
                return S_OK;
            }
            HRESULT ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept override {
                if(!Active) return E_UNEXPECTED;
                if(ToServer.empty()) return S_FALSE;
                message = std::move(ToServer.front());
                ToServer.pop_front();
                return S_OK;
            }
            HRESULT SendToClient(const std::uint8_t* data, std::size_t size) noexcept override {
                if(!Active) return E_UNEXPECTED;
                ToServer.emplace_back(data, data + size);
                return S_OK;
            }
            HRESULT ReceiveFromClient(std::vector<std::uint8_t>& message) noexcept override {
                if(!Active) return E_UNEXPECTED;
                if(ToClient.empty()) return S_FALSE;
                message = std::move(ToClient.front());
                ToClient.pop_front();
                return S_OK;
            }
            const char* getBackendName() const noexcept override { return "fake"; }
        };

        // 无后端：合法配置下 start 返回 E_NOTIMPL 并进入 Failed，reset 后可重试。
        GameSession empty(Session::createLocal("no-backend", 60).getConfig());
        assert(!empty.hasBackend() && empty.getState() == SessionState::Created);
        assert(!empty.isActive());
        std::string msg;
        assert(empty.receiveMessage(msg) == E_UNEXPECTED);
        assert(empty.start() == E_NOTIMPL);
        assert(empty.getState() == SessionState::Failed);
        assert(empty.getErrorCode() == static_cast<std::uint32_t>(E_NOTIMPL));
        assert(empty.reset() && empty.getState() == SessionState::Created);
        assert(empty.getErrorCode() == 0);

        // 配置非法：不触碰后端。
        auto invalidBackend = std::make_unique<FakeSessionBackend>();
        FakeSessionBackend* invalidRaw = invalidBackend.get();
        GameSession invalid(SessionConfig{});
        invalid.setBackend(std::move(invalidBackend));
        assert(invalid.hasBackend() && std::string(invalid.getBackendName()) == "fake");
        assert(invalid.start() == E_INVALIDARG);
        assert(invalid.getState() == SessionState::Failed);
        assert(invalid.getErrorCode() == Session::kInvalidConfigurationError);
        assert(invalidRaw->StartCalls == 0 && invalidRaw->StopCalls == 0);
        assert(invalid.reset());

        // 后端启动失败 → Failed + 错误码；重试成功 → Active。
        auto backend = std::make_unique<FakeSessionBackend>();
        FakeSessionBackend* raw = backend.get();
        GameSession local(Session::createLocal("local-session", 60).getConfig());
        local.setBackend(std::move(backend));
        raw->StartResult = E_ACCESSDENIED;
        assert(local.start() == E_ACCESSDENIED);
        assert(local.getState() == SessionState::Failed && !local.isActive());
        assert(local.getErrorCode() == static_cast<std::uint32_t>(E_ACCESSDENIED));
        assert(raw->StartCalls == 1 && raw->StopCalls == 1);
        assert(local.reset() && local.getState() == SessionState::Created);
        raw->StartResult = S_OK;
        assert(local.start() == S_OK && local.isActive());
        assert(local.getState() == SessionState::Active && raw->StartCalls == 2);

        // 统一消息入口：主端点（Local 客户端 <-> 本地服务器）与服务器侧端点。
        assert(local.sendMessage("ping") == S_OK);
        assert(local.receiveFromClient(msg) == S_OK && msg == "ping");
        assert(local.sendToClient("pong") == S_OK);
        assert(local.receiveMessage(msg) == S_OK && msg == "pong");
        const std::uint8_t bytes[] = {1, 2, 3};
        assert(local.sendMessage(bytes, 3) == S_OK);
        std::vector<std::uint8_t> received;
        assert(local.receiveFromClient(received) == S_OK && received.size() == 3 && received[2] == 3);
        raw->FailSend = true;
        assert(local.sendMessage("drop") == E_FAIL);
        raw->FailSend = false;

        // 暂停/恢复：非 Active 状态拒绝收发；stop 幂等并停止后端。
        assert(local.suspend() && local.getState() == SessionState::Suspended);
        assert(!local.isActive());
        assert(local.sendMessage("blocked") == E_UNEXPECTED);
        assert(local.resume() && local.isActive());
        const int stopCallsBefore = raw->StopCalls;
        local.stop();
        assert(local.getState() == SessionState::Stopped && !local.isActive());
        assert(raw->StopCalls == stopCallsBefore + 1);
        local.stop();
        assert(local.getState() == SessionState::Stopped);
        assert(raw->StopCalls == stopCallsBefore + 1);
        assert(local.reset() && local.getState() == SessionState::Created);

        // fail：运行中失败会停止后端并保留错误码。
        assert(local.start() == S_OK);
        assert(local.fail(7));
        assert(local.getState() == SessionState::Failed && local.getErrorCode() == 7);
        assert(!raw->Active);
        assert(!local.reset() || local.getState() == SessionState::Created);
    }

    // ---------------------------------------------------------------- GameLoop 固定步长/渲染解耦
    {
        struct FakeLoopHost final : IGameLoopHost {
            bool Minimized = false;
            bool Paused = false;
            bool Backgrounded = false;
            bool QuitOnMessages = false;
            HRESULT RenderResult = S_OK;
            int ProcessCalls = 0;
            int CaptureCalls = 0;
            int MinimizedCalls = 0;
            int ResumedCalls = 0;
            int FixedUpdates = 0;
            int Renders = 0;
            int Waits = 0;
            int BeginTimingCalls = 0;
            int CancelTimingCalls = 0;
            int EndTimingCalls = 0;
            int UIUpdates = 0;
            int AudioUpdates = 0;
            float LastAlpha = -1.0f;
            float LastUIDelta = -1.0f;
            float LastAudioDelta = -1.0f;
            HRESULT LastTimingResult = S_OK;
            std::vector<float> Deltas;

            bool processMessages() noexcept override { ++ProcessCalls; return !QuitOnMessages; }
            void captureElapsedTime() noexcept override { ++CaptureCalls; }
            bool isMinimized() const noexcept override { return Minimized; }
            void handleMinimized() noexcept override { ++MinimizedCalls; }
            void onResumedFromMinimized() noexcept override { ++ResumedCalls; }
            bool isPaused() const noexcept override { return Paused; }
            bool isBackgrounded() const noexcept override { return Backgrounded; }
            void setInterpolationAlpha(float alpha) noexcept override { LastAlpha = alpha; }
            void updateUI(float realDeltaSeconds) noexcept override {
                ++UIUpdates;
                LastUIDelta = realDeltaSeconds;
            }
            void updateAudio(float realDeltaSeconds) noexcept override {
                ++AudioUpdates;
                LastAudioDelta = realDeltaSeconds;
            }
            void beginFrameTiming() noexcept override { ++BeginTimingCalls; }
            void cancelFrameTiming() noexcept override { ++CancelTimingCalls; }
            void endFrameTiming(HRESULT renderResult) noexcept override {
                ++EndTimingCalls;
                LastTimingResult = renderResult;
            }
            void fixedUpdate(float fixedDeltaSeconds) noexcept override {
                ++FixedUpdates;
                Deltas.push_back(fixedDeltaSeconds);
            }
            HRESULT renderLoopFrame() noexcept override { ++Renders; return RenderResult; }
            void waitForFrame(DWORD) noexcept override { ++Waits; }
        };

        // 60 TPS / 60 FPS：逻辑步与渲染帧数量基本一致。
        GameLoop loop;
        FakeLoopHost host;
        loop.setWaitEnabled(false);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        double t = 0.0;
        for(int i = 0; i < 1001; ++i) {
            const GameLoopTickResult result = loop.tick(host, t);
            assert(result.continued);
            t += 0.001;
        }
        assert(host.FixedUpdates >= 57 && host.FixedUpdates <= 63);
        assert(host.Renders >= 57 && host.Renders <= 63);
        assert(loop.getStats().logicSteps == static_cast<std::uint64_t>(host.FixedUpdates));
        assert(loop.getStats().renderCalls == static_cast<std::uint64_t>(host.Renders));
        assert(loop.getStats().renderedFrames == static_cast<std::uint64_t>(host.Renders));
        assert(host.BeginTimingCalls == host.Renders && host.EndTimingCalls == host.Renders);
        assert(host.CancelTimingCalls == 0);

        // 30 TPS / 60 FPS：渲染次数约为逻辑步数的两倍（固定步长与渲染节拍独立）。
        loop.setRenderEnabled(true);
        loop.getScheduler().setTPS(30.0f);
        loop.getScheduler().setFPS(60.0f);
        loop.setWaitEnabled(false);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost decoupledHost;
        t = 0.0;
        for(int i = 0; i < 1001; ++i) {
            const GameLoopTickResult result = loop.tick(decoupledHost, t);
            assert(result.continued);
            t += 0.001;
        }
        assert(decoupledHost.FixedUpdates >= 27 && decoupledHost.FixedUpdates <= 33);
        assert(decoupledHost.Renders >= 57 && decoupledHost.Renders <= 64);
        assert(decoupledHost.Renders > decoupledHost.FixedUpdates * 3 / 2);
        assert(decoupledHost.FixedUpdates == static_cast<int>(loop.getStats().logicSteps));

        // 关闭渲染（无头/服务器模式）：固定步长继续推进，渲染与计时回调完全不触发。
        loop.setRenderEnabled(false);
        loop.setWaitEnabled(false);
        loop.getScheduler().setTPS(60.0f);
        loop.getScheduler().setFPS(60.0f);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost headlessHost;
        t = 0.0;
        for(int i = 0; i < 501; ++i) {
            const GameLoopTickResult result = loop.tick(headlessHost, t);
            assert(result.continued && !result.rendered);
            t += 0.001;
        }
        assert(headlessHost.FixedUpdates >= 27 && headlessHost.FixedUpdates <= 33);
        assert(headlessHost.Renders == 0 && headlessHost.BeginTimingCalls == 0);
        assert(loop.getStats().renderCalls == 0);
        assert(loop.getStats().renderSkippedByConfig > 0);

        // 暂停：逻辑步为 0，渲染继续按自身节拍进行。
        loop.setRenderEnabled(true);
        loop.setWaitEnabled(false);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost pausedHost;
        pausedHost.Paused = true;
        t = 0.0;
        for(int i = 0; i < 201; ++i) {
            (void)loop.tick(pausedHost, t);
            t += 0.001;
        }
        assert(pausedHost.FixedUpdates == 0);
        assert(pausedHost.Renders >= 10 && pausedHost.Renders <= 14);
        assert(pausedHost.LastAlpha == 0.0f);

        // 暂停策略：UI/音频可按开关继续更新（不推进固定逻辑步），渲染可关闭。
        loop.setRenderEnabled(true);
        loop.setWaitEnabled(false);
        loop.getScheduler().setTPS(60.0f);
        loop.getScheduler().setFPS(60.0f);
        loop.setInterpolationEnabled(true);
        loop.setBackgroundRunPolicy(BackgroundRunPolicy::RunNormal);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        GameLoopPausePolicy pausePolicy;
        pausePolicy.render = true;
        pausePolicy.updateUI = true;
        pausePolicy.updateAudio = false;
        loop.setPausePolicy(pausePolicy);
        FakeLoopHost uiPausedHost;
        uiPausedHost.Paused = true;
        t = 0.0;
        for(int i = 0; i < 101; ++i) {
            (void)loop.tick(uiPausedHost, t);
            t += 0.001;
        }
        assert(uiPausedHost.FixedUpdates == 0);
        assert(uiPausedHost.UIUpdates == 101 && uiPausedHost.AudioUpdates == 0);
        assert(near(uiPausedHost.LastUIDelta, 0.001, 1e-5));
        assert(loop.getStats().pausedUiUpdates == 101 && loop.getStats().pausedAudioUpdates == 0);
        assert(uiPausedHost.Renders >= 5 && uiPausedHost.Renders <= 9);

        pausePolicy.updateUI = false;
        pausePolicy.updateAudio = true;
        loop.setPausePolicy(pausePolicy);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost audioPausedHost;
        audioPausedHost.Paused = true;
        t = 0.0;
        for(int i = 0; i < 51; ++i) {
            (void)loop.tick(audioPausedHost, t);
            t += 0.001;
        }
        assert(audioPausedHost.FixedUpdates == 0 && audioPausedHost.UIUpdates == 0);
        assert(audioPausedHost.AudioUpdates == 51);
        assert(near(audioPausedHost.LastAudioDelta, 0.001, 1e-5));
        assert(loop.getStats().pausedAudioUpdates == 51 && loop.getStats().pausedUiUpdates == 0);

        pausePolicy.render = false;
        pausePolicy.updateUI = false;
        pausePolicy.updateAudio = false;
        loop.setPausePolicy(pausePolicy);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost noRenderPausedHost;
        noRenderPausedHost.Paused = true;
        t = 0.0;
        for(int i = 0; i < 101; ++i) {
            const GameLoopTickResult result = loop.tick(noRenderPausedHost, t);
            assert(result.continued && !result.rendered);
            t += 0.001;
        }
        assert(noRenderPausedHost.Renders == 0 && noRenderPausedHost.BeginTimingCalls == 0);
        assert(loop.getStats().renderSkippedByPausePolicy > 0);
        assert(loop.getStats().renderCalls == 0);

        // 渲染插值总开关：关闭时传给宿主的 alpha 恒为 0，开启后恢复非零插值。
        loop.setPausePolicy(GameLoopPausePolicy{});
        loop.setBackgroundRunPolicy(BackgroundRunPolicy::RunNormal);
        loop.setInterpolationEnabled(false);
        loop.reset();
        loop.getScheduler().setTPS(30.0f);
        loop.getScheduler().setFPS(60.0f);
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost noInterpHost;
        float maxAlphaOff = 0.0f;
        t = 0.0;
        for(int i = 0; i < 201; ++i) {
            const GameLoopTickResult result = loop.tick(noInterpHost, t);
            assert(result.schedule.interpolationAlpha == 0.0f);
            maxAlphaOff = (std::max)(maxAlphaOff, noInterpHost.LastAlpha);
            t += 0.001;
        }
        assert(maxAlphaOff == 0.0f && noInterpHost.LastAlpha == 0.0f);

        loop.setInterpolationEnabled(true);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost interpHost;
        float maxAlphaOn = 0.0f;
        t = 0.0;
        for(int i = 0; i < 201; ++i) {
            (void)loop.tick(interpHost, t);
            maxAlphaOn = (std::max)(maxAlphaOn, interpHost.LastAlpha);
            t += 0.001;
        }
        assert(maxAlphaOn > 0.1f && maxAlphaOn <= 1.0f);

        // 后台策略：RunNormal 正常运行；PauseLogic 只停逻辑；PauseAll 同时停渲染。
        loop.setInterpolationEnabled(true);
        loop.setBackgroundRunPolicy(BackgroundRunPolicy::RunNormal);
        loop.setRenderEnabled(true);
        loop.getScheduler().setTPS(60.0f);
        loop.getScheduler().setFPS(60.0f);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost bgNormalHost;
        bgNormalHost.Backgrounded = true;
        t = 0.0;
        for(int i = 0; i < 501; ++i) {
            (void)loop.tick(bgNormalHost, t);
            t += 0.001;
        }
        assert(bgNormalHost.FixedUpdates >= 27 && bgNormalHost.FixedUpdates <= 33);
        assert(loop.getStats().backgroundIterations == 501);

        loop.setBackgroundRunPolicy(BackgroundRunPolicy::PauseLogic);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost bgPauseLogicHost;
        bgPauseLogicHost.Backgrounded = true;
        t = 0.0;
        for(int i = 0; i < 501; ++i) {
            (void)loop.tick(bgPauseLogicHost, t);
            t += 0.001;
        }
        assert(bgPauseLogicHost.FixedUpdates == 0);
        assert(bgPauseLogicHost.Renders >= 27 && bgPauseLogicHost.Renders <= 34);
        assert(loop.getStats().backgroundIterations == 501);
        assert(loop.getStats().logicSteps == 0);
        assert(bgPauseLogicHost.AudioUpdates > 0); // 默认暂停策略保持音频更新

        loop.setBackgroundRunPolicy(BackgroundRunPolicy::PauseAll);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost bgPauseAllHost;
        bgPauseAllHost.Backgrounded = true;
        t = 0.0;
        for(int i = 0; i < 201; ++i) {
            (void)loop.tick(bgPauseAllHost, t);
            t += 0.001;
        }
        assert(bgPauseAllHost.FixedUpdates == 0 && bgPauseAllHost.Renders == 0);
        assert(loop.getStats().renderSkippedByBackground > 0);

        // 最大追帧配置与时间跳变统计透传。
        loop.setBackgroundRunPolicy(BackgroundRunPolicy::RunNormal);
        loop.setInterpolationEnabled(true);
        loop.setRenderEnabled(true);
        loop.setPausePolicy(GameLoopPausePolicy{});
        loop.getScheduler().setTPS(60.0f);
        loop.getScheduler().setFPS(60.0f);
        assert(loop.getMaxCatchUpSteps() == FrameScheduler::kDefaultMaxCatchUpSteps);
        assert(loop.setMaxCatchUpSteps(4) && loop.getMaxCatchUpSteps() == 4);
        assert(!loop.setMaxCatchUpSteps(0) && !loop.setMaxCatchUpSteps(65));
        assert(loop.getMaxCatchUpSteps() == 4);
        loop.reset();
        loop.getScheduler().resetAt(0.0);
        FakeLoopHost jumpHost;
        (void)loop.tick(jumpHost, 0.0);
        const GameLoopTickResult jump = loop.tick(jumpHost, 10.0);
        assert(jump.schedule.logicSteps == 4);
        assert(loop.getStats().timeJumps >= 1);
        assert(loop.getScheduler().getDroppedLogicSteps() >= 1);
        assert(loop.setMaxCatchUpSteps(FrameScheduler::kDefaultMaxCatchUpSteps));
        loop.reset();
        loop.getScheduler().resetAt(0.0);

        // 最小化：不执行逻辑/渲染，调用 handleMinimized；恢复后回调 onResumedFromMinimized。
        loop.reset();
        FakeLoopHost minHost;
        minHost.Minimized = true;
        const GameLoopTickResult minimized = loop.tick(minHost, 0.0);
        assert(minimized.continued && minimized.minimized && !minimized.rendered);
        assert(minHost.MinimizedCalls == 1 && minHost.FixedUpdates == 0 && minHost.Renders == 0);
        assert(loop.getStats().minimizedIterations == 1);
        minHost.Minimized = false;
        const GameLoopTickResult resumed = loop.tick(minHost, 0.016);
        assert(resumed.continued && !resumed.minimized);
        assert(minHost.ResumedCalls == 1 && minHost.Renders == 1);

        // 退出请求：在阶段边界安全结束并保留退出原因。
        loop.reset();
        FakeLoopHost exitHost;
        loop.requestExit(E_ABORT);
        const GameLoopTickResult exited = loop.tick(exitHost, 0.0);
        assert(!exited.continued && exited.result == E_ABORT);
        assert(exitHost.Renders == 0);
        loop.clearExit();

        // 渲染失败：停止循环并取消本帧计时；消息退出正常结束。
        loop.reset();
        FakeLoopHost failHost;
        failHost.RenderResult = E_FAIL;
        const GameLoopTickResult failed = loop.tick(failHost, 0.0);
        assert(!failed.continued && failed.result == E_FAIL);
        assert(loop.getStats().renderFailures == 1 && failHost.CancelTimingCalls == 1);
        failHost.RenderResult = S_OK;
        failHost.QuitOnMessages = true;
        const GameLoopTickResult quit = loop.tick(failHost, 0.016);
        assert(!quit.continued && quit.result == S_OK);

        // run(): maxIterations 限制保证确定性退出，waitEnabled=false 不调用等待。
        loop.reset();
        loop.setRenderEnabled(true);
        FakeLoopHost runHost;
        loop.setWaitEnabled(false);
        loop.setMaxIterations(5);
        const HRESULT runResult = loop.run(runHost);
        assert(runResult == S_OK && loop.getIterationCount() == 5 && !loop.isRunning());
        assert(runHost.Waits == 0 && runHost.Renders >= 1);
    }

    // ---------------------------------------------------------------- GameLoop
    {
        GameLoop loop;
        assert(!loop.isRunning() && !loop.isExitRequested());
        assert(loop.getIterationCount() == 0);
        loop.requestExit(S_OK);
        assert(loop.isExitRequested() && loop.getExitReason() == S_OK);
        loop.requestExit(E_FAIL);
        assert(loop.getExitReason() == E_FAIL);
        loop.requestExit(S_OK); // 正常请求不覆盖已记录的失败原因
        assert(loop.getExitReason() == E_FAIL);
        loop.requestExit(E_ABORT); // 新的失败原因覆盖旧失败
        assert(loop.getExitReason() == E_ABORT);
        loop.clearExit();
        assert(!loop.isExitRequested() && loop.getExitReason() == S_OK);
        loop.stop();
        loop.reset();
        assert(!loop.isRunning() && loop.getIterationCount() == 0);
    }

    std::cout << "InstanceCoreCheck passed\n";
    return 0;
}

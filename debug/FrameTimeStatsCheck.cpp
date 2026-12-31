#include "graphic/FrameTimeStats.h"
#include "instance/FrameTimeMonitor.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>

using G2E::FrameTimeMonitor;
using G2E::FrameTimePercentiles;
using G2E::FrameTimeStats;
using G2E::FrameTimeTracker;

namespace {
bool near(double a, double b, double epsilon = 1e-9) noexcept {
    return std::fabs(a - b) <= epsilon;
}
} // namespace

int main() {
    // ---------------------------------------------------------------- 初始状态
    {
        FrameTimeTracker tracker;
        const FrameTimeStats& stats = tracker.GetStats();
        assert(tracker.getWindowFrames() == FrameTimeTracker::kDefaultWindowFrames);
        assert(stats.windowSize == FrameTimeTracker::kDefaultWindowFrames);
        assert(stats.frameCount == 0 && stats.gpuSampleCount == 0);
        assert(stats.windowFrames == 0 && stats.gpuWindowFrames == 0);
        assert(stats.lastCpuMs == 0.0 && stats.avgCpuMs == 0.0);
        assert(stats.minCpuMs == 0.0 && stats.maxCpuMs == 0.0);
        assert(stats.peakCpuMs == 0.0 && stats.totalCpuMs == 0.0);
        assert(stats.lastGpuMs < 0.0 && stats.avgGpuMs < 0.0);
        assert(stats.minGpuMs < 0.0 && stats.maxGpuMs < 0.0);
        assert(stats.peakGpuMs == 0.0 && stats.totalGpuMs == 0.0);
    }

    // ---------------------------------------------------------------- 滑动窗口与累计值
    {
        FrameTimeTracker tracker(3);
        assert(tracker.getWindowFrames() == 3);
        assert(tracker.GetStats().windowSize == 3);

        tracker.RecordFrame(1.0, -1.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 1 && stats.gpuSampleCount == 0);
            assert(stats.windowFrames == 1 && stats.gpuWindowFrames == 0);
            assert(near(stats.lastCpuMs, 1.0) && near(stats.avgCpuMs, 1.0));
            assert(near(stats.minCpuMs, 1.0) && near(stats.maxCpuMs, 1.0));
            assert(near(stats.peakCpuMs, 1.0) && near(stats.totalCpuMs, 1.0));
            assert(stats.lastGpuMs < 0.0 && stats.avgGpuMs < 0.0);
            assert(stats.minGpuMs < 0.0 && stats.maxGpuMs < 0.0);
            assert(stats.peakGpuMs == 0.0 && stats.totalGpuMs == 0.0);
        }

        tracker.RecordFrame(2.0, 10.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 2 && stats.gpuSampleCount == 1);
            assert(stats.windowFrames == 2 && stats.gpuWindowFrames == 1);
            assert(near(stats.lastCpuMs, 2.0) && near(stats.avgCpuMs, 1.5));
            assert(near(stats.minCpuMs, 1.0) && near(stats.maxCpuMs, 2.0));
            assert(near(stats.peakCpuMs, 2.0) && near(stats.totalCpuMs, 3.0));
            assert(near(stats.lastGpuMs, 10.0) && near(stats.avgGpuMs, 10.0));
            assert(near(stats.minGpuMs, 10.0) && near(stats.maxGpuMs, 10.0));
            assert(near(stats.peakGpuMs, 10.0) && near(stats.totalGpuMs, 10.0));
        }

        tracker.RecordFrame(3.0, 20.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 3 && stats.gpuSampleCount == 2);
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 2);
            assert(near(stats.avgCpuMs, 2.0) && near(stats.minCpuMs, 1.0) && near(stats.maxCpuMs, 3.0));
            assert(near(stats.peakCpuMs, 3.0) && near(stats.totalCpuMs, 6.0));
            assert(near(stats.lastGpuMs, 20.0) && near(stats.avgGpuMs, 15.0));
            assert(near(stats.minGpuMs, 10.0) && near(stats.maxGpuMs, 20.0));
            assert(near(stats.peakGpuMs, 20.0) && near(stats.totalGpuMs, 30.0));
        }

        // 窗口回绕：CPU 窗口保留最近 3 帧 (2,3,4)；无 GPU 样本的帧不占用 GPU 窗口槽位。
        tracker.RecordFrame(4.0, -1.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 4 && stats.gpuSampleCount == 2);
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 2);
            assert(near(stats.lastCpuMs, 4.0) && near(stats.avgCpuMs, 3.0));
            assert(near(stats.minCpuMs, 2.0) && near(stats.maxCpuMs, 4.0));
            assert(near(stats.peakCpuMs, 4.0) && near(stats.totalCpuMs, 10.0));
            assert(near(stats.lastGpuMs, 20.0) && near(stats.avgGpuMs, 15.0));
            assert(near(stats.peakGpuMs, 20.0) && near(stats.totalGpuMs, 30.0));
        }

        tracker.RecordFrame(5.0, 30.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 5 && stats.gpuSampleCount == 3);
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 3);
            assert(near(stats.avgCpuMs, 4.0) && near(stats.minCpuMs, 3.0) && near(stats.maxCpuMs, 5.0));
            assert(near(stats.peakCpuMs, 5.0) && near(stats.totalCpuMs, 15.0));
            assert(near(stats.lastGpuMs, 30.0) && near(stats.avgGpuMs, 20.0));
            assert(near(stats.minGpuMs, 10.0) && near(stats.maxGpuMs, 30.0));
            assert(near(stats.peakGpuMs, 30.0) && near(stats.totalGpuMs, 60.0));
        }

        tracker.RecordFrame(6.0, 40.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 6 && stats.gpuSampleCount == 4);
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 3);
            assert(near(stats.avgCpuMs, 5.0) && near(stats.minCpuMs, 4.0) && near(stats.maxCpuMs, 6.0));
            assert(near(stats.peakCpuMs, 6.0) && near(stats.totalCpuMs, 21.0));
            assert(near(stats.lastGpuMs, 40.0) && near(stats.avgGpuMs, 30.0));
            assert(near(stats.minGpuMs, 20.0) && near(stats.maxGpuMs, 40.0));
            assert(near(stats.peakGpuMs, 40.0) && near(stats.totalGpuMs, 100.0));
        }

        // ------------------------------------------------------------ 无效样本
        const double nan = std::numeric_limits<double>::quiet_NaN();
        const double inf = std::numeric_limits<double>::infinity();

        // CPU 非有限按 0 记录；GPU 非有限被忽略。
        tracker.RecordFrame(nan, inf);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 7 && stats.gpuSampleCount == 4);
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 3);
            assert(stats.lastCpuMs == 0.0);
            assert(near(stats.avgCpuMs, 11.0 / 3.0));
            assert(near(stats.minCpuMs, 0.0) && near(stats.maxCpuMs, 6.0));
            assert(near(stats.peakCpuMs, 6.0) && near(stats.totalCpuMs, 21.0));
            assert(near(stats.lastGpuMs, 40.0) && near(stats.avgGpuMs, 30.0));
            assert(near(stats.peakGpuMs, 40.0) && near(stats.totalGpuMs, 100.0));
        }

        // CPU 负值按 0 记录；GPU 负值被忽略。
        tracker.RecordFrame(-5.0, -2.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 8 && stats.gpuSampleCount == 4);
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 3);
            assert(stats.lastCpuMs == 0.0);
            assert(near(stats.avgCpuMs, 2.0));
            assert(near(stats.minCpuMs, 0.0) && near(stats.maxCpuMs, 6.0));
            assert(near(stats.peakCpuMs, 6.0) && near(stats.totalCpuMs, 21.0));
            assert(near(stats.lastGpuMs, 40.0) && near(stats.totalGpuMs, 100.0));
        }

        // ------------------------------------------------------------ 窗口配置
        tracker.SetWindowFrames(2);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(tracker.getWindowFrames() == 2 && stats.windowSize == 2);
            assert(stats.windowFrames == 0 && stats.gpuWindowFrames == 0);
            assert(stats.avgCpuMs == 0.0 && stats.minCpuMs == 0.0 && stats.maxCpuMs == 0.0);
            assert(stats.avgGpuMs < 0.0 && stats.minGpuMs < 0.0 && stats.maxGpuMs < 0.0);
            // 累计值、峰值与最近样本保留。
            assert(stats.frameCount == 8 && stats.gpuSampleCount == 4);
            assert(near(stats.peakCpuMs, 6.0) && near(stats.totalCpuMs, 21.0));
            assert(near(stats.lastGpuMs, 40.0) && near(stats.peakGpuMs, 40.0));
            assert(near(stats.totalGpuMs, 100.0));
        }

        tracker.RecordFrame(7.0, 50.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.windowFrames == 1 && stats.gpuWindowFrames == 1);
            assert(near(stats.avgCpuMs, 7.0) && near(stats.lastCpuMs, 7.0));
            assert(near(stats.avgGpuMs, 50.0) && near(stats.lastGpuMs, 50.0));
            assert(stats.frameCount == 9 && stats.gpuSampleCount == 5);
            assert(near(stats.peakCpuMs, 7.0) && near(stats.totalCpuMs, 28.0));
            assert(near(stats.peakGpuMs, 50.0) && near(stats.totalGpuMs, 150.0));
        }

        // 0 恢复默认；超过上限按 4096 钳制。
        tracker.SetWindowFrames(0);
        assert(tracker.getWindowFrames() == FrameTimeTracker::kDefaultWindowFrames);
        tracker.SetWindowFrames(100000);
        assert(tracker.getWindowFrames() == FrameTimeTracker::kMaxWindowFrames);
        assert(tracker.GetStats().windowSize == FrameTimeTracker::kMaxWindowFrames);

        // ------------------------------------------------------------ Reset
        tracker.Reset();
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(stats.frameCount == 0 && stats.gpuSampleCount == 0);
            assert(stats.windowFrames == 0 && stats.gpuWindowFrames == 0);
            assert(stats.lastCpuMs == 0.0 && stats.lastGpuMs < 0.0);
            assert(stats.avgCpuMs == 0.0 && stats.avgGpuMs < 0.0);
            assert(stats.minCpuMs == 0.0 && stats.maxCpuMs == 0.0);
            assert(stats.minGpuMs < 0.0 && stats.maxGpuMs < 0.0);
            assert(stats.peakCpuMs == 0.0 && stats.peakGpuMs == 0.0);
            assert(stats.totalCpuMs == 0.0 && stats.totalGpuMs == 0.0);
            assert(stats.windowSize == FrameTimeTracker::kMaxWindowFrames);
        }
    }

    // ---------------------------------------------------------------- 分位数与卡顿统计
    {
        FrameTimeTracker tracker(5);
        tracker.SetStutterThresholdMs(10.0);
        assert(near(tracker.getStutterThresholdMs(), 10.0));
        tracker.RecordFrame(5.0, 2.0);
        tracker.RecordFrame(12.0, 4.0);
        tracker.RecordFrame(40.0, 6.0);
        tracker.RecordFrame(40.0, -1.0);
        tracker.RecordFrame(3.0, -1.0);
        const FrameTimeStats& stats = tracker.GetStats();
        // CPU 排序后 [3,5,12,40,40]；nearest-rank：p50 = 12，p95 / p99 = 40。
        assert(near(stats.p50CpuMs, 12.0));
        assert(near(stats.p95CpuMs, 40.0));
        assert(near(stats.p99CpuMs, 40.0));
        assert(stats.minCpuMs <= stats.p50CpuMs && stats.p50CpuMs <= stats.p95CpuMs &&
               stats.p95CpuMs <= stats.p99CpuMs && stats.p99CpuMs <= stats.maxCpuMs);
        // GPU 有效样本排序后 [2,4,6]；p50 = 4，p95 / p99 = 6。
        assert(near(stats.p50GpuMs, 4.0) && near(stats.p95GpuMs, 6.0) && near(stats.p99GpuMs, 6.0));
        // CPU 卡顿：12 / 40 / 40 超过 10ms；最长连续 3 帧（最后一帧 3ms 打断连续）。
        assert(stats.stutterCount == 3 && stats.windowStutterCount == 3);
        assert(stats.maxConsecutiveStutterFrames == 3 && stats.currentConsecutiveStutterFrames == 0);

        // 阈值 <= 0 禁用卡顿统计：窗口计数清零，后续帧不再累计。
        tracker.SetStutterThresholdMs(0.0);
        tracker.RecordFrame(100.0, -1.0);
        const FrameTimeStats& disabled = tracker.GetStats();
        assert(disabled.windowStutterCount == 0 && disabled.stutterCount == 3);
        assert(disabled.maxConsecutiveStutterFrames == 3 && disabled.currentConsecutiveStutterFrames == 0);
        // 窗口样本变为 [100,12,40,40,3]；阈值 15ms → 100 / 40 / 40 共 3 帧卡顿。
        tracker.SetStutterThresholdMs(15.0);
        assert(tracker.GetStats().windowStutterCount == 3);

        // Reset 保留卡顿阈值配置并清空累计 / 窗口统计。
        tracker.Reset();
        const FrameTimeStats& reset = tracker.GetStats();
        assert(near(reset.stutterThresholdMs, 15.0));
        assert(reset.stutterCount == 0 && reset.windowStutterCount == 0);
        assert(reset.currentConsecutiveStutterFrames == 0 && reset.maxConsecutiveStutterFrames == 0);
        assert(reset.p50CpuMs == 0.0 && reset.p95CpuMs == 0.0 && reset.p99CpuMs == 0.0);
        assert(reset.p50GpuMs < 0.0 && reset.p95GpuMs < 0.0 && reset.p99GpuMs < 0.0);
    }

    // ---------------------------------------------------------------- 增量窗口极值与分位数节流
    {
        // 单调队列维护窗口 min/max：覆盖淘汰最小值后新值成为极值、以及后续回弹。
        FrameTimeTracker extremes(3);
        extremes.RecordFrame(5.0, -1.0);
        extremes.RecordFrame(1.0, -1.0);
        extremes.RecordFrame(4.0, -1.0);
        assert(near(extremes.GetStats().minCpuMs, 1.0) && near(extremes.GetStats().maxCpuMs, 5.0));
        assert(near(extremes.GetStats().avgCpuMs, 10.0 / 3.0));
        extremes.RecordFrame(9.0, -1.0);
        assert(near(extremes.GetStats().minCpuMs, 1.0) && near(extremes.GetStats().maxCpuMs, 9.0));
        assert(near(extremes.GetStats().avgCpuMs, 14.0 / 3.0));
        extremes.RecordFrame(0.0, -1.0);
        assert(near(extremes.GetStats().minCpuMs, 0.0) && near(extremes.GetStats().maxCpuMs, 9.0));
        assert(near(extremes.GetStats().avgCpuMs, 13.0 / 3.0));
        extremes.RecordFrame(3.0, -1.0);
        assert(near(extremes.GetStats().minCpuMs, 0.0) && near(extremes.GetStats().maxCpuMs, 9.0));
        assert(near(extremes.GetStats().avgCpuMs, 4.0));

        FrameTimeTracker tracker(512);
        // 显式采样间隔在所有构建下行为一致（4 帧刷新一次）。
        tracker.SetPercentileSamplingInterval(4);
        assert(tracker.getPercentileSamplingInterval() == 4);
        assert(tracker.getPercentileRefreshInterval() == 4);
        // 首帧立即刷新分位数；后续 3 帧 avg/min/max 逐帧更新，但分位数保持上次结果。
        tracker.RecordFrame(1.0, 10.0);
        tracker.RecordFrame(2.0, 20.0);
        tracker.RecordFrame(3.0, 30.0);
        tracker.RecordFrame(4.0, 40.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(near(stats.avgCpuMs, 2.5) && near(stats.minCpuMs, 1.0) && near(stats.maxCpuMs, 4.0));
            assert(near(stats.avgGpuMs, 25.0) && near(stats.minGpuMs, 10.0) && near(stats.maxGpuMs, 40.0));
            // 节流期间为第 1 帧的分位数，仍被钳制在当前 [min, max] 内。
            assert(near(stats.p50CpuMs, 1.0) && near(stats.p95CpuMs, 1.0) && near(stats.p99CpuMs, 1.0));
            assert(near(stats.p50GpuMs, 10.0) && near(stats.p95GpuMs, 10.0) && near(stats.p99GpuMs, 10.0));
            assert(stats.minCpuMs <= stats.p50CpuMs && stats.p50CpuMs <= stats.p95CpuMs &&
                   stats.p95CpuMs <= stats.p99CpuMs && stats.p99CpuMs <= stats.maxCpuMs);
            assert(stats.minGpuMs <= stats.p50GpuMs && stats.p50GpuMs <= stats.p95GpuMs &&
                   stats.p95GpuMs <= stats.p99GpuMs && stats.p99GpuMs <= stats.maxGpuMs);
        }
        // 第 5 帧到达刷新间隔（4 帧后），分位数重新按当前窗口计算。
        tracker.RecordFrame(5.0, 50.0);
        {
            const FrameTimeStats& stats = tracker.GetStats();
            assert(near(stats.p50CpuMs, 3.0) && near(stats.p95CpuMs, 5.0) && near(stats.p99CpuMs, 5.0));
            assert(near(stats.p50GpuMs, 30.0) && near(stats.p95GpuMs, 50.0) && near(stats.p99GpuMs, 50.0));
            assert(stats.minCpuMs <= stats.p50CpuMs && stats.p50CpuMs <= stats.p95CpuMs &&
                   stats.p95CpuMs <= stats.p99CpuMs && stats.p99CpuMs <= stats.maxCpuMs);
            assert(stats.minGpuMs <= stats.p50GpuMs && stats.p50GpuMs <= stats.p95GpuMs &&
                   stats.p95GpuMs <= stats.p99GpuMs && stats.p99GpuMs <= stats.maxGpuMs);
        }

        // 自动模式的窗口节流间隔：Debug 逐帧；Release 512 帧窗口为 4、4096 帧窗口为 32。
        FrameTimeTracker large(FrameTimeTracker::kMaxWindowFrames);
        const std::size_t expectedLargeAuto = FrameTimeTracker::kDebugStatisticsBuild ? 1 : 32;
        assert(large.getPercentileSamplingInterval() == 0);
        assert(large.getPercentileRefreshInterval() == expectedLargeAuto);
        large.RecordFrame(9.0, 99.0);
        assert(near(large.GetStats().p50CpuMs, 9.0) && near(large.GetStats().p50GpuMs, 99.0));

        // Reset / SetWindowFrames 清空后，首帧重新立即计算分位数，并保留显式采样配置。
        tracker.Reset();
        assert(tracker.getPercentileSamplingInterval() == 4);
        assert(tracker.GetStats().p50CpuMs == 0.0 && tracker.GetStats().p50GpuMs < 0.0);
        tracker.RecordFrame(7.0, 8.0);
        assert(near(tracker.GetStats().p50CpuMs, 7.0) && near(tracker.GetStats().p50GpuMs, 8.0));
        tracker.SetWindowFrames(600);
        assert(tracker.getPercentileRefreshInterval() == 4);
        tracker.RecordFrame(6.0, 5.0);
        assert(near(tracker.GetStats().p50CpuMs, 6.0) && near(tracker.GetStats().p50GpuMs, 5.0));

        // 0 恢复自动策略；显式间隔钳制到 kMaxPercentileSamplingInterval。
        tracker.SetPercentileSamplingInterval(0);
        assert(tracker.getPercentileSamplingInterval() == 0);
        assert(tracker.getPercentileRefreshInterval() == (FrameTimeTracker::kDebugStatisticsBuild ? 1 : 4));
        tracker.SetPercentileSamplingInterval(100000);
        assert(tracker.getPercentileRefreshInterval() == FrameTimeTracker::kMaxPercentileSamplingInterval);
        tracker.SetPercentileSamplingInterval(1);
        assert(tracker.getPercentileRefreshInterval() == 1);
    }

    // ---------------------------------------------------------------- FrameTimeMonitor
    {
        FrameTimeMonitor monitor(4);
        assert(monitor.GetStats().windowSize == 4);
        assert(!monitor.isFrameActive());

        // 未 BeginFrame 时 EndFrame 不记录。
        assert(monitor.EndFrame(5.0) == 0.0);
        assert(monitor.GetStats().frameCount == 0);

        monitor.BeginFrame();
        assert(monitor.isFrameActive());
        const double cpuMs = monitor.EndFrame(12.5);
        assert(!monitor.isFrameActive());
        {
            const FrameTimeStats& stats = monitor.GetStats();
            assert(cpuMs >= 0.0);
            assert(stats.frameCount == 1 && stats.gpuSampleCount == 1);
            assert(near(stats.lastCpuMs, cpuMs) && near(stats.avgCpuMs, cpuMs));
            assert(near(stats.lastGpuMs, 12.5) && near(stats.avgGpuMs, 12.5));
        }

        // CancelFrame 丢弃当前计时，之后的 EndFrame 不再记录。
        monitor.BeginFrame();
        monitor.CancelFrame();
        assert(!monitor.isFrameActive());
        assert(monitor.EndFrame(20.0) == 0.0);
        assert(monitor.GetStats().frameCount == 1);
        assert(monitor.GetStats().gpuSampleCount == 1);

        // 重复 BeginFrame 以最新时间戳为准；GPU 无效值不产生 GPU 样本。
        monitor.BeginFrame();
        monitor.BeginFrame();
        const double cpuMs2 = monitor.EndFrame(-1.0);
        {
            const FrameTimeStats& stats = monitor.GetStats();
            assert(cpuMs2 >= 0.0);
            assert(stats.frameCount == 2 && stats.gpuSampleCount == 1);
            assert(stats.lastGpuMs > 0.0 && stats.totalGpuMs == 12.5);
        }

        // 直接记录已测得耗时。
        monitor.RecordFrame(3.0, 4.0);
        {
            const FrameTimeStats& stats = monitor.GetStats();
            assert(stats.frameCount == 3 && stats.gpuSampleCount == 2);
            assert(near(stats.lastCpuMs, 3.0) && near(stats.lastGpuMs, 4.0));
            assert(near(stats.totalCpuMs, cpuMs + cpuMs2 + 3.0));
            assert(near(stats.totalGpuMs, 16.5));
            assert(stats.windowFrames == 3 && stats.gpuWindowFrames == 2);
        }

        monitor.SetWindowFrames(2);
        assert(monitor.GetStats().windowSize == 2);
        assert(monitor.GetStats().windowFrames == 0);
        monitor.SetPercentileSamplingInterval(3);
        assert(monitor.getPercentileSamplingInterval() == 3);
        assert(monitor.getPercentileRefreshInterval() == 3);
        monitor.SetPercentileSamplingInterval(0);

        monitor.Reset();
        {
            const FrameTimeStats& stats = monitor.GetStats();
            assert(!monitor.isFrameActive());
            assert(stats.frameCount == 0 && stats.gpuSampleCount == 0);
            assert(stats.totalCpuMs == 0.0 && stats.totalGpuMs == 0.0);
            assert(stats.windowSize == 2);
        }
    }

    // ---------------------------------------------------------------- FrameTimeMonitor 分位数/卡顿采样
    {
        FrameTimeMonitor monitor(5);
        monitor.SetStutterThresholdMs(10.0);
        assert(near(monitor.GetStutterThresholdMs(), 10.0));
        monitor.BeginFrameAt(1.000);
        const double cpu1 = monitor.EndFrameAt(1.005, -1.0);
        assert(near(cpu1, 5.0) && near(monitor.getLastCpuMs(), 5.0));
        assert(!monitor.wasLastFrameStutter());

        monitor.BeginFrameAt(2.000);
        const double cpu2 = monitor.EndFrameAt(2.020, 3.0);
        assert(near(cpu2, 20.0) && monitor.wasLastFrameStutter());

        // 倒序 / 非有限时间戳按 0 记录。
        monitor.BeginFrameAt(5.0);
        assert(monitor.EndFrameAt(4.0, -1.0) == 0.0);
        assert(!monitor.wasLastFrameStutter());
        monitor.BeginFrameAt(std::numeric_limits<double>::quiet_NaN());
        assert(monitor.EndFrameAt(6.0, -1.0) == 0.0);

        // 直接记录样本：窗口 5 样本 CPU [0,0,5,20,40]（旧样本 5 被挤出），
        // 追加 40 后为 [0,0,20,40,40]；GPU 样本 [3,4,8]。
        monitor.RecordFrame(40.0, 8.0);
        monitor.RecordFrame(40.0, 4.0);
        const FrameTimePercentiles percentiles = monitor.GetPercentiles();
        assert(near(percentiles.p50CpuMs, 20.0));
        assert(near(percentiles.p95CpuMs, 40.0));
        assert(near(percentiles.p99CpuMs, 40.0));
        assert(near(percentiles.p50GpuMs, 4.0));
        assert(near(percentiles.p95GpuMs, 8.0));
        assert(near(percentiles.p99GpuMs, 8.0));
        const FrameTimeStats& stats = monitor.GetStats();
        assert(stats.stutterCount == 3 && stats.windowStutterCount == 3);
        assert(stats.maxConsecutiveStutterFrames == 2);
        assert(monitor.wasLastFrameStutter());

        // 修改阈值会重新计算窗口卡顿计数与最近一帧标记；0 禁用统计。
        monitor.SetStutterThresholdMs(0.0);
        assert(stats.windowStutterCount == 0 && !monitor.wasLastFrameStutter());
        monitor.SetStutterThresholdMs(15.0);
        assert(stats.windowStutterCount == 3 && monitor.wasLastFrameStutter());

        // Reset 清空分位数/卡顿统计并保留阈值配置。
        monitor.Reset();
        const FrameTimeStats& reset = monitor.GetStats();
        assert(near(reset.stutterThresholdMs, 15.0));
        assert(reset.frameCount == 0 && reset.windowStutterCount == 0);
        assert(reset.p50CpuMs == 0.0 && reset.p95CpuMs == 0.0 && reset.p99CpuMs == 0.0);
        assert(reset.p50GpuMs < 0.0 && reset.p95GpuMs < 0.0 && reset.p99GpuMs < 0.0);
        assert(monitor.getLastCpuMs() == 0.0 && !monitor.wasLastFrameStutter());
    }

    std::cout << "FrameTimeStatsCheck passed\n";
    return 0;
}

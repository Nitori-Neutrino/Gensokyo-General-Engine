#ifndef GENSOKYO_GENERAL_ENGINE_FRAME_TIME_STATS_HEADER
#define GENSOKYO_GENERAL_ENGINE_FRAME_TIME_STATS_HEADER
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

namespace G2E {
// CPU / GPU 帧耗时统计快照（单位：毫秒）。
//
// 字段分三类：
//   * 最近样本：lastCpuMs / lastGpuMs；
//   * 最近窗口（环形缓冲，容量 windowSize）：avg / min / max；
//     窗口未填满时按已有样本计算，空窗口时 CPU 为 0、GPU 为 -1；
//   * Reset 以来累计：frameCount / gpuSampleCount / peak / total。
//
// GPU 样本约定：gpuMs < 0 或非有限表示本帧无有效 GPU 样本（驱动不支持 timestamp
// query、计时被禁用或异步查询结果尚未就绪）。无效样本不计入 GPU 计数、窗口、
// 峰值与累计值；lastGpuMs 保留最近一次有效样本，无样本时为 -1。
// GPU 窗口按“有效样本”计数：无 GPU 样本的帧不占用 GPU 窗口槽位。
// CPU 样本负值 / 非有限按 0 记录，保证 frameCount 与 CPU 窗口对齐。
struct FrameTimeStats {
    std::uint64_t frameCount      = 0; // 记录的帧数（CPU 样本数）
    std::uint64_t gpuSampleCount  = 0; // 有效 GPU 样本数（累计）
    std::uint64_t windowFrames    = 0; // 窗口内 CPU 样本数
    std::uint64_t gpuWindowFrames = 0; // 窗口内有效 GPU 样本数
    std::uint64_t windowSize      = 0; // 窗口容量（帧）

    double lastCpuMs  = 0.0;
    double lastGpuMs  = -1.0;
    double avgCpuMs   = 0.0;
    double avgGpuMs   = -1.0;
    double minCpuMs   = 0.0;
    double maxCpuMs   = 0.0;
    double minGpuMs   = -1.0;
    double maxGpuMs   = -1.0;
    double peakCpuMs  = 0.0;
    double peakGpuMs  = 0.0;
    double totalCpuMs = 0.0;
    double totalGpuMs = 0.0;

    // 窗口分位数（nearest-rank，升序第 ceil(q * (n-1)) 个样本；空窗口时 CPU 为 0、GPU 为 -1）。
    // avg/min/max 与卡顿计数逐帧实时；分位数按采样间隔刷新（Debug 默认逐帧，
    // Release 默认按窗口大小节流且可通过 SetPercentileSamplingInterval 配置）。
    // 两次刷新之间分位数为上次结果并钳制到当前 [min, max]。
    double p50CpuMs = 0.0;
    double p95CpuMs = 0.0;
    double p99CpuMs = 0.0;
    double p50GpuMs = -1.0;
    double p95GpuMs = -1.0;
    double p99GpuMs = -1.0;

    // 卡顿统计：CPU 帧耗时 > stutterThresholdMs 记为一次卡顿（阈值 <= 0 表示禁用统计）。
    double stutterThresholdMs              = 33.333333333333336; // 默认约 30 FPS 帧间隔
    std::uint64_t stutterCount             = 0; // Reset 以来卡顿帧数
    std::uint64_t windowStutterCount       = 0; // 当前窗口内卡顿帧数
    std::uint64_t currentConsecutiveStutterFrames = 0; // 当前连续卡顿帧数
    std::uint64_t maxConsecutiveStutterFrames = 0;     // Reset 以来最长连续卡顿帧数
};

// CPU / GPU 帧耗时统计器：按帧记录耗时并维护滑动窗口统计与累计统计。
//
// 行为：
//   * 窗口为固定容量环形缓冲（默认 120 帧，允许 1..4096）；
//   * avg/min/max、窗口卡顿计数、累计值逐帧 O(1) 增量维护，不再逐帧扫描窗口；
//   * P50/P95/P99 只在采样帧扫描窗口并做 nth_element：
//       - Debug 构建（HXCPP_DEBUG/_DEBUG）：自动模式逐帧刷新；
//       - Release 构建：自动模式 <=256 帧逐帧，更大窗口按 window / 128（2..64 帧）刷新；
//       - 任意构建均可 SetPercentileSamplingInterval(frames) 覆盖（0 恢复自动）；
//   * 两次分位数刷新之间缓存结果并钳制到当前 [min, max]；
//   * Reset 清空全部计数（含窗口、累计、峰值与最近样本），保留窗口容量、卡顿阈值与采样配置；
//   * 线程模型与渲染器一致：调用线程独占，不做跨线程同步。
class FrameTimeTracker {
public:
#if defined(HXCPP_DEBUG) || defined(_DEBUG)
    static constexpr bool kDebugStatisticsBuild = true;
#else
    static constexpr bool kDebugStatisticsBuild = false;
#endif
    static constexpr std::size_t kDefaultWindowFrames = 120;
    static constexpr std::size_t kMaxWindowFrames     = 4096;
    static constexpr std::size_t kPercentileImmediateWindowFrames = 256;
    static constexpr std::size_t kPercentileRefreshDivisor = 128;
    static constexpr std::size_t kMaxPercentileRefreshInterval = 64;
    // SetPercentileSamplingInterval 的可配置上限（与窗口上限一致）。
    static constexpr std::size_t kMaxPercentileSamplingInterval = kMaxWindowFrames;

    explicit FrameTimeTracker(std::size_t windowFrames = kDefaultWindowFrames) noexcept;

    // 调整窗口容量（0 恢复默认，超过上限按上限钳制）；清空窗口样本，累计值保留。
    void SetWindowFrames(std::size_t windowFrames) noexcept;
    [[nodiscard]] std::size_t getWindowFrames() const noexcept {return WindowFrames;}

    // 配置分位数采样间隔：0 恢复自动策略（Debug 逐帧；Release 按窗口大小节流），
    // 正数表示固定每 frames 帧刷新一次（1 为逐帧；超过 kMaxPercentileSamplingInterval 钳制）。
    // 该配置在 Reset / SetWindowFrames 后保持。
    void SetPercentileSamplingInterval(std::size_t frames) noexcept;
    [[nodiscard]] std::size_t getPercentileSamplingInterval() const noexcept {
        return ConfiguredPercentileRefreshInterval;
    }
    // 当前实际生效的分位数刷新间隔（1 表示逐帧刷新）。
    [[nodiscard]] std::size_t getPercentileRefreshInterval() const noexcept {
        return PercentileRefreshInterval;
    }

    // 记录一帧耗时（毫秒）；gpuMs 无效时传负值（例如 GpuProfiler 的 -1）。
    void RecordFrame(double cpuMs, double gpuMs) noexcept;

    // 卡顿阈值（毫秒）：CPU 帧耗时 > 阈值计为卡顿；<= 0 或非有限值禁用卡顿统计。
    // 修改后窗口内卡顿计数立即按新阈值重算（累计卡顿数保留历史值）。
    void SetStutterThresholdMs(double thresholdMs) noexcept;
    [[nodiscard]] double getStutterThresholdMs() const noexcept {return Stats.stutterThresholdMs;}

    // 清空全部统计（累计、峰值、窗口与最近样本）；保留窗口容量、卡顿阈值与采样配置。
    void Reset() noexcept;

    [[nodiscard]] const FrameTimeStats& GetStats() const noexcept {return Stats;}

private:
    struct ExtremeEntry {
        std::uint64_t sequence = 0;
        double value = 0.0;
    };

    // 单调队列：固定容量环形数组，用于窗口 min/max 的 O(1) 均摊更新。
    struct ExtremeQueue {
        std::vector<ExtremeEntry> entries;
        std::size_t head = 0;
        std::size_t count = 0;

        void resetPosition() noexcept {
            head = 0;
            count = 0;
        }

        [[nodiscard]] const ExtremeEntry& front() const noexcept {return entries[head];}
        [[nodiscard]] const ExtremeEntry& back() const noexcept {
            return entries[(head + count - 1) % entries.size()];
        }

        void popFront() noexcept {
            head = (head + 1) % entries.size();
            if(--count == 0) head = 0;
        }

        void popBack() noexcept {
            if(--count == 0) head = 0;
        }

        void pushMin(std::uint64_t sequence, double value) noexcept {
            while(count > 0 && back().value >= value) popBack();
            entries[(head + count) % entries.size()] = {sequence, value};
            ++count;
        }

        void pushMax(std::uint64_t sequence, double value) noexcept {
            while(count > 0 && back().value <= value) popBack();
            entries[(head + count) % entries.size()] = {sequence, value};
            ++count;
        }

        void expireBefore(std::uint64_t minSequence) noexcept {
            while(count > 0 && front().sequence < minSequence) popFront();
        }
    };

    void clearWindow() noexcept;
    void refreshWindowPercentiles() noexcept;
    void recomputeWindowStutterCount() noexcept;
    [[nodiscard]] std::size_t resolvePercentileRefreshInterval() const noexcept;

    std::vector<double> CpuWindow;
    std::vector<double> GpuWindow;
    // 分位数计算复用的排序暂存区（窗口大小），避免刷新帧堆分配。
    std::vector<double> SortScratch;
    ExtremeQueue CpuMinQueue;
    ExtremeQueue CpuMaxQueue;
    ExtremeQueue GpuMinQueue;
    ExtremeQueue GpuMaxQueue;
    double CpuWindowSum = 0.0;
    double GpuWindowSum = 0.0;
    std::uint64_t CpuSerial = 0;
    std::uint64_t GpuSerial = 0;
    std::size_t CpuWrite = 0;
    std::size_t GpuWrite = 0;
    std::size_t WindowFrames = kDefaultWindowFrames;
    std::size_t ConfiguredPercentileRefreshInterval = 0; // 0 = 自动
    std::size_t PercentileRefreshInterval = 1;
    std::size_t FramesSincePercentileRefresh = 0;
    FrameTimeStats Stats{};
};
} // namespace G2E
#endif

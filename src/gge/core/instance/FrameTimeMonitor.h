#ifndef GENSOKYO_GENERAL_ENGINE_FRAME_TIME_MONITOR_HEADER
#define GENSOKYO_GENERAL_ENGINE_FRAME_TIME_MONITOR_HEADER
#pragma once

#include "graphic/FrameTimeStats.h"

#include <cstddef>

namespace G2E {
// 帧耗时分位数快照（nearest-rank；无 GPU 样本时为 -1）。
struct FrameTimePercentiles {
    double p50CpuMs = 0.0;
    double p95CpuMs = 0.0;
    double p99CpuMs = 0.0;
    double p50GpuMs = -1.0;
    double p95GpuMs = -1.0;
    double p99GpuMs = -1.0;
};

// 帧耗时采样器（instance 层）：用高精度计时器测量一帧的 CPU 耗时，
// 并在帧尾把 GPU 耗时样本一并写入 FrameTimeTracker（Core/graphic）。
//
// 用法：
//     monitor.BeginFrame();
//     ... 逻辑更新 / 渲染提交 ...
//     monitor.EndFrame(gpuFrameTimeMs);
//
// 行为：
//   * CPU 耗时 = EndFrame 时间戳 - BeginFrame 时间戳（毫秒）；非有限 / 倒序时间戳按 0 处理；
//   * gpuFrameTimeMs < 0 表示本帧无有效 GPU 样本（例如 GpuProfiler 尚未完成），
//     由 FrameTimeTracker 忽略且不占用 GPU 窗口槽位；
//   * 未 BeginFrame 时 EndFrame 不记录并返回 0；CancelFrame 丢弃当前计时；
//   * 分位数与卡顿统计（p50/p95/p99、stutterCount、连续卡顿）直接读取 FrameTimeStats；
//     SetStutterThresholdMs 复用同一阈值并同步最近一帧的卡顿标记；
//   * 线程模型：调用线程独占，不做跨线程同步。
class FrameTimeMonitor {
public:
    FrameTimeMonitor() = default;
    explicit FrameTimeMonitor(std::size_t windowFrames) noexcept;

    // 开始一帧计时（记录高精度时间戳）；重复调用以最新时间戳为准。
    void BeginFrame() noexcept;
    // 显式时间戳版本（确定性测试 / 自定义时钟）；非有限时间戳会导致本帧耗时按 0 记录。
    void BeginFrameAt(double nowSeconds) noexcept;

    // 结束当前帧：计算 CPU 耗时并记录（GPU 无效时传负值）。
    // 返回本帧 CPU 耗时（毫秒）；未开始计时时返回 0 且不记录。
    double EndFrame(double gpuFrameMs) noexcept;
    double EndFrameAt(double nowSeconds, double gpuFrameMs) noexcept;

    // 放弃当前帧计时（不计入统计）。
    void CancelFrame() noexcept;
    [[nodiscard]] bool isFrameActive() const noexcept {return Active;}

    // 直接记录已测得的耗时（毫秒；gpuMs < 0 表示无 GPU 样本）。
    void RecordFrame(double cpuMs, double gpuFrameMs) noexcept;

    // 卡顿阈值（毫秒）：CPU 帧耗时 > 阈值视为卡顿；<= 0 或非有限值禁用统计。
    void SetStutterThresholdMs(double thresholdMs) noexcept;
    [[nodiscard]] double GetStutterThresholdMs() const noexcept {
        return Tracker.GetStats().stutterThresholdMs;
    }

    // 窗口分位数快照（p50/p95/p99 CPU/GPU）。
    [[nodiscard]] FrameTimePercentiles GetPercentiles() const noexcept;
    [[nodiscard]] double getLastCpuMs() const noexcept {return LastCpuMs;}
    [[nodiscard]] bool wasLastFrameStutter() const noexcept {return LastFrameStutter;}

    // 清空全部统计与当前计时；保留窗口容量与卡顿阈值配置。
    void Reset() noexcept;
    // 调整统计窗口容量（0 恢复默认，超过上限按上限钳制）。
    void SetWindowFrames(std::size_t windowFrames) noexcept;
    // 配置分位数采样间隔（0=自动；Debug 默认逐帧，Release 默认按窗口大小节流）。
    void SetPercentileSamplingInterval(std::size_t frames) noexcept {
        Tracker.SetPercentileSamplingInterval(frames);
    }
    [[nodiscard]] std::size_t getPercentileSamplingInterval() const noexcept {
        return Tracker.getPercentileSamplingInterval();
    }
    [[nodiscard]] std::size_t getPercentileRefreshInterval() const noexcept {
        return Tracker.getPercentileRefreshInterval();
    }

    [[nodiscard]] const FrameTimeStats& GetStats() const noexcept {return Tracker.GetStats();}
    [[nodiscard]] FrameTimeTracker& getTracker() noexcept {return Tracker;}
    [[nodiscard]] const FrameTimeTracker& getTracker() const noexcept {return Tracker;}

private:
    void updateLastStutter() noexcept;

    FrameTimeTracker Tracker;
    double FrameStartSeconds = 0.0;
    double LastCpuMs = 0.0;
    bool Active = false;
    bool FrameStartValid = false;
    bool LastFrameStutter = false;
};
} // namespace G2E
#endif

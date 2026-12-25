#ifndef GENSOKYO_GENERAL_ENGINE_FRAME_TIME_MONITOR_HEADER
#define GENSOKYO_GENERAL_ENGINE_FRAME_TIME_MONITOR_HEADER
#pragma once

#include "graphic/FrameTimeStats.h"

#include <cstddef>

namespace G2E {
// 帧耗时采样器（instance 层）：用高精度计时器测量一帧的 CPU 耗时，
// 并在帧尾把 GPU 耗时样本一并写入 FrameTimeTracker（Core/graphic）。
//
// 用法：
//     monitor.BeginFrame();
//     ... 逻辑更新 / 渲染提交 ...
//     monitor.EndFrame(gpuFrameTimeMs);
//
// 行为：
//   * CPU 耗时 = EndFrame 时间戳 - BeginFrame 时间戳（毫秒）；
//   * gpuFrameTimeMs < 0 表示本帧无有效 GPU 样本（例如 GpuProfiler 尚未完成），
//     由 FrameTimeTracker 忽略且不占用 GPU 窗口槽位；
//   * 未 BeginFrame 时 EndFrame 不记录并返回 0；CancelFrame 丢弃当前计时；
//   * 线程模型：调用线程独占，不做跨线程同步。
class FrameTimeMonitor {
public:
    FrameTimeMonitor() = default;
    explicit FrameTimeMonitor(std::size_t windowFrames) noexcept;

    // 开始一帧计时（记录高精度时间戳）；重复调用以最新时间戳为准。
    void BeginFrame() noexcept;

    // 结束当前帧：计算 CPU 耗时并记录（GPU 无效时传负值）。
    // 返回本帧 CPU 耗时（毫秒）；未开始计时时返回 0 且不记录。
    double EndFrame(double gpuFrameMs) noexcept;

    // 放弃当前帧计时（不计入统计）。
    void CancelFrame() noexcept;
    [[nodiscard]] bool isFrameActive() const noexcept {return Active;}

    // 直接记录已测得的耗时（毫秒；gpuMs < 0 表示无 GPU 样本）。
    void RecordFrame(double cpuMs, double gpuFrameMs) noexcept;

    // 清空全部统计与当前计时；保留窗口容量配置。
    void Reset() noexcept;
    // 调整统计窗口容量（0 恢复默认，超过上限按上限钳制）。
    void SetWindowFrames(std::size_t windowFrames) noexcept;

    [[nodiscard]] const FrameTimeStats& GetStats() const noexcept {return Tracker.GetStats();}
    [[nodiscard]] FrameTimeTracker& getTracker() noexcept {return Tracker;}
    [[nodiscard]] const FrameTimeTracker& getTracker() const noexcept {return Tracker;}

private:
    FrameTimeTracker Tracker;
    double FrameStartSeconds = 0.0;
    bool Active = false;
};
} // namespace G2E
#endif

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
};

// CPU / GPU 帧耗时统计器：按帧记录耗时并维护滑动窗口统计与累计统计。
//
// 行为：
//   * 窗口为固定容量环形缓冲（默认 120 帧，允许 1..4096）；
//   * RecordFrame 同时更新最近样本、滑动窗口与累计值，O(窗口) 扫描仅 120 次
//     浮点比较，可忽略；
//   * Reset 清空全部计数（含窗口、累计、峰值与最近样本），保留窗口容量配置；
//   * 线程模型与渲染器一致：调用线程独占，不做跨线程同步。
class FrameTimeTracker {
public:
    static constexpr std::size_t kDefaultWindowFrames = 120;
    static constexpr std::size_t kMaxWindowFrames     = 4096;

    explicit FrameTimeTracker(std::size_t windowFrames = kDefaultWindowFrames) noexcept;

    // 调整窗口容量（0 恢复默认，超过上限按上限钳制）；清空窗口样本，累计值保留。
    void SetWindowFrames(std::size_t windowFrames) noexcept;
    [[nodiscard]] std::size_t getWindowFrames() const noexcept {return WindowFrames;}

    // 记录一帧耗时（毫秒）；gpuMs 无效时传负值（例如 GpuProfiler 的 -1）。
    void RecordFrame(double cpuMs, double gpuMs) noexcept;

    // 清空全部统计（累计、峰值、窗口与最近样本）；保留窗口容量配置。
    void Reset() noexcept;

    [[nodiscard]] const FrameTimeStats& GetStats() const noexcept {return Stats;}

private:
    void clearWindow() noexcept;
    void rebuildWindowStats() noexcept;

    std::vector<double> CpuWindow;
    std::vector<double> GpuWindow;
    std::size_t CpuWrite = 0;
    std::size_t GpuWrite = 0;
    std::size_t WindowFrames = kDefaultWindowFrames;
    FrameTimeStats Stats{};
};
} // namespace G2E
#endif

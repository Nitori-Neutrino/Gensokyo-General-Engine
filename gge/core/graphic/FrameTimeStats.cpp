#include "FrameTimeStats.h"

#include <algorithm>
#include <cmath>
#include <limits>

namespace G2E {
namespace {
std::size_t sanitizeWindowFrames(std::size_t windowFrames) noexcept {
    if(windowFrames == 0) return FrameTimeTracker::kDefaultWindowFrames;
    return (std::min)(windowFrames, FrameTimeTracker::kMaxWindowFrames);
}
} // namespace

FrameTimeTracker::FrameTimeTracker(std::size_t windowFrames) noexcept {
    SetWindowFrames(windowFrames);
}

void FrameTimeTracker::SetWindowFrames(std::size_t windowFrames) noexcept {
    WindowFrames = sanitizeWindowFrames(windowFrames);
    CpuWindow.assign(WindowFrames, 0.0);
    GpuWindow.assign(WindowFrames, 0.0);
    Stats.windowSize = static_cast<std::uint64_t>(WindowFrames);
    clearWindow();
}

void FrameTimeTracker::clearWindow() noexcept {
    std::fill(CpuWindow.begin(), CpuWindow.end(), 0.0);
    std::fill(GpuWindow.begin(), GpuWindow.end(), 0.0);
    CpuWrite = 0;
    GpuWrite = 0;
    Stats.windowFrames = 0;
    Stats.gpuWindowFrames = 0;
    rebuildWindowStats();
}

void FrameTimeTracker::Reset() noexcept {
    Stats = FrameTimeStats{};
    Stats.windowSize = static_cast<std::uint64_t>(WindowFrames);
    clearWindow();
}

void FrameTimeTracker::RecordFrame(double cpuMs, double gpuMs) noexcept {
    // CPU 无效样本按 0 记录，保证帧计数与窗口对齐。
    if(!std::isfinite(cpuMs) || cpuMs < 0.0) cpuMs = 0.0;

    ++Stats.frameCount;
    Stats.lastCpuMs = cpuMs;
    Stats.totalCpuMs += cpuMs;
    if(cpuMs > Stats.peakCpuMs) Stats.peakCpuMs = cpuMs;
    CpuWindow[CpuWrite] = cpuMs;
    CpuWrite = (CpuWrite + 1) % WindowFrames;
    if(Stats.windowFrames < static_cast<std::uint64_t>(WindowFrames)) ++Stats.windowFrames;

    // GPU 无效样本（-1 / 非有限）只记录 CPU 侧，不占用 GPU 窗口槽位。
    if(std::isfinite(gpuMs) && gpuMs >= 0.0) {
        ++Stats.gpuSampleCount;
        Stats.lastGpuMs = gpuMs;
        Stats.totalGpuMs += gpuMs;
        if(gpuMs > Stats.peakGpuMs) Stats.peakGpuMs = gpuMs;
        GpuWindow[GpuWrite] = gpuMs;
        GpuWrite = (GpuWrite + 1) % WindowFrames;
        if(Stats.gpuWindowFrames < static_cast<std::uint64_t>(WindowFrames)) ++Stats.gpuWindowFrames;
    }

    rebuildWindowStats();
}

void FrameTimeTracker::rebuildWindowStats() noexcept {
    if(Stats.windowFrames == 0) {
        Stats.avgCpuMs = 0.0;
        Stats.minCpuMs = 0.0;
        Stats.maxCpuMs = 0.0;
    } else {
        // 未填满时有效数据在 [0, windowFrames)；填满后整个环形缓冲均有效。
        const std::size_t count = static_cast<std::size_t>(Stats.windowFrames);
        double sum = 0.0;
        double min = (std::numeric_limits<double>::max)();
        double max = (std::numeric_limits<double>::lowest)();
        for(std::size_t index = 0; index < count; ++index) {
            const double value = CpuWindow[index];
            sum += value;
            min = (std::min)(min, value);
            max = (std::max)(max, value);
        }
        Stats.avgCpuMs = sum / static_cast<double>(count);
        Stats.minCpuMs = min;
        Stats.maxCpuMs = max;
    }

    if(Stats.gpuWindowFrames == 0) {
        Stats.avgGpuMs = -1.0;
        Stats.minGpuMs = -1.0;
        Stats.maxGpuMs = -1.0;
    } else {
        const std::size_t count = static_cast<std::size_t>(Stats.gpuWindowFrames);
        double sum = 0.0;
        double min = (std::numeric_limits<double>::max)();
        double max = (std::numeric_limits<double>::lowest)();
        for(std::size_t index = 0; index < count; ++index) {
            const double value = GpuWindow[index];
            sum += value;
            min = (std::min)(min, value);
            max = (std::max)(max, value);
        }
        Stats.avgGpuMs = sum / static_cast<double>(count);
        Stats.minGpuMs = min;
        Stats.maxGpuMs = max;
    }
}
} // namespace G2E

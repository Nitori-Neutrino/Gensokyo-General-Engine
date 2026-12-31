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

double sanitizeStutterThreshold(double thresholdMs) noexcept {
    if(!std::isfinite(thresholdMs) || thresholdMs <= 0.0) return 0.0;
    return thresholdMs;
}

// nearest-rank 分位数：升序后取第 ceil(q * (count - 1)) 个样本。
double percentileInPlace(std::vector<double>& scratch, std::size_t count, double quantile) noexcept {
    if(count == 0 || scratch.size() < count) return 0.0;
    const double position = quantile * static_cast<double>(count - 1);
    std::size_t rank = static_cast<std::size_t>(std::ceil(position));
    if(rank >= count) rank = count - 1;
    std::nth_element(scratch.begin(), scratch.begin() + static_cast<std::ptrdiff_t>(rank),
                     scratch.begin() + static_cast<std::ptrdiff_t>(count));
    return scratch[rank];
}

void clampCachedPercentile(double& percentile, double minimum, double maximum) noexcept {
    if(!std::isfinite(percentile)) {
        percentile = minimum;
        return;
    }
    if(percentile < minimum) percentile = minimum;
    else if(percentile > maximum) percentile = maximum;
}
} // namespace

FrameTimeTracker::FrameTimeTracker(std::size_t windowFrames) noexcept {
    SetWindowFrames(windowFrames);
}

void FrameTimeTracker::SetWindowFrames(std::size_t windowFrames) noexcept {
    const std::size_t requested = sanitizeWindowFrames(windowFrames);
    try {
        std::vector<double> cpuWindow(requested, 0.0);
        std::vector<double> gpuWindow(requested, 0.0);
        std::vector<double> sortScratch(requested, 0.0);
        std::vector<ExtremeEntry> cpuMin(requested);
        std::vector<ExtremeEntry> cpuMax(requested);
        std::vector<ExtremeEntry> gpuMin(requested);
        std::vector<ExtremeEntry> gpuMax(requested);
        CpuWindow.swap(cpuWindow);
        GpuWindow.swap(gpuWindow);
        SortScratch.swap(sortScratch);
        CpuMinQueue.entries.swap(cpuMin);
        CpuMaxQueue.entries.swap(cpuMax);
        GpuMinQueue.entries.swap(gpuMin);
        GpuMaxQueue.entries.swap(gpuMax);
        CpuMinQueue.resetPosition();
        CpuMaxQueue.resetPosition();
        GpuMinQueue.resetPosition();
        GpuMaxQueue.resetPosition();
        WindowFrames = requested;
        PercentileRefreshInterval = resolvePercentileRefreshInterval();
        Stats.windowSize = static_cast<std::uint64_t>(WindowFrames);
        clearWindow();
    } catch(...) {
        // 分配失败：保留旧的可用窗口；构造阶段没有旧缓冲时退化为仅累计统计。
        if(CpuWindow.empty() || GpuWindow.empty() || SortScratch.empty() ||
           CpuMinQueue.entries.empty() || CpuMaxQueue.entries.empty() ||
           GpuMinQueue.entries.empty() || GpuMaxQueue.entries.empty()) {
            CpuWindow.clear();
            GpuWindow.clear();
            SortScratch.clear();
            CpuMinQueue.entries.clear();
            CpuMaxQueue.entries.clear();
            GpuMinQueue.entries.clear();
            GpuMaxQueue.entries.clear();
            CpuMinQueue.resetPosition();
            CpuMaxQueue.resetPosition();
            GpuMinQueue.resetPosition();
            GpuMaxQueue.resetPosition();
            WindowFrames = 0;
            PercentileRefreshInterval = 1;
            Stats.windowSize = 0;
            clearWindow();
        }
    }
}

std::size_t FrameTimeTracker::resolvePercentileRefreshInterval() const noexcept {
    if(ConfiguredPercentileRefreshInterval > 0) return ConfiguredPercentileRefreshInterval;
    // Debug 构建保持逐帧分位数以方便定位问题；Release 默认按窗口大小节流。
    if(kDebugStatisticsBuild) return 1;
    if(WindowFrames <= kPercentileImmediateWindowFrames) return 1;
    std::size_t interval = WindowFrames / kPercentileRefreshDivisor;
    if(interval < 2) interval = 2;
    if(interval > kMaxPercentileRefreshInterval) interval = kMaxPercentileRefreshInterval;
    return interval;
}

void FrameTimeTracker::SetPercentileSamplingInterval(std::size_t frames) noexcept {
    ConfiguredPercentileRefreshInterval = frames == 0
        ? 0
        : (std::min)(frames, kMaxPercentileSamplingInterval);
    PercentileRefreshInterval = resolvePercentileRefreshInterval();
    FramesSincePercentileRefresh = 0;
}

void FrameTimeTracker::SetStutterThresholdMs(double thresholdMs) noexcept {
    Stats.stutterThresholdMs = sanitizeStutterThreshold(thresholdMs);
    recomputeWindowStutterCount();
}

void FrameTimeTracker::clearWindow() noexcept {
    std::fill(CpuWindow.begin(), CpuWindow.end(), 0.0);
    std::fill(GpuWindow.begin(), GpuWindow.end(), 0.0);
    CpuWrite = 0;
    GpuWrite = 0;
    CpuWindowSum = 0.0;
    GpuWindowSum = 0.0;
    CpuSerial = 0;
    GpuSerial = 0;
    CpuMinQueue.resetPosition();
    CpuMaxQueue.resetPosition();
    GpuMinQueue.resetPosition();
    GpuMaxQueue.resetPosition();
    Stats.windowFrames = 0;
    Stats.gpuWindowFrames = 0;
    Stats.avgCpuMs = 0.0;
    Stats.minCpuMs = 0.0;
    Stats.maxCpuMs = 0.0;
    Stats.avgGpuMs = -1.0;
    Stats.minGpuMs = -1.0;
    Stats.maxGpuMs = -1.0;
    Stats.p50CpuMs = 0.0;
    Stats.p95CpuMs = 0.0;
    Stats.p99CpuMs = 0.0;
    Stats.p50GpuMs = -1.0;
    Stats.p95GpuMs = -1.0;
    Stats.p99GpuMs = -1.0;
    Stats.windowStutterCount = 0;
    FramesSincePercentileRefresh = 0;
}

void FrameTimeTracker::Reset() noexcept {
    const double stutterThreshold = Stats.stutterThresholdMs;
    Stats = FrameTimeStats{};
    Stats.windowSize = static_cast<std::uint64_t>(WindowFrames);
    Stats.stutterThresholdMs = stutterThreshold;
    clearWindow();
}

void FrameTimeTracker::RecordFrame(double cpuMs, double gpuMs) noexcept {
    // CPU 无效样本按 0 记录，保证帧计数与窗口对齐。
    if(!std::isfinite(cpuMs) || cpuMs < 0.0) cpuMs = 0.0;
    const bool hasWindow = WindowFrames > 0 &&
                           CpuWindow.size() >= WindowFrames &&
                           GpuWindow.size() >= WindowFrames &&
                           SortScratch.size() >= WindowFrames &&
                           CpuMinQueue.entries.size() >= WindowFrames &&
                           CpuMaxQueue.entries.size() >= WindowFrames &&
                           GpuMinQueue.entries.size() >= WindowFrames &&
                           GpuMaxQueue.entries.size() >= WindowFrames;

    ++Stats.frameCount;
    Stats.lastCpuMs = cpuMs;
    Stats.totalCpuMs += cpuMs;
    if(cpuMs > Stats.peakCpuMs) Stats.peakCpuMs = cpuMs;
    // 卡顿：CPU 帧耗时超过阈值（阈值 <= 0 禁用统计）。
    if(Stats.stutterThresholdMs > 0.0 && cpuMs > Stats.stutterThresholdMs) {
        ++Stats.stutterCount;
        ++Stats.currentConsecutiveStutterFrames;
        if(Stats.currentConsecutiveStutterFrames > Stats.maxConsecutiveStutterFrames) {
            Stats.maxConsecutiveStutterFrames = Stats.currentConsecutiveStutterFrames;
        }
    } else {
        Stats.currentConsecutiveStutterFrames = 0;
    }

    bool cpuFirstSample = false;
    if(hasWindow) {
        const bool wasEmpty = Stats.windowFrames == 0;
        const bool full = Stats.windowFrames >= static_cast<std::uint64_t>(WindowFrames);
        if(full) {
            const double evicted = CpuWindow[CpuWrite];
            CpuWindowSum -= evicted;
            if(Stats.stutterThresholdMs > 0.0 && evicted > Stats.stutterThresholdMs &&
               Stats.windowStutterCount > 0) {
                --Stats.windowStutterCount;
            }
        } else {
            ++Stats.windowFrames;
        }
        CpuWindow[CpuWrite] = cpuMs;
        CpuWindowSum += cpuMs;
        CpuWrite = (CpuWrite + 1) % WindowFrames;
        if(Stats.stutterThresholdMs > 0.0 && cpuMs > Stats.stutterThresholdMs) {
            ++Stats.windowStutterCount;
        }
        ++CpuSerial;
        const std::uint64_t minSequence = CpuSerial > WindowFrames ? CpuSerial - WindowFrames + 1 : 1;
        CpuMinQueue.expireBefore(minSequence);
        CpuMaxQueue.expireBefore(minSequence);
        CpuMinQueue.pushMin(CpuSerial, cpuMs);
        CpuMaxQueue.pushMax(CpuSerial, cpuMs);
        const double minimum = CpuMinQueue.front().value;
        const double maximum = CpuMaxQueue.front().value;
        const double average = CpuWindowSum / static_cast<double>(Stats.windowFrames);
        Stats.avgCpuMs = (std::min)((std::max)(average, minimum), maximum);
        Stats.minCpuMs = minimum;
        Stats.maxCpuMs = maximum;
        cpuFirstSample = wasEmpty;
    }

    // GPU 无效样本（-1 / 非有限）只记录 CPU 侧，不占用 GPU 窗口槽位。
    bool gpuFirstSample = false;
    if(std::isfinite(gpuMs) && gpuMs >= 0.0) {
        ++Stats.gpuSampleCount;
        Stats.lastGpuMs = gpuMs;
        Stats.totalGpuMs += gpuMs;
        if(gpuMs > Stats.peakGpuMs) Stats.peakGpuMs = gpuMs;
        if(hasWindow) {
            const bool wasEmpty = Stats.gpuWindowFrames == 0;
            const bool full = Stats.gpuWindowFrames >= static_cast<std::uint64_t>(WindowFrames);
            if(full) {
                GpuWindowSum -= GpuWindow[GpuWrite];
            } else {
                ++Stats.gpuWindowFrames;
            }
            GpuWindow[GpuWrite] = gpuMs;
            GpuWindowSum += gpuMs;
            GpuWrite = (GpuWrite + 1) % WindowFrames;
            ++GpuSerial;
            const std::uint64_t minSequence = GpuSerial > WindowFrames ? GpuSerial - WindowFrames + 1 : 1;
            GpuMinQueue.expireBefore(minSequence);
            GpuMaxQueue.expireBefore(minSequence);
            GpuMinQueue.pushMin(GpuSerial, gpuMs);
            GpuMaxQueue.pushMax(GpuSerial, gpuMs);
            const double minimum = GpuMinQueue.front().value;
            const double maximum = GpuMaxQueue.front().value;
            const double average = GpuWindowSum / static_cast<double>(Stats.gpuWindowFrames);
            Stats.avgGpuMs = (std::min)((std::max)(average, minimum), maximum);
            Stats.minGpuMs = minimum;
            Stats.maxGpuMs = maximum;
            gpuFirstSample = wasEmpty;
        }
    }

    ++FramesSincePercentileRefresh;
    const bool refreshPercentiles = PercentileRefreshInterval <= 1 ||
        FramesSincePercentileRefresh >= PercentileRefreshInterval ||
        cpuFirstSample || gpuFirstSample;
    if(refreshPercentiles) {
        refreshWindowPercentiles();
        FramesSincePercentileRefresh = 0;
    } else {
        if(Stats.windowFrames > 0) {
            clampCachedPercentile(Stats.p50CpuMs, Stats.minCpuMs, Stats.maxCpuMs);
            clampCachedPercentile(Stats.p95CpuMs, Stats.minCpuMs, Stats.maxCpuMs);
            clampCachedPercentile(Stats.p99CpuMs, Stats.minCpuMs, Stats.maxCpuMs);
        }
        if(Stats.gpuWindowFrames > 0) {
            clampCachedPercentile(Stats.p50GpuMs, Stats.minGpuMs, Stats.maxGpuMs);
            clampCachedPercentile(Stats.p95GpuMs, Stats.minGpuMs, Stats.maxGpuMs);
            clampCachedPercentile(Stats.p99GpuMs, Stats.minGpuMs, Stats.maxGpuMs);
        }
    }
}

void FrameTimeTracker::refreshWindowPercentiles() noexcept {
    if(Stats.windowFrames == 0) {
        Stats.p50CpuMs = 0.0;
        Stats.p95CpuMs = 0.0;
        Stats.p99CpuMs = 0.0;
    } else {
        const std::size_t count = static_cast<std::size_t>(Stats.windowFrames);
        for(std::size_t index = 0; index < count; ++index) {
            SortScratch[index] = CpuWindow[index];
        }
        // 同一样本集依次取三个分位数（nth_element 会打乱顺序，但顺序统计量仍然正确）。
        Stats.p50CpuMs = percentileInPlace(SortScratch, count, 0.50);
        Stats.p95CpuMs = percentileInPlace(SortScratch, count, 0.95);
        Stats.p99CpuMs = percentileInPlace(SortScratch, count, 0.99);
    }

    if(Stats.gpuWindowFrames == 0) {
        Stats.p50GpuMs = -1.0;
        Stats.p95GpuMs = -1.0;
        Stats.p99GpuMs = -1.0;
    } else {
        const std::size_t count = static_cast<std::size_t>(Stats.gpuWindowFrames);
        for(std::size_t index = 0; index < count; ++index) {
            SortScratch[index] = GpuWindow[index];
        }
        Stats.p50GpuMs = percentileInPlace(SortScratch, count, 0.50);
        Stats.p95GpuMs = percentileInPlace(SortScratch, count, 0.95);
        Stats.p99GpuMs = percentileInPlace(SortScratch, count, 0.99);
    }
}

void FrameTimeTracker::recomputeWindowStutterCount() noexcept {
    std::uint64_t count = 0;
    if(Stats.stutterThresholdMs > 0.0 && WindowFrames > 0) {
        const std::size_t samples = static_cast<std::size_t>(Stats.windowFrames);
        for(std::size_t index = 0; index < samples && index < CpuWindow.size(); ++index) {
            if(CpuWindow[index] > Stats.stutterThresholdMs) ++count;
        }
    }
    Stats.windowStutterCount = count;
}
} // namespace G2E

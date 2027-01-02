#include "FrameTimeMonitor.h"
#include "win32/GameTimer.h"

#include <cmath>

namespace G2E {
FrameTimeMonitor::FrameTimeMonitor(std::size_t windowFrames) noexcept : Tracker(windowFrames) {}

void FrameTimeMonitor::BeginFrame() noexcept {
    BeginFrameAt(GameTimer::getTimestampSeconds());
}

void FrameTimeMonitor::BeginFrameAt(double nowSeconds) noexcept {
    FrameStartSeconds = nowSeconds;
    FrameStartValid = std::isfinite(nowSeconds);
    Active = true;
}

double FrameTimeMonitor::EndFrame(double gpuFrameMs) noexcept {
    return EndFrameAt(GameTimer::getTimestampSeconds(), gpuFrameMs);
}

double FrameTimeMonitor::EndFrameAt(double nowSeconds, double gpuFrameMs) noexcept {
    if(!Active) return 0.0;
    Active = false;
    double elapsedSeconds = 0.0;
    if(FrameStartValid && std::isfinite(nowSeconds)) {
        elapsedSeconds = nowSeconds - FrameStartSeconds;
        if(!std::isfinite(elapsedSeconds) || elapsedSeconds < 0.0) elapsedSeconds = 0.0;
    }
    FrameStartValid = false;

    const double cpuMs = elapsedSeconds * 1000.0;
    Tracker.RecordFrame(cpuMs, gpuFrameMs);
    LastCpuMs = std::isfinite(cpuMs) && cpuMs >= 0.0 ? cpuMs : 0.0;
    updateLastStutter();
    return cpuMs;
}

void FrameTimeMonitor::CancelFrame() noexcept {
    Active = false;
    FrameStartValid = false;
}

void FrameTimeMonitor::RecordFrame(double cpuMs, double gpuFrameMs) noexcept {
    Tracker.RecordFrame(cpuMs, gpuFrameMs);
    LastCpuMs = (std::isfinite(cpuMs) && cpuMs >= 0.0) ? cpuMs : 0.0;
    updateLastStutter();
}

void FrameTimeMonitor::SetStutterThresholdMs(double thresholdMs) noexcept {
    Tracker.SetStutterThresholdMs(thresholdMs);
    updateLastStutter();
}

FrameTimePercentiles FrameTimeMonitor::GetPercentiles() const noexcept {
    const FrameTimeStats& stats = Tracker.GetStats();
    FrameTimePercentiles result{};
    result.p50CpuMs = stats.p50CpuMs;
    result.p95CpuMs = stats.p95CpuMs;
    result.p99CpuMs = stats.p99CpuMs;
    result.p50GpuMs = stats.p50GpuMs;
    result.p95GpuMs = stats.p95GpuMs;
    result.p99GpuMs = stats.p99GpuMs;
    return result;
}

void FrameTimeMonitor::updateLastStutter() noexcept {
    const double threshold = Tracker.GetStats().stutterThresholdMs;
    LastFrameStutter = threshold > 0.0 && LastCpuMs > threshold;
}

void FrameTimeMonitor::Reset() noexcept {
    Active = false;
    FrameStartValid = false;
    FrameStartSeconds = 0.0;
    LastCpuMs = 0.0;
    LastFrameStutter = false;
    Tracker.Reset();
}

void FrameTimeMonitor::SetWindowFrames(std::size_t windowFrames) noexcept {
    Tracker.SetWindowFrames(windowFrames);
}
} // namespace G2E

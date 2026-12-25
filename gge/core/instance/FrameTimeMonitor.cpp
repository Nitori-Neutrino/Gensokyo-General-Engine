#include "FrameTimeMonitor.h"
#include "win32/GameTimer.h"

namespace G2E {
FrameTimeMonitor::FrameTimeMonitor(std::size_t windowFrames) noexcept : Tracker(windowFrames) {}

void FrameTimeMonitor::BeginFrame() noexcept {
    FrameStartSeconds = GameTimer::getTimestampSeconds();
    Active = true;
}

double FrameTimeMonitor::EndFrame(double gpuFrameMs) noexcept {
    if(!Active) return 0.0;
    Active = false;
    const double cpuMs = (GameTimer::getTimestampSeconds() - FrameStartSeconds) * 1000.0;
    Tracker.RecordFrame(cpuMs, gpuFrameMs);
    return cpuMs;
}

void FrameTimeMonitor::CancelFrame() noexcept {
    Active = false;
}

void FrameTimeMonitor::RecordFrame(double cpuMs, double gpuFrameMs) noexcept {
    Tracker.RecordFrame(cpuMs, gpuFrameMs);
}

void FrameTimeMonitor::Reset() noexcept {
    Active = false;
    FrameStartSeconds = 0.0;
    Tracker.Reset();
}

void FrameTimeMonitor::SetWindowFrames(std::size_t windowFrames) noexcept {
    Tracker.SetWindowFrames(windowFrames);
}
} // namespace G2E

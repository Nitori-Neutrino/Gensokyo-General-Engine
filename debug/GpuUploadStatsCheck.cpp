#include "graphic/GpuUploadStats.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>

using G2E::GpuUploadStats;
using G2E::GpuUploadTracker;

namespace {
bool isZero(const GpuUploadStats& stats) noexcept {
    return stats.frameTextureUploads == 0 && stats.frameTextureUploadBytes == 0 &&
           stats.frameD2DUploads == 0 && stats.frameD2DUploadBytes == 0 &&
           stats.frameBufferUploads == 0 && stats.frameBufferUploadBytes == 0 &&
           stats.frameTotalUploads == 0 && stats.frameTotalUploadBytes == 0 &&
           stats.frameFailedUploads == 0 &&
           stats.totalTextureUploads == 0 && stats.totalTextureUploadBytes == 0 &&
           stats.totalD2DUploads == 0 && stats.totalD2DUploadBytes == 0 &&
           stats.totalBufferUploads == 0 && stats.totalBufferUploadBytes == 0 &&
           stats.totalUploads == 0 && stats.totalUploadBytes == 0 &&
           stats.totalFailedUploads == 0 &&
           stats.peakFrameUploadBytes == 0 && stats.frameCount == 0;
}
} // namespace

int main() {
    // ---------------------------------------------------------------- 初始状态
    GpuUploadTracker tracker;
    assert(isZero(tracker.GetStats()));

    // ---------------------------------------------------------------- 第 1 帧：三类上传 + 失败
    tracker.BeginFrame();
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameCount == 1);
        assert(stats.frameTotalUploads == 0 && stats.frameTotalUploadBytes == 0);
        assert(stats.totalUploads == 0 && stats.totalUploadBytes == 0);
        assert(stats.peakFrameUploadBytes == 0);
    }

    tracker.RecordD2DUpload(1024);
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameD2DUploads == 1 && stats.frameD2DUploadBytes == 1024);
        assert(stats.frameTextureUploads == 0 && stats.frameBufferUploads == 0);
        assert(stats.frameTotalUploads == 1 && stats.frameTotalUploadBytes == 1024);
        assert(stats.totalD2DUploads == 1 && stats.totalD2DUploadBytes == 1024);
        assert(stats.totalUploads == 1 && stats.totalUploadBytes == 1024);
        assert(stats.peakFrameUploadBytes == 1024);
        assert(stats.frameFailedUploads == 0 && stats.totalFailedUploads == 0);
    }

    tracker.RecordTextureUpload(2048);
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameTextureUploads == 1 && stats.frameTextureUploadBytes == 2048);
        assert(stats.frameTotalUploads == 2 && stats.frameTotalUploadBytes == 3072);
        assert(stats.totalTextureUploads == 1 && stats.totalTextureUploadBytes == 2048);
        assert(stats.totalUploads == 2 && stats.totalUploadBytes == 3072);
        assert(stats.peakFrameUploadBytes == 3072);
    }

    tracker.RecordBufferUpload(104);
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameBufferUploads == 1 && stats.frameBufferUploadBytes == 104);
        assert(stats.frameTotalUploads == 3 && stats.frameTotalUploadBytes == 3176);
        assert(stats.totalBufferUploads == 1 && stats.totalBufferUploadBytes == 104);
        assert(stats.totalUploads == 3 && stats.totalUploadBytes == 3176);
        assert(stats.peakFrameUploadBytes == 3176);
    }

    // 失败只累加 failed 计数：不计入上传次数、字节数与峰值。
    tracker.RecordFailedUpload();
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameFailedUploads == 1 && stats.totalFailedUploads == 1);
        assert(stats.frameTotalUploads == 3 && stats.frameTotalUploadBytes == 3176);
        assert(stats.totalUploads == 3 && stats.totalUploadBytes == 3176);
        assert(stats.peakFrameUploadBytes == 3176);
    }

    // ---------------------------------------------------------------- 第 2 帧：本帧清零、累计保留
    tracker.BeginFrame();
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameCount == 2);
        assert(stats.frameTextureUploads == 0 && stats.frameTextureUploadBytes == 0);
        assert(stats.frameD2DUploads == 0 && stats.frameD2DUploadBytes == 0);
        assert(stats.frameBufferUploads == 0 && stats.frameBufferUploadBytes == 0);
        assert(stats.frameTotalUploads == 0 && stats.frameTotalUploadBytes == 0);
        assert(stats.frameFailedUploads == 0);
        assert(stats.totalTextureUploads == 1 && stats.totalTextureUploadBytes == 2048);
        assert(stats.totalD2DUploads == 1 && stats.totalD2DUploadBytes == 1024);
        assert(stats.totalBufferUploads == 1 && stats.totalBufferUploadBytes == 104);
        assert(stats.totalUploads == 3 && stats.totalUploadBytes == 3176);
        assert(stats.totalFailedUploads == 1);
        assert(stats.peakFrameUploadBytes == 3176);
    }

    // 本帧较小的上传不覆盖峰值；累计值继续增长。
    tracker.RecordBufferUpload(104);
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameBufferUploads == 1 && stats.frameBufferUploadBytes == 104);
        assert(stats.frameTotalUploads == 1 && stats.frameTotalUploadBytes == 104);
        assert(stats.totalBufferUploads == 2 && stats.totalBufferUploadBytes == 208);
        assert(stats.totalUploads == 4 && stats.totalUploadBytes == 3280);
        assert(stats.peakFrameUploadBytes == 3176);
    }

    // 本帧更大的上传刷新峰值。
    tracker.RecordTextureUpload(4096);
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameTextureUploads == 1 && stats.frameTextureUploadBytes == 4096);
        assert(stats.frameTotalUploads == 2 && stats.frameTotalUploadBytes == 4200);
        assert(stats.totalTextureUploads == 2 && stats.totalTextureUploadBytes == 6144);
        assert(stats.totalUploads == 5 && stats.totalUploadBytes == 7376);
        assert(stats.peakFrameUploadBytes == 4200);
    }

    // ---------------------------------------------------------------- 第 3 帧：零字节上传仍计次数
    tracker.BeginFrame();
    tracker.RecordD2DUpload(0);
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameCount == 3);
        assert(stats.frameD2DUploads == 1 && stats.frameD2DUploadBytes == 0);
        assert(stats.frameTotalUploads == 1 && stats.frameTotalUploadBytes == 0);
        assert(stats.totalD2DUploads == 2 && stats.totalD2DUploadBytes == 1024);
        assert(stats.totalUploads == 6 && stats.totalUploadBytes == 7376);
        assert(stats.peakFrameUploadBytes == 4200);
    }

    // ---------------------------------------------------------------- Reset 全部清零
    tracker.Reset();
    assert(isZero(tracker.GetStats()));

    // Reset 后帧计数重新从 0 开始（BeginFrame 后为 1）。
    tracker.BeginFrame();
    assert(tracker.GetStats().frameCount == 1);
    tracker.RecordD2DUpload(64);
    tracker.RecordFailedUpload();
    {
        const GpuUploadStats& stats = tracker.GetStats();
        assert(stats.frameCount == 1);
        assert(stats.frameD2DUploads == 1 && stats.frameD2DUploadBytes == 64);
        assert(stats.frameTotalUploadBytes == 64 && stats.totalUploadBytes == 64);
        assert(stats.peakFrameUploadBytes == 64);
        assert(stats.frameFailedUploads == 1 && stats.totalFailedUploads == 1);
    }

    // ---------------------------------------------------------------- 平均上传大小派生指标
    {
        G2E::GpuUploadTracker tracker;
        assert(tracker.GetStats().getAverageTextureUploadBytes() == 0.0);
        assert(tracker.GetStats().getFrameAverageD2DUploadBytes() == 0.0);
        tracker.BeginFrame();
        tracker.RecordTextureUpload(120);
        tracker.RecordTextureUpload(240);
        tracker.RecordD2DUpload(400);
        const G2E::GpuUploadStats& stats = tracker.GetStats();
        assert(std::fabs(stats.getFrameAverageTextureUploadBytes() - 180.0) < 1e-9);
        assert(std::fabs(stats.getAverageTextureUploadBytes() - 180.0) < 1e-9);
        assert(std::fabs(stats.getFrameAverageD2DUploadBytes() - 400.0) < 1e-9);
        assert(std::fabs(stats.getAverageD2DUploadBytes() - 400.0) < 1e-9);
        assert(std::fabs(stats.getFrameAverageUploadBytes() - 760.0 / 3.0) < 1e-9);
        tracker.BeginFrame();
        assert(stats.getFrameAverageTextureUploadBytes() == 0.0);
        assert(std::fabs(stats.getAverageTextureUploadBytes() - 180.0) < 1e-9);
    }

    // ---------------------------------------------------------------- 累计字节饱和（防回绕）
    {
        G2E::GpuUploadTracker saturated;
        saturated.BeginFrame();
        const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
        saturated.RecordTextureUpload(maxValue - 8u);
        saturated.RecordTextureUpload(64u);
        const GpuUploadStats& stats = saturated.GetStats();
        assert(stats.frameTextureUploadBytes == maxValue);
        assert(stats.frameTotalUploadBytes == maxValue);
        assert(stats.totalTextureUploadBytes == maxValue);
        assert(stats.totalUploadBytes == maxValue);
        assert(stats.peakFrameUploadBytes == maxValue);
        saturated.BeginFrame();
        saturated.RecordD2DUpload(32u);
        assert(stats.totalUploadBytes == maxValue);
        assert(stats.totalD2DUploadBytes == 32u);
        assert(stats.frameTotalUploadBytes == 32u);
    }

    std::cout << "GpuUploadStatsCheck passed\n";
    return 0;
}

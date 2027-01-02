#include "GpuUploadStats.h"

#include <limits>

namespace G2E {
namespace {
std::uint64_t saturatingAddBytes(std::uint64_t current, std::uint64_t bytes) noexcept {
    const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
    return bytes > maxValue - current ? maxValue : current + bytes;
}

void accumulateUpload(GpuUploadStats& stats,
                      std::uint64_t& frameUploads,
                      std::uint64_t& frameBytes,
                      std::uint64_t& totalUploads,
                      std::uint64_t& totalBytes,
                      std::uint64_t bytes) noexcept {
    ++frameUploads;
    frameBytes = saturatingAddBytes(frameBytes, bytes);
    ++stats.frameTotalUploads;
    stats.frameTotalUploadBytes = saturatingAddBytes(stats.frameTotalUploadBytes, bytes);
    ++totalUploads;
    totalBytes = saturatingAddBytes(totalBytes, bytes);
    ++stats.totalUploads;
    stats.totalUploadBytes = saturatingAddBytes(stats.totalUploadBytes, bytes);
    // 每次记录即时刷新峰值：帧内与帧结束后查询结果一致，无需额外 EndFrame。
    if(stats.frameTotalUploadBytes > stats.peakFrameUploadBytes) {
        stats.peakFrameUploadBytes = stats.frameTotalUploadBytes;
    }
}
} // namespace

void GpuUploadTracker::BeginFrame() noexcept {
    Stats.frameTextureUploads     = 0;
    Stats.frameTextureUploadBytes = 0;
    Stats.frameD2DUploads         = 0;
    Stats.frameD2DUploadBytes     = 0;
    Stats.frameBufferUploads      = 0;
    Stats.frameBufferUploadBytes  = 0;
    Stats.frameTotalUploads       = 0;
    Stats.frameTotalUploadBytes   = 0;
    Stats.frameFailedUploads      = 0;
    ++Stats.frameCount;
}

void GpuUploadTracker::Reset() noexcept {
    Stats = GpuUploadStats{};
}

void GpuUploadTracker::RecordTextureUpload(std::uint64_t bytes) noexcept {
    accumulateUpload(Stats, Stats.frameTextureUploads, Stats.frameTextureUploadBytes,
                     Stats.totalTextureUploads, Stats.totalTextureUploadBytes, bytes);
}

void GpuUploadTracker::RecordD2DUpload(std::uint64_t bytes) noexcept {
    accumulateUpload(Stats, Stats.frameD2DUploads, Stats.frameD2DUploadBytes,
                     Stats.totalD2DUploads, Stats.totalD2DUploadBytes, bytes);
}

void GpuUploadTracker::RecordBufferUpload(std::uint64_t bytes) noexcept {
    accumulateUpload(Stats, Stats.frameBufferUploads, Stats.frameBufferUploadBytes,
                     Stats.totalBufferUploads, Stats.totalBufferUploadBytes, bytes);
}

void GpuUploadTracker::RecordFailedUpload() noexcept {
    ++Stats.frameFailedUploads;
    ++Stats.totalFailedUploads;
}
} // namespace G2E

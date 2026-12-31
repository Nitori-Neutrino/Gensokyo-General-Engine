#ifndef GENSOKYO_GENERAL_ENGINE_GPU_UPLOAD_STATS_HEADER
#define GENSOKYO_GENERAL_ENGINE_GPU_UPLOAD_STATS_HEADER
#pragma once

#include <cstdint>

namespace G2E {
// GPU 上传统计快照（D3D11 纹理 / D2D 位图 / 动态缓冲）。
// 字段与 ABI 结构 ABIGpuUploadStats 一一对应（ABI 额外带 result）。
//
// 统计口径：
//   * 字节数为实际 CPU -> GPU 传输量：纹理为 rowPitch * height（D3D / D2D 相同），
//     动态缓冲为写入元素数 * 元素大小；
//   * frame* 为本帧计数（BeginFrame 清零），total* 为累计计数（Reset 清零）；
//   * frameCount 为 BeginFrame 调用次数；
//   * peakFrameUploadBytes 为 Reset 以来单帧总上传字节数峰值。
struct GpuUploadStats {
    std::uint64_t frameTextureUploads     = 0;
    std::uint64_t frameTextureUploadBytes = 0;
    std::uint64_t frameD2DUploads         = 0;
    std::uint64_t frameD2DUploadBytes     = 0;
    std::uint64_t frameBufferUploads      = 0;
    std::uint64_t frameBufferUploadBytes  = 0;
    std::uint64_t frameTotalUploads       = 0;
    std::uint64_t frameTotalUploadBytes   = 0;
    std::uint64_t frameFailedUploads      = 0;
    std::uint64_t totalTextureUploads     = 0;
    std::uint64_t totalTextureUploadBytes = 0;
    std::uint64_t totalD2DUploads         = 0;
    std::uint64_t totalD2DUploadBytes     = 0;
    std::uint64_t totalBufferUploads      = 0;
    std::uint64_t totalBufferUploadBytes  = 0;
    std::uint64_t totalUploads            = 0;
    std::uint64_t totalUploadBytes        = 0;
    std::uint64_t totalFailedUploads      = 0;
    std::uint64_t peakFrameUploadBytes    = 0;
    std::uint64_t frameCount              = 0;

    // 派生指标（只读，不改变结构体布局 / ABI 映射）。
    // 平均上传大小 = 字节数 / 次数；无上传样本时返回 0。
    [[nodiscard]] double getFrameAverageTextureUploadBytes() const noexcept {
        return frameTextureUploads == 0 ? 0.0
            : static_cast<double>(frameTextureUploadBytes) / static_cast<double>(frameTextureUploads);
    }
    [[nodiscard]] double getAverageTextureUploadBytes() const noexcept {
        return totalTextureUploads == 0 ? 0.0
            : static_cast<double>(totalTextureUploadBytes) / static_cast<double>(totalTextureUploads);
    }
    [[nodiscard]] double getFrameAverageD2DUploadBytes() const noexcept {
        return frameD2DUploads == 0 ? 0.0
            : static_cast<double>(frameD2DUploadBytes) / static_cast<double>(frameD2DUploads);
    }
    [[nodiscard]] double getAverageD2DUploadBytes() const noexcept {
        return totalD2DUploads == 0 ? 0.0
            : static_cast<double>(totalD2DUploadBytes) / static_cast<double>(totalD2DUploads);
    }
    [[nodiscard]] double getFrameAverageUploadBytes() const noexcept {
        return frameTotalUploads == 0 ? 0.0
            : static_cast<double>(frameTotalUploadBytes) / static_cast<double>(frameTotalUploads);
    }
    [[nodiscard]] double getAverageUploadBytes() const noexcept {
        return totalUploads == 0 ? 0.0
            : static_cast<double>(totalUploadBytes) / static_cast<double>(totalUploads);
    }
};

// GPU 上传计数器：按帧统计 D3D11 纹理 / D2D 位图 / 实例缓冲上传次数与字节数。
//
// 行为：
//   * BeginFrame 清零本帧计数并递增 frameCount，保留累计值与峰值；
//   * Record*Upload 记录一次成功上传：同步累加本帧 / 累计计数与字节数，
//     并即时刷新 peakFrameUploadBytes（帧内任意时刻查询都一致）；
//   * RecordFailedUpload 只累加失败次数（纹理 / 位图创建或缓冲写入失败），
//     不计入上传次数、字节数与峰值；
//   * Reset 清空全部计数（含累计值、峰值与帧计数）。
//   * 线程模型与渲染器一致：渲染线程独占，不做跨线程同步。
class GpuUploadTracker {
public:
    GpuUploadTracker() = default;

    // 帧边界：清零本帧计数并递增帧计数；保留累计值与峰值。
    void BeginFrame() noexcept;
    // 全部清零（含累计值、峰值与帧计数）。
    void Reset() noexcept;

    // 记录一次成功的 D3D11 纹理上传（CreateTexture2D 初始数据，GPU 批处理路径）。
    void RecordTextureUpload(std::uint64_t bytes) noexcept;
    // 记录一次成功的 D2D 位图上传（ID2D1DeviceContext::CreateBitmap，单精灵路径）。
    void RecordD2DUpload(std::uint64_t bytes) noexcept;
    // 记录一次成功的 GPU 动态缓冲写入（实例环形缓冲 Map + 拷贝）。
    void RecordBufferUpload(std::uint64_t bytes) noexcept;
    // 记录一次上传失败（纹理 / 位图创建或缓冲写入失败）。
    void RecordFailedUpload() noexcept;

    [[nodiscard]] const GpuUploadStats& GetStats() const noexcept {return Stats;}

private:
    GpuUploadStats Stats{};
};
} // namespace G2E
#endif

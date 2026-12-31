#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_GPU_UPLOADER_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_GPU_UPLOADER_HEADER
#pragma once

#include "DynamicInstanceRingBuffer.h"
#include "GpuUploadStats.h"

#include <d3d11.h>

#include <cstddef>
#include <cstdint>

namespace G2E {
// 精灵批处理 GPU 上传器：拥有动态实例环形缓冲与上传统计。
// 只处理实例数据追加 / 回卷 / 扩容 / 上传计数，不参与批次构建和状态绑定。
class SpriteGpuUploader {
public:
    SpriteGpuUploader() = default;
    ~SpriteGpuUploader() = default;

    SpriteGpuUploader(const SpriteGpuUploader&)            = delete;
    SpriteGpuUploader& operator=(const SpriteGpuUploader&) = delete;
    SpriteGpuUploader(SpriteGpuUploader&&)                 = delete;
    SpriteGpuUploader& operator=(SpriteGpuUploader&&)      = delete;

    [[nodiscard]] HRESULT Init(ID3D11Device* device, ID3D11DeviceContext* context,
                               std::size_t elementStride, std::size_t capacity,
                               std::uint32_t deviceGeneration) noexcept;
    void Release() noexcept;
    void BeginFrame() noexcept;
    void EndFrame() noexcept;
    [[nodiscard]] HRESULT SetCapacity(std::size_t capacity) noexcept;

    [[nodiscard]] bool isReady() const noexcept {return Ring.isReady();}
    [[nodiscard]] std::size_t getCapacity() const noexcept {return Ring.getCapacity();}
    [[nodiscard]] std::size_t getCapacityBytes() const noexcept {return Ring.getCapacityBytes();}
    [[nodiscard]] UINT getElementStride() const noexcept {
        return static_cast<UINT>(Ring.getElementStride());
    }
    [[nodiscard]] ID3D11Buffer* getBuffer() const noexcept {return Ring.getBuffer();}
    [[nodiscard]] HRESULT Write(const void* data, std::size_t count, std::size_t* outOffset) noexcept {
        return Ring.Write(data, count, outOffset);
    }
    [[nodiscard]] DynamicInstanceRingBufferStats GetStats() const noexcept {return Ring.GetStats();}
    [[nodiscard]] const DynamicInstanceRingBuffer& GetRing() const noexcept {return Ring;}
    [[nodiscard]] DynamicInstanceRingBuffer& GetRing() noexcept {return Ring;}

    [[nodiscard]] GpuUploadTracker& GetUploads() noexcept {return Uploads;}
    [[nodiscard]] const GpuUploadTracker& GetUploads() const noexcept {return Uploads;}
    void RecordBufferUpload(std::uint64_t bytes) noexcept {Uploads.RecordBufferUpload(bytes);}
    void RecordFailedUpload() noexcept {Uploads.RecordFailedUpload();}

private:
    DynamicInstanceRingBuffer Ring;
    GpuUploadTracker Uploads;
};
} // namespace G2E
#endif

#include "SpriteGpuUploader.h"

namespace G2E {
HRESULT SpriteGpuUploader::Init(ID3D11Device* device, ID3D11DeviceContext* context,
                                std::size_t elementStride, std::size_t capacity,
                                std::uint32_t deviceGeneration) noexcept {
    return Ring.Init(device, context, elementStride, capacity, deviceGeneration);
}

void SpriteGpuUploader::Release() noexcept {
    Ring.Release();
}

void SpriteGpuUploader::BeginFrame() noexcept {
    Ring.BeginFrame();
}

void SpriteGpuUploader::EndFrame() noexcept {
    Ring.EndFrame();
}

HRESULT SpriteGpuUploader::SetCapacity(std::size_t capacity) noexcept {
    return Ring.SetCapacity(capacity);
}
} // namespace G2E

#include "DynamicInstanceRingBuffer.h"

#include <cstring>
#include <limits>
#include <utility>

namespace G2E {
namespace {
constexpr UINT kMaxBufferBytes = (std::numeric_limits<UINT>::max)();
}

// ---------------------------------------------------------------- Lifecycle

HRESULT DynamicInstanceRingBuffer::Init(ID3D11Device* device, ID3D11DeviceContext* context,
                                      std::size_t elementStride, std::size_t capacityElements) noexcept {
    if(device == nullptr || context == nullptr) return E_INVALIDARG;
    if(elementStride == 0 || capacityElements == 0) return E_INVALIDARG;
    if(elementStride > kMaxBufferBytes ||
       capacityElements > static_cast<std::size_t>(kMaxBufferBytes) / elementStride) {
        return E_INVALIDARG;
    }

    D3D11_BUFFER_DESC bufferDesc{};
    bufferDesc.ByteWidth = static_cast<UINT>(capacityElements * elementStride);
    bufferDesc.Usage = D3D11_USAGE_DYNAMIC;
    bufferDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    bufferDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;

    ComPtr<ID3D11Buffer> created;
    const HRESULT hr = device->CreateBuffer(&bufferDesc, nullptr, created.GetAddressOf());
    if(FAILED(hr)) return hr;

    Release();
    Device = device;
    Context = context;
    Buffer = std::move(created);
    ElementStride = elementStride;
    Capacity = capacityElements;
    return S_OK;
}

void DynamicInstanceRingBuffer::Release() noexcept {
    Buffer.Reset();
    Context.Reset();
    Device.Reset();
    ElementStride = 0;
    Capacity = 0;
    Cursor = 0;
    NeedsDiscard = true;

    FrameElements = 0;
    FrameHighWater = 0;
    FrameWastedElements = 0;
    TotalElements = 0;
    TotalWastedElements = 0;
    FrameCount = 0;
    WriteCount = 0;
    WrapCount = 0;
    GrowCount = 0;
    DiscardMapCount = 0;
    NoOverwriteMapCount = 0;
    FailedWriteCount = 0;
}

// ---------------------------------------------------------------- Capacity

std::size_t DynamicInstanceRingBuffer::MaxCapacityElements() const noexcept {
    if(ElementStride == 0) return 0;
    return static_cast<std::size_t>(kMaxBufferBytes) / ElementStride;
}

HRESULT DynamicInstanceRingBuffer::CreateBuffer(std::size_t capacityElements) noexcept {
    if(!Device) return E_UNEXPECTED;
    if(ElementStride == 0 || capacityElements == 0 || capacityElements > MaxCapacityElements()) {
        return E_INVALIDARG;
    }

    D3D11_BUFFER_DESC bufferDesc{};
    bufferDesc.ByteWidth = static_cast<UINT>(capacityElements * ElementStride);
    bufferDesc.Usage = D3D11_USAGE_DYNAMIC;
    bufferDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    bufferDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;

    ComPtr<ID3D11Buffer> created;
    const HRESULT hr = Device->CreateBuffer(&bufferDesc, nullptr, created.GetAddressOf());
    if(FAILED(hr)) return hr;

    Buffer = std::move(created);
    Capacity = capacityElements;
    Cursor = 0;
    NeedsDiscard = true;
    return S_OK;
}

HRESULT DynamicInstanceRingBuffer::GrowFor(std::size_t requiredElements) noexcept {
    const std::size_t maxCapacity = MaxCapacityElements();
    if(requiredElements > maxCapacity) return E_INVALIDARG;

    std::size_t capacity = Capacity;
    if(capacity == 0) capacity = 1;
    while(capacity < requiredElements) {
        if(capacity > maxCapacity / 2) {
            capacity = requiredElements;
            break;
        }
        capacity *= 2;
    }
    if(capacity > maxCapacity) capacity = maxCapacity;

    const HRESULT hr = CreateBuffer(capacity);
    if(FAILED(hr)) return hr;
    ++GrowCount;
    return S_OK;
}

HRESULT DynamicInstanceRingBuffer::SetCapacity(std::size_t capacityElements) noexcept {
    if(!Device) return E_UNEXPECTED;
    if(capacityElements == 0 || capacityElements > MaxCapacityElements()) return E_INVALIDARG;
    if(Buffer && capacityElements == Capacity) return S_OK;
    return CreateBuffer(capacityElements);
}

// ---------------------------------------------------------------- Frame / write

void DynamicInstanceRingBuffer::BeginFrame() noexcept {
    Cursor = 0;
    NeedsDiscard = true;
    FrameElements = 0;
    FrameHighWater = 0;
    FrameWastedElements = 0;
    // 缓冲尚未就绪（例如批处理管线初始化失败、只剩 D2D 路径）时不计帧。
    if(Buffer) ++FrameCount;
}

HRESULT DynamicInstanceRingBuffer::Write(const void* data, std::size_t count,
                                       std::size_t* outOffset) noexcept {
    if(outOffset == nullptr) return E_POINTER;
    *outOffset = 0;
    if(!Buffer || !Context || ElementStride == 0) {
        ++FailedWriteCount;
        return E_UNEXPECTED;
    }
    if(count == 0) {
        *outOffset = Cursor;
        return S_OK;
    }
    if(data == nullptr) {
        ++FailedWriteCount;
        return E_POINTER;
    }
    if(count > MaxCapacityElements()) {
        ++FailedWriteCount;
        return E_INVALIDARG;
    }

    // 单次写入大于整个容量才扩容；只是尾部放不下时优先回卷，保持容量有界。
    bool wrapped = false;
    if(count > Capacity) {
        const HRESULT growHr = GrowFor(count);
        if(FAILED(growHr)) {
            ++FailedWriteCount;
            return growHr;
        }
    } else if(!NeedsDiscard && Cursor + count > Capacity) {
        wrapped = true;
    }

    const bool useDiscard = NeedsDiscard || wrapped;
    const std::size_t writeOffset = useDiscard ? 0 : Cursor;
    const D3D11_MAP mapType = useDiscard ? D3D11_MAP_WRITE_DISCARD : D3D11_MAP_WRITE_NO_OVERWRITE;

    D3D11_MAPPED_SUBRESOURCE mapped{};
    const HRESULT mapHr = Context->Map(Buffer.Get(), 0, mapType, 0, &mapped);
    if(FAILED(mapHr)) {
        ++FailedWriteCount;
        return mapHr;
    }

    auto* destination = static_cast<std::uint8_t*>(mapped.pData);
    if(!useDiscard) destination += writeOffset * ElementStride;
    std::memcpy(destination, data, count * ElementStride);
    Context->Unmap(Buffer.Get(), 0);

    if(wrapped) {
        const std::size_t wasted = Capacity - Cursor;
        FrameWastedElements += wasted;
        TotalWastedElements += static_cast<std::uint64_t>(wasted);
        ++WrapCount;
    }
    Cursor = writeOffset + count;
    NeedsDiscard = false;
    if(useDiscard) {
        ++DiscardMapCount;
    } else {
        ++NoOverwriteMapCount;
    }
    FrameElements += count;
    TotalElements += static_cast<std::uint64_t>(count);
    if(Cursor > FrameHighWater) FrameHighWater = Cursor;
    ++WriteCount;

    *outOffset = writeOffset;
    return S_OK;
}

DynamicInstanceRingBufferStats DynamicInstanceRingBuffer::GetStats() const noexcept {
    DynamicInstanceRingBufferStats stats;
    stats.capacityElements = Capacity;
    stats.capacityBytes = Capacity * ElementStride;
    stats.cursor = Cursor;
    stats.frameElements = FrameElements;
    stats.frameHighWater = FrameHighWater;
    stats.frameWastedElements = FrameWastedElements;
    stats.totalElements = TotalElements;
    stats.totalWastedElements = TotalWastedElements;
    stats.frameCount = FrameCount;
    stats.writeCount = WriteCount;
    stats.wrapCount = WrapCount;
    stats.growCount = GrowCount;
    stats.discardMapCount = DiscardMapCount;
    stats.noOverwriteMapCount = NoOverwriteMapCount;
    stats.failedWriteCount = FailedWriteCount;
    return stats;
}
} // namespace G2E

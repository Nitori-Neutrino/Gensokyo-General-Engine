#include "DynamicInstanceRingBuffer.h"

#include <cstring>
#include <limits>
#include <utility>

namespace G2E {
namespace {
bool isDeviceLostHresult(HRESULT hr) noexcept {
    return hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET ||
           hr == DXGI_ERROR_DEVICE_HUNG || hr == DXGI_ERROR_DRIVER_INTERNAL_ERROR;
}
constexpr UINT kMaxBufferBytes = (std::numeric_limits<UINT>::max)();

std::size_t nextPowerOfTwoAtLeast(std::size_t value, std::size_t maxValue) noexcept {
    if(maxValue == 0) return 0;
    if(value <= 1) return 1;
    if(value > maxValue) return maxValue;
    std::size_t capacity = 1;
    while(capacity < value) {
        if(capacity > maxValue / 2) return maxValue;
        capacity *= 2;
    }
    return capacity > maxValue ? maxValue : capacity;
}
}

// ---------------------------------------------------------------- Lifecycle

HRESULT DynamicInstanceRingBuffer::Init(ID3D11Device* device, ID3D11DeviceContext* context,
                                      std::size_t elementStride, std::size_t capacityElements,
                                      std::uint32_t deviceGeneration) noexcept {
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
    PeakCapacity = capacityElements;
    CapacityBaseline = capacityElements;
    DeviceLost = false;
    bindGpuResourceMetadata(Metadata, deviceGeneration);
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
    FrameMaxWrite = 0;
    PeakWrite = 0;
    PeakFrameElements = 0;
    FrameWrapCount = 0;
    PeakFrameWrapCount = 0;
    PeakCapacity = 0;
    MapFailureCount = 0;
    FrameMapFailureCount = 0;
    AdaptiveEnabled = true;
    CapacityBaseline = 0;
    HighUtilizationFrames = 0;
    LowUtilizationFrames = 0;
    AdaptiveGrowCount = 0;
    ShrinkCount = 0;
    DeviceLost = false;
    DeviceLostCount = 0;
    RecreateCount = 0;
    RecreateFailureCount = 0;
    Metadata = {};
#ifdef G2E_ENABLE_TEST_HOOKS
    MapFailureInjectionRemaining = 0;
#endif
}

void DynamicInstanceRingBuffer::OnDeviceLost() noexcept {
    if(DeviceLost) return;
    if(!Buffer && !Device) return;
    ++DeviceLostCount;
    DeviceLost = true;
    // 保留 ElementStride / Capacity / CapacityBaseline / 累计统计，便于重建后继续复用配置。
    Buffer.Reset();
    Device.Reset();
    Context.Reset();
    Cursor = 0;
    NeedsDiscard = true;
    FrameElements = 0;
    FrameHighWater = 0;
    FrameWastedElements = 0;
    FrameMaxWrite = 0;
    FrameWrapCount = 0;
    FrameMapFailureCount = 0;
}

HRESULT DynamicInstanceRingBuffer::Recreate(ID3D11Device* device, ID3D11DeviceContext* context,
                                           std::uint32_t deviceGeneration) noexcept {
    if(device == nullptr || context == nullptr) return E_INVALIDARG;
    if(!DeviceLost || ElementStride == 0 || Capacity == 0) return E_UNEXPECTED;
    if(Capacity > MaxCapacityElements()) return E_INVALIDARG;

    D3D11_BUFFER_DESC bufferDesc{};
    bufferDesc.ByteWidth = static_cast<UINT>(Capacity * ElementStride);
    bufferDesc.Usage = D3D11_USAGE_DYNAMIC;
    bufferDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    bufferDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;

    ComPtr<ID3D11Buffer> created;
    const HRESULT hr = device->CreateBuffer(&bufferDesc, nullptr, created.GetAddressOf());
    if(FAILED(hr) || !created) {
        ++RecreateFailureCount;
        return FAILED(hr) ? hr : E_FAIL;
    }

    Device = device;
    Context = context;
    Buffer = std::move(created);
    DeviceLost = false;
    // 逻辑资源 ID 跨重建保持不变；调用方传入新代次时刷新元数据（0 = 未提供，保留旧值）。
    if(deviceGeneration != 0) Metadata.deviceGeneration = deviceGeneration;
    if(Metadata.resourceId == 0) Metadata.resourceId = allocateGpuResourceId();
    Cursor = 0;
    NeedsDiscard = true;
    FrameElements = 0;
    FrameHighWater = 0;
    FrameWastedElements = 0;
    FrameMaxWrite = 0;
    FrameWrapCount = 0;
    FrameMapFailureCount = 0;
    HighUtilizationFrames = 0;
    LowUtilizationFrames = 0;
    ++RecreateCount;
    return S_OK;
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
    // 扩容 / 缩容只替换底层缓冲，逻辑 resourceId 与设备代次保持不变。
    if(Metadata.resourceId == 0) Metadata.resourceId = allocateGpuResourceId();
    Capacity = capacityElements;
    if(Capacity > PeakCapacity) PeakCapacity = Capacity;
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
    if(Buffer && capacityElements == Capacity) {
        CapacityBaseline = capacityElements;
        HighUtilizationFrames = 0;
        LowUtilizationFrames = 0;
        return S_OK;
    }
    const HRESULT hr = CreateBuffer(capacityElements);
    if(SUCCEEDED(hr)) {
        CapacityBaseline = capacityElements;
        HighUtilizationFrames = 0;
        LowUtilizationFrames = 0;
    }
    return hr;
}

void DynamicInstanceRingBuffer::SetAdaptiveCapacityEnabled(bool enabled) noexcept {
    AdaptiveEnabled = enabled;
    if(!enabled) {
        HighUtilizationFrames = 0;
        LowUtilizationFrames = 0;
    }
}

// ---------------------------------------------------------------- Frame / write

void DynamicInstanceRingBuffer::BeginFrame() noexcept {
    Cursor = 0;
    NeedsDiscard = true;
    FrameElements = 0;
    FrameHighWater = 0;
    FrameWastedElements = 0;
    FrameMaxWrite = 0;
    FrameWrapCount = 0;
    FrameMapFailureCount = 0;
    // 缓冲尚未就绪（例如批处理管线初始化失败、只剩 D2D 路径）时不计帧。
    if(Buffer) ++FrameCount;
}

void DynamicInstanceRingBuffer::EndFrame() noexcept {
    if(!Buffer || !AdaptiveEnabled || ElementStride == 0) return;

    const std::size_t maxCapacity = MaxCapacityElements();
    if(maxCapacity == 0) return;
    const std::size_t baseline = CapacityBaseline == 0
        ? Capacity : (CapacityBaseline > maxCapacity ? maxCapacity : CapacityBaseline);
    const std::uint64_t demand = static_cast<std::uint64_t>(FrameElements);
    const std::uint64_t capacity = static_cast<std::uint64_t>(Capacity);

    // 利用率按本帧累计写入元素数计算：超过容量说明本帧发生了回卷。
    const bool highUtilization = demand > 0 && demand * 100ull >=
        capacity * static_cast<std::uint64_t>(kGrowThresholdPercent);
    if(highUtilization) {
        ++HighUtilizationFrames;
        LowUtilizationFrames = 0;
    } else {
        HighUtilizationFrames = 0;
        const bool lowUtilization = demand * 100ull <=
            capacity * static_cast<std::uint64_t>(kShrinkThresholdPercent);
        if(lowUtilization && Capacity > baseline) {
            ++LowUtilizationFrames;
        } else {
            LowUtilizationFrames = 0;
        }
    }

    auto desiredCapacityFor = [](std::uint64_t elements) noexcept -> std::size_t {
        // 预留 50% 余量（向上取整），再向上取到 2 的幂，避免下一帧再次贴边回卷。
        if(elements == 0) return 1;
        const std::uint64_t target = elements + (elements + 1ull) / 2ull;
        return target > static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)())
            ? (std::numeric_limits<std::size_t>::max)() : static_cast<std::size_t>(target);
    };

    if(HighUtilizationFrames >= static_cast<std::size_t>(kGrowSustainFrames) && Capacity < maxCapacity) {
        std::size_t desired = desiredCapacityFor(demand);
        if(desired < Capacity) desired = Capacity;
        const std::size_t target = nextPowerOfTwoAtLeast(desired, maxCapacity);
        if(target > Capacity) {
            if(SUCCEEDED(CreateBuffer(target))) {
                ++GrowCount;
                ++AdaptiveGrowCount;
                HighUtilizationFrames = 0;
                LowUtilizationFrames = 0;
            } else {
                HighUtilizationFrames = 0;
            }
            return;
        }
        HighUtilizationFrames = 0;
    }

    if(LowUtilizationFrames >= static_cast<std::size_t>(kShrinkDelayFrames) && Capacity > baseline) {
        std::size_t desired = desiredCapacityFor(demand);
        if(desired < baseline) desired = baseline;
        const std::size_t target = nextPowerOfTwoAtLeast(desired, maxCapacity);
        if(target < Capacity && target >= baseline) {
            if(SUCCEEDED(CreateBuffer(target))) {
                ++ShrinkCount;
                HighUtilizationFrames = 0;
                LowUtilizationFrames = 0;
            } else {
                LowUtilizationFrames = 0;
            }
        } else {
            LowUtilizationFrames = 0;
        }
    }
}

HRESULT DynamicInstanceRingBuffer::Write(const void* data, std::size_t count,
                                       std::size_t* outOffset) noexcept {
    if(outOffset == nullptr) return E_POINTER;
    *outOffset = 0;
    if(DeviceLost) {
        ++FailedWriteCount;
        return DXGI_ERROR_DEVICE_REMOVED;
    }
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
    } else if(!NeedsDiscard) {
        // 保持 Cursor <= Capacity 不变式，用减法判断边界避免 Cursor + count 溢出。
        if(Cursor > Capacity || count > Capacity - Cursor) wrapped = true;
    }
    if(Cursor > Capacity) Cursor = Capacity;

    const bool useDiscard = NeedsDiscard || wrapped;
    const std::size_t writeOffset = useDiscard ? 0 : Cursor;
    const D3D11_MAP mapType = useDiscard ? D3D11_MAP_WRITE_DISCARD : D3D11_MAP_WRITE_NO_OVERWRITE;

    D3D11_MAPPED_SUBRESOURCE mapped{};
    HRESULT mapHr = E_FAIL;
#ifdef G2E_ENABLE_TEST_HOOKS
    if(MapFailureInjectionRemaining > 0) {
        --MapFailureInjectionRemaining;
        mapHr = E_FAIL;
    } else
#endif
    {
        mapHr = Context->Map(Buffer.Get(), 0, mapType, 0, &mapped);
    }
    if(FAILED(mapHr)) {
        ++FailedWriteCount;
        ++MapFailureCount;
        ++FrameMapFailureCount;
        if(isDeviceLostHresult(mapHr)) OnDeviceLost();
        return mapHr;
    }

    auto* destination = static_cast<std::uint8_t*>(mapped.pData);
    if(!useDiscard) destination += writeOffset * ElementStride;
    std::memcpy(destination, data, count * ElementStride);
    Context->Unmap(Buffer.Get(), 0);

    if(wrapped) {
        const std::size_t wasted = Cursor <= Capacity ? Capacity - Cursor : 0;
        FrameWastedElements += wasted;
        TotalWastedElements += static_cast<std::uint64_t>(wasted);
        ++WrapCount;
        ++FrameWrapCount;
        if(FrameWrapCount > PeakFrameWrapCount) PeakFrameWrapCount = FrameWrapCount;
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
    if(count > FrameMaxWrite) FrameMaxWrite = count;
    if(count > PeakWrite) PeakWrite = count;
    if(FrameElements > PeakFrameElements) PeakFrameElements = FrameElements;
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
    stats.frameMaxWriteElements = static_cast<std::uint64_t>(FrameMaxWrite);
    stats.peakWriteElements = static_cast<std::uint64_t>(PeakWrite);
    stats.peakFrameElements = static_cast<std::uint64_t>(PeakFrameElements);
    stats.frameWrapCount = FrameWrapCount;
    stats.peakFrameWrapCount = PeakFrameWrapCount;
    stats.peakCapacityElements = static_cast<std::uint64_t>(PeakCapacity);
    stats.peakCapacityBytes = static_cast<std::uint64_t>(PeakCapacity) *
                              static_cast<std::uint64_t>(ElementStride);
    stats.mapFailureCount = MapFailureCount;
    stats.frameMapFailureCount = FrameMapFailureCount;
    stats.capacityBaselineElements = static_cast<std::uint64_t>(CapacityBaseline);
    stats.adaptiveGrowCount = AdaptiveGrowCount;
    stats.shrinkCount = ShrinkCount;
    stats.highUtilizationFrames = static_cast<std::uint64_t>(HighUtilizationFrames);
    stats.lowUtilizationFrames = static_cast<std::uint64_t>(LowUtilizationFrames);
    stats.deviceLostCount = DeviceLostCount;
    stats.recreateCount = RecreateCount;
    stats.recreateFailureCount = RecreateFailureCount;
    stats.deviceGeneration = Metadata.deviceGeneration;
    stats.resourceId = Metadata.resourceId;
    return stats;
}
} // namespace G2E

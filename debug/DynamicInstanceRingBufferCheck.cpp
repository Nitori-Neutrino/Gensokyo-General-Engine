#include "graphic/DynamicInstanceRingBuffer.h"

#include <d3d11.h>
#include <wrl/client.h>

#include <cassert>
#include <cstdint>
#include <cstring>
#include <iostream>
#include <limits>
#include <vector>

using G2E::DynamicInstanceRingBuffer;
using G2E::DynamicInstanceRingBufferStats;
using Microsoft::WRL::ComPtr;

namespace {
// 与真实 GpuSpriteInstance 一样使用非 16 字节对齐的元素大小（12 字节）。
struct TestInstance {
    std::uint32_t id;
    std::uint32_t tag;
    std::uint32_t payload;
};
static_assert(sizeof(TestInstance) == 12, "TestInstance stride must stay 12 bytes");

struct TestDevice {
    ComPtr<ID3D11Device> device;
    ComPtr<ID3D11DeviceContext> context;

    bool create() {
        D3D_FEATURE_LEVEL level{};
        const HRESULT hr = D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_WARP, nullptr, 0, nullptr, 0,
                                             D3D11_SDK_VERSION, device.GetAddressOf(), &level,
                                             context.GetAddressOf());
        return SUCCEEDED(hr) && device && context;
    }
};

std::vector<TestInstance> makeInstances(std::uint32_t id, std::size_t count) {
    return std::vector<TestInstance>(count, TestInstance{id, id + 100u, id + 200u});
}

bool readBuffer(ID3D11Device* device, ID3D11DeviceContext* context, ID3D11Buffer* source,
                std::vector<std::uint8_t>& out) {
    D3D11_BUFFER_DESC desc{};
    source->GetDesc(&desc);

    D3D11_BUFFER_DESC stagingDesc{};
    stagingDesc.ByteWidth = desc.ByteWidth;
    stagingDesc.Usage = D3D11_USAGE_STAGING;
    stagingDesc.CPUAccessFlags = D3D11_CPU_ACCESS_READ;

    ComPtr<ID3D11Buffer> staging;
    if(FAILED(device->CreateBuffer(&stagingDesc, nullptr, staging.GetAddressOf()))) return false;
    context->CopyResource(staging.Get(), source);

    D3D11_MAPPED_SUBRESOURCE mapped{};
    if(FAILED(context->Map(staging.Get(), 0, D3D11_MAP_READ, 0, &mapped))) return false;
    out.resize(desc.ByteWidth);
    std::memcpy(out.data(), mapped.pData, desc.ByteWidth);
    context->Unmap(staging.Get(), 0);
    return true;
}

bool allInstancesHaveId(const std::vector<std::uint8_t>& bytes, std::size_t first, std::size_t count,
                        std::uint32_t id) {
    const auto* instances = reinterpret_cast<const TestInstance*>(bytes.data());
    for(std::size_t index = first; index < first + count; ++index) {
        if(instances[index].id != id) return false;
    }
    return true;
}
} // namespace

int main() {
    TestDevice testDevice;
    assert(testDevice.create());
    ID3D11Device* device = testDevice.device.Get();
    ID3D11DeviceContext* context = testDevice.context.Get();

    const auto one = makeInstances(1, 1);
    std::size_t offset = 123;

    // 未初始化：写入失败且不崩溃。
    DynamicInstanceRingBuffer ring;
    assert(!ring.isReady());
    assert(ring.getBuffer() == nullptr);
    assert(ring.getCapacity() == 0 && ring.getCapacityBytes() == 0);
    assert(ring.Write(one.data(), 1, &offset) == E_UNEXPECTED);
    assert(ring.GetStats().failedWriteCount == 1);

    // 非法初始化参数。
    assert(ring.Init(nullptr, context, sizeof(TestInstance), 8) == E_INVALIDARG);
    assert(ring.Init(device, nullptr, sizeof(TestInstance), 8) == E_INVALIDARG);
    assert(ring.Init(device, context, 0, 8) == E_INVALIDARG);
    assert(ring.Init(device, context, sizeof(TestInstance), 0) == E_INVALIDARG);
    assert(!ring.isReady());

    // 正常初始化：容量 8 个元素 × 12 字节 = 96 字节。
    assert(SUCCEEDED(ring.Init(device, context, sizeof(TestInstance), 8)));
    assert(ring.isReady() && ring.getBuffer() != nullptr);
    assert(ring.getElementStride() == sizeof(TestInstance));
    assert(ring.getCapacity() == 8 && ring.getCapacityBytes() == 96);
    assert(ring.getCursor() == 0);

    // ---------------------------------------------------------------- 帧内追加 / 回卷
    ring.BeginFrame();
    const auto a = makeInstances(1, 3);
    assert(SUCCEEDED(ring.Write(a.data(), a.size(), &offset)) && offset == 0);
    DynamicInstanceRingBufferStats stats = ring.GetStats();
    assert(stats.frameCount == 1 && stats.writeCount == 1);
    assert(stats.discardMapCount == 1 && stats.noOverwriteMapCount == 0);
    assert(stats.cursor == 3 && stats.frameElements == 3 && stats.frameHighWater == 3);
    assert(stats.totalElements == 3);
    assert(stats.frameMaxWriteElements == 3 && stats.peakWriteElements == 3);
    assert(stats.peakFrameElements == 3 && stats.frameWrapCount == 0);
    assert(stats.peakCapacityElements == 8 && stats.peakCapacityBytes == 96);
    assert(stats.mapFailureCount == 0 && stats.frameMapFailureCount == 0);

    const auto b = makeInstances(2, 2);
    assert(SUCCEEDED(ring.Write(b.data(), b.size(), &offset)) && offset == 3);
    stats = ring.GetStats();
    assert(stats.noOverwriteMapCount == 1 && stats.cursor == 5 && stats.frameElements == 5);

    // 回读验证 DISCARD + NO_OVERWRITE 追加后的数据布局。
    std::vector<std::uint8_t> bytes;
    assert(readBuffer(device, context, ring.getBuffer(), bytes));
    assert(allInstancesHaveId(bytes, 0, 3, 1));
    assert(allInstancesHaveId(bytes, 3, 2, 2));

    // 尾部放不下 4 个：回卷到 0 并以 DISCARD 开始新一圈，浪费尾部 3 个元素。
    const auto c = makeInstances(3, 4);
    assert(SUCCEEDED(ring.Write(c.data(), c.size(), &offset)) && offset == 0);
    stats = ring.GetStats();
    assert(stats.wrapCount == 1 && stats.discardMapCount == 2);
    assert(stats.cursor == 4 && stats.frameElements == 9);
    assert(stats.frameWastedElements == 3 && stats.totalWastedElements == 3);
    assert(stats.frameHighWater == 5);

    // 回卷后的追加写使用 NO_OVERWRITE；刚好占满容量。
    const auto d = makeInstances(4, 4);
    assert(SUCCEEDED(ring.Write(d.data(), d.size(), &offset)) && offset == 4);
    stats = ring.GetStats();
    assert(stats.cursor == 8 && stats.noOverwriteMapCount == 2 && stats.frameHighWater == 8);

    // 已占满时再写 1 个：回卷且不产生新的尾部浪费。
    const auto e = makeInstances(5, 1);
    assert(SUCCEEDED(ring.Write(e.data(), e.size(), &offset)) && offset == 0);
    stats = ring.GetStats();
    assert(stats.wrapCount == 2 && stats.discardMapCount == 3 && stats.cursor == 1);
    assert(stats.frameWastedElements == 3 && stats.frameElements == 14);
    assert(stats.frameMaxWriteElements == 4 && stats.peakWriteElements == 4);
    assert(stats.peakFrameElements == 14 && stats.frameWrapCount == 2 && stats.peakFrameWrapCount == 2);
    assert(readBuffer(device, context, ring.getBuffer(), bytes));
    assert(allInstancesHaveId(bytes, 0, 1, 5));

    // ---------------------------------------------------------------- 帧重置
    ring.BeginFrame();
    stats = ring.GetStats();
    assert(stats.frameCount == 2 && stats.cursor == 0);
    assert(stats.frameElements == 0 && stats.frameHighWater == 0 && stats.frameWastedElements == 0);
    assert(stats.totalElements == 14 && stats.wrapCount == 2);
    // 每帧统计清零，峰值保留。
    assert(stats.frameMaxWriteElements == 0 && stats.frameWrapCount == 0 && stats.frameMapFailureCount == 0);
    assert(stats.peakWriteElements == 4 && stats.peakFrameElements == 14 && stats.peakFrameWrapCount == 2);

    const auto f = makeInstances(10, 5);
    assert(SUCCEEDED(ring.Write(f.data(), f.size(), &offset)) && offset == 0);
    const auto g = makeInstances(20, 2);
    assert(SUCCEEDED(ring.Write(g.data(), g.size(), &offset)) && offset == 5);
    const auto h = makeInstances(30, 3); // 7 + 3 > 8：回卷，浪费 1 个
    assert(SUCCEEDED(ring.Write(h.data(), h.size(), &offset)) && offset == 0);
    const auto i = makeInstances(40, 2);
    assert(SUCCEEDED(ring.Write(i.data(), i.size(), &offset)) && offset == 3);
    stats = ring.GetStats();
    assert(stats.cursor == 5 && stats.frameWastedElements == 1 && stats.wrapCount == 3);
    assert(stats.frameMaxWriteElements == 5 && stats.peakWriteElements == 5);
    assert(stats.frameWrapCount == 1 && stats.peakFrameWrapCount == 2);
    assert(stats.peakFrameElements == 14); // 本帧累计 12 < 之前的 14
    assert(readBuffer(device, context, ring.getBuffer(), bytes));
    assert(allInstancesHaveId(bytes, 0, 3, 30));
    assert(allInstancesHaveId(bytes, 3, 2, 40));

    // ---------------------------------------------------------------- 错误路径
    const auto beforeZero = ring.GetStats();
    offset = 999;
    assert(ring.Write(nullptr, 0, &offset) == S_OK && offset == ring.getCursor());
    stats = ring.GetStats();
    assert(stats.writeCount == beforeZero.writeCount);
    assert(stats.discardMapCount == beforeZero.discardMapCount);
    assert(ring.Write(a.data(), 1, nullptr) == E_POINTER);
    assert(ring.Write(nullptr, 1, &offset) == E_POINTER);
    assert(ring.GetStats().failedWriteCount == beforeZero.failedWriteCount + 1);

    const std::size_t maxElements =
        static_cast<std::size_t>((std::numeric_limits<UINT>::max)()) / sizeof(TestInstance);
    assert(ring.Write(a.data(), maxElements + 1, &offset) == E_INVALIDARG);
    assert(ring.GetStats().failedWriteCount == beforeZero.failedWriteCount + 2);
    assert(ring.getCapacity() == 8 && ring.isReady());

    // 已初始化后再次传入非法参数：保持原状态。
    assert(ring.Init(device, context, 0, 4) == E_INVALIDARG);
    assert(ring.isReady() && ring.getCapacity() == 8);

    // ---------------------------------------------------------------- 自动扩容
    DynamicInstanceRingBuffer growRing;
    assert(SUCCEEDED(growRing.Init(device, context, sizeof(TestInstance), 4, 9)));
    const G2E::GpuResourceMetadata growMetadata = growRing.getResourceMetadata();
    assert(growMetadata.deviceGeneration == 9 && growMetadata.resourceId != 0);
    growRing.BeginFrame();
    const auto big = makeInstances(7, 5); // 5 > 4：扩容到 8，并从 0 以 DISCARD 写入。
    assert(SUCCEEDED(growRing.Write(big.data(), big.size(), &offset)) && offset == 0);
    stats = growRing.GetStats();
    assert(growRing.getCapacity() == 8 && growRing.getCapacityBytes() == 96);
    assert(stats.growCount == 1 && stats.wrapCount == 0 && stats.cursor == 5);
    assert(stats.discardMapCount == 1 && stats.noOverwriteMapCount == 0);
    assert(stats.peakCapacityElements == 8 && stats.peakCapacityBytes == 96);
    assert(stats.frameMaxWriteElements == 5 && stats.peakWriteElements == 5);
    // 扩容只替换底层缓冲：逻辑 resourceId 与设备代次保持不变。
    assert(growRing.getResourceMetadata().resourceId == growMetadata.resourceId);
    assert(growRing.getDeviceGeneration() == 9 && growRing.isDeviceCurrent(9));
    assert(growRing.GetStats().deviceGeneration == 9 &&
           growRing.GetStats().resourceId == growMetadata.resourceId);
    assert(readBuffer(device, context, growRing.getBuffer(), bytes));
    assert(allInstancesHaveId(bytes, 0, 5, 7));

    const auto tail = makeInstances(8, 3);
    assert(SUCCEEDED(growRing.Write(tail.data(), tail.size(), &offset)) && offset == 5);
    assert(growRing.getCursor() == 8);
    const auto wrapOne = makeInstances(9, 1);
    assert(SUCCEEDED(growRing.Write(wrapOne.data(), wrapOne.size(), &offset)) && offset == 0);
    stats = growRing.GetStats();
    assert(stats.wrapCount == 1 && stats.growCount == 1 && stats.cursor == 1);
    assert(stats.frameElements == 9 && stats.frameHighWater == 8);

    // 帧内已有写入时单次超额同样扩容并重置游标（旧批次由 D3D11 DISCARD 语义保留）。
    DynamicInstanceRingBuffer midRing;
    assert(SUCCEEDED(midRing.Init(device, context, sizeof(TestInstance), 4)));
    midRing.BeginFrame();
    const auto first = makeInstances(50, 2);
    assert(SUCCEEDED(midRing.Write(first.data(), first.size(), &offset)) && offset == 0);
    const auto second = makeInstances(60, 5);
    assert(SUCCEEDED(midRing.Write(second.data(), second.size(), &offset)) && offset == 0);
    stats = midRing.GetStats();
    assert(midRing.getCapacity() == 8 && stats.growCount == 1 && stats.wrapCount == 0);
    assert(stats.cursor == 5 && stats.frameElements == 7);
    assert(stats.discardMapCount == 2 && stats.noOverwriteMapCount == 0);
    assert(readBuffer(device, context, midRing.getBuffer(), bytes));
    assert(allInstancesHaveId(bytes, 0, 5, 60));
    midRing.Release();

    // ---------------------------------------------------------------- SetCapacity
    assert(growRing.SetCapacity(0) == E_INVALIDARG);
    assert(SUCCEEDED(growRing.SetCapacity(3)));
    stats = growRing.GetStats();
    assert(growRing.getCapacity() == 3 && growRing.getCapacityBytes() == 36);
    assert(growRing.getCursor() == 0 && stats.capacityElements == 3 && stats.capacityBytes == 36);
    assert(stats.growCount == 1); // 显式设置容量不算自动扩容
    assert(stats.peakCapacityElements == 8 && stats.peakCapacityBytes == 96); // 容量峰值保留

    growRing.BeginFrame();
    assert(SUCCEEDED(growRing.Write(tail.data(), 3, &offset)) && offset == 0);
    assert(SUCCEEDED(growRing.Write(wrapOne.data(), 1, &offset)) && offset == 0);
    assert(growRing.getCursor() == 1 && growRing.GetStats().wrapCount == 2);

    // 容量不变时保持游标不变。
    assert(SUCCEEDED(growRing.SetCapacity(3)));
    assert(growRing.getCursor() == 1);

    // ---------------------------------------------------------------- 自适应动态容量策略
    DynamicInstanceRingBuffer adaptiveRing;
    assert(SUCCEEDED(adaptiveRing.Init(device, context, sizeof(TestInstance), 8)));
    assert(adaptiveRing.isAdaptiveCapacityEnabled());
    assert(adaptiveRing.getCapacityBaseline() == 8);

    // 连续 2 帧 75% 利用率：第 1 帧只累计高利用率，第 2 帧帧末扩容到 16。
    const auto six = makeInstances(70, 6);
    adaptiveRing.BeginFrame();
    assert(SUCCEEDED(adaptiveRing.Write(six.data(), six.size(), &offset)) && offset == 0);
    adaptiveRing.EndFrame();
    stats = adaptiveRing.GetStats();
    assert(adaptiveRing.getCapacity() == 8 && stats.adaptiveGrowCount == 0 && stats.growCount == 0);
    assert(stats.highUtilizationFrames == 1 && stats.lowUtilizationFrames == 0);

    adaptiveRing.BeginFrame();
    assert(SUCCEEDED(adaptiveRing.Write(six.data(), six.size(), &offset)) && offset == 0);
    adaptiveRing.EndFrame();
    stats = adaptiveRing.GetStats();
    assert(adaptiveRing.getCapacity() == 16 && stats.adaptiveGrowCount == 1 && stats.growCount == 1);
    assert(stats.highUtilizationFrames == 0 && stats.capacityBaselineElements == 8);

    // 连续 120 帧低利用率后缩容回基线 8；之前不缩容。
    for(int frame = 0; frame < 119; ++frame) {
        adaptiveRing.BeginFrame();
        adaptiveRing.EndFrame();
    }
    stats = adaptiveRing.GetStats();
    assert(adaptiveRing.getCapacity() == 16 && stats.lowUtilizationFrames == 119);
    assert(stats.shrinkCount == 0);

    adaptiveRing.BeginFrame();
    adaptiveRing.EndFrame();
    stats = adaptiveRing.GetStats();
    assert(adaptiveRing.getCapacity() == 8 && stats.shrinkCount == 1);
    assert(stats.capacityBaselineElements == 8 && stats.lowUtilizationFrames == 0);

    // 已在基线时继续空闲不会反复缩容。
    for(int frame = 0; frame < 5; ++frame) {
        adaptiveRing.BeginFrame();
        adaptiveRing.EndFrame();
    }
    stats = adaptiveRing.GetStats();
    assert(adaptiveRing.getCapacity() == 8 && stats.shrinkCount == 1 && stats.lowUtilizationFrames == 0);

    // 显式 SetCapacity 会同时更新基线；关闭自适应后不再帧末调整。
    assert(SUCCEEDED(adaptiveRing.SetCapacity(4)));
    assert(adaptiveRing.getCapacityBaseline() == 4);
    adaptiveRing.SetAdaptiveCapacityEnabled(false);
    assert(!adaptiveRing.isAdaptiveCapacityEnabled());
    for(int frame = 0; frame < 5; ++frame) {
        adaptiveRing.BeginFrame();
        assert(SUCCEEDED(adaptiveRing.Write(six.data(), 4, &offset)));
        adaptiveRing.EndFrame();
    }
    stats = adaptiveRing.GetStats();
    assert(adaptiveRing.getCapacity() == 4 && stats.adaptiveGrowCount == 1 && stats.highUtilizationFrames == 0);
    adaptiveRing.Release();
    stats = adaptiveRing.GetStats();
    assert(stats.capacityBaselineElements == 0 && stats.adaptiveGrowCount == 0 &&
           stats.shrinkCount == 0 && stats.highUtilizationFrames == 0 && stats.lowUtilizationFrames == 0);

    // ---------------------------------------------------------------- 多帧 GPU 使用中的 DISCARD 覆盖
    // 每帧 BeginFrame 后首次写入都以 WRITE_DISCARD 从环头开始；上一帧已提交的绘制
    // 仍可能被 GPU 引用，D3D11 DISCARD 语义保证旧存储不会被原地破坏。
    {
        DynamicInstanceRingBuffer frameRing;
        assert(SUCCEEDED(frameRing.Init(device, context, sizeof(TestInstance), 4)));
        // 关闭自适应扩容，单独验证 DISCARD 覆盖语义（75% 利用率会触发帧末扩容）。
        frameRing.SetAdaptiveCapacityEnabled(false);
        const auto three = makeInstances(111, 3);
        const auto sixInstances = makeInstances(222, 6);
        for(int frame = 0; frame < 3; ++frame) {
            frameRing.BeginFrame();
            assert(SUCCEEDED(frameRing.Write(three.data(), three.size(), &offset)) && offset == 0);
            frameRing.EndFrame();
        }
        stats = frameRing.GetStats();
        assert(stats.frameCount == 3 && stats.writeCount == 3);
        assert(stats.discardMapCount == 3 && stats.noOverwriteMapCount == 0);
        assert(stats.wrapCount == 0 && stats.growCount == 0);
        // 单帧写入 6 > 容量 4：扩容到 8 后的写入走 DISCARD，且只 Map 一次。
        frameRing.BeginFrame();
        assert(SUCCEEDED(frameRing.Write(sixInstances.data(), sixInstances.size(), &offset)) && offset == 0);
        stats = frameRing.GetStats();
        assert(frameRing.getCapacity() == 8 && stats.growCount == 1);
        assert(stats.cursor == 6 && stats.frameElements == 6);
        assert(stats.discardMapCount == 4 && stats.noOverwriteMapCount == 0);
        // 同帧内回卷覆盖：先写 2 个，再写 7 个（尾部不足，回卷 DISCARD）。
        frameRing.BeginFrame();
        const auto two = makeInstances(333, 2);
        const auto seven = makeInstances(444, 7);
        assert(SUCCEEDED(frameRing.Write(two.data(), two.size(), &offset)) && offset == 0);
        assert(SUCCEEDED(frameRing.Write(seven.data(), seven.size(), &offset)) && offset == 0);
        stats = frameRing.GetStats();
        assert(stats.cursor == 7 && stats.frameWastedElements == 6 &&
               stats.frameWrapCount == 1 && stats.wrapCount == 1);
        assert(stats.discardMapCount == 6 && stats.noOverwriteMapCount == 0);
        assert(readBuffer(device, context, frameRing.getBuffer(), bytes));
        assert(allInstancesHaveId(bytes, 0, 7, 444));
        frameRing.Release();
    }

    // ---------------------------------------------------------------- 设备丢失 / 重建
    {
        DynamicInstanceRingBuffer lostRing;
        assert(SUCCEEDED(lostRing.Init(device, context, sizeof(TestInstance), 8, 1)));
        // 统一 GPU 资源元数据：Init 记录设备代次与逻辑 resourceId。
        const G2E::GpuResourceMetadata initialMetadata = lostRing.getResourceMetadata();
        assert(initialMetadata.deviceGeneration == 1 && initialMetadata.resourceId != 0);
        assert(lostRing.getDeviceGeneration() == 1);
        assert(lostRing.isDeviceCurrent(1) && !lostRing.isDeviceCurrent(2));
        stats = lostRing.GetStats();
        assert(stats.deviceGeneration == 1 && stats.resourceId == initialMetadata.resourceId);
        lostRing.BeginFrame();
        const auto initial = makeInstances(501, 2);
        assert(SUCCEEDED(lostRing.Write(initial.data(), initial.size(), &offset)) && offset == 0);

        lostRing.OnDeviceLost();
        assert(lostRing.isDeviceLost() && !lostRing.isReady());
        assert(lostRing.getBuffer() == nullptr);
        // 设备丢失后元数据仍保留旧代次与 resourceId（缓冲不可用 → 不再属于任何设备）。
        assert(!lostRing.isDeviceCurrent(1) && !lostRing.isDeviceCurrent(2));
        assert(lostRing.getResourceMetadata().deviceGeneration == 1 &&
               lostRing.getResourceMetadata().resourceId == initialMetadata.resourceId);
        // 配置保留，统计累计且 deviceLostCount 递增。
        assert(lostRing.getCapacity() == 8 && lostRing.getElementStride() == sizeof(TestInstance));
        stats = lostRing.GetStats();
        assert(stats.deviceLostCount == 1 && stats.recreateCount == 0 && stats.capacityElements == 8);
        assert(stats.deviceGeneration == 1 && stats.resourceId == initialMetadata.resourceId);
        // 设备丢失期间写入失败并返回 DEVICE_REMOVED。
        const auto beforeLostWrite = lostRing.GetStats();
        assert(lostRing.Write(initial.data(), 1, &offset) == DXGI_ERROR_DEVICE_REMOVED);
        stats = lostRing.GetStats();
        assert(stats.failedWriteCount == beforeLostWrite.failedWriteCount + 1);
        assert(stats.writeCount == beforeLostWrite.writeCount);
        // 重复通知幂等；非丢失状态 Recreate 无效。
        lostRing.OnDeviceLost();
        assert(lostRing.GetStats().deviceLostCount == 1);

        // 重建参数非法 / 失败路径保留丢失状态。
        assert(lostRing.Recreate(nullptr, context) == E_INVALIDARG);
        assert(lostRing.Recreate(device, nullptr) == E_INVALIDARG);
        assert(lostRing.isDeviceLost());
        assert(lostRing.Recreate(device, context) == S_OK);
        assert(!lostRing.isDeviceLost() && lostRing.isReady());
        // 未传代次时保留原设备代次，resourceId 跨重建保持不变。
        assert(lostRing.getDeviceGeneration() == 1 && lostRing.isDeviceCurrent(1));
        assert(lostRing.getResourceMetadata().resourceId == initialMetadata.resourceId);
        assert(lostRing.Recreate(device, context) == E_UNEXPECTED);
        stats = lostRing.GetStats();
        assert(stats.recreateCount == 1 && stats.recreateFailureCount == 0);
        assert(stats.cursor == 0 && stats.capacityElements == 8 && stats.capacityBaselineElements == 8);
        assert(stats.deviceGeneration == 1 && stats.resourceId == initialMetadata.resourceId);

        // 重建后恢复写入：首次写入 DISCARD，数据正确。
        lostRing.BeginFrame();
        const auto afterRecreate = makeInstances(777, 3);
        assert(SUCCEEDED(lostRing.Write(afterRecreate.data(), afterRecreate.size(), &offset)) && offset == 0);
        stats = lostRing.GetStats();
        assert(stats.writeCount == 2 && stats.discardMapCount == 2);
        assert(readBuffer(device, context, lostRing.getBuffer(), bytes));
        assert(allInstancesHaveId(bytes, 0, 3, 777));

        // 第二次设备丢失并按新设备代次重建：deviceGeneration 更新，resourceId 保持稳定。
        lostRing.OnDeviceLost();
        assert(lostRing.isDeviceLost() && !lostRing.isReady());
        assert(lostRing.GetStats().deviceLostCount == 2);
        assert(lostRing.Recreate(device, context, 2) == S_OK);
        assert(lostRing.getDeviceGeneration() == 2 && lostRing.isDeviceCurrent(2) &&
               !lostRing.isDeviceCurrent(1));
        assert(lostRing.getResourceMetadata().resourceId == initialMetadata.resourceId);
        stats = lostRing.GetStats();
        assert(stats.recreateCount == 2 && stats.deviceLostCount == 2);
        assert(stats.deviceGeneration == 2 && stats.resourceId == initialMetadata.resourceId);
        lostRing.Release();
        assert(!lostRing.isDeviceLost());
        assert(lostRing.GetStats().deviceLostCount == 0 && lostRing.GetStats().recreateCount == 0);
        assert(lostRing.GetStats().deviceGeneration == 0 && lostRing.GetStats().resourceId == 0);
        assert(lostRing.getResourceMetadata().deviceGeneration == 0 &&
               lostRing.getResourceMetadata().resourceId == 0);
    }

#ifdef G2E_ENABLE_TEST_HOOKS
    // ---------------------------------------------------------------- Map 失败注入
    {
        DynamicInstanceRingBuffer failRing;
        assert(SUCCEEDED(failRing.Init(device, context, sizeof(TestInstance), 8)));
        failRing.BeginFrame();
        const auto first = makeInstances(801, 2);
        assert(SUCCEEDED(failRing.Write(first.data(), first.size(), &offset)) && offset == 0);
        const auto beforeFailure = failRing.GetStats();

        // 注入一次 Map 失败：写入失败并计数，状态保持可直接重试（NeedsDiscard 仍为 false 时 NO_OVERWRITE）。
        failRing.SetMapFailureInjectionForTesting(1);
        const auto rejected = makeInstances(802, 3);
        assert(failRing.Write(rejected.data(), rejected.size(), &offset) == E_FAIL);
        stats = failRing.GetStats();
        assert(stats.mapFailureCount == beforeFailure.mapFailureCount + 1);
        assert(stats.frameMapFailureCount == beforeFailure.frameMapFailureCount + 1);
        assert(stats.failedWriteCount == beforeFailure.failedWriteCount + 1);
        assert(stats.writeCount == beforeFailure.writeCount);
        assert(stats.cursor == beforeFailure.cursor);
        assert(stats.discardMapCount == beforeFailure.discardMapCount);

        // 重试同一写入成功：游标继续追加（NO_OVERWRITE），数据写入正确。
        assert(SUCCEEDED(failRing.Write(rejected.data(), rejected.size(), &offset)) && offset == 2);
        stats = failRing.GetStats();
        assert(stats.noOverwriteMapCount == 1 && stats.cursor == 5 && stats.writeCount == 2);
        assert(readBuffer(device, context, failRing.getBuffer(), bytes));
        assert(allInstancesHaveId(bytes, 0, 2, 801));
        assert(allInstancesHaveId(bytes, 2, 3, 802));

        // 注入帧首（DISCARD）Map 失败：NeedsDiscard 保持，下一次写入仍使用 DISCARD。
        failRing.BeginFrame();
        failRing.SetMapFailureInjectionForTesting(1);
        assert(failRing.Write(first.data(), first.size(), &offset) == E_FAIL);
        assert(SUCCEEDED(failRing.Write(first.data(), first.size(), &offset)) && offset == 0);
        stats = failRing.GetStats();
        assert(stats.frameMapFailureCount == 1 && stats.discardMapCount == 2);
        assert(stats.noOverwriteMapCount == 1);
        failRing.SetMapFailureInjectionForTesting(0);
        failRing.Release();
    }
#endif

    // ---------------------------------------------------------------- Release
    ring.Release();
    assert(!ring.isReady() && ring.getBuffer() == nullptr && ring.getCapacity() == 0);
    stats = ring.GetStats();
    assert(stats.capacityElements == 0 && stats.capacityBytes == 0 && stats.cursor == 0);
    assert(stats.frameCount == 0 && stats.writeCount == 0 && stats.totalElements == 0);
    assert(stats.peakCapacityElements == 0 && stats.peakCapacityBytes == 0);
    assert(stats.peakWriteElements == 0 && stats.peakFrameElements == 0);
    assert(stats.peakFrameWrapCount == 0 && stats.mapFailureCount == 0 && stats.frameMapFailureCount == 0);
    assert(stats.frameMaxWriteElements == 0 && stats.frameWrapCount == 0);
    assert(ring.Write(a.data(), 1, &offset) == E_UNEXPECTED);
    assert(ring.SetCapacity(4) == E_UNEXPECTED);

    growRing.Release();
    growRing.Release(); // 幂等
    assert(!growRing.isReady());

    std::cout << "DynamicInstanceRingBuffer core check passed\n";
    return 0;
}

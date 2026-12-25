#ifndef GENSOKYO_GENERAL_ENGINE_GPU_PROFILER_HEADER
#define GENSOKYO_GENERAL_ENGINE_GPU_PROFILER_HEADER
#pragma once

#include <d3d11.h>
#include <wrl/client.h>

#include <cstdint>

namespace G2E {
using Microsoft::WRL::ComPtr;

// D3D11 GPU 帧耗时分析器：独立于 Render 持有 timestamp / disjoint query 环形槽位。
//
// 生命周期：
//   * Init(device) 创建查询，失败时返回错误并保持不可用（可选能力，不影响渲染）；
//   * Release() 释放全部查询并重置测量状态，但保留 Enabled 开关（Device Lost
//     恢复后沿用用户的计时开关设置）；
//   * BeginFrame / EndFrame 必须成对调用，BeginFrame 在环形槽位仍 inFlight 时
//     跳过本帧，避免阻塞 CPU 等待 GPU；
//   * Poll 只做 GetData(..., 0) 异步读取，不阻塞；结果按序号保留最新一帧。
class GpuProfiler {
public:
    static constexpr std::uint32_t kFrameCount = 4;

    GpuProfiler() = default;
    ~GpuProfiler() { Release(); }

    GpuProfiler(const GpuProfiler&)            = delete;
    GpuProfiler& operator=(const GpuProfiler&) = delete;
    GpuProfiler(GpuProfiler&&)                 = delete;
    GpuProfiler& operator=(GpuProfiler&&)      = delete;

    [[nodiscard]] HRESULT Init(ID3D11Device* device) noexcept;
    void Release() noexcept;

    [[nodiscard]] bool isAvailable() const noexcept {return Available;}
    void SetEnabled(bool enabled) noexcept {Enabled = enabled;}
    [[nodiscard]] bool isEnabled() const noexcept {return Enabled;}

    // 帧首尾记录。context 是借用指针，生命周期须覆盖 BeginFrame / EndFrame / Poll。
    void BeginFrame(ID3D11DeviceContext* context) noexcept;
    void EndFrame(ID3D11DeviceContext* context) noexcept;

    // 异步回收已完成的查询；有新测量值时返回 true。禁用期间仍可回收旧查询。
    bool Poll(ID3D11DeviceContext* context) noexcept;
    // 读取最近一次完成的帧耗时（毫秒）；禁用、不可用或尚无结果时返回 -1。
    [[nodiscard]] double GetFrameTimeMs(ID3D11DeviceContext* context) noexcept;

    // 生命周期 / 诊断信息。
    [[nodiscard]] std::uint32_t GetQueryCount() const noexcept;
    [[nodiscard]] std::uint32_t GetInFlightCount() const noexcept;
    [[nodiscard]] std::uint64_t GetCompletedSampleCount() const noexcept {return CompletedSamples;}
    [[nodiscard]] bool isRecording() const noexcept {return Started;}
    [[nodiscard]] double getLastFrameTimeMs() const noexcept {
        return (Enabled && Available) ? LastFrameTimeMs : -1.0;
    }

private:
    struct Frame {
        ComPtr<ID3D11Query> disjoint;
        ComPtr<ID3D11Query> start;
        ComPtr<ID3D11Query> end;
        std::uint64_t       sequence = 0;
        bool                inFlight = false;
    };

    void ResetFrames() noexcept;

    Frame         Frames[kFrameCount];
    std::uint64_t Sequence         = 0;
    std::uint32_t Index            = 0;
    std::uint64_t CompletedSamples = 0;
    bool          Available        = false;
    bool          Started          = false;
    bool          Enabled          = true;
    double        LastFrameTimeMs  = -1.0;
};
} // namespace G2E
#endif

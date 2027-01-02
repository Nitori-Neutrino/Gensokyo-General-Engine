#include "GpuProfiler.h"

namespace G2E {

void GpuProfiler::ResetFrames() noexcept {
    for(Frame& frame : Frames) {
        frame.disjoint.Reset();
        frame.start.Reset();
        frame.end.Reset();
        frame.sequence = 0;
        frame.inFlight = false;
    }
}

HRESULT GpuProfiler::Init(ID3D11Device* device) noexcept {
    Release();
    if(!device) return E_INVALIDARG;

    D3D11_QUERY_DESC disjointDesc{};
    disjointDesc.Query = D3D11_QUERY_TIMESTAMP_DISJOINT;
    D3D11_QUERY_DESC timestampDesc{};
    timestampDesc.Query = D3D11_QUERY_TIMESTAMP;

    for(Frame& frame : Frames) {
        HRESULT hr = device->CreateQuery(&disjointDesc, frame.disjoint.GetAddressOf());
        if(SUCCEEDED(hr)) hr = device->CreateQuery(&timestampDesc, frame.start.GetAddressOf());
        if(SUCCEEDED(hr)) hr = device->CreateQuery(&timestampDesc, frame.end.GetAddressOf());
        if(FAILED(hr)) {
            ResetFrames();
            Available = false;
            Started = false;
            LastFrameTimeMs = -1.0;
            return hr;
        }
    }

    Sequence = 0;
    Index = 0;
    CompletedSamples = 0;
    Started = false;
    LastFrameTimeMs = -1.0;
    Stats = GpuProfilerStats{};
    Available = true;
    return S_OK;
}

void GpuProfiler::Release() noexcept {
    ResetFrames();
    Sequence = 0;
    Index = 0;
    CompletedSamples = 0;
    Available = false;
    Started = false;
    LastFrameTimeMs = -1.0;
    Stats = GpuProfilerStats{};
    // Enabled 有意保留：Device Lost 重建后沿用调用方设置的开关。
}

void GpuProfiler::BeginFrame(ID3D11DeviceContext* context) noexcept {
    if(!context || !Enabled || !Available || Started) return;
    ++Stats.beginCalls;

    Frame& frame = Frames[Index];
    // 环形槽位仍在使用中时跳过本帧，避免阻塞 CPU 等待 GPU。
    if(frame.inFlight) {
        ++Stats.beginSkippedInFlight;
        return;
    }

    context->Begin(frame.disjoint.Get());
    context->End(frame.start.Get());
    frame.sequence = ++Sequence;
    frame.inFlight = true;
    Started = true;
}

void GpuProfiler::EndFrame(ID3D11DeviceContext* context) noexcept {
    // 即使本帧中途被禁用，也要结束已经发出的查询对，避免 Started 永久卡住。
    if(!context || !Available || !Started) return;
    ++Stats.endCalls;

    Frame& frame = Frames[Index];
    context->End(frame.end.Get());
    context->End(frame.disjoint.Get());

    Started = false;
    Index = (Index + 1) % kFrameCount;
}

bool GpuProfiler::Poll(ID3D11DeviceContext* context) noexcept {
    if(!Available || !context) return false;
    ++Stats.pollCalls;

    // 一次 Poll 可能同时读回多个在途帧；按帧序号只保留最新那帧的耗时，
    // 不能按槽位顺序直接覆盖（环形回绕后槽位顺序与帧顺序不一致）。
    bool haveNewest = false;
    std::uint64_t newestSequence = 0;
    double newestTimeMs = -1.0;

    for(Frame& frame : Frames) {
        if(!frame.inFlight) continue;

        D3D11_QUERY_DATA_TIMESTAMP_DISJOINT disjoint{};
        const HRESULT disjointHr = context->GetData(
            frame.disjoint.Get(), &disjoint, sizeof(disjoint), 0);
        if(disjointHr == S_FALSE) {
            ++Stats.pollPendingReads; // 结果尚未就绪，不阻塞
            continue;
        }

        if(disjointHr == S_OK && disjoint.Disjoint == FALSE && disjoint.Frequency != 0) {
            UINT64 start = 0;
            UINT64 end   = 0;
            if(context->GetData(frame.start.Get(), &start, sizeof(start), 0) == S_OK &&
               context->GetData(frame.end.Get(), &end, sizeof(end), 0) == S_OK && end >= start) {
                const double ms = static_cast<double>(end - start) * 1000.0 /
                                  static_cast<double>(disjoint.Frequency);
                ++CompletedSamples;
                ++Stats.pollReadyFrames;
                ++Stats.completedSamples;
                if(!haveNewest || frame.sequence >= newestSequence) {
                    haveNewest = true;
                    newestSequence = frame.sequence;
                    newestTimeMs = ms;
                }
            } else {
                ++Stats.pollReadyFrames;
                ++Stats.invalidSamples;
            }
        } else {
            ++Stats.disjointFrames;
        }

        frame.inFlight = false;
    }

    if(haveNewest) LastFrameTimeMs = newestTimeMs;
    return haveNewest;
}

double GpuProfiler::GetFrameTimeMs(ID3D11DeviceContext* context) noexcept {
    if(!Enabled || !Available) return -1.0;
    Poll(context);
    return Available ? LastFrameTimeMs : -1.0;
}

std::uint32_t GpuProfiler::GetQueryCount() const noexcept {
    std::uint32_t count = 0;
    for(const Frame& frame : Frames) {
        if(frame.disjoint.Get() != nullptr) ++count;
        if(frame.start.Get() != nullptr) ++count;
        if(frame.end.Get() != nullptr) ++count;
    }
    return count;
}

std::uint32_t GpuProfiler::GetInFlightCount() const noexcept {
    std::uint32_t count = 0;
    for(const Frame& frame : Frames) {
        if(frame.inFlight) ++count;
    }
    return count;
}

} // namespace G2E

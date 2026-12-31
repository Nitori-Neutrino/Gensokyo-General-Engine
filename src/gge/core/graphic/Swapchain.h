#ifndef GENSOKYO_GENERAL_ENGINE_SWAPCHAIN_HEADER
#define GENSOKYO_GENERAL_ENGINE_SWAPCHAIN_HEADER
#pragma once

#include "Backbuffer.h"
#include "../win32/ScopeHandle.h"

#include <dxgi1_2.h>
#include <dxgi1_4.h>
#include <functional>
#include <cstdint>

namespace G2E {
enum class SwapChainState:std::int8_t {
    Uninitialized,
    Ready,
    Lost,
    Released,
    Resizing
};

// 交换链生命周期 / 恢复路径统计（只读诊断）。
struct SwapchainStats {
    std::uint64_t initAttempts     = 0;
    std::uint64_t initCount        = 0;
    std::uint64_t presentCalls     = 0;
    std::uint64_t presentCount     = 0;
    std::uint64_t presentFailures  = 0;
    std::uint64_t deviceLostCount  = 0;
    std::uint64_t resizeRequests   = 0;
    std::uint64_t resizeQueued     = 0;
    std::uint64_t resizeApplied    = 0;
    std::uint64_t resizeFailures   = 0;
    std::uint64_t resizeRollbacks  = 0;
    std::uint64_t recreateCount    = 0;
    std::uint64_t recreateFailures = 0;
    std::uint64_t recoverCalls     = 0;
    std::uint64_t releaseCount     = 0;
    // Present / 色彩空间细分统计（追加在末尾，保持既有字段偏移不变）。
    std::uint64_t occludedPresents     = 0; // Present 返回 DXGI_STATUS_OCCLUDED
    std::uint64_t tearingPresents      = 0; // 带 DXGI_PRESENT_ALLOW_TEARING 的 Present 次数
    std::uint64_t zeroIntervalPresents = 0; // syncInterval == 0 的 Present 次数
    std::uint64_t colorSpaceChanges    = 0; // 成功的 SetColorSpace 次数
    HRESULT       lastPresentResult    = S_OK;
    std::uint32_t maxFrameLatency      = 0; // 当前 waitable 帧延迟上限（帧数）
    std::uint32_t colorSpace           = 0; // 当前 DXGI_COLOR_SPACE_TYPE 数值
};

// 交换链能力快照（HDR / 色彩空间 / Tearing / 帧延迟等待对象）。
struct SwapchainCapabilities {
    bool tearingSupported     = false; // 设备 / 工厂支持 DXGI_FEATURE_PRESENT_ALLOW_TEARING
    bool tearingEnabled       = false; // 当前交换链带 DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING
    bool waitableSwapchain    = false; // 当前交换链带 FRAME_LATENCY_WAITABLE_OBJECT
    bool hdr10Supported       = false; // HDR10：RGB_FULL_G2084_NONE_P2020
    bool scRgbLinearSupported = false; // scRGB 线性：RGB_FULL_G10_NONE_P709
    bool srgbSupported        = false; // SDR sRGB：RGB_FULL_G22_NONE_P709
};

class Swapchain {
public:
    using PostResizeHandler = std::function<HRESULT(UINT width, UINT height)>;
    using PreResizeHandler  = std::function<void()>;   // 用于释放外部 RTV

    Swapchain() = default;
    ~Swapchain() { Release(); }
    Swapchain(const Swapchain&)            = delete;
    Swapchain& operator=(const Swapchain&) = delete;
    Swapchain(Swapchain&&)                 = delete;
    Swapchain& operator=(Swapchain&&)      = delete;

    void SetPreResizeHandler (PreResizeHandler  h) { OnPreResize  = std::move(h); }
    void SetPostResizeHandler(PostResizeHandler h) { OnPostResize = std::move(h); }

    // allowTearing=true 且设备支持 DXGI_FEATURE_PRESENT_ALLOW_TEARING 时创建带
    // DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING 的交换链（Present(0, ALLOW_TEARING) 生效）；
    // 帧延迟上限自动继承 D3D 设备的 SetMaximumFrameLatency 设置。
    [[nodiscard]] HRESULT Init(ID3D11Device*,HWND,UINT bufferCount = 2, bool allowTearing = true);

    [[nodiscard]] HRESULT Present(UINT,UINT);
    [[nodiscard]] HRESULT PostResize(UINT,UINT);
    // Resize 失败时会在内部重试、重建交换链，并尽量回滚到旧尺寸继续渲染；
    // 返回失败时仍保留目标尺寸，可再次调用 Resize 或 Recover 重试。
    [[nodiscard]] HRESULT Resize(UINT,UINT);
    // 从 Lost 状态恢复，或重试尚未完成的目标尺寸。
    [[nodiscard]] HRESULT Recover();
    void Release();

    ID3D11Texture2D* getBackBuffer() const noexcept {return BackBuffer.get();}
    IDXGISwapChain1* get()           const noexcept {return SwapChain.Get();}
    // 帧延迟等待对象（DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT）；不可用时为 nullptr。
    HANDLE getFrameLatencyWaitableObject() const noexcept {
        return FrameLatencyWaitableObject.valid() ? FrameLatencyWaitableObject.get() : nullptr;
    }

    SwapChainState getState() const noexcept {return CurrentState;}
    UINT getWidth()  const noexcept {return Width;}
    UINT getHeight() const noexcept {return Height;}

    // 是否有尚未应用成功的目标尺寸（Resize 失败并回滚后保留）。
    bool hasPendingResize() const noexcept {return HasPendingResize;}
    UINT getPendingWidth()  const noexcept {return PendingWidth;}
    UINT getPendingHeight() const noexcept {return PendingHeight;}
    // 最近一次 Resize / 恢复的结果（S_OK 表示已成功应用目标尺寸）。
    HRESULT getLastResizeResult() const noexcept {return LastResizeResult;}
    // 失败链的完整 HRESULT：目标尺寸应用失败原因 / 重建交换链失败原因 / 回滚结果。
    HRESULT getLastResizeTargetError() const noexcept {return LastResizeTargetError;}
    HRESULT getLastRecreateResult() const noexcept {return LastRecreateResult;}
    HRESULT getLastRollbackResult() const noexcept {return LastRollbackResult;}

    [[nodiscard]] const SwapchainStats& getStats() const noexcept {return Stats;}
    void ResetStats() noexcept {Stats = SwapchainStats{};}

    // ------------------------------------------------------------ HDR / 色彩空间 / 呈现策略
    [[nodiscard]] const SwapchainCapabilities& getCapabilities() const noexcept {return Capabilities;}
    // 当前色彩空间（默认 SDR sRGB：DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709）。
    [[nodiscard]] DXGI_COLOR_SPACE_TYPE getColorSpace() const noexcept {return CurrentColorSpace;}
    [[nodiscard]] bool isHdrActive() const noexcept {
        return CurrentColorSpace == DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020 ||
               CurrentColorSpace == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709;
    }
    // 色彩空间切换：用 IDXGISwapChain3::CheckColorSpaceSupport 校验后 SetColorSpace1；
    // 不支持 / 未初始化返回失败且保持原色彩空间。成功后重建交换链会自动重新应用。
    [[nodiscard]] HRESULT SetColorSpace(DXGI_COLOR_SPACE_TYPE colorSpace) noexcept;
    [[nodiscard]] bool isTearingEnabled() const noexcept {return Capabilities.tearingEnabled;}
    // 最近一次 Present 是否返回 DXGI_STATUS_OCCLUDED（下一次非遮挡 Present / Resize / Release 清除）。
    [[nodiscard]] bool isOccluded() const noexcept {return Occluded;}
    // 最大未完成帧数（1..16）：已初始化时同步应用到 IDXGISwapChain2，并记录到统计。
    [[nodiscard]] HRESULT SetMaximumFrameLatency(UINT frames) noexcept;
    [[nodiscard]] UINT getMaxFrameLatency() const noexcept {return MaxFrameLatency;}
private:
    [[nodiscard]] HRESULT ApplyResize(UINT width, UINT height);
    [[nodiscard]] HRESULT RecreateSwapChain(UINT width, UINT height);
    [[nodiscard]] HRESULT ResizeNow(UINT width, UINT height);
    void ClearPendingResize() noexcept;
    void RefreshCapabilities() noexcept;
    [[nodiscard]] HRESULT ApplyColorSpace() noexcept;

    ComPtr<IDXGIFactory2>   Factory;
    ComPtr<IDXGISwapChain1> SwapChain;
    ComPtr<ID3D11Device>    D3DDevice; // 重建交换链时复用同一 D3D 设备
    HWND                    WindowHandle = nullptr;
    Backbuffer BackBuffer;

    PreResizeHandler  OnPreResize;
    PostResizeHandler OnPostResize;

    SwapChainState CurrentState = SwapChainState::Uninitialized; // current state, def is "Uninitialized //
    UINT Width = 0;
    UINT Height = 0;

    UINT BufferCount = 2;
    UINT SwapChainFlags = 0;
    UniqueHandle FrameLatencyWaitableObject;

    // Resize 失败时保留目标尺寸，供后续帧 / WM_SIZE 自动重试恢复。
    UINT PendingWidth = 0;
    UINT PendingHeight = 0;
    bool HasPendingResize = false;
    // Resize 期间（OnPreResize/OnPostResize 回调或 WM_SIZE 重入）收到的最新目标尺寸：
    // 多次请求只保留最后一个，当前 Resize 结束后统一应用。
    bool HasQueuedResize = false;
    UINT QueuedWidth = 0;
    UINT QueuedHeight = 0;
    HRESULT LastResizeResult = S_OK;
    HRESULT LastResizeTargetError = S_OK;
    HRESULT LastRecreateResult = S_OK;
    HRESULT LastRollbackResult = S_OK;
    SwapchainStats Stats{};
    // 呈现策略 / HDR 状态。
    SwapchainCapabilities Capabilities{};
    DXGI_COLOR_SPACE_TYPE CurrentColorSpace = DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
    bool ColorSpaceExplicit = false; // 调用方显式设置过色彩空间（重建后需重新应用）
    bool Occluded = false;
    UINT MaxFrameLatency = 1;
};
}
#endif
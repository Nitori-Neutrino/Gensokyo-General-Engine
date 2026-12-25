#ifndef GENSOKYO_GENERAL_ENGINE_SWAPCHAIN_HEADER
#define GENSOKYO_GENERAL_ENGINE_SWAPCHAIN_HEADER
#pragma once

#include "Backbuffer.h"
#include "../win32/ScopeHandle.h"

#include <dxgi1_2.h>
#include <functional>

namespace G2E {
enum class SwapChainState:std::int8_t {
    Uninitialized,
    Ready,
    Lost,
    Released,
    Resizing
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

    [[nodiscard]] HRESULT Init(ID3D11Device*,HWND,UINT bufferCount = 2);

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
private:
    [[nodiscard]] HRESULT ApplyResize(UINT width, UINT height);
    [[nodiscard]] HRESULT RecreateSwapChain(UINT width, UINT height);
    void ClearPendingResize() noexcept;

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
    HRESULT LastResizeResult = S_OK;
};
}
#endif
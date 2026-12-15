#ifndef GENSOKYO_GENERAL_ENGINE_SWAPCHAIN_HEADER
#define GENSOKYO_GENERAL_ENGINE_SWAPCHAIN_HEADER
#pragma once

#include "Backbuffer.h"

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

    void SetPreResizeHandler (PreResizeHandler  h) { OnPreResize  = std::move(h); }
    void SetPostResizeHandler(PostResizeHandler h) { OnPostResize = std::move(h); }

    [[nodiscard]] HRESULT Init(ID3D11Device*,HWND,UINT bufferCount = 2);

    [[nodiscard]] HRESULT Present(UINT,UINT);
    [[nodiscard]] HRESULT PostResize(UINT,UINT);
    [[nodiscard]] HRESULT Resize(UINT,UINT);
    void Release();

    ID3D11Texture2D* getBackBuffer() const noexcept {return BackBuffer.get();}
    IDXGISwapChain1* get()           const noexcept {return SwapChain.Get();}
    // 帧延迟等待对象（DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT）；不可用时为 nullptr。
    HANDLE getFrameLatencyWaitableObject() const noexcept {return FrameLatencyWaitableObject;}

    SwapChainState getState() const noexcept {return CurrentState;}
    UINT getWidth()  const noexcept {return Width;}
    UINT getHeight() const noexcept {return Height;}
private:
    ComPtr<IDXGIFactory2>   Factory;
    ComPtr<IDXGISwapChain1> SwapChain;
    Backbuffer BackBuffer;

    PreResizeHandler  OnPreResize;
    PostResizeHandler OnPostResize;

    SwapChainState CurrentState = SwapChainState::Uninitialized; // current state, def is "Uninitialized //
    UINT Width = 0;
    UINT Height = 0;

    UINT BufferCount = 2;
    UINT SwapChainFlags = 0;
    HANDLE FrameLatencyWaitableObject = nullptr;
};
}
#endif
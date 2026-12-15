#include "Swapchain.h"

#include <dxgi1_3.h>

namespace G2E {
HRESULT Swapchain::Init(ID3D11Device* device,HWND handle,UINT bufferCount) {
    if(!device || !handle) return E_INVALIDARG;

    // 允许在 Release 之后重新初始化（例如 Render::Init 失败后重试）。
    if(CurrentState != SwapChainState::Uninitialized && CurrentState != SwapChainState::Released)
        return E_UNEXPECTED;

    ComPtr<IDXGIDevice> dxgiDevice;
    HRESULT hr = device->QueryInterface(IID_PPV_ARGS(&dxgiDevice));
    if(FAILED(hr)) return hr;

    ComPtr<IDXGIAdapter> adapter;
    hr = dxgiDevice->GetAdapter(&adapter);
    if(FAILED(hr)) return hr;

    ComPtr<IDXGIFactory2> newFactory;
    ComPtr<IDXGISwapChain1> newSwapChain;
    Backbuffer newBackBuffer;

    hr = adapter->GetParent(IID_PPV_ARGS(&newFactory));
    if(FAILED(hr)) return hr;

    DXGI_SWAP_CHAIN_DESC1 desc = {};
    desc.Width = 0;
    desc.Height = 0;
    desc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    desc.SampleDesc.Count = 1;
    desc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    desc.BufferCount = bufferCount;
    desc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD;
    desc.Scaling = DXGI_SCALING_STRETCH;
    desc.AlphaMode = DXGI_ALPHA_MODE_IGNORE;
    // 帧延迟等待对象：配合 SetMaximumFrameLatency(1) 降低输入延迟。
    // 少数驱动不支持时回退到普通交换链。
    desc.Flags = DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT;

    hr = newFactory->CreateSwapChainForHwnd(device,handle,&desc,nullptr,nullptr,&newSwapChain); // Bind to window //
    if(FAILED(hr)) {
        desc.Flags = 0;
        hr = newFactory->CreateSwapChainForHwnd(device,handle,&desc,nullptr,nullptr,&newSwapChain);
    }
    if(FAILED(hr)) return hr;

    SwapChainFlags = desc.Flags;
    FrameLatencyWaitableObject = nullptr;
    if((SwapChainFlags & DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT) != 0) {
        ComPtr<IDXGISwapChain2> swapChain2;
        if(SUCCEEDED(newSwapChain.As(&swapChain2))) {
            // 最多保留 1 帧未完成，CPU 不会提前跑好几帧。
            static_cast<void>(swapChain2->SetMaximumFrameLatency(1));
            FrameLatencyWaitableObject = swapChain2->GetFrameLatencyWaitableObject();
        }
    }

    hr = newFactory->MakeWindowAssociation(handle,DXGI_MWA_NO_ALT_ENTER); // disable DAMN IT alt+enter //
    if(FAILED(hr)) return hr;

    hr = newBackBuffer.CreateFromSwapChain(newSwapChain.Get());
    if(FAILED(hr)) return hr;

    DXGI_SWAP_CHAIN_DESC1 actualDesc = {};
    hr = newSwapChain->GetDesc1(&actualDesc);
    if(FAILED(hr)) return hr;

    Width = actualDesc.Width;
    Height = actualDesc.Height;

    Factory = std::move(newFactory);
    SwapChain = std::move(newSwapChain);
    BackBuffer = std::move(newBackBuffer);

    BufferCount = bufferCount;

    CurrentState = SwapChainState::Ready;
    return S_OK;
}

HRESULT Swapchain::Present(UINT syncInterval, UINT flags) {
    if(CurrentState != SwapChainState::Ready || !SwapChain) return E_UNEXPECTED;
    return SwapChain->Present(syncInterval,flags);
}

HRESULT Swapchain::PostResize(UINT width, UINT height) {
    if(!OnPostResize) return S_OK;
    return OnPostResize(width, height);
}

HRESULT Swapchain::Resize(UINT width, UINT height) {
    if(!SwapChain)                return E_UNEXPECTED;
    if(width == 0 || height == 0) return S_FALSE;

    CurrentState = SwapChainState::Resizing;

    if(OnPreResize) OnPreResize();
    BackBuffer.Reset();
    HRESULT hr = SwapChain->ResizeBuffers(0, width, height, DXGI_FORMAT_UNKNOWN, SwapChainFlags);
    if(FAILED(hr)) {CurrentState = SwapChainState::Lost; return hr;}

    hr = BackBuffer.CreateFromSwapChain(SwapChain.Get());
    if(FAILED(hr)) {CurrentState = SwapChainState::Lost; return hr;}

    Width  = width;
    Height = height;
    CurrentState = SwapChainState::Ready;

    hr = PostResize(width, height);
    if(FAILED(hr)) {
        CurrentState = SwapChainState::Lost;
        return hr;
    }
    return S_OK;
}

void Swapchain::Release() {
    // 回调捕获的是发起者（如 Render）的 this，释放时必须一并清空，避免悬空。
    OnPreResize  = nullptr;
    OnPostResize = nullptr;

    BackBuffer.Reset();
    // GetFrameLatencyWaitableObject 返回的句柄由调用方负责关闭。
    if(FrameLatencyWaitableObject != nullptr) {
        CloseHandle(FrameLatencyWaitableObject);
        FrameLatencyWaitableObject = nullptr;
    }
    SwapChain.Reset();
    Factory.Reset();

    Width = 0;
    Height = 0;
    SwapChainFlags = 0;

    CurrentState = SwapChainState::Released;
}

}
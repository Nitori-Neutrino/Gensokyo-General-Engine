#include "Backbuffer.h"
#include <utility>

namespace G2E {
HRESULT Backbuffer::CreateFromSwapChain(IDXGISwapChain* swapChain,UINT bufferIndex) {
    if(!swapChain) return E_INVALIDARG;

    ComPtr<ID3D11Texture2D> newTexture;
    HRESULT hr = swapChain->GetBuffer(bufferIndex,IID_PPV_ARGS(&newTexture));
    if(FAILED(hr)) return hr;

    Texture = std::move(newTexture);

    return S_OK;
}

HRESULT Backbuffer::getDesc(D3D11_TEXTURE2D_DESC& desc) const noexcept {
    if(!Texture) return E_UNEXPECTED;
    Texture->GetDesc(&desc);
    return S_OK;
}
}
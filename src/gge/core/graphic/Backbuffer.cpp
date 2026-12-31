#include "Backbuffer.h"
#include <utility>

namespace G2E {
HRESULT Backbuffer::CreateFromSwapChain(IDXGISwapChain* swapChain,UINT bufferIndex) {
    if(!swapChain) {
        ++Stats.createFailures;
        return E_INVALIDARG;
    }

    ComPtr<ID3D11Texture2D> newTexture;
    HRESULT hr = swapChain->GetBuffer(bufferIndex,IID_PPV_ARGS(&newTexture));
    if(FAILED(hr)) {
        ++Stats.createFailures;
        return hr;
    }
    if(!newTexture) {
        ++Stats.createFailures;
        return E_FAIL;
    }

    D3D11_TEXTURE2D_DESC desc{};
    newTexture->GetDesc(&desc);
    if(Texture) ++Stats.replaces;
    Texture = std::move(newTexture);

    ++Stats.creates;
    ++Stats.generation;
    Stats.width  = desc.Width;
    Stats.height = desc.Height;
    Stats.format = static_cast<std::uint32_t>(desc.Format);
    Stats.valid  = true;
    return S_OK;
}

HRESULT Backbuffer::getDesc(D3D11_TEXTURE2D_DESC& desc) const noexcept {
    if(!Texture) return E_UNEXPECTED;
    Texture->GetDesc(&desc);
    return S_OK;
}

void Backbuffer::Reset() noexcept {
    if(Texture) {
        ++Stats.releases;
        Texture.Reset();
        ++Stats.generation;
    }
    Stats.width = 0;
    Stats.height = 0;
    Stats.format = 0;
    Stats.valid = false;
}
}
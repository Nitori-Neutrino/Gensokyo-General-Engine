#ifndef GENSOKYO_GENERAL_ENGINE_BACKBUFFER_HEADER
#define GENSOKYO_GENERAL_ENGINE_BACKBUFFER_HEADER
#pragma once

#include <d3d11.h>
#include <wrl/client.h>

namespace G2E {

using Microsoft::WRL::ComPtr;

class Backbuffer {
private:
    ComPtr<ID3D11Texture2D> Texture;
public:
    Backbuffer() = default;
    ~Backbuffer() = default;

    Backbuffer(const Backbuffer&) = delete;
    Backbuffer& operator=(const Backbuffer&) = delete;
    Backbuffer(Backbuffer&&) = default;
    Backbuffer& operator=(Backbuffer&&) = default;

    HRESULT CreateFromSwapChain(IDXGISwapChain* swapChain, UINT bufferIndex = 0);

    HRESULT getDesc(D3D11_TEXTURE2D_DESC& desc) const noexcept;
    ID3D11Texture2D* get() const noexcept {return Texture.Get();}

    void Reset() noexcept {Texture.Reset();}
};
}
#endif
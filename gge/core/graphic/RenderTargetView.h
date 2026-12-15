#ifndef GENSOKYO_GENERAL_ENGINE_RENDERTARGETVIEW_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDERTARGETVIEW_HEADER
#pragma once

#include "Backbuffer.h"

namespace G2E {
class RenderTargetView {
private:
    ComPtr<ID3D11RenderTargetView> RTV;
public:
    RenderTargetView() = default;
    ~RenderTargetView() = default;

    RenderTargetView(const RenderTargetView&) = delete;
    RenderTargetView& operator=(const RenderTargetView&) = delete;
    RenderTargetView(RenderTargetView&&) noexcept = default;
    RenderTargetView& operator=(RenderTargetView&&) noexcept = default;

    HRESULT Create(ID3D11Device* device, ID3D11Resource* resource, const D3D11_RENDER_TARGET_VIEW_DESC* desc = nullptr);
    HRESULT CreateFromBackBuffer(ID3D11Device* device, const Backbuffer& backBuffer);

    ID3D11RenderTargetView* get() const noexcept {return RTV.Get();}
    void Reset() noexcept {RTV.Reset();}

    explicit operator bool() const noexcept {return RTV.Get() != nullptr;}
};
}
#endif
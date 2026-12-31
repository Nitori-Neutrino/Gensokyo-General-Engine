#include "RenderTargetView.h"
#include <utility>

namespace G2E {
HRESULT RenderTargetView::Create(ID3D11Device* device, ID3D11Resource* resource, const D3D11_RENDER_TARGET_VIEW_DESC* desc) {
    if(!device || !resource) {
        ++Stats.createFailures;
        return E_INVALIDARG;
    }

    ComPtr<ID3D11RenderTargetView> newRTV;
    HRESULT hr = device->CreateRenderTargetView(resource,desc,&newRTV);
    if(FAILED(hr) || !newRTV) {
        ++Stats.createFailures;
        return FAILED(hr) ? hr : E_FAIL;
    }
    if(RTV) ++Stats.replaces;
    RTV = std::move(newRTV);

    ++Stats.creates;
    ++Stats.generation;
    Stats.valid = true;
    return S_OK;
}

HRESULT RenderTargetView::CreateFromBackBuffer(ID3D11Device* device, const Backbuffer& backBuffer) {
    if(!device || !backBuffer.get()) {
        ++Stats.createFailures;
        return E_INVALIDARG;
    }
    return Create(device, backBuffer.get(), nullptr);
}

void RenderTargetView::Reset() noexcept {
    if(RTV) {
        ++Stats.releases;
        RTV.Reset();
        ++Stats.generation;
    }
    Stats.valid = false;
}
}
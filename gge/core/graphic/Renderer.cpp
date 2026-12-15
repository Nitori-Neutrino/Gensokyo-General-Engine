#include "Renderer.h"

namespace G2E {
namespace {
constexpr std::uint32_t kIntelIntegratedDedicatedMemoryLimit = 512u * 1024u * 1024u;
constexpr std::size_t kIntelIntegratedSpriteCacheBudget = 32u * 1024u * 1024u;
}

Renderer::~Renderer() {
    Release();
}

HRESULT Renderer::Init(HWND handle, D3D_DRIVER_TYPE driverType, UINT deviceFlags) {
    if(!handle) return E_INVALIDARG;
    if(DeviceManager.isReady() || Render2D::isReady()) return E_UNEXPECTED;

    HRESULT hr = DeviceManager.Init(driverType, deviceFlags);
    // 个别驱动 / 调试环境不支持 SINGLETHREADED：去掉该标志重试一次。
    if(FAILED(hr) && (deviceFlags & D3D11_CREATE_DEVICE_SINGLETHREADED) != 0) {
        hr = DeviceManager.Init(driverType, deviceFlags & ~D3D11_CREATE_DEVICE_SINGLETHREADED);
    }
    if(FAILED(hr)) return hr;

    hr = Render2D::Init(DeviceManager.getDevice3D(), DeviceManager.getDevice2D(), handle);
    if(FAILED(hr)) {
        DeviceManager.Shutdown();
        return hr;
    }

    const DXGI_ADAPTER_DESC1& adapter = DeviceManager.getAdapterDesc();
    if(adapter.VendorId == 0x8086 && adapter.DedicatedVideoMemory <= kIntelIntegratedDedicatedMemoryLimit) {
        SetSpriteCacheBudget(kIntelIntegratedSpriteCacheBudget);
    }

    return S_OK;
}

void Renderer::Release() noexcept {
    Render2D::Release();
    DeviceManager.Shutdown();
}
}
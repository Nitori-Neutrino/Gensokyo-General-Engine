#include "Render.h"
#include "Device.h"
#include "win32/GameTimer.h"

#include <cmath>
#include <utility>

namespace G2E {
namespace {
constexpr DXGI_FORMAT kDepthStencilFormat = DXGI_FORMAT_D24_UNORM_S8_UINT;
}

Render::~Render() {
    Release();
}

HRESULT Render::Init(ID3D11Device* device, HWND handle, std::uint32_t deviceGeneration) {
    if(!device || !handle) return E_INVALIDARG;
    if(RenderDevice)       return E_UNEXPECTED;

    HRESULT hr = SwapChain.Init(device, handle);
    if(FAILED(hr)) return hr;

    ComPtr<ID3D11DeviceContext> context;
    device->GetImmediateContext(context.GetAddressOf());
    if(!context) {
        SwapChain.Release();
        return E_UNEXPECTED;
    }

    RenderDevice  = device;
    RenderContext = std::move(context);

    // 管线状态缓存只绑定设备，不在这里创建状态对象。
    hr = PipelineStates.Init(RenderDevice.Get(), deviceGeneration);
    if(FAILED(hr)) {
        Release();
        return hr;
    }

    // GPU 计时是可选能力：GpuProfiler 初始化失败时只关闭统计，不影响渲染初始化。
    static_cast<void>(Profiler.Init(RenderDevice.Get()));

    hr = CreateDefaultPipelineStates();
    if(FAILED(hr)) {
        Release();
        return hr;
    }

    // 交换链被 Resize 时同步释放 / 重建视图，这样即使外部直接调用
    // SwapChain.Resize 也不会留下指向旧后台缓冲的悬空视图。
    SwapChain.SetPreResizeHandler([this] { ReleaseBackBufferViews(); });
    SwapChain.SetPostResizeHandler([this](UINT, UINT) { return CreateBackBufferViews(); });

    hr = CreateBackBufferViews();
    if(FAILED(hr)) {
        Release();
        return hr;
    }

    ResourceGeneration = deviceGeneration;
    return S_OK;
}

void Render::Release() noexcept {
    SwapChain.SetPreResizeHandler({});
    SwapChain.SetPostResizeHandler({});

    // 虚调用：派生类（如 Render2D）在这里释放自己的后台缓冲资源。
    ReleaseBackBufferViews();

    SwapChain.Release();
    Profiler.Release();
    FrameTimingActive = false;
    InFrame = false;

    TextFactory.Reset();
    DefaultBlendState.Reset();
    DefaultRasterizerState.Reset();
    DefaultDepthStencilState.Reset();
    PipelineStates.Release();
    RenderContext.Reset();
    RenderDevice.Reset();
}

GpuResourceStats Render::GetGpuResourceStats() const noexcept {
    GpuResourceStats stats{};
    stats.deviceGeneration = ResourceGeneration;

    if(SwapChain.get() != nullptr) ++stats.liveSwapchains;
    if(SwapChain.getBackBuffer() != nullptr) ++stats.liveTextures;
    if(DSBuffer.Get() != nullptr) ++stats.liveTextures;
    if(RTV.Get() != nullptr) ++stats.liveViews;
    if(DSV.Get() != nullptr) ++stats.liveViews;

    stats.livePipelineStates = PipelineStates.GetStats().liveStates;
    stats.liveQueries = Profiler.GetQueryCount();

    stats.liveResources = stats.liveTextures + stats.liveViews + stats.liveBuffers +
                          stats.livePipelineStates + stats.liveQueries + stats.liveSwapchains;
    return stats;
}

HRESULT Render::CreateDefaultPipelineStates() {
    if(!RenderDevice) return E_UNEXPECTED;

    D3D11_DEPTH_STENCIL_DESC depthDesc{};
    depthDesc.DepthEnable = TRUE;
    depthDesc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
    depthDesc.DepthFunc = D3D11_COMPARISON_LESS;

    ID3D11DepthStencilState* depthState = nullptr;
    HRESULT hr = PipelineStates.GetDepthStencilState(depthDesc, &depthState);
    if(FAILED(hr) || depthState == nullptr) return FAILED(hr) ? hr : E_FAIL;

    D3D11_RASTERIZER_DESC rasterizerDesc{};
    rasterizerDesc.FillMode = D3D11_FILL_SOLID;
    rasterizerDesc.CullMode = D3D11_CULL_BACK;
    rasterizerDesc.DepthClipEnable = TRUE;

    ID3D11RasterizerState* rasterizerState = nullptr;
    hr = PipelineStates.GetRasterizerState(rasterizerDesc, &rasterizerState);
    if(FAILED(hr) || rasterizerState == nullptr) return FAILED(hr) ? hr : E_FAIL;

    D3D11_BLEND_DESC blendDesc{};
    blendDesc.RenderTarget[0].SrcBlend = D3D11_BLEND_ONE;
    blendDesc.RenderTarget[0].DestBlend = D3D11_BLEND_ZERO;
    blendDesc.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
    blendDesc.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ONE;
    blendDesc.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_ZERO;
    blendDesc.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
    blendDesc.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;

    ID3D11BlendState* blendState = nullptr;
    hr = PipelineStates.GetBlendState(blendDesc, &blendState);
    if(FAILED(hr) || blendState == nullptr) return FAILED(hr) ? hr : E_FAIL;

    // 缓存持有这些对象；这里保留 ComPtr 引用，便于默认状态查询与快速绑定。
    DefaultDepthStencilState = depthState;
    DefaultRasterizerState = rasterizerState;
    DefaultBlendState = blendState;
    return S_OK;
}

HRESULT Render::ReleaseBackBuffer() {
    ReleaseBackBufferViews();
    return S_OK;
}

void Render::ReleaseBackBufferViews() noexcept {
    if(RenderContext) RenderContext->OMSetRenderTargets(0, nullptr, nullptr);

    DSV.Reset();
    DSBuffer.Reset();
    RTV.Reset();

    InFrame = false;
}

HRESULT Render::CreateBackBufferViews() {
    if(!RenderDevice || !RenderContext) return E_UNEXPECTED;

    ID3D11Texture2D* backBuffer = SwapChain.getBackBuffer();
    if(!backBuffer) return E_UNEXPECTED;

    ComPtr<ID3D11RenderTargetView> rtv;
    HRESULT hr = RenderDevice->CreateRenderTargetView(backBuffer, nullptr, rtv.GetAddressOf());
    if(FAILED(hr)) return hr;

    D3D11_TEXTURE2D_DESC backDesc{};
    backBuffer->GetDesc(&backDesc);

    D3D11_TEXTURE2D_DESC depthDesc{};
    depthDesc.Width      = backDesc.Width;
    depthDesc.Height     = backDesc.Height;
    depthDesc.MipLevels  = 1;
    depthDesc.ArraySize  = 1;
    depthDesc.Format     = kDepthStencilFormat;
    depthDesc.SampleDesc = backDesc.SampleDesc; // 交换链未开 MSAA，固定为 1 / 0
    depthDesc.Usage      = D3D11_USAGE_DEFAULT;
    depthDesc.BindFlags  = D3D11_BIND_DEPTH_STENCIL;

    ComPtr<ID3D11Texture2D> dsBuffer;
    hr = RenderDevice->CreateTexture2D(&depthDesc, nullptr, dsBuffer.GetAddressOf());
    if(FAILED(hr)) return hr;

    ComPtr<ID3D11DepthStencilView> dsv;
    hr = RenderDevice->CreateDepthStencilView(dsBuffer.Get(), nullptr, dsv.GetAddressOf());
    if(FAILED(hr)) return hr;

    // 全部创建成功后再替换，失败时保持原状。
    RTV      = std::move(rtv);
    DSBuffer = std::move(dsBuffer);
    DSV      = std::move(dsv);

    return S_OK;
}

HRESULT Render::Resize(UINT width, UINT height) {
    if(width == 0 || height == 0) return S_FALSE; // 最小化等场景：保持现状
    if(!SwapChain.get())          return S_FALSE; // 尚未初始化（窗口创建期间的 WM_SIZE）
    if(!RenderDevice)             return S_FALSE;

    // 视图的释放 / 重建由交换链的前后回调完成，这里只负责转发。
    const HRESULT hr = SwapChain.Resize(width, height);
    if(IsDeviceLostResult(hr)) OnDeviceLost(hr);
    return hr;
}

HRESULT Render::Clear() {
    if(!RTV) return S_FALSE;

    HRESULT hr = ClearRenderTarget(ClearColor);
    if(FAILED(hr)) return hr;

    if(DSV) {
        hr = ClearDepthStencil();
        if(FAILED(hr)) return hr;
    }
    return S_OK;
}

HRESULT Render::Clear(const float color[4]) {
    HRESULT hr = ClearRenderTarget(color);
    if(FAILED(hr)) return hr;

    if(DSV) {
        hr = ClearDepthStencil();
        if(FAILED(hr)) return hr;
    }
    return S_OK;
}

HRESULT Render::ClearRenderTarget(const float color[4]) {
    if(!RenderContext) return E_UNEXPECTED;
    if(!color)         return E_POINTER;
    for(int index = 0; index < 4; ++index) {
        if(!std::isfinite(color[index])) return E_INVALIDARG;
    }
    if(!RTV)           return S_FALSE;

    RenderContext->ClearRenderTargetView(RTV.Get(), color);
    return S_OK;
}

HRESULT Render::ClearDepthStencil(float depth, UINT8 stencil) {
    if(!RenderContext) return E_UNEXPECTED;
    if(!std::isfinite(depth) || depth < 0.0f || depth > 1.0f) return E_INVALIDARG;
    if(!DSV)           return S_FALSE;

    RenderContext->ClearDepthStencilView(
        DSV.Get(),
        D3D11_CLEAR_DEPTH|D3D11_CLEAR_STENCIL,
        depth,
        stencil
    );
    return S_OK;
}

HRESULT Render::Present(UINT syncInterval, UINT flags) {
    if(!RenderContext) return E_UNEXPECTED;
    const HRESULT hr = SwapChain.Present(syncInterval, flags);
    if(IsDeviceLostResult(hr)) OnDeviceLost(hr);
    return hr;
}

HRESULT Render::SetViewport(float x, float y, float width, float height) {
    if(!RenderContext) return E_UNEXPECTED;
    if(!std::isfinite(x) || !std::isfinite(y) ||
       !std::isfinite(width) || !std::isfinite(height)) {
        return E_INVALIDARG;
    }
    if(width <= 0.0f || height <= 0.0f) return E_INVALIDARG;

    D3D11_VIEWPORT viewport{};
    viewport.TopLeftX = x;
    viewport.TopLeftY = y;
    viewport.Width    = width;
    viewport.Height   = height;
    viewport.MinDepth = 0.0f;
    viewport.MaxDepth = 1.0f;

    RenderContext->RSSetViewports(1, &viewport);
    return S_OK;
}

HRESULT Render::SetDepthStencilState(ID3D11DepthStencilState* state, UINT stencilRef) {
    if(!RenderContext) return E_UNEXPECTED;
    RenderContext->OMSetDepthStencilState(state, stencilRef);
    return S_OK;
}

HRESULT Render::SetRasterizerState(ID3D11RasterizerState* state) {
    if(!RenderContext) return E_UNEXPECTED;
    RenderContext->RSSetState(state);
    return S_OK;
}

HRESULT Render::SetBlendState(ID3D11BlendState* state, const float blendFactor[4], UINT sampleMask) {
    if(!RenderContext) return E_UNEXPECTED;
    RenderContext->OMSetBlendState(state, blendFactor, sampleMask);
    return S_OK;
}

HRESULT Render::SetupFramePipeline() {
    if(!RenderContext) return E_UNEXPECTED;

    RenderContext->OMSetDepthStencilState(DefaultDepthStencilState.Get(), 0);
    RenderContext->RSSetState(DefaultRasterizerState.Get());
    RenderContext->OMSetBlendState(DefaultBlendState.Get(), nullptr, 0xffffffff);
    return S_OK;
}

double Render::getGpuFrameTimeMs() noexcept {
    return Profiler.GetFrameTimeMs(RenderContext.Get());
}

HRESULT Render::BeginFrame() {
    if(!RenderContext) return E_UNEXPECTED;
    // 重入保护：已经在帧内时不再重复绑定目标 / 清屏 / 记录计时。
    if(InFrame) return S_FALSE;

    // Resize 失败后后台缓冲视图已被释放，或仍有回滚后待重试的目标尺寸：
    // 先尝试恢复交换链（成功时 PostResize 回调会重建 RTV/DSV）。
    if(SwapChain.getState() == SwapChainState::Lost || SwapChain.hasPendingResize()) {
        const HRESULT recoverHr = SwapChain.Recover();
        if(FAILED(recoverHr) && SwapChain.getState() != SwapChainState::Ready) {
            if(IsDeviceLostResult(recoverHr)) OnDeviceLost(recoverHr);
            return recoverHr;
        }
    }

    // Resize 进行期间禁止提交新的渲染命令（Present / BeginFrame 都拒绝）。
    if(SwapChain.getState() == SwapChainState::Resizing) return E_UNEXPECTED;
    if(!RTV)           return E_UNEXPECTED;

    // 帧延迟等待：保证最多 1 帧未完成，避免 CPU 提前跑帧与 Present 阻塞。
    // 超时只是保护（例如最小化 / 设备丢失），不是常规路径；记录结果供诊断。
    if(const HANDLE waitable = SwapChain.getFrameLatencyWaitableObject()) {
        const DWORD waitResult = WaitForSingleObject(waitable, 100);
        LastFrameWaitResult = static_cast<std::uint32_t>(waitResult);
        if(waitResult == WAIT_TIMEOUT) ++FrameWaitTimeoutCount;
    }

    ID3D11RenderTargetView* targets[] = {RTV.Get()};
    RenderContext->OMSetRenderTargets(1, targets, DSV.Get());

    HRESULT hr = SetViewport(0.0f, 0.0f, static_cast<float>(getWidth()), static_cast<float>(getHeight()));
    if(FAILED(hr)) return hr;

    hr = SetupFramePipeline();
    if(FAILED(hr)) return hr;

    hr = ClearRenderTarget(ClearColor);
    if(FAILED(hr)) return hr;
    if(ShouldClearDepthOnBeginFrame()) {
        hr = ClearDepthStencil();
        if(FAILED(hr)) return hr;
    }

    Profiler.Poll(RenderContext.Get());
    Profiler.BeginFrame(RenderContext.Get());

    // CPU 帧耗时从帧提交开始计时（不含上面的帧延迟等待），
    // 在 EndFrame 调用 Present 之前结算，因此不含垂直同步 / Present 阻塞。
    FrameStartSeconds = GameTimer::getTimestampSeconds();
    FrameTimingActive = true;

    InFrame = true;
    return S_OK;
}

HRESULT Render::EndFrame() {
    if(!RenderContext) return E_UNEXPECTED;
    if(!InFrame)       return S_FALSE;

    Profiler.EndFrame(RenderContext.Get());

    if(FrameTimingActive) {
        // GPU 样本异步读取：刚提交的查询通常尚未完成，返回的是最近一次完成样本（或 -1）。
        const double cpuMs = (GameTimer::getTimestampSeconds() - FrameStartSeconds) * 1000.0;
        const double gpuMs = Profiler.GetFrameTimeMs(RenderContext.Get());
        FrameTimes.RecordFrame(cpuMs, gpuMs);
        FrameTimingActive = false;
    }

    InFrame = false;
    // VSync 关闭且交换链启用了 tearing 时，Present(0, ALLOW_TEARING) 才真正即时呈现；
    // VSync 开启时 syncInterval=1 且禁止携带 ALLOW_TEARING（DXGI 会返回 INVALID_CALL）。
    const UINT presentFlags = (!VSyncEnabled && SwapChain.isTearingEnabled())
        ? DXGI_PRESENT_ALLOW_TEARING : 0u;
    return Present(VSyncEnabled ? 1u : 0u, presentFlags);
}

void Render::SetClearColor(float r, float g, float b, float a) noexcept {
    ClearColor[0] = r;
    ClearColor[1] = g;
    ClearColor[2] = b;
    ClearColor[3] = a;
}

void Render::SetClearColor(const float color[4]) noexcept {
    if(!color) return;

    ClearColor[0] = color[0];
    ClearColor[1] = color[1];
    ClearColor[2] = color[2];
    ClearColor[3] = color[3];
}

HRESULT Render::InitText() {
    return EnsureTextFactory();
}

HRESULT Render::EnsureTextFactory() {
    if(TextFactory) return S_OK;

    ComPtr<IDWriteFactory> factory;
    const HRESULT hr = DWriteCreateFactory(
        DWRITE_FACTORY_TYPE_SHARED,
        __uuidof(IDWriteFactory),
        reinterpret_cast<IUnknown**>(factory.GetAddressOf())
    );
    if(FAILED(hr)) return hr;

    TextFactory = std::move(factory);
    return S_OK;
}

bool Render::HasFontFamily(const wchar_t* family) {
    if(!family || family[0] == L'\0') return false;
    if(FAILED(EnsureTextFactory()) || !TextFactory) return false;

    ComPtr<IDWriteFontCollection> collection;
    if(FAILED(TextFactory->GetSystemFontCollection(&collection, FALSE)) || !collection) return false;

    UINT32 index = 0;
    BOOL exists = FALSE;
    const HRESULT hr = collection->FindFamilyName(family, &index, &exists);
    return SUCCEEDED(hr) && exists != FALSE;
}

HRESULT Render::CreateTextFormat(
    const wchar_t* family,
    float fontSizePx,
    IDWriteTextFormat** format,
    DWRITE_FONT_WEIGHT weight,
    DWRITE_FONT_STYLE style,
    DWRITE_FONT_STRETCH stretch,
    const wchar_t* locale
) {
    if(!format) return E_POINTER;
    *format = nullptr;

    if(!family || family[0] == L'\0') return E_INVALIDARG;
    if(fontSizePx <= 0.0f)            return E_INVALIDARG;

    const HRESULT hr = EnsureTextFactory();
    if(FAILED(hr)) return hr;

    return TextFactory->CreateTextFormat(
        family,
        nullptr, // 使用系统字体集合
        weight,
        style,
        stretch,
        fontSizePx,
        locale ? locale : L"zh-cn",
        format
    );
}

HRESULT Render::CreateTextLayout(
    const wchar_t* text,
    UINT32 textLength,
    IDWriteTextFormat* format,
    float maxWidth,
    float maxHeight,
    IDWriteTextLayout** layout
) {
    if(!layout) return E_POINTER;
    *layout = nullptr;

    if(!text || !format)                        return E_INVALIDARG;
    if(maxWidth <= 0.0f || maxHeight <= 0.0f)   return E_INVALIDARG;

    const HRESULT hr = EnsureTextFactory();
    if(FAILED(hr)) return hr;

    return TextFactory->CreateTextLayout(
        text,
        textLength,
        format,
        maxWidth,
        maxHeight,
        layout
    );
}

HRESULT Render::SetCameraViewport(const Camera* camera) {
    if(!camera) return E_INVALIDARG;

    const auto viewport = camera->getViewport();

    return SetViewport(
        viewport.x,
        viewport.y,
        viewport.width,
        viewport.height
    );
}

}
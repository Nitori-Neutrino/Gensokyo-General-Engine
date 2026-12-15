#include "Render.h"

#include <utility>

namespace G2E {
namespace {
constexpr DXGI_FORMAT kDepthStencilFormat = DXGI_FORMAT_D24_UNORM_S8_UINT;
}

HRESULT Render::Init(ID3D11Device* device, HWND handle) {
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

    // GPU 计时是可选能力：失败时只关闭统计，不影响渲染初始化。
    static_cast<void>(CreateGpuTimerQueries());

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

    return S_OK;
}

void Render::Release() noexcept {
    SwapChain.SetPreResizeHandler({});
    SwapChain.SetPostResizeHandler({});

    // 虚调用：派生类（如 Render2D）在这里释放自己的后台缓冲资源。
    ReleaseBackBufferViews();

    SwapChain.Release();

    for(GpuTimerFrame& frame : GpuTimers) {
        frame.disjoint.Reset();
        frame.start.Reset();
        frame.end.Reset();
        frame.inFlight = false;
    }
    GpuTimerAvailable = false;
    GpuTimerStarted   = false;
    LastGpuFrameTimeMs = -1.0;

    TextFactory.Reset();
    DefaultBlendState.Reset();
    DefaultRasterizerState.Reset();
    DefaultDepthStencilState.Reset();
    RenderContext.Reset();
    RenderDevice.Reset();
}

HRESULT Render::CreateDefaultPipelineStates() {
    if(!RenderDevice) return E_UNEXPECTED;

    D3D11_DEPTH_STENCIL_DESC depthDesc{};
    depthDesc.DepthEnable = TRUE;
    depthDesc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
    depthDesc.DepthFunc = D3D11_COMPARISON_LESS;

    ComPtr<ID3D11DepthStencilState> depthState;
    HRESULT hr = RenderDevice->CreateDepthStencilState(&depthDesc, depthState.GetAddressOf());
    if(FAILED(hr)) return hr;

    D3D11_RASTERIZER_DESC rasterizerDesc{};
    rasterizerDesc.FillMode = D3D11_FILL_SOLID;
    rasterizerDesc.CullMode = D3D11_CULL_BACK;
    rasterizerDesc.DepthClipEnable = TRUE;

    ComPtr<ID3D11RasterizerState> rasterizerState;
    hr = RenderDevice->CreateRasterizerState(&rasterizerDesc, rasterizerState.GetAddressOf());
    if(FAILED(hr)) return hr;

    D3D11_BLEND_DESC blendDesc{};
    blendDesc.RenderTarget[0].SrcBlend = D3D11_BLEND_ONE;
    blendDesc.RenderTarget[0].DestBlend = D3D11_BLEND_ZERO;
    blendDesc.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
    blendDesc.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ONE;
    blendDesc.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_ZERO;
    blendDesc.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
    blendDesc.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;

    ComPtr<ID3D11BlendState> blendState;
    hr = RenderDevice->CreateBlendState(&blendDesc, blendState.GetAddressOf());
    if(FAILED(hr)) return hr;

    DefaultDepthStencilState = std::move(depthState);
    DefaultRasterizerState = std::move(rasterizerState);
    DefaultBlendState = std::move(blendState);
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
    return SwapChain.Resize(width, height);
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
    if(!RTV)           return S_FALSE;

    RenderContext->ClearRenderTargetView(RTV.Get(), color);
    return S_OK;
}

HRESULT Render::ClearDepthStencil(float depth, UINT8 stencil) {
    if(!RenderContext) return E_UNEXPECTED;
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
    return SwapChain.Present(syncInterval, flags);
}

HRESULT Render::SetViewport(float x, float y, float width, float height) {
    if(!RenderContext)                  return E_UNEXPECTED;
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

HRESULT Render::CreateGpuTimerQueries() {
    GpuTimerAvailable = false;
    if(!RenderDevice) return E_UNEXPECTED;

    for(GpuTimerFrame& frame : GpuTimers) {
        frame.disjoint.Reset();
        frame.start.Reset();
        frame.end.Reset();
        frame.inFlight = false;

        D3D11_QUERY_DESC disjointDesc{};
        disjointDesc.Query = D3D11_QUERY_TIMESTAMP_DISJOINT;
        D3D11_QUERY_DESC timestampDesc{};
        timestampDesc.Query = D3D11_QUERY_TIMESTAMP;

        if(FAILED(RenderDevice->CreateQuery(&disjointDesc, frame.disjoint.GetAddressOf())) ||
           FAILED(RenderDevice->CreateQuery(&timestampDesc, frame.start.GetAddressOf())) ||
           FAILED(RenderDevice->CreateQuery(&timestampDesc, frame.end.GetAddressOf()))) {
            for(GpuTimerFrame& cleanup : GpuTimers) {
                cleanup.disjoint.Reset();
                cleanup.start.Reset();
                cleanup.end.Reset();
                cleanup.inFlight = false;
            }
            GpuTimerStarted = false;
            return E_FAIL;
        }
    }

    GpuTimerIndex = 0;
    GpuTimerStarted = false;
    LastGpuFrameTimeMs = -1.0;
    GpuTimerAvailable = true;
    return S_OK;
}

void Render::BeginGpuTimer() noexcept {
    if(!GpuTimerEnabled || !GpuTimerAvailable || !RenderContext || GpuTimerStarted) return;

    GpuTimerFrame& frame = GpuTimers[GpuTimerIndex];
    // 环形槽位仍在使用中时跳过本帧，避免阻塞 CPU 等待 GPU。
    if(frame.inFlight) return;

    RenderContext->Begin(frame.disjoint.Get());
    RenderContext->End(frame.start.Get());
    frame.inFlight = true;
    GpuTimerStarted = true;
}

void Render::EndGpuTimer() noexcept {
    if(!GpuTimerEnabled || !GpuTimerAvailable || !RenderContext || !GpuTimerStarted) return;

    GpuTimerFrame& frame = GpuTimers[GpuTimerIndex];
    RenderContext->End(frame.end.Get());
    RenderContext->End(frame.disjoint.Get());

    GpuTimerStarted = false;
    GpuTimerIndex = (GpuTimerIndex + 1) % kGpuTimerFrameCount;
}

void Render::PollGpuTimers() noexcept {
    if(!GpuTimerEnabled || !GpuTimerAvailable || !RenderContext) return;

    for(GpuTimerFrame& frame : GpuTimers) {
        if(!frame.inFlight) continue;

        D3D11_QUERY_DATA_TIMESTAMP_DISJOINT disjoint{};
        const HRESULT disjointHr = RenderContext->GetData(
            frame.disjoint.Get(), &disjoint, sizeof(disjoint), 0);
        if(disjointHr == S_FALSE) continue; // 结果尚未就绪，不阻塞

        if(disjointHr == S_OK && disjoint.Disjoint == FALSE && disjoint.Frequency != 0) {
            UINT64 start = 0;
            UINT64 end   = 0;
            if(RenderContext->GetData(frame.start.Get(), &start, sizeof(start), 0) == S_OK &&
               RenderContext->GetData(frame.end.Get(), &end, sizeof(end), 0) == S_OK && end >= start) {
                LastGpuFrameTimeMs = static_cast<double>(end - start) * 1000.0 /
                                     static_cast<double>(disjoint.Frequency);
            }
        }

        frame.inFlight = false;
    }
}

double Render::getGpuFrameTimeMs() noexcept {
    if(!GpuTimerEnabled) return -1.0;
    PollGpuTimers();
    return GpuTimerAvailable ? LastGpuFrameTimeMs : -1.0;
}

HRESULT Render::BeginFrame() {
    if(!RenderContext) return E_UNEXPECTED;
    if(!RTV)           return E_UNEXPECTED;
    if(InFrame)        return S_FALSE;

    // 帧延迟等待：保证最多 1 帧未完成，避免 CPU 提前跑帧与 Present 阻塞。
    // 超时只是保护（例如最小化 / 设备丢失），不是常规路径。
    if(const HANDLE waitable = SwapChain.getFrameLatencyWaitableObject()) {
        static_cast<void>(WaitForSingleObject(waitable, 100));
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

    PollGpuTimers();
    BeginGpuTimer();

    InFrame = true;
    return S_OK;
}

HRESULT Render::EndFrame() {
    if(!RenderContext) return E_UNEXPECTED;
    if(!InFrame)       return S_FALSE;

    EndGpuTimer();

    InFrame = false;
    return Present(VSyncEnabled ? 1u : 0u);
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
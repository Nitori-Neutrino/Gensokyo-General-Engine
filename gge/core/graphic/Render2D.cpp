#include "Render2D.h"
#include "Device.h"

#include <d2d1_1helper.h>
#include <d3d11_1.h>

namespace G2E {
Render2D::Render2D() : Sprites(*this), Texts(*this) {}

Render2D::~Render2D() {
    Release();
}

HRESULT Render2D::Init(ID3D11Device* device3D, ID2D1Device* device2D, HWND handle,
                      std::uint32_t deviceGeneration) {
    if(!device3D || !device2D || !handle) return E_INVALIDARG;
    if(Device2D || Context2D)             return E_UNEXPECTED;

    ComPtr<ID2D1DeviceContext> context;
    HRESULT hr = device2D->CreateDeviceContext(D2D1_DEVICE_CONTEXT_OPTIONS_NONE, context.GetAddressOf());
    if(FAILED(hr)) return hr;

    // 统一按物理像素绘制，避免 DPI 缩放导致坐标漂移。
    context->SetUnitMode(D2D1_UNIT_MODE_PIXELS);
    context->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    // ClearType 需要不透明背景，游戏画面用灰度抗锯齿更可控。
    context->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);

    hr = Render::Init(device3D, handle, deviceGeneration);
    if(FAILED(hr)) return hr; // 失败时 Render::Init 内部已回滚

    Device2D  = device2D;
    Context2D = std::move(context);
    // GPU 批次是可选优化；设备/驱动不支持时保留完整 D2D 路径。
    static_cast<void>(Sprites.Init());

    return S_OK;
}

void Render2D::Release() noexcept {
    if(Drawing) {
        if(Context2D) Context2D->EndDraw();
        Drawing = false;
    }
    DiscardTarget();

    // 子系统先释放；Shared D2D 目标 / 上下文在之后释放。
    Sprites.Release();
    Texts.Release();

    Context2D.Reset();
    Device2D.Reset();

    Render::Release();
}

void Render2D::ReleaseBackBufferViews() noexcept {
    // D2D 仍然引用后台缓冲时 ResizeBuffers 会失败，必须先结束绘制并解绑。
    if(Drawing) {
        const HRESULT endHr = Context2D ? Context2D->EndDraw() : E_UNEXPECTED;
        Drawing = false;
        if(IsDeviceLostResult(endHr)) OnDeviceLost(endHr);
    }
    DiscardTarget();
    Sprites.ReleaseBackBufferViews();

    Render::ReleaseBackBufferViews();
}

HRESULT Render2D::SetCamera(Camera2D* camera) {
    if(!camera) return E_INVALIDARG;
    if(!Context2D) return E_UNEXPECTED;

    camera->updateMatrices();

    const auto vp = camera->getViewport();

    if(vp.width <= 0.0f || vp.height <= 0.0f) return E_INVALIDARG;

    // D3D11 Viewport
    HRESULT hr = Render::SetViewport(vp.x,vp.y,vp.width,vp.height);
    if(FAILED(hr)) return hr;

    // D2D Transform
    Context2D->SetTransform(MakeCameraTransform(*camera));

    return S_OK;
}

D2D1_MATRIX_3X2_F Render2D::MakeCameraTransform(const Camera2D& camera)  {
    // 相机内部缓存了世界 -> 屏幕像素的仿射矩阵，参数不变时不再重复做
    // view * projection 与 NDC -> 像素映射。
    const Camera2D::ScreenTransform& transform = camera.getScreenTransform();

    return D2D1::Matrix3x2F(
        transform.m11,
        transform.m12,
        transform.m21,
        transform.m22,
        transform.m31,
        transform.m32
    );
}

void Render2D::DiscardTarget() noexcept {
    if(Context2D) Context2D->SetTarget(nullptr);
    TargetBitmap.Reset();
}

HRESULT Render2D::EnsureTarget() {
    if(TargetBitmap) return S_OK;
    if(!Context2D)   return E_UNEXPECTED;

    ID3D11Texture2D* backBuffer = getSwapchain().getBackBuffer();
    if(!backBuffer) return E_UNEXPECTED;

    D3D11_TEXTURE2D_DESC desc{};
    backBuffer->GetDesc(&desc);

    ComPtr<IDXGISurface> surface;
    HRESULT hr = backBuffer->QueryInterface(IID_PPV_ARGS(&surface));
    if(FAILED(hr)) return hr;

    const D2D1_BITMAP_PROPERTIES1 props = D2D1::BitmapProperties1(
        D2D1_BITMAP_OPTIONS_TARGET | D2D1_BITMAP_OPTIONS_CANNOT_DRAW,
        D2D1::PixelFormat(desc.Format, D2D1_ALPHA_MODE_IGNORE) // 与交换链 ALPHA_MODE_IGNORE 保持一致
    );

    ComPtr<ID2D1Bitmap1> bitmap;
    hr = Context2D->CreateBitmapFromDxgiSurface(surface.Get(), &props, bitmap.GetAddressOf());
    if(FAILED(hr)) return hr;

    TargetBitmap = std::move(bitmap);
    return S_OK;
}

HRESULT Render2D::BeginFrame() {
    const HRESULT hr = Render::BeginFrame(); // 绑定 RTV/DSV + 视口 + 清屏
    if(FAILED(hr) || hr == S_FALSE) return hr;

    // 延迟 D2D：纯精灵帧完全不触碰设备上下文，省掉整帧的
    // SetTarget / BeginDraw / EndDraw 与随后的 D3D 状态切换成本。
    // 第一次真正需要 D2D 绘制时由 EnsureDrawing() 开启。
    Drawing = false;
    Sprites.BeginFrame();
    Texts.BeginFrame();

    return S_OK;
}

HRESULT Render2D::EnsureDrawing() {
    if(Drawing) return S_OK;
    if(!Context2D) return E_UNEXPECTED;

    const HRESULT targetHr = EnsureTarget();
    if(FAILED(targetHr)) {
        if(IsDeviceLostResult(targetHr)) OnDeviceLost(targetHr);
        return targetHr;
    }

    Context2D->SetTarget(TargetBitmap.Get());
    Context2D->BeginDraw();
    Drawing = true;
    return S_OK;
}

HRESULT Render2D::EndDrawing() noexcept {
    if(!Drawing) return S_OK;
    Drawing = false;
    return Context2D ? Context2D->EndDraw() : E_UNEXPECTED;
}

HRESULT Render2D::EndFrame() {
    if(!Render::isInFrame()) return Render::EndFrame(); // 没进入绘制（例如重复调用）：交给基类处理

    HRESULT d2dHr = EndDrawing();

    // 正常帧复用目标位图；Resize 前回调会解除引用，D2D 出错时则丢弃失效目标。
    if(FAILED(d2dHr)) {
        DiscardTarget();
        // D2DERR_RECREATE_TARGET 意味着设备丢失，纹理缓存也一并失效。
        Sprites.ReleaseForDeviceLost();
        OnDeviceLost(d2dHr);
    }

    // 帧结束时统一把缓存收敛回预算，避免逐精灵做尾部检查；
    // 超预算但本帧仍需绘制的纹理可以一直用到本帧画完。
    // 批次构建期间借用的 SRV 已在提交后消费，此时可以安全驱逐本帧纹理。
    Sprites.EndFrame();

    const HRESULT presentHr = Render::EndFrame();
    if(FAILED(presentHr)) {
        Sprites.ReleaseForDeviceLost();
        OnDeviceLost(presentHr);
    } else if(getDevice()) {
        const HRESULT removedReason = getDevice()->GetDeviceRemovedReason();
        if(FAILED(removedReason)) {
            Sprites.ReleaseForDeviceLost();
            OnDeviceLost(removedReason);
        }
    }

    // 设备丢失时返回 D2D / Present 错误；调用方（Renderer）会在下一次 BeginFrame 自动重建，
    // 或通过 Renderer::RecoverDeviceLost 手动触发完整恢复。
    return FAILED(d2dHr) ? d2dHr : presentHr;
}

void Render2D::Clear2D(const D2D1_COLOR_F& color) {
    // D2D 的 Clear 会清除整个渲染目标且不受变换 / 裁剪影响，与 D3D ClearRenderTargetView
    // 语义一致。绘制的第一件事就是清屏时不必为此提前 BeginDraw：
    // 纯精灵帧因此可以完全不触碰 D2D，省掉跨批次的 EndDraw/BeginDraw 往返。
    if(!Drawing) {
        const float rgba[4] = {color.r, color.g, color.b, color.a};
        static_cast<void>(Render::ClearRenderTarget(rgba));
        return;
    }

    if(FAILED(EnsureDrawing())) return;
    Context2D->Clear(&color);
}

HRESULT Render2D::CreateSolidColorBrush(const D2D1_COLOR_F& color, ID2D1SolidColorBrush** brush) const {
    if(!brush)     return E_POINTER;
    *brush = nullptr;
    if(!Context2D) return E_UNEXPECTED;

    return Context2D->CreateSolidColorBrush(color, D2D1::BrushProperties(), brush);
}

void Render2D::FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->FillRectangle(rect, brush);
}

void Render2D::DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->DrawRectangle(rect, brush, strokeWidth);
}

void Render2D::DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->DrawLine(from, to, brush, strokeWidth);
}

void Render2D::FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->FillEllipse(ellipse, brush);
}

void Render2D::DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->DrawEllipse(ellipse, brush, strokeWidth);
}

GpuResourceStats Render2D::GetGpuResourceStats() const noexcept {
    GpuResourceStats stats = Render::GetGpuResourceStats();

    if(TargetBitmap.Get() != nullptr) ++stats.liveTextures;
    Sprites.AppendGpuResourceStats(stats);
    Texts.AppendGpuResourceStats(stats);

    stats.liveResources = stats.liveTextures + stats.liveViews + stats.liveBuffers +
                          stats.livePipelineStates + stats.liveQueries + stats.liveSwapchains;
    return stats;
}

void Render2D::SetTransform(const D2D1_MATRIX_3X2_F& transform) {
    if(!Context2D) return;
    Context2D->SetTransform(transform);
}

void Render2D::ResetTransform() {
    if(!Context2D) return;
    Context2D->SetTransform(D2D1::Matrix3x2F::Identity());
}

void Render2D::ResetCamera() {
    if(!Context2D) return;

    Context2D->SetTransform(D2D1::Matrix3x2F::Identity());

    const UINT width  = getWidth();
    const UINT height = getHeight();
    if(width > 0 && height > 0)
        static_cast<void>(Render::SetViewport(0.0f, 0.0f, static_cast<float>(width), static_cast<float>(height)));
}

}

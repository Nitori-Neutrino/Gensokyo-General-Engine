#include "PrimitiveRenderer.h"

#include "Render2D.h"

#include <d2d1_1helper.h>

namespace G2E {
PrimitiveRenderer::PrimitiveRenderer(Render2D& host) noexcept : Host(host) {}

PrimitiveRenderer::~PrimitiveRenderer() {
    Release();
}

void PrimitiveRenderer::Release() noexcept {
    ResetStats();
}

void PrimitiveRenderer::BeginFrame() noexcept {
    const std::uint64_t frameCount = Stats.frameCount + 1;
    Stats = PrimitiveRenderStats{};
    Stats.frameCount = frameCount;
}

bool PrimitiveRenderer::ensureDrawing() noexcept {
    return SUCCEEDED(Host.EnsureDrawing());
}

void PrimitiveRenderer::Clear2D(const D2D1_COLOR_F& color) {
    ++Stats.clears;
    // D2D 的 Clear 会清除整个渲染目标且不受变换 / 裁剪影响，与 D3D ClearRenderTargetView
    // 语义一致。绘制的第一件事就是清屏时不必为此提前 BeginDraw：
    // 纯精灵帧因此可以完全不触碰 D2D，省掉跨批次的 EndDraw/BeginDraw 往返。
    if(!Host.Drawing) {
        const float rgba[4] = {color.r, color.g, color.b, color.a};
        static_cast<void>(Host.Render::ClearRenderTarget(rgba));
        return;
    }
    if(!ensureDrawing()) return;
    Host.Context2D->Clear(&color);
}

HRESULT PrimitiveRenderer::CreateSolidColorBrush(const D2D1_COLOR_F& color,
                                                 ID2D1SolidColorBrush** brush) const {
    if(!brush) return E_POINTER;
    *brush = nullptr;
    if(!Host.Context2D) return E_UNEXPECTED;

    const HRESULT hr = Host.Context2D->CreateSolidColorBrush(color, D2D1::BrushProperties(), brush);
    if(SUCCEEDED(hr) && *brush != nullptr) {
        ++const_cast<PrimitiveRenderer*>(this)->Stats.brushes;
    }
    return hr;
}

void PrimitiveRenderer::FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush) {
    if(!brush || !ensureDrawing()) return;
    Host.Context2D->FillRectangle(rect, brush);
    ++Stats.fillRectangles;
}

void PrimitiveRenderer::DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || !ensureDrawing()) return;
    Host.Context2D->DrawRectangle(rect, brush, strokeWidth);
    ++Stats.drawRectangles;
}

void PrimitiveRenderer::DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush,
                                 float strokeWidth) {
    if(!brush || !ensureDrawing()) return;
    Host.Context2D->DrawLine(from, to, brush, strokeWidth);
    ++Stats.lines;
}

void PrimitiveRenderer::FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush) {
    if(!brush || !ensureDrawing()) return;
    Host.Context2D->FillEllipse(ellipse, brush);
    ++Stats.fillEllipses;
}

void PrimitiveRenderer::DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || !ensureDrawing()) return;
    Host.Context2D->DrawEllipse(ellipse, brush, strokeWidth);
    ++Stats.drawEllipses;
}

HRESULT PrimitiveRenderer::SetCamera(Camera2D* camera) {
    if(!camera) return E_INVALIDARG;
    if(!Host.Context2D) return E_UNEXPECTED;

    camera->updateMatrices();

    const auto vp = camera->getViewport();
    if(vp.width <= 0.0f || vp.height <= 0.0f) return E_INVALIDARG;

    // D3D11 Viewport
    const HRESULT hr = Host.Render::SetViewport(vp.x, vp.y, vp.width, vp.height);
    if(FAILED(hr)) return hr;

    // D2D Transform
    Host.Context2D->SetTransform(MakeCameraTransform(*camera));
    ++Stats.transformsSet;
    return S_OK;
}

void PrimitiveRenderer::ResetCamera() {
    if(!Host.Context2D) return;

    Host.Context2D->SetTransform(D2D1::Matrix3x2F::Identity());

    const UINT width  = Host.getWidth();
    const UINT height = Host.getHeight();
    if(width > 0 && height > 0) {
        static_cast<void>(Host.Render::SetViewport(
            0.0f, 0.0f, static_cast<float>(width), static_cast<float>(height)));
    }
    ++Stats.transformsSet;
}

void PrimitiveRenderer::SetTransform(const D2D1_MATRIX_3X2_F& transform) {
    if(!Host.Context2D) return;
    Host.Context2D->SetTransform(transform);
    ++Stats.transformsSet;
}

void PrimitiveRenderer::ResetTransform() {
    if(!Host.Context2D) return;
    Host.Context2D->SetTransform(D2D1::Matrix3x2F::Identity());
    ++Stats.transformsSet;
}

D2D1_MATRIX_3X2_F PrimitiveRenderer::MakeCameraTransform(const Camera2D& camera) {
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
} // namespace G2E

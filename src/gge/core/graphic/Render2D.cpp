#include "Render2D.h"
#include "Device.h"
#include "log/Logger.h"

#include <d2d1_1helper.h>
#include <d3d11_1.h>

namespace G2E {
Render2D::Render2D() : Primitives(*this), Sprites(*this), Texts(*this) {}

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
        if(Context2D) {
            ++D2DStats.endDrawCount;
            Context2D->EndDraw();
        }
        Drawing = false;
    }
    DiscardTarget();

    // 子系统先释放；Shared D2D 目标 / 上下文在之后释放。
    Primitives.Release();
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
        if(Context2D) ++D2DStats.endDrawCount;
        Drawing = false;
        if(IsD2DTargetLostResult(endHr)) {
            static_cast<void>(RecoverD2DTarget(endHr));
        } else if(IsDeviceLostResult(endHr)) {
            OnDeviceLost(endHr);
        }
    }
    DiscardTarget();
    Sprites.ReleaseBackBufferViews();

    Render::ReleaseBackBufferViews();
}

HRESULT Render2D::SetCamera(Camera2D* camera) {
    return Primitives.SetCamera(camera);
}

D2D1_MATRIX_3X2_F Render2D::MakeCameraTransform(const Camera2D& camera) {
    return PrimitiveRenderer::MakeCameraTransform(camera);
}

void Render2D::DiscardTarget() noexcept {
    if(Context2D) Context2D->SetTarget(nullptr);
    if(TargetBitmap) ++D2DStats.targetReleases;
    TargetBitmap.Reset();
}

HRESULT Render2D::RecoverD2DTarget(HRESULT reason) noexcept {
    ++D2DStats.targetLostCount;
    Logger::instance().logf(LogLevel::Warning, LogModule::Renderer,
        "D2D target lost: reason=0x%08X; recreating device context", static_cast<unsigned>(reason));

    // 若 D3D11 设备本身也已被移除 / 重置，升级为完整设备丢失路径。
    if(ID3D11Device* device = getDevice()) {
        const HRESULT removed = device->GetDeviceRemovedReason();
        if(FAILED(removed)) {
            Logger::instance().logf(LogLevel::Error, LogModule::Renderer,
                "D2D target loss escalated to D3D device loss: reason=0x%08X", static_cast<unsigned>(removed));
            Sprites.ReleaseForDeviceLost();
            OnDeviceLost(removed);
            return removed;
        }
    }

    if(Drawing && Context2D) {
        ++D2DStats.endDrawCount;
        static_cast<void>(Context2D->EndDraw());
        Drawing = false;
    }
    DiscardTarget();

    // D2DERR_RECREATE_TARGET 会使旧上下文创建的目标 / 位图资源失效：只清理 D2D
    // 缓存，保留健康的 D3D11 设备、GPU 批次管线与 GPU 纹理缓存。
    Sprites.ClearD2DSpriteCache();
    Texts.ClearTextLayoutCache();

    if(!Device2D) {
        Logger::instance().log(LogLevel::Error, LogModule::Renderer,
                               "D2D device unavailable while recreating target");
        OnDeviceLost(reason);
        return E_UNEXPECTED;
    }

    ComPtr<ID2D1DeviceContext> recreated;
    HRESULT hr = Device2D->CreateDeviceContext(D2D1_DEVICE_CONTEXT_OPTIONS_NONE, recreated.GetAddressOf());
    if(SUCCEEDED(hr) && recreated) {
        recreated->SetUnitMode(D2D1_UNIT_MODE_PIXELS);
        recreated->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
        recreated->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
        Context2D = std::move(recreated);
        ++D2DStats.contextRecreateCount;
        return S_OK;
    }

    // 上下文重建失败：释放旧上下文，交给 Renderer 的下一次 BeginFrame / 手动恢复
    // 通过 Render2D::Init 重新建立（Device 状态保持 Ready 时不重建 D3D11 设备）。
    Logger::instance().logf(LogLevel::Error, LogModule::Renderer,
        "D2D device context recreation failed: hr=0x%08X", static_cast<unsigned>(hr));
    Context2D.Reset();
    OnDeviceLost(FAILED(hr) ? hr : reason);
    return FAILED(hr) ? hr : E_FAIL;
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
    ++D2DStats.targetCreates;
    return S_OK;
}

HRESULT Render2D::BeginFrame() {
    const HRESULT hr = Render::BeginFrame(); // 绑定 RTV/DSV + 视口 + 清屏
    if(FAILED(hr) || hr == S_FALSE) return hr;

    // 延迟 D2D：纯精灵帧完全不触碰设备上下文，省掉整帧的
    // SetTarget / BeginDraw / EndDraw 与随后的 D3D 状态切换成本。
    // 第一次真正需要 D2D 绘制时由 EnsureDrawing() 开启。
    Drawing = false;
    Primitives.BeginFrame();
    Sprites.BeginFrame();
    Texts.BeginFrame();

    return S_OK;
}

HRESULT Render2D::EnsureDrawing() {
    if(Drawing) return S_OK;
    if(!Context2D) return E_UNEXPECTED;

    HRESULT targetHr = EnsureTarget();
    if(FAILED(targetHr)) {
        if(IsD2DTargetLostResult(targetHr)) {
            const HRESULT recoverHr = RecoverD2DTarget(targetHr);
            if(FAILED(recoverHr)) return recoverHr;
            targetHr = EnsureTarget();
        }
        if(FAILED(targetHr)) {
            if(IsDeviceLostResult(targetHr)) OnDeviceLost(targetHr);
            return targetHr;
        }
    }

    Context2D->SetTarget(TargetBitmap.Get());
    Context2D->BeginDraw();
    ++D2DStats.beginDrawCount;
    Drawing = true;
    return S_OK;
}

HRESULT Render2D::EndDrawing() noexcept {
    if(!Drawing) return S_OK;
    Drawing = false;
    ++D2DStats.endDrawCount;
    return Context2D ? Context2D->EndDraw() : E_UNEXPECTED;
}

HRESULT Render2D::EndFrame() {
    if(!Render::isInFrame()) return Render::EndFrame(); // 没进入绘制（例如重复调用）：交给基类处理

    HRESULT d2dHr = EndDrawing();

    // 正常帧复用目标位图；Resize 前回调会解除引用，D2D 出错时则丢弃失效目标。
    if(FAILED(d2dHr)) {
        if(IsD2DTargetLostResult(d2dHr)) {
            // D2D 目标丢失：只重建 D2D 上下文并清 D2D 缓存；GPU 设备与缓存保留。
            static_cast<void>(RecoverD2DTarget(d2dHr));
        } else {
            DiscardTarget();
            Sprites.ReleaseForDeviceLost();
            if(IsDeviceLostResult(d2dHr)) OnDeviceLost(d2dHr);
        }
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

// 2D 图元 / 画刷 / 相机变换方法保留为 Render2D 兼容门面，职责由 PrimitiveRenderer 承担。
void Render2D::Clear2D(const D2D1_COLOR_F& color) {
    Primitives.Clear2D(color);
}

HRESULT Render2D::CreateSolidColorBrush(const D2D1_COLOR_F& color, ID2D1SolidColorBrush** brush) const {
    return Primitives.CreateSolidColorBrush(color, brush);
}

void Render2D::FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush) {
    Primitives.FillRectangle(rect, brush);
}

void Render2D::DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth) {
    Primitives.DrawRectangle(rect, brush, strokeWidth);
}

void Render2D::DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush, float strokeWidth) {
    Primitives.DrawLine(from, to, brush, strokeWidth);
}

void Render2D::FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush) {
    Primitives.FillEllipse(ellipse, brush);
}

void Render2D::DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth) {
    Primitives.DrawEllipse(ellipse, brush, strokeWidth);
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
    Primitives.SetTransform(transform);
}

void Render2D::ResetTransform() {
    Primitives.ResetTransform();
}

void Render2D::ResetCamera() {
    Primitives.ResetCamera();
}

}

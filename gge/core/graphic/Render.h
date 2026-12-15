#ifndef GENSOKYO_GENERAL_ENGINE_DX11_RENDER_HEADER
#define GENSOKYO_GENERAL_ENGINE_DX11_RENDER_HEADER
#pragma once

#include "Swapchain.h"
#include "interface/Camera.h"

#include <dwrite.h>
#include <cstdint>
#include <string>

namespace G2E {
// D3D11 渲染核心：持有交换链、后台缓冲 RTV 与深度模板缓冲 DSV，
// 负责一帧的绑定 / 清屏 / 视口 / 呈现，并跟随窗口尺寸重建后台缓冲视图。
// 2D 绘制能力由派生类 Render2D 通过 D2D1 扩展。
class Render {
public:
    Render()          = default;
    virtual ~Render() = default;

    Render(const Render&)            = delete;
    Render& operator=(const Render&) = delete;
    Render(Render&&)                 = delete; // 交换链回调持有 this，禁止移动
    Render& operator=(Render&&)      = delete;

    [[nodiscard]] HRESULT Init(ID3D11Device*, HWND);
    virtual void          Release() noexcept;

    // 只释放后台缓冲相关资源（RTV / DSV），供 ResizeBuffers 之前使用。
    [[nodiscard]] HRESULT ReleaseBackBuffer();

    // 一帧流程：BeginFrame 绑定目标 + 设置视口 + 清屏；EndFrame 呈现。
    [[nodiscard]] virtual HRESULT BeginFrame();
    [[nodiscard]] virtual HRESULT EndFrame();

    [[nodiscard]] HRESULT Clear();
    [[nodiscard]] HRESULT Clear(const float color[4]);
    [[nodiscard]] HRESULT ClearRenderTarget(const float color[4]);
    [[nodiscard]] HRESULT ClearDepthStencil(float depth = 1.0f, UINT8 stencil = 0);

    [[nodiscard]] HRESULT Present(UINT syncInterval = 1, UINT flags = 0);
    [[nodiscard]] HRESULT SetViewport(float x, float y, float width, float height);

    // EndFrame 是否使用 vsync（默认开启）。关闭后 Present(0)，由帧延迟等待对象控制节奏。
    void SetVSync(bool enabled) noexcept {VSyncEnabled = enabled;}
    [[nodiscard]] bool isVSyncEnabled() const noexcept {return VSyncEnabled;}

    // ----------------------------------------------------------------
    // GPU 计时：D3D11 timestamp query 在 BeginFrame / EndFrame 自动成对记录，
    // 异步回收至少延迟一帧，不阻塞 CPU。getGpuFrameTimeMs 返回最近一次
    // 已完成的测量值（毫秒）；尚未就绪或驱动不支持时返回 -1。
    // ----------------------------------------------------------------
    [[nodiscard]] bool   isGpuTimerAvailable() const noexcept {return GpuTimerAvailable;}
    [[nodiscard]] double getGpuFrameTimeMs() noexcept;
    // GPU 计时开关：关闭后 BeginFrame/EndFrame 不再发出 timestamp/disjoint query，
    // 也不需要统计时省掉每帧固定开销。
    void SetGpuTimerEnabled(bool enabled) noexcept {GpuTimerEnabled = enabled;}
    [[nodiscard]] bool isGpuTimerEnabled() const noexcept {return GpuTimerEnabled;}
    [[nodiscard]] HRESULT SetDepthStencilState(ID3D11DepthStencilState*, UINT stencilRef = 0);
    [[nodiscard]] HRESULT SetRasterizerState(ID3D11RasterizerState*);
    [[nodiscard]] HRESULT SetCameraViewport(const Camera* camera);
    [[nodiscard]] HRESULT SetBlendState(
        ID3D11BlendState*,
        const float blendFactor[4] = nullptr,
        UINT sampleMask = 0xffffffff
    );
    [[nodiscard]] virtual HRESULT Resize(UINT, UINT);

    // ------------------------------------------------------------------
    // DirectWrite 文字创建辅助
    // 工厂懒加载：只有真正创建文字时才初始化，不影响纯 3D 渲染；
    // 字号单位为物理像素（与 Render2D 的 UNIT_MODE_PIXELS 一致）。
    // ------------------------------------------------------------------
    [[nodiscard]] HRESULT InitText();
    IDWriteFactory* getTextFactory() const noexcept {return TextFactory.Get();}

    // 创建文字格式（字体 / 字号 / 字重 / 字形 / 拉伸 / locale），失败时 *format 为 nullptr。
    [[nodiscard]] HRESULT CreateTextFormat(
        const wchar_t* family,
        float fontSizePx,
        IDWriteTextFormat** format,
        DWRITE_FONT_WEIGHT weight   = DWRITE_FONT_WEIGHT_NORMAL,
        DWRITE_FONT_STYLE style     = DWRITE_FONT_STYLE_NORMAL,
        DWRITE_FONT_STRETCH stretch = DWRITE_FONT_STRETCH_NORMAL,
        const wchar_t* locale       = L"zh-cn"
    );

    // 创建定尺寸的文字布局（绘制时用 Render2D::DrawTextLayout）。
    [[nodiscard]] HRESULT CreateTextLayout(
        const wchar_t* text,
        UINT32 textLength,
        IDWriteTextFormat* format,
        float maxWidth,
        float maxHeight,
        IDWriteTextLayout** layout
    );

    [[nodiscard]] HRESULT CreateTextLayout(
        const std::wstring& text,
        IDWriteTextFormat* format,
        float maxWidth,
        float maxHeight,
        IDWriteTextLayout** layout
    ) {
        return CreateTextLayout(text.c_str(), static_cast<UINT32>(text.size()), format, maxWidth, maxHeight, layout);
    }

    void         SetClearColor(float r, float g, float b, float a = 1.0f) noexcept;
    void         SetClearColor(const float color[4]) noexcept;
    const float* getClearColor() const noexcept {return ClearColor;}

    ID3D11Device*           getDevice()      const noexcept {return RenderDevice.Get();}
    ID3D11DeviceContext*    getContext()     const noexcept {return RenderContext.Get();}
    ID3D11RenderTargetView* getRTV()         const noexcept {return RTV.Get();}
    ID3D11DepthStencilView* getDSV()         const noexcept {return DSV.Get();}
    ID3D11Texture2D*        getDepthBuffer() const noexcept {return DSBuffer.Get();}
    ID3D11DepthStencilState* getDefaultDepthStencilState() const noexcept {return DefaultDepthStencilState.Get();}
    ID3D11RasterizerState*   getDefaultRasterizerState() const noexcept {return DefaultRasterizerState.Get();}
    ID3D11BlendState*        getDefaultBlendState() const noexcept {return DefaultBlendState.Get();}

    Swapchain&       getSwapchain()       noexcept {return SwapChain;}
    const Swapchain& getSwapchain() const noexcept {return SwapChain;}

    UINT getWidth()  const noexcept {return SwapChain.getWidth();}
    UINT getHeight() const noexcept {return SwapChain.getHeight();}
    bool isReady()   const noexcept {return RenderDevice && RenderContext && RTV;}
    bool isInFrame() const noexcept {return InFrame;}

protected:
    // 由交换链的 Resize 回调驱动：释放 / 重建后台缓冲视图，派生类可扩展。
    virtual bool    ShouldClearDepthOnBeginFrame() const noexcept {return true;}
    virtual void    ReleaseBackBufferViews() noexcept;
    virtual HRESULT CreateBackBufferViews();
    virtual HRESULT SetupFramePipeline();

private:
    [[nodiscard]] HRESULT EnsureTextFactory();
    [[nodiscard]] HRESULT CreateDefaultPipelineStates();
    [[nodiscard]] HRESULT CreateGpuTimerQueries();
    void                 BeginGpuTimer() noexcept;
    void                 EndGpuTimer() noexcept;
    void                 PollGpuTimers() noexcept;

    static constexpr std::uint32_t kGpuTimerFrameCount = 4;
    struct GpuTimerFrame {
        ComPtr<ID3D11Query> disjoint;
        ComPtr<ID3D11Query> start;
        ComPtr<ID3D11Query> end;
        bool                inFlight = false;
    };

    Swapchain SwapChain;

    ComPtr<ID3D11Device>        RenderDevice;
    ComPtr<ID3D11DeviceContext> RenderContext;

    ComPtr<ID3D11RenderTargetView> RTV;
    ComPtr<ID3D11Texture2D>        DSBuffer;
    ComPtr<ID3D11DepthStencilView> DSV;

    ComPtr<ID3D11DepthStencilState> DefaultDepthStencilState;
    ComPtr<ID3D11RasterizerState>   DefaultRasterizerState;
    ComPtr<ID3D11BlendState>        DefaultBlendState;

    ComPtr<IDWriteFactory> TextFactory; // 懒加载，见 InitText()

    // 默认清屏色：偏暗的蓝紫色，方便区分"没画东西"和"没出场"
    float ClearColor[4] = {0.05f, 0.05f, 0.08f, 1.0f};
    bool  InFrame = false;

    GpuTimerFrame GpuTimers[kGpuTimerFrameCount];
    std::uint32_t GpuTimerIndex   = 0;
    bool          GpuTimerAvailable = false;
    bool          GpuTimerStarted    = false;
    bool          GpuTimerEnabled    = true;
    bool          VSyncEnabled       = true;
    double        LastGpuFrameTimeMs = -1.0;
};
}
#endif
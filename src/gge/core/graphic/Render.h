#ifndef GENSOKYO_GENERAL_ENGINE_DX11_RENDER_HEADER
#define GENSOKYO_GENERAL_ENGINE_DX11_RENDER_HEADER
#pragma once

#include "Swapchain.h"
#include "GpuResource.h"
#include "GpuProfiler.h"
#include "FrameTimeStats.h"
#include "PipelineStateCache.h"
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
    virtual ~Render();

    Render(const Render&)            = delete;
    Render& operator=(const Render&) = delete;
    Render(Render&&)                 = delete; // 交换链回调持有 this，禁止移动
    Render& operator=(Render&&)      = delete;

    [[nodiscard]] HRESULT Init(ID3D11Device*, HWND, std::uint32_t deviceGeneration = 0);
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
    // GPU 计时已拆分到独立的 GpuProfiler（持有 timestamp / disjoint query
    // 环形槽位与异步回收逻辑）；以下接口保留为兼容转发入口。
    // ----------------------------------------------------------------
    [[nodiscard]] GpuProfiler&       getGpuProfiler()       noexcept {return Profiler;}
    [[nodiscard]] const GpuProfiler& getGpuProfiler() const noexcept {return Profiler;}
    // 管线状态缓存：Render 默认状态与 Render2D 批处理状态共用同一实例。
    [[nodiscard]] PipelineStateCache&       getPipelineStateCache()       noexcept {return PipelineStates;}
    [[nodiscard]] const PipelineStateCache& getPipelineStateCache() const noexcept {return PipelineStates;}
    [[nodiscard]] bool   isGpuTimerAvailable() const noexcept {return Profiler.isAvailable();}
    [[nodiscard]] double getGpuFrameTimeMs() noexcept;
    void SetGpuTimerEnabled(bool enabled) noexcept {Profiler.SetEnabled(enabled);}
    [[nodiscard]] bool isGpuTimerEnabled() const noexcept {return Profiler.isEnabled();}

    // ----------------------------------------------------------------
    // CPU / GPU 帧耗时统计（毫秒）：
    //   CPU = Render::BeginFrame 开始到 EndFrame 调用 Present 之前的 CPU 耗时
    //         （含 Render2D 的绘制提交，不含 Present / 帧间等待）；
    //   GPU = GpuProfiler 最近一次完成的 timestamp 样本（异步，可能落后 1~n 帧）。
    // ----------------------------------------------------------------
    [[nodiscard]] const FrameTimeStats& GetFrameTimeStats() const noexcept {return FrameTimes.GetStats();}
    void ResetFrameTimeStats() noexcept {FrameTimes.Reset();}
    // 分位数采样配置（0=自动；Release 默认按窗口大小节流，Debug 默认逐帧）。
    void SetFrameTimeStatsSamplingInterval(std::size_t frames) noexcept {
        FrameTimes.SetPercentileSamplingInterval(frames);
    }
    [[nodiscard]] std::size_t getFrameTimeStatsSamplingInterval() const noexcept {
        return FrameTimes.getPercentileSamplingInterval();
    }
    [[nodiscard]] std::size_t getFrameTimeStatsRefreshInterval() const noexcept {
        return FrameTimes.getPercentileRefreshInterval();
    }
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

    // 查询系统字体集合是否存在指定族名（用于 FlxText 缺失字体回退）。
    [[nodiscard]] bool HasFontFamily(const wchar_t* family);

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
    // 最近一次 BeginFrame 对帧延迟等待对象的 WaitForSingleObject 结果与超时次数。
    [[nodiscard]] std::uint32_t getLastFrameWaitResult() const noexcept {return LastFrameWaitResult;}
    [[nodiscard]] std::uint64_t getFrameWaitTimeoutCount() const noexcept {return FrameWaitTimeoutCount;}

    // 当前资源所属的设备代次（由 Renderer 在 Init / 完整恢复时写入）。
    [[nodiscard]] std::uint32_t getResourceGeneration() const noexcept {return ResourceGeneration;}
    // GPU 资源生命周期快照；Render2D 会覆写并补充 D2D / 缓存 / 批处理资源。
    [[nodiscard]] virtual GpuResourceStats GetGpuResourceStats() const noexcept;

protected:
    // 由交换链的 Resize 回调驱动：释放 / 重建后台缓冲视图，派生类可扩展。
    virtual bool    ShouldClearDepthOnBeginFrame() const noexcept {return true;}
    virtual void    ReleaseBackBufferViews() noexcept;
    virtual HRESULT CreateBackBufferViews();
    virtual HRESULT SetupFramePipeline();
    // 设备丢失通知：帧流程检测到设备移除 / D2D 目标重建错误时调用。
    // 默认无操作；Renderer 覆写后把状态写入 Device，并在下一次 BeginFrame 重建整条设备链。
    virtual void    OnDeviceLost(HRESULT /*reason*/) noexcept {}

private:
    [[nodiscard]] HRESULT EnsureTextFactory();
    [[nodiscard]] HRESULT CreateDefaultPipelineStates();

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
    std::uint32_t ResourceGeneration = 0;

    GpuProfiler        Profiler;
    FrameTimeTracker   FrameTimes;
    double             FrameStartSeconds = 0.0;
    bool               FrameTimingActive = false;
    PipelineStateCache PipelineStates;
    bool               VSyncEnabled = true;
    std::uint32_t      LastFrameWaitResult = 0; // WAIT_OBJECT_0；无等待对象时保持上次结果
    std::uint64_t      FrameWaitTimeoutCount = 0;
};
}
#endif
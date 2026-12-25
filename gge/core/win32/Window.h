#ifndef GENSOKYO_GENERAL_ENGINE_WINDOW_CLASS_HEADER
#define GENSOKYO_GENERAL_ENGINE_WINDOW_CLASS_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include "graphic/OpenGLRenderer.h"
#include "graphic/Renderer.h"
#include "win32/FrameScheduler.h"
#include <windows.h>

namespace G2E {
enum class WindowMode:std::int8_t {
    Windowed,
    BorderlessWindow,
    BorderlessFullscreen,
    ExclusiveFullscreen
};

enum class RenderBackend:std::int8_t {
    Direct3D11,
    OpenGL
};

class Window {
public:
    Window() {}
    virtual ~Window();

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    // clientWidth / clientHeight 指客户区尺寸（不含边框），内部会按当前 DPI 换算外框尺寸。
    HRESULT Create(
        HINSTANCE hInst,
        std::uint16_t clientWidth,
        std::uint16_t clientHeight,
        const wchar_t* title = L"Gensokyo General Engine",
        int nCmdShow = SW_SHOWDEFAULT,
        RenderBackend backend = RenderBackend::Direct3D11
    );

    bool ProcessMsg();
    [[nodiscard]] HRESULT RunFrame(const FrameSchedule& frame);
    // 阻塞等待消息，最多 timeoutMilliseconds 毫秒。
    //
    // 使用高精度可等待计时器 + MsgWaitForMultipleObjectsEx 联合等待：直接用
    // 毫秒超时会受系统定时器粒度（默认约 15.6 ms）影响，帧末睡眠经常多睡
    // 十毫秒以上，直接表现为错过垂直同步、画面周期性抖动。
    void WaitForMessages(DWORD timeoutMilliseconds) noexcept;

    // 切换窗口模式。ExclusiveFullscreen 目前以无边框全屏实现，
    // 真正的独占显示模式切换由渲染层的 DXGI SwapChain 负责。
    HRESULT setWindowMode(WindowMode mode);
    // 设置客户区分辨率；全屏模式下客户区跟随显示器，返回 S_FALSE。
    HRESULT setResolution(std::uint16_t width, std::uint16_t height);
    HRESULT setTitle(const wchar_t* title);

    HWND       getHandle()            const noexcept {return Handle;}
    WindowMode getCurrentWindowMode() const noexcept {return CurrentMode;}
    std::uint32_t        getClientWidth()       const noexcept {return ClientWidth;}
    std::uint32_t        getClientHeight()      const noexcept {return ClientHeight;}
    UINT       getDpi()               const noexcept {return Dpi;}
    float      getDpiScale()          const noexcept {return DpiScale;}
    bool       isMinimized()          const noexcept {return Minimized;}
    bool       isActive()             const noexcept {return Active;}
    RenderBackend getRenderBackend() const noexcept {return Backend;}
    OpenGLRenderer& getOpenGLRenderer() noexcept {return OpenGLRender;}

    // Direct3D11 渲染器：Create 时初始化，由窗口统一持有。
    // 这样整个进程只有一个绑定到该 HWND 的 swapchain；
    // OpenGL 后端下该渲染器保持未初始化状态。
    Renderer&       getRenderer()       noexcept {return D3DRenderer;}
    const Renderer& getRenderer() const noexcept {return D3DRenderer;}

protected:
    virtual void onUpdate(float /*fixedDeltaSeconds*/) {}
    virtual HRESULT onRender(float /*interpolationAlpha*/);
    // 客户区尺寸变化回调；最小化（0×0）以及切换模式过程中的中间状态不会触发。
    virtual void onResize(std::uint32_t /*width*/, std::uint32_t /*height*/) {}
    // 窗口跨显示器导致 DPI 变化时回调。
    virtual void onDpiChanged(UINT /*dpi*/, float /*scale*/) {}

private:
    static LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

    HRESULT applyMode(WindowMode mode, DWORD style, DWORD exStyle, const RECT& rect);
    void    updateClientSize();
    void    captureWindowedRect();
    void    fitToMonitor();
    RECT    clampToWorkArea(const RECT& rect) const;
    // 惰性创建帧等待用的高精度可等待计时器；失败返回 nullptr（回退到毫秒等待）。
    HANDLE  ensureWaitTimer() noexcept;
    // 调整渲染后端的后台缓冲尺寸；尺寸与当前交换链一致时直接跳过。
    bool    resizeRenderer(std::uint32_t width, std::uint32_t height);

    HWND      Handle = nullptr;
    HINSTANCE Instance = nullptr;
    bool      ClassRegistered = false; // 窗口类是否由本实例注册（决定析构时是否注销）
    bool      SwitchingMode = false;   // 切换模式期间忽略中间态的几何记录
    bool      CountedForQuit = false;
    bool      InSizeMove = false;      // 正在拖动调整窗口大小（推迟交换链重建）
    bool      PendingResize = false;   // 拖动期间收到过 WM_SIZE，结束后需补一次

    RECT       WindowedRect{};
    WindowMode CurrentMode = WindowMode::Windowed;

    std::uint32_t   ClientWidth  = 0;
    std::uint32_t   ClientHeight = 0;
    UINT  Dpi = 96;
    float DpiScale = 1.0f;
    bool  Minimized = false;
    bool  Active = true;
    RenderBackend Backend = RenderBackend::Direct3D11;

    // 帧间等待用的高精度计时器（惰性创建，析构时关闭）。
    HANDLE WaitTimer = nullptr;

    Renderer       D3DRenderer;
    OpenGLRenderer OpenGLRender;
};

}
#endif
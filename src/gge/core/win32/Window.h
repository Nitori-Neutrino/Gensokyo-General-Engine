#ifndef GENSOKYO_GENERAL_ENGINE_WINDOW_CLASS_HEADER
#define GENSOKYO_GENERAL_ENGINE_WINDOW_CLASS_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include "win32/FrameScheduler.h"
#include "win32/InputContext.h"
#include "win32/WindowMessages.h"
#include "win32/WindowRenderHost.h"
#include <windows.h>

namespace G2E {
enum class WindowMode:std::int8_t {
    Windowed,
    BorderlessWindow,
    BorderlessFullscreen,
    ExclusiveFullscreen
};

// 原生窗口：持有 HWND、DPI/几何/模式、输入上下文与窗口消息处理器。
// 渲染生命周期（Renderer/Swapchain/Resize/Present）完全委托给 WindowRenderHost，
// 两者通过显式顺序协作：Create 时初始化 Host，窗口消息只请求 resize，销毁时
// 先释放 Host 再 DestroyWindow。
class Window {
public:
    Window();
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
    RenderBackend getRenderBackend() const noexcept {return RenderHost.getBackend();}
    OpenGLRenderer& getOpenGLRenderer() noexcept {return RenderHost.getOpenGLRenderer();}
    const OpenGLRenderer& getOpenGLRenderer() const noexcept {return RenderHost.getOpenGLRenderer();}
    // DPI 变化次数与视口修订号：上层（相机/UI）可据此判断是否需要重新同步
    // 视口、逻辑尺寸与相机投影；即使像素尺寸未变，DPI 变化也会推进 revision。
    [[nodiscard]] std::uint64_t getDpiChangeCount() const noexcept {return DpiChangeCount;}
    [[nodiscard]] std::uint64_t getViewportRevision() const noexcept {return ViewportRevision;}

    // 每个 Window 持有独立 InputContext（键鼠/手柄状态互不共享）；全局 Input 门面
    // 在窗口聚焦 / RunFrame 期间路由到当前活动窗口的上下文。手柄设备仍由共享的
    // Haxe FlxGamepadManager 聚合查询。
    [[nodiscard]] InputContext& getInputContext() noexcept {return WindowInput;}
    [[nodiscard]] const InputContext& getInputContext() const noexcept {return WindowInput;}

    // Direct3D11 渲染器：Create 时初始化，由窗口统一持有。
    // 这样整个进程只有一个绑定到该 HWND 的 swapchain；
    // OpenGL 后端下该渲染器保持未初始化状态。
    Renderer&       getRenderer()       noexcept {return RenderHost.getRenderer();}
    const Renderer& getRenderer() const noexcept {return RenderHost.getRenderer();}

protected:
    virtual void onUpdate(float /*fixedDeltaSeconds*/) {}
    virtual HRESULT onRender(float /*interpolationAlpha*/);
    // 客户区尺寸变化回调；最小化（0×0）以及切换模式过程中的中间状态不会触发。
    virtual void onResize(std::uint32_t /*width*/, std::uint32_t /*height*/) {}
    // 窗口跨显示器导致 DPI 变化时回调。
    virtual void onDpiChanged(UINT /*dpi*/, float /*scale*/) {}

private:
    friend class WindowMessageHandler;

    static LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

    HRESULT applyMode(WindowMode mode, DWORD style, DWORD exStyle, const RECT& rect);
    void    updateClientSize();
    // 显式同步客户区/视口/渲染器（DPI 或显示器拓扑变化后调用）；notifyResize=true 时
    // 仅当客户区像素尺寸变化才触发 onResize，避免 WM_SIZE 与 WM_DPICHANGED 重复回调。
    void    syncClientAndRenderer(bool notifyResize) noexcept;
    void    captureWindowedRect();
    void    fitToMonitor();
    RECT    clampToWorkArea(const RECT& rect) const;
    // 惰性创建帧等待用的高精度可等待计时器；失败返回 nullptr（回退到毫秒等待）。
    HANDLE  ensureWaitTimer() noexcept;
    // 向渲染宿主请求后台缓冲尺寸调整；尺寸与当前交换链一致时由宿主/后端跳过。
    bool    resizeRenderHost(std::uint32_t width, std::uint32_t height);
    // WM_NCDESTROY 的窗口句柄/输入/引用计数清理（保持原生窗口生命周期集中在 Window.cpp）。
    void    handleNativeDestroy(HWND hwnd) noexcept;
    void    activateInputContext() noexcept;
    void    detachInputContext() noexcept;

    HWND      Handle = nullptr;
    HINSTANCE Instance = nullptr;
    bool      ClassReferenceHeld = false; // 是否持有进程窗口类引用（多窗口共享注册/注销）
    bool      SwitchingMode = false;   // 切换模式期间忽略中间态的几何记录
    bool      CountedForQuit = false;
    bool      Destroying = false;      // 析构/销毁中：忽略重入消息与用户回调

    RECT       WindowedRect{};
    WindowMode CurrentMode = WindowMode::Windowed;

    std::uint32_t   ClientWidth  = 0;
    std::uint32_t   ClientHeight = 0;
    UINT  Dpi = 96;
    float DpiScale = 1.0f;
    bool  Minimized = false;
    bool  Active = true;
    std::uint64_t DpiChangeCount = 0;
    std::uint64_t ViewportRevision = 0;

    // 帧间等待用的高精度计时器（惰性创建，析构时关闭）。
    HANDLE WaitTimer = nullptr;

    WindowMessageHandler Messages;
    WindowRenderHost     RenderHost;
    InputContext         WindowInput;
};

}
#endif
#include "Window.h"
#include "win32/Display.h"
#include "win32/Input.h"
#include "log/Logger.h"

#include <algorithm>
#include <memory>
#include <mutex>

namespace G2E {
namespace {

constexpr const wchar_t* kClassName    = L"G2E.Window";
constexpr const wchar_t* kDefaultTitle = L"Gensokyo General Engine";

#ifndef CREATE_WAITABLE_TIMER_HIGH_RESOLUTION
#define CREATE_WAITABLE_TIMER_HIGH_RESOLUTION 0x00000002
#endif

constexpr DWORD kWindowedStyle   = WS_OVERLAPPED|WS_CAPTION|WS_SYSMENU|WS_DLGFRAME|WS_MINIMIZEBOX;
constexpr DWORD kWindowedExStyle = 0;

constexpr UINT kBaseDpi = 96;

thread_local std::uint32_t gActiveWindowCount = 0;

// 同进程内多个 Window 共享同一个窗口类：注册和注销都由引用计数管理，
// 最后一个窗口销毁时才注销；从未成功注册（类已由外部创建）时不越权注销。
std::mutex gWindowClassMutex;
int        gWindowClassUsers = 0;
bool       gWindowClassRegisteredByUs = false;

HRESULT win32ErrorToHresult(DWORD error) noexcept {
    return error == ERROR_SUCCESS ? E_FAIL : HRESULT_FROM_WIN32(error);
}

WNDCLASSEXW buildWindowClass(HINSTANCE hInst, WNDPROC proc) noexcept {
    WNDCLASSEXW wc{};
    wc.cbSize        = sizeof(wc);
    wc.lpfnWndProc   = proc;
    wc.hInstance     = hInst;
    wc.lpszClassName = kClassName;
    wc.hCursor       = LoadCursorW(nullptr, IDC_ARROW);
    wc.hIcon         = LoadIconW(nullptr, IDI_APPLICATION);
    wc.hIconSm       = wc.hIcon;
    wc.hbrBackground = static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH));
    return wc;
}

HRESULT acquireWindowClass(HINSTANCE hInst, WNDPROC proc) noexcept {
    std::lock_guard<std::mutex> lock(gWindowClassMutex);
    if(gWindowClassUsers > 0) {
        ++gWindowClassUsers;
        return S_OK;
    }

    WNDCLASSEXW wc = buildWindowClass(hInst, proc);
    SetLastError(0);
    if(!RegisterClassExW(&wc)) {
        const DWORD err = GetLastError();
        if(err != ERROR_CLASS_ALREADY_EXISTS) {
            Logger::instance().logf(LogLevel::Error, LogModule::Window,
                "RegisterClassExW failed: win32=%lu", static_cast<unsigned long>(err));
            return win32ErrorToHresult(err);
        }
        gWindowClassRegisteredByUs = false;
    } else {
        gWindowClassRegisteredByUs = true;
    }
    gWindowClassUsers = 1;
    return S_OK;
}

void releaseWindowClass(HINSTANCE hInst) noexcept {
    std::lock_guard<std::mutex> lock(gWindowClassMutex);
    if(gWindowClassUsers <= 0) return;
    if(--gWindowClassUsers == 0) {
        if(gWindowClassRegisteredByUs && hInst) {
            if(!UnregisterClassW(kClassName, hInst)) {
                const DWORD err = GetLastError();
                Logger::instance().logf(LogLevel::Warning, LogModule::Window,
                    "UnregisterClassW failed: win32=%lu", static_cast<unsigned long>(err));
            }
        }
        gWindowClassRegisteredByUs = false;
    }
}

void ensureDpiAwareness() {
    static const bool configured = [] {
        if(!SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2))
            SetProcessDPIAware();
        return true;
    }();
    static_cast<void>(configured);
}

} // namespace

Window::Window() : Messages(*this) {}

Window::~Window() {
    // 销毁顺序是硬约束：
    //   1. 标记 Destroying，后续同步消息不再进入用户回调/输入分发；
    //   2. 解除输入上下文绑定并从全局焦点栈移除；
    //   3. 在 HWND 仍有效时释放渲染宿主（Swapchain/RenderTarget/ABI 借用句柄指向的
    //      Renderer 必须早于 HWND 销毁；ABI 派生类在此之前已 invalidate 借用句柄）；
    //   4. 关闭等待计时器；
    //   5. 销毁原生 HWND（WM_NCDESTROY 只做输入/句柄清理，不再释放渲染器）；
    //   6. 释放共享窗口类引用。
    Destroying = true;
    detachInputContext();
    RenderHost.release();

    if(WaitTimer) {
        CloseHandle(WaitTimer);
        WaitTimer = nullptr;
    }

    if(Handle) {
        const HWND handle = Handle;
        DestroyWindow(handle); // WM_NCDESTROY 中会把 Handle 置空
        if(Handle == handle) Handle = nullptr;
    }

    if(ClassReferenceHeld && Instance) {
        releaseWindowClass(Instance);
        ClassReferenceHeld = false;
    }
    Instance = nullptr;
}

HRESULT Window::Create(HINSTANCE hInst, std::uint16_t clientWidth, std::uint16_t clientHeight, const wchar_t* title, int nCmdShow, RenderBackend backend) {
    if(Handle) return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);
    if(!hInst || clientWidth == 0 || clientHeight == 0) return E_INVALIDARG;
    if(!WindowRenderHost::isValidBackend(backend)) return E_INVALIDARG;
    if(!WindowRenderHost::isBackendAvailable(backend)) return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);

    // 允许 Create 失败后在同一对象上重试；清理上轮销毁遗留的瞬态标记。
    Destroying   = false;
    SwitchingMode = false;
    Messages.reset();
    Minimized    = false;
    Active       = true;

    Logger::instance().installDefaultSinksIfEmpty();
    ensureDpiAwareness();

    Instance = hInst;

    const HRESULT classHr = acquireWindowClass(hInst, WindowProc);
    if(FAILED(classHr)) {
        Instance = nullptr;
        return classHr;
    }
    ClassReferenceHeld = true;

    auto releaseClassReference = [this]() noexcept {
        if(ClassReferenceHeld && Instance) {
            releaseWindowClass(Instance);
            ClassReferenceHeld = false;
        }
        Instance = nullptr;
    };

    // 以客户区尺寸为准计算外框尺寸，避免边框/DPI 导致实际内容被压缩
    RECT outer{0, 0, clientWidth, clientHeight};
    if(!AdjustWindowRectExForDpi(&outer, kWindowedStyle, FALSE, kWindowedExStyle, GetDpiForSystem())) {
        const DWORD err = GetLastError();
        releaseClassReference();
        return win32ErrorToHresult(err);
    }

    const int width  = static_cast<int>(outer.right - outer.left);
    const int height = static_cast<int>(outer.bottom - outer.top);

    // 居中到主显示器的工作区，避免被任务栏遮挡
    RECT workArea{};
    if(!SystemParametersInfoW(SPI_GETWORKAREA, 0, &workArea, 0)) {
        workArea.right  = GetSystemMetrics(SM_CXSCREEN);
        workArea.bottom = GetSystemMetrics(SM_CYSCREEN);
    }

    const int workLeft   = static_cast<int>(workArea.left);
    const int workTop    = static_cast<int>(workArea.top);
    const int workWidth  = static_cast<int>(workArea.right - workArea.left);
    const int workHeight = static_cast<int>(workArea.bottom - workArea.top);

    const int x = workLeft + std::max(0, (workWidth  - width) / 2);
    const int y = workTop  + std::max(0, (workHeight - height) / 2);

    const HWND hwnd = CreateWindowExW(
        kWindowedExStyle,
        kClassName,
        title ? title : kDefaultTitle,
        kWindowedStyle,
        x, y, width, height,
        nullptr,
        nullptr,
        hInst,
        this
    );

    if(!hwnd) {
        const DWORD err = GetLastError();
        Logger::instance().logf(LogLevel::Error, LogModule::Window,
            "CreateWindowExW failed: win32=%lu", static_cast<unsigned long>(err));
        releaseClassReference();
        return win32ErrorToHresult(err);
    }

    // Handle 已在 WM_NCCREATE 中赋值
    Dpi      = Display::getDpiForWindow(Handle);
    DpiScale = static_cast<float>(Dpi) / static_cast<float>(kBaseDpi);

    updateClientSize();
    captureWindowedRect();

    // 渲染后端初始化与后续管理统一交给 WindowRenderHost；Window 只保留窗口/DPI/
    // 输入职责。初始化失败时 Host 已自行释放半初始化资源，随后按正确顺序销毁 HWND。
    const HRESULT hr = RenderHost.initialize(Handle, backend);
    if(FAILED(hr)) {
        Logger::instance().logf(LogLevel::Error, LogModule::Window,
            "Renderer initialization failed: backend=%d hr=0x%08X",
            static_cast<int>(backend), static_cast<unsigned>(hr));
        const HWND handle = Handle;
        RenderHost.release();
        DestroyWindow(handle);
        if(Handle == handle) Handle = nullptr;
        releaseClassReference();
        return hr;
    }

    // 确保交换链视口与客户区尺寸一致（初始化期间客户区/DPI 可能已变化）。
    static_cast<void>(RenderHost.resize(ClientWidth, ClientHeight));

    // 初始化成功后再绑定该窗口自己的输入上下文，避免创建失败时留下悬空窗口句柄；
    // 同时把它压入全局焦点栈，使输入门面路由到当前活动窗口。
    WindowInput.attach(Handle);
    activateInputContext();

    ++gActiveWindowCount;
    CountedForQuit = true;

    ShowWindow(Handle, nCmdShow);
    UpdateWindow(Handle);

    return S_OK;
}

bool Window::ProcessMsg() {
    // 消息泵只负责收集输入；边沿状态保留到下一个逻辑步消费后由 RunFrame 清理，
    // 这样本次迭代没有逻辑步（FPS > TPS 或等待消息被提前唤醒）时不会丢掉按键 / 文本输入。
    MSG msg{};

    while(PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
        if(msg.message == WM_QUIT) return false;

        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    return true;
}

HRESULT Window::RunFrame(const FrameSchedule& frame) {
    // InputContextScope 保存进入前的全局活动上下文，并在异常/正常退出时恢复；
    // 不修改多窗口焦点栈，因此 RunFrame 结束后焦点路由仍保持原状。
    InputContextScope inputScope(WindowInput);

    HRESULT hr = S_FALSE;
    for(std::uint32_t step = 0; step < frame.logicSteps; ++step) {
        onUpdate(frame.fixedDeltaSeconds);
        // 每个逻辑步消费完边沿后开启下一个输入帧；没有逻辑步时（例如高刷新率下的
        // 纯渲染帧）不清理，输入事件会累积到下一个逻辑步被消费。
        WindowInput.beginFrame();
    }

    if(frame.render) hr = onRender(frame.interpolationAlpha);
    return hr;
}

void Window::activateInputContext() noexcept {
    if(Handle) Input::instance().focusContext(&WindowInput);
}

void Window::detachInputContext() noexcept {
    WindowInput.detach();
    Input::instance().blurContext(&WindowInput);
}

HRESULT Window::onRender(float interpolationAlpha) {
    return RenderHost.renderFrame(interpolationAlpha);
}

void Window::WaitForMessages(DWORD timeoutMilliseconds) noexcept {
    if(timeoutMilliseconds == 0) {
        // 只处理已排队的输入，不阻塞。
        MsgWaitForMultipleObjectsEx(0, nullptr, 0, QS_ALLINPUT, MWMO_INPUTAVAILABLE);
        return;
    }

    // 防御异常超大超时导致 100ns 相对时间或 timeout+1000 溢出。
    constexpr DWORD kMaxWaitSliceMilliseconds = 24u * 60u * 60u * 1000u;
    if(timeoutMilliseconds > kMaxWaitSliceMilliseconds) timeoutMilliseconds = kMaxWaitSliceMilliseconds;

    HANDLE timer = ensureWaitTimer();
    if(timer == nullptr) {
        // 老系统没有高精度计时器：退回普通毫秒等待（精度约一个系统时钟片）。
        MsgWaitForMultipleObjectsEx(0, nullptr, timeoutMilliseconds, QS_ALLINPUT, MWMO_INPUTAVAILABLE);
        return;
    }

    // 相对到期时间，单位 100 ns（负数表示相对时间）。
    LARGE_INTEGER dueTime{};
    dueTime.QuadPart = -static_cast<LONGLONG>(timeoutMilliseconds) * 10000LL;
    if(!SetWaitableTimer(timer, &dueTime, 0, nullptr, nullptr, FALSE)) {
        MsgWaitForMultipleObjectsEx(0, nullptr, timeoutMilliseconds, QS_ALLINPUT, MWMO_INPUTAVAILABLE);
        return;
    }

    // 同时等待计时器与消息队列：任何一个先就绪都会唤醒，保证高精度睡眠的同时
    // 仍能在等待期间响应窗口消息。外层超时只是保护（计时器异常时不会永久阻塞）。
    HANDLE handles[1] = {timer};
    MsgWaitForMultipleObjectsEx(1, handles, timeoutMilliseconds + 1000, QS_ALLINPUT, MWMO_INPUTAVAILABLE);
}

HANDLE Window::ensureWaitTimer() noexcept {
    if(WaitTimer) return WaitTimer;

    // Win10 1803+ 支持高分辨率可等待计时器（约 0.5 ms 精度）；
    // 老系统回退到普通可等待计时器（仍比毫秒超时更容易被系统提前唤醒）。
    WaitTimer = CreateWaitableTimerExW(nullptr, nullptr, CREATE_WAITABLE_TIMER_HIGH_RESOLUTION, TIMER_ALL_ACCESS);
    if(!WaitTimer) WaitTimer = CreateWaitableTimerW(nullptr, FALSE, nullptr);
    return WaitTimer;
}

HRESULT Window::setWindowMode(WindowMode mode) {
    if(!Handle) return E_HANDLE;
    if(mode == CurrentMode) return S_OK;

    switch(mode) {
        case WindowMode::Windowed:
        case WindowMode::BorderlessWindow:
        case WindowMode::BorderlessFullscreen:
        case WindowMode::ExclusiveFullscreen:
            break;
        default:
            return E_INVALIDARG;
    }

    if(IsIconic(Handle)) ShowWindow(Handle, SW_RESTORE);

    // 离开窗口化模式前，保存可用于还原的窗口几何信息
    if(CurrentMode == WindowMode::Windowed) captureWindowedRect();

    if(WindowedRect.right <= WindowedRect.left || WindowedRect.bottom <= WindowedRect.top)
        GetWindowRect(Handle, &WindowedRect); // 兜底，正常流程不会走到这里

    MONITORINFO mi{};
    mi.cbSize = sizeof(mi);
    if(!GetMonitorInfoW(MonitorFromWindow(Handle, MONITOR_DEFAULTTONEAREST), &mi))
        return win32ErrorToHresult(GetLastError());

    RECT  target  = WindowedRect;
    DWORD style   = kWindowedStyle;
    DWORD exStyle = kWindowedExStyle;

    switch(mode) {
        case WindowMode::Windowed:
            target = clampToWorkArea(WindowedRect);
            break;

        case WindowMode::BorderlessWindow:
            // 去掉边框与标题栏，保持窗口化时的位置和尺寸
            style   = WS_POPUP;
            exStyle = WS_EX_APPWINDOW;
            target  = clampToWorkArea(WindowedRect);
            break;

        case WindowMode::BorderlessFullscreen:
        case WindowMode::ExclusiveFullscreen:
            // 铺满窗口所在显示器的物理范围（含任务栏区域）
            // TODO: 独占全屏的显示模式切换由渲染层的 DXGI SwapChain 负责
            style   = WS_POPUP;
            exStyle = WS_EX_APPWINDOW;
            target  = mi.rcMonitor;
            break;

        default:
            return E_INVALIDARG;
    }

    const HRESULT hr = applyMode(mode, style, exStyle, target);
    if(FAILED(hr)) return hr;

    // 全屏切换后确保窗口仍持有键盘焦点
    SetForegroundWindow(Handle);

    return S_OK;
}

HRESULT Window::setResolution(std::uint16_t width, std::uint16_t height) {
    if(!Handle) return E_HANDLE;
    if(width == 0 || height == 0) return E_INVALIDARG;

    // 全屏模式下客户区始终等于显示器范围，渲染分辨率由渲染层自行处理
    if(CurrentMode == WindowMode::BorderlessFullscreen || CurrentMode == WindowMode::ExclusiveFullscreen)
        return S_FALSE;

    const DWORD style   = static_cast<DWORD>(GetWindowLongPtrW(Handle, GWL_STYLE));
    const DWORD exStyle = static_cast<DWORD>(GetWindowLongPtrW(Handle, GWL_EXSTYLE));

    RECT rect{0, 0, width, height};
    if(!AdjustWindowRectExForDpi(&rect, style, FALSE, exStyle, GetDpiForWindow(Handle)))
        return win32ErrorToHresult(GetLastError());

    if(!SetWindowPos(
        Handle,
        nullptr,
        0,0,
        static_cast<int>(rect.right - rect.left),
        static_cast<int>(rect.bottom - rect.top),
        SWP_NOMOVE | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE
    )) return win32ErrorToHresult(GetLastError());

    if(CurrentMode == WindowMode::Windowed || CurrentMode == WindowMode::BorderlessWindow)
        captureWindowedRect();
    syncClientAndRenderer(true);

    return S_OK;
}

HRESULT Window::setTitle(const wchar_t* title) {
    if(!Handle) return E_HANDLE;
    if(!title) return E_INVALIDARG;

    if(!SetWindowTextW(Handle, title)) return win32ErrorToHresult(GetLastError());

    return S_OK;
}

HRESULT Window::applyMode(WindowMode mode, DWORD style, DWORD exStyle, const RECT& rect) {
    SwitchingMode = true;
    const WindowMode previousMode = CurrentMode;
    // 先更新目标模式：SetWindowPos 会同步派发 WM_SIZE，
    // 回调（onResize）里读到的 currentWindowMode 应与本次请求一致。
    CurrentMode = mode;

    SetLastError(0);
    const LONG_PTR previousStyle = SetWindowLongPtrW(Handle, GWL_STYLE, static_cast<LONG_PTR>(style));
    if(previousStyle == 0 && GetLastError() != 0) {
        const DWORD err = GetLastError();
        CurrentMode = previousMode;
        SwitchingMode = false;
        return win32ErrorToHresult(err);
    }

    SetLastError(0);
    const LONG_PTR previousExStyle = SetWindowLongPtrW(Handle, GWL_EXSTYLE, static_cast<LONG_PTR>(exStyle));
    if(previousExStyle == 0 && GetLastError() != 0) {
        const DWORD err = GetLastError();
        SetWindowLongPtrW(Handle, GWL_STYLE, previousStyle);
        CurrentMode = previousMode;
        SwitchingMode = false;
        return win32ErrorToHresult(err);
    }

    if(!SetWindowPos(
        Handle,
        HWND_TOP,
        rect.left, rect.top,
        static_cast<int>(rect.right - rect.left),
        static_cast<int>(rect.bottom - rect.top),
        SWP_FRAMECHANGED | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE | SWP_SHOWWINDOW
    )) {
        const DWORD err = GetLastError();
        SetWindowLongPtrW(Handle, GWL_STYLE, previousStyle);
        SetWindowLongPtrW(Handle, GWL_EXSTYLE, previousExStyle);
        CurrentMode = previousMode;
        SwitchingMode = false;
        return win32ErrorToHresult(err);
    }

    SwitchingMode = false;
    CurrentMode   = mode;

    // 回到窗口化模式后记录最终几何信息（受 DPI 与工作区裁剪影响）
    if(mode == WindowMode::Windowed) captureWindowedRect();

    syncClientAndRenderer(true);
    return S_OK;
}

bool Window::resizeRenderHost(std::uint32_t width, std::uint32_t height) {
    return RenderHost.resize(width, height);
}

void Window::updateClientSize() {
    RECT rect{};
    if(Handle && GetClientRect(Handle, &rect)) {
        const std::uint32_t width  = static_cast<std::uint32_t>(rect.right - rect.left);
        const std::uint32_t height = static_cast<std::uint32_t>(rect.bottom - rect.top);
        if(width != ClientWidth || height != ClientHeight) {
            ClientWidth  = width;
            ClientHeight = height;
            ++ViewportRevision;
        }
    }
}

void Window::syncClientAndRenderer(bool notifyResize) noexcept {
    const std::uint32_t previousWidth  = ClientWidth;
    const std::uint32_t previousHeight = ClientHeight;
    updateClientSize();

    const bool sizeChanged = ClientWidth != previousWidth || ClientHeight != previousHeight;
    if(ClientWidth == 0 || ClientHeight == 0) return;

    // DPI/显示器变化后必须同步渲染视口；即使客户区像素尺寸未变，也调用一次
    // resizeRenderHost 以便渲染层有机会重试上次失败的 Resize（尺寸一致时快速跳过）。
    static_cast<void>(resizeRenderHost(ClientWidth, ClientHeight));
    if(notifyResize && sizeChanged) {
        onResize(ClientWidth, ClientHeight);
    }
}

void Window::captureWindowedRect() {
    WINDOWPLACEMENT wp{};
    wp.length = sizeof(wp);

    if((IsZoomed(Handle) || IsIconic(Handle)) && GetWindowPlacement(Handle, &wp)) {
        WindowedRect = wp.rcNormalPosition;
        return;
    }

    GetWindowRect(Handle, &WindowedRect);
}

void Window::fitToMonitor() {
    MONITORINFO mi{};
    mi.cbSize = sizeof(mi);
    if(!GetMonitorInfoW(MonitorFromWindow(Handle, MONITOR_DEFAULTTONEAREST), &mi)) return;

    SetWindowPos(
        Handle,
        nullptr,
        mi.rcMonitor.left, mi.rcMonitor.top,
        mi.rcMonitor.right - mi.rcMonitor.left,
        mi.rcMonitor.bottom - mi.rcMonitor.top,
        SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE
    );
}

RECT Window::clampToWorkArea(const RECT& rect) const {
    MONITORINFO mi{};
    mi.cbSize = sizeof(mi);
    if(!GetMonitorInfoW(MonitorFromRect(&rect, MONITOR_DEFAULTTONEAREST), &mi))
        return rect;

    const RECT& work = mi.rcWork;

    // 先限制尺寸不超过工作区，再平移保证整窗可见
    const LONG width  = std::min(rect.right - rect.left, work.right - work.left);
    const LONG height = std::min(rect.bottom - rect.top, work.bottom - work.top);

    RECT result{};
    result.left   = std::clamp(rect.left, work.left, work.right - width);
    result.top    = std::clamp(rect.top, work.top, work.bottom - height);
    result.right  = result.left + width;
    result.bottom = result.top + height;

    return result;
}

void Window::handleNativeDestroy(HWND hwnd) noexcept {
    // 标记销毁完成后，即使外部提前 DestroyWindow，后续消息也不再进入回调；
    // 渲染器由 Window 析构在 HWND 销毁前统一释放，这里只解除输入/句柄绑定。
    Destroying = true;
    detachInputContext();
    SetWindowLongPtrW(hwnd, GWLP_USERDATA, 0);
    if(Handle == hwnd) Handle = nullptr;
    if(CountedForQuit) {
        CountedForQuit = false;
        if(gActiveWindowCount > 0 && --gActiveWindowCount == 0)
            PostQuitMessage(0);
    }
}

LRESULT CALLBACK Window::WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    if(uMsg == WM_NCCREATE) {
        auto* cs     = reinterpret_cast<CREATESTRUCTW*>(lParam);
        auto* window = static_cast<Window*>(cs->lpCreateParams);
        if(!window) return FALSE;

        SetLastError(0);
        if(SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(window)) == 0 && GetLastError() != 0)
            return FALSE;

        window->Handle = hwnd;

        // 交给 DefWindowProc 完成初始化（包括应用 CreateWindowEx 传入的初始标题），
        // 直接返回 TRUE 会导致窗口标题为空。
        return DefWindowProcW(hwnd, uMsg, wParam, lParam);
    }

    auto* self = reinterpret_cast<Window*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));
    if(self != nullptr) {
        return self->Messages.dispatch(hwnd, uMsg, wParam, lParam);
    }
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}

}
#include "Window.h"
#include "win32/Input.h"

#include <algorithm>
#include <memory>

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

// 最小客户区（按 96 DPI 设计，运行时随 DPI 缩放）
constexpr int kMinClientWidth  = 320;
constexpr int kMinClientHeight = 240;

thread_local std::uint32_t gActiveWindowCount = 0;

HRESULT win32ErrorToHresult(DWORD error) noexcept {
    return error == ERROR_SUCCESS ? E_FAIL : HRESULT_FROM_WIN32(error);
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

Window::~Window() {
    OpenGLRender.Release();
    D3DRenderer.Release();

    if(WaitTimer) {
        CloseHandle(WaitTimer);
        WaitTimer = nullptr;
    }

    if(Handle) {
        Input& input = Input::instance();
        if(input.getWindow() == Handle) input.detach();

        DestroyWindow(Handle); // WM_NCDESTROY 中会把 Handle 置空
        Handle = nullptr;
    }

    if(ClassRegistered && Instance) {
        if(UnregisterClassW(kClassName, Instance)) ClassRegistered = false;
    }
}

HRESULT Window::Create(HINSTANCE hInst, std::uint16_t clientWidth, std::uint16_t clientHeight, const wchar_t* title, int nCmdShow, RenderBackend backend) {
    if(Handle) return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);
    if(!hInst || clientWidth == 0 || clientHeight == 0) return E_INVALIDARG;
    if(backend != RenderBackend::Direct3D11 && backend != RenderBackend::OpenGL) return E_INVALIDARG;

    ensureDpiAwareness();

    Instance = hInst;

    WNDCLASSEXW wc{};
    wc.cbSize        = sizeof(wc);
    wc.lpfnWndProc   = WindowProc;
    wc.hInstance     = hInst;
    wc.lpszClassName = kClassName;
    wc.hCursor       = LoadCursorW(nullptr, IDC_ARROW);
    wc.hIcon         = LoadIconW(nullptr, IDI_APPLICATION);
    wc.hIconSm       = wc.hIcon;
    wc.hbrBackground = static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH));

    SetLastError(0);
    if(!RegisterClassExW(&wc)) {
        const DWORD err = GetLastError();
        // 同一进程内的多个 Window 实例共用同一个窗口类
        if(err != ERROR_CLASS_ALREADY_EXISTS) {
            Instance = nullptr;
            return win32ErrorToHresult(err);
        }
    } else {
        ClassRegistered = true;
    }

    // 以客户区尺寸为准计算外框尺寸，避免边框/DPI 导致实际内容被压缩
    RECT outer{0, 0, clientWidth, clientHeight};
    if(!AdjustWindowRectExForDpi(&outer, kWindowedStyle, FALSE, kWindowedExStyle, GetDpiForSystem())) {
        const DWORD err = GetLastError();
        if(ClassRegistered) {
            UnregisterClassW(kClassName, Instance);
            ClassRegistered = false;
        }
        Instance = nullptr;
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
        if(ClassRegistered) {
            UnregisterClassW(kClassName, Instance);
            ClassRegistered = false;
        }
        Instance = nullptr;
        return win32ErrorToHresult(err);
    }

    // Handle 已在 WM_NCCREATE 中赋值
    Dpi      = GetDpiForWindow(Handle);
    DpiScale = static_cast<float>(Dpi) / static_cast<float>(kBaseDpi);

    updateClientSize();
    captureWindowedRect();

    Backend = backend;
    HRESULT hr = S_OK;
    if(Backend == RenderBackend::Direct3D11) {
        hr = D3DRenderer.Init(Handle);
        if(FAILED(hr)) {
            D3DRenderer.Release();
            DestroyWindow(Handle);
            return hr;
        }
    } else {
        hr = OpenGLRender.Init(Handle);
        if(FAILED(hr)) {
            OpenGLRender.Release();
            DestroyWindow(Handle);
            return hr;
        }
    }

    // 初始化成功后再绑定输入，避免创建失败时留下悬空窗口句柄。
    Input::instance().attach(Handle);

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
    for(std::uint32_t step = 0; step < frame.logicSteps; ++step) {
        onUpdate(frame.fixedDeltaSeconds);
        // 每个逻辑步消费完边沿后开启下一个输入帧；没有逻辑步时（例如高刷新率下的
        // 纯渲染帧）不清理，输入事件会累积到下一个逻辑步被消费。
        Input::instance().beginFrame();
    }

    return frame.render ? onRender(frame.interpolationAlpha) : S_FALSE;
}

HRESULT Window::onRender(float interpolationAlpha) {
    static_cast<void>(interpolationAlpha);

    if(Backend == RenderBackend::OpenGL) {
        HRESULT hr = OpenGLRender.BeginFrame();
        if(FAILED(hr) || hr == S_FALSE) return hr;
        return OpenGLRender.EndFrame();
    }

    HRESULT hr = D3DRenderer.BeginFrame();
    if(FAILED(hr) || hr == S_FALSE) return hr;
    return D3DRenderer.EndFrame();
}

void Window::WaitForMessages(DWORD timeoutMilliseconds) noexcept {
    if(timeoutMilliseconds == 0) {
        // 只处理已排队的输入，不阻塞。
        MsgWaitForMultipleObjectsEx(0, nullptr, 0, QS_ALLINPUT, MWMO_INPUTAVAILABLE);
        return;
    }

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
    updateClientSize();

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

    updateClientSize();
    return S_OK;
}

bool Window::resizeRenderer(std::uint32_t width, std::uint32_t height) {
    if(width == 0 || height == 0) return false;

    if(Backend == RenderBackend::Direct3D11) {
        // 尺寸没变且渲染器就绪时不重建交换链（WM_SIZE 可能因为样式变化等原因重复触发）；
        // 若上次 Resize 失败导致视图缺失，即使尺寸相同也要重新尝试恢复。
        if(D3DRenderer.isReady() && D3DRenderer.getWidth() == width && D3DRenderer.getHeight() == height)
            return true;
        const HRESULT hr = D3DRenderer.Resize(width, height);
        return SUCCEEDED(hr);
    }

    const HRESULT hr = OpenGLRender.Resize(width, height);
    return SUCCEEDED(hr);
}

void Window::updateClientSize() {
    RECT rect{};
    if(Handle && GetClientRect(Handle, &rect)) {
        ClientWidth  = static_cast<std::uint32_t>(rect.right - rect.left);
        ClientHeight = static_cast<std::uint32_t>(rect.bottom - rect.top);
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

LRESULT CALLBACK Window::WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    // 输入模块只关心与键鼠相关的消息，其余消息会原样返回 false。
    Input::instance().handleMessage(hwnd, uMsg, wParam, lParam);

    auto* self = reinterpret_cast<Window*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));

    switch(uMsg) {
        case WM_NCCREATE: {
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

        case WM_ACTIVATEAPP:
            if(self) self->Active = wParam != FALSE;
            break;

        case WM_SIZE: {
            if(!self) break;

            RECT client{};
            if(!GetClientRect(hwnd, &client)) break;
            const UINT width  = static_cast<UINT>(client.right - client.left);
            const UINT height = static_cast<UINT>(client.bottom - client.top);

            if(wParam == SIZE_MINIMIZED) {
                self->Minimized = true;
                break;
            }

            self->Minimized = false;
            if(width == 0 || height == 0) break;

            self->ClientWidth  = width;
            self->ClientHeight = height;

            if(!self->SwitchingMode && self->CurrentMode == WindowMode::Windowed)
                self->captureWindowedRect();

            // 调整大小的拖动过程中（WM_SYSCOMMAND/SC_SIZE 的模态循环）WM_SIZE 会
            // 每移动一个像素就来一次；每次都 ResizeBuffers 会重建整套后台缓冲
            // 视图并让 D2D 目标失效，表现为拖动时严重卡顿。这里推迟到
            // WM_EXITSIZEMOVE（或非拖动场景）再真正调整。
            if(self->InSizeMove) {
                self->PendingResize = true;
                break;
            }

            if(!self->resizeRenderer(width, height)) {
                // Rendering error //
            }

            self->onResize(width, height);
            break;
        }

        case WM_ENTERSIZEMOVE: {
            if(self) self->InSizeMove = true;
            break;
        }

        case WM_EXITSIZEMOVE: {
            if(self) {
                self->InSizeMove = false;
                if(self->PendingResize) {
                    self->PendingResize = false;
                    RECT client{};
                    if(GetClientRect(hwnd, &client)) {
                        const UINT width  = static_cast<UINT>(client.right - client.left);
                        const UINT height = static_cast<UINT>(client.bottom - client.top);
                        if(width > 0 && height > 0) {
                            self->ClientWidth  = width;
                            self->ClientHeight = height;
                            static_cast<void>(self->resizeRenderer(width, height));
                            self->onResize(width, height);
                        }
                    }
                }
                if(!self->SwitchingMode && self->CurrentMode == WindowMode::Windowed)
                    self->captureWindowedRect();
            }
            break;
        }

        case WM_DPICHANGED: {
            if(!self) break;

            self->Dpi      = HIWORD(wParam);
            self->DpiScale = static_cast<float>(self->Dpi) / static_cast<float>(kBaseDpi);

            if(!self->SwitchingMode &&
               (self->CurrentMode == WindowMode::BorderlessFullscreen || self->CurrentMode == WindowMode::ExclusiveFullscreen)) {
                // 全屏时不能采用系统建议的矩形，否则窗口会脱离显示器范围
                self->fitToMonitor();
            } else {
                const auto* suggested = reinterpret_cast<const RECT*>(lParam);
                SetWindowPos(hwnd, nullptr,
                             suggested->left, suggested->top,
                             suggested->right - suggested->left,
                             suggested->bottom - suggested->top,
                             SWP_NOZORDER | SWP_NOACTIVATE);
            }

            if(!self->SwitchingMode && self->CurrentMode == WindowMode::Windowed)
                self->captureWindowedRect();

            self->onDpiChanged(self->Dpi, self->DpiScale);
            return 0;
        }

        case WM_DISPLAYCHANGE: {
            if(self && !self->SwitchingMode &&
               (self->CurrentMode == WindowMode::BorderlessFullscreen || self->CurrentMode == WindowMode::ExclusiveFullscreen))
                self->fitToMonitor();
            break;
        }

        case WM_GETMINMAXINFO: {
            auto* info = reinterpret_cast<MINMAXINFO*>(lParam);
            const UINT dpi = self ? self->Dpi : GetDpiForWindow(hwnd);
            const DWORD style = static_cast<DWORD>(GetWindowLongPtrW(hwnd, GWL_STYLE));
            const DWORD exStyle = static_cast<DWORD>(GetWindowLongPtrW(hwnd, GWL_EXSTYLE));
            const int minClientWidth = MulDiv(kMinClientWidth, static_cast<int>(dpi), static_cast<int>(kBaseDpi));
            const int minClientHeight = MulDiv(kMinClientHeight, static_cast<int>(dpi), static_cast<int>(kBaseDpi));
            RECT minTrack{0, 0, minClientWidth, minClientHeight};

            if(AdjustWindowRectExForDpi(&minTrack, style, FALSE, exStyle, dpi)) {
                info->ptMinTrackSize.x = minTrack.right - minTrack.left;
                info->ptMinTrackSize.y = minTrack.bottom - minTrack.top;
            } else {
                info->ptMinTrackSize.x = minClientWidth;
                info->ptMinTrackSize.y = minClientHeight;
            }
            return 0;
        }

        case WM_DESTROY:
            return 0;

        case WM_NCDESTROY:
            if(self) {
                SetWindowLongPtrW(hwnd, GWLP_USERDATA, 0);
                if(self->Handle == hwnd) self->Handle = nullptr;
                if(self->CountedForQuit) {
                    self->CountedForQuit = false;
                    if(gActiveWindowCount > 0 && --gActiveWindowCount == 0)
                        PostQuitMessage(0);
                }
            }
            break;

        default:
            break;
    }

    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}

}
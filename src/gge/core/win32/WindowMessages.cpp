#include "win32/WindowMessages.h"

#include "win32/Display.h"
#include "win32/Input.h"
#include "win32/Window.h"

namespace G2E {
namespace {

constexpr UINT kBaseDpi = 96;
constexpr int kMinClientWidth = 320;
constexpr int kMinClientHeight = 240;

} // namespace

LRESULT WindowMessageHandler::dispatch(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam) noexcept {
    Window* self = Owner;
    if(self == nullptr) return DefWindowProcW(hwnd, message, wParam, lParam);

    // 销毁过程中同步派发的消息（例如 DestroyWindow 期间的 WM_SIZE/WM_KILLFOCUS）
    // 只交给 DefWindowProc；不再进入输入分发、Alt+Enter 或虚回调，避免重入访问已
    // 释放的渲染资源或派生类回调。WM_NCDESTROY 仍需执行句柄清理。
    if(self->Destroying && message != WM_NCDESTROY) {
        return DefWindowProcW(hwnd, message, wParam, lParam);
    }

    constexpr LPARAM kAltEnterContext = static_cast<LPARAM>(1) << 29; // lParam bit 29: Alt 按下
    const bool isAltEnter = wParam == VK_RETURN && (lParam & kAltEnterContext) != 0;
    if(message == WM_SYSKEYDOWN && isAltEnter) {
        // Alt+Enter 在窗口化 / 无边框全屏之间切换；不把手柄/键盘的 Alt+Enter 传给输入层。
        const WindowMode next =
            (self->CurrentMode == WindowMode::Windowed || self->CurrentMode == WindowMode::BorderlessWindow)
                ? WindowMode::BorderlessFullscreen
                : WindowMode::Windowed;
        static_cast<void>(self->setWindowMode(next));
        return 0;
    }
    if(message == WM_SYSKEYUP && isAltEnter) {
        return 0;
    }
    if(message == WM_SYSCHAR && isAltEnter) {
        // 吞掉 Alt+Enter 产生的系统字符消息，避免触发系统提示音。
        return 0;
    }

    // 每个窗口独立消费自己的键鼠/手柄与焦点消息，避免多窗口共享全局单例状态。
    static_cast<void>(self->WindowInput.handleMessage(hwnd, message, wParam, lParam));

    // 全局 Input 门面跟随当前获得焦点/激活的窗口上下文；多窗口场景使用
    // 焦点栈，失焦时恢复到上一个仍聚焦的窗口（而非直接掉回默认上下文）。
    if(message == WM_SETFOCUS ||
       (message == WM_ACTIVATE && LOWORD(wParam) != WA_INACTIVE) ||
       (message == WM_ACTIVATEAPP && wParam != FALSE && GetForegroundWindow() == hwnd)) {
        Input::instance().focusContext(&self->WindowInput);
    } else if(message == WM_KILLFOCUS ||
              (message == WM_ACTIVATE && LOWORD(wParam) == WA_INACTIVE) ||
              (message == WM_ACTIVATEAPP && wParam == FALSE)) {
        Input::instance().blurContext(&self->WindowInput);
    }

    switch(message) {
        case WM_ACTIVATEAPP:
            self->Active = wParam != FALSE;
            break;

        case WM_SIZE: {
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

            if(width != self->ClientWidth || height != self->ClientHeight) {
                self->ClientWidth  = width;
                self->ClientHeight = height;
                ++self->ViewportRevision;
            }

            if(!self->SwitchingMode && self->CurrentMode == WindowMode::Windowed)
                self->captureWindowedRect();

            // 拖动期间只记录目标尺寸，WM_EXITSIZEMOVE 时统一应用到 WindowRenderHost。
            if(State.deferResize(width, height)) {
                break;
            }

            static_cast<void>(self->resizeRenderHost(width, height));
            self->onResize(width, height);
            break;
        }

        case WM_ENTERSIZEMOVE: {
            State.beginSizeMove();
            break;
        }

        case WM_EXITSIZEMOVE: {
            const WindowMessageState::PendingResizeResult pending = State.endSizeMove();
            if(pending.hasPending) {
                UINT width  = pending.width;
                UINT height = pending.height;
                if(width == 0 || height == 0) {
                    RECT client{};
                    if(GetClientRect(hwnd, &client)) {
                        width  = static_cast<UINT>(client.right - client.left);
                        height = static_cast<UINT>(client.bottom - client.top);
                    }
                }
                if(width > 0 && height > 0) {
                    if(width != self->ClientWidth || height != self->ClientHeight) {
                        self->ClientWidth  = width;
                        self->ClientHeight = height;
                        ++self->ViewportRevision;
                    }
                    static_cast<void>(self->resizeRenderHost(width, height));
                    self->onResize(width, height);
                }
            }
            if(!self->SwitchingMode && self->CurrentMode == WindowMode::Windowed)
                self->captureWindowedRect();
            break;
        }

        case WM_DPICHANGED: {
            if(!State.beginDpiChange()) return 0;

            // Windows 在 wParam 低/高字分别给出 X/Y DPI；单值字段优先取 X 轴。
            const UINT newDpi = LOWORD(wParam) != 0 ? LOWORD(wParam) : HIWORD(wParam);
            if(newDpi > 0) {
                if(newDpi != self->Dpi) {
                    ++self->DpiChangeCount;
                    ++self->ViewportRevision;
                }
                self->Dpi      = newDpi;
                self->DpiScale = static_cast<float>(self->Dpi) / static_cast<float>(kBaseDpi);
            }

            if(!self->SwitchingMode &&
               (self->CurrentMode == WindowMode::BorderlessFullscreen || self->CurrentMode == WindowMode::ExclusiveFullscreen)) {
                // 全屏时不能采用系统建议的矩形，否则窗口会脱离显示器范围。
                self->fitToMonitor();
            } else if(const auto* suggested = reinterpret_cast<const RECT*>(lParam)) {
                SetWindowPos(hwnd, nullptr,
                             suggested->left, suggested->top,
                             suggested->right - suggested->left,
                             suggested->bottom - suggested->top,
                             SWP_NOZORDER | SWP_NOACTIVATE);
            }

            if(!self->SwitchingMode && self->CurrentMode == WindowMode::Windowed)
                self->captureWindowedRect();

            // 即使 WM_SIZE 被系统合并/抑制，也显式同步客户区、交换链视口和回调；
            // WM_SIZE 已触发时尺寸相同不会重复 onResize。之后才通知 DPI 回调，
            // 保证上层在 onDpiChanged 中读到的 clientWidth/Height 与渲染视口已更新。
            self->syncClientAndRenderer(true);
            State.endDpiChange();
            self->onDpiChanged(self->Dpi, self->DpiScale);
            return 0;
        }

        case WM_DISPLAYCHANGE: {
            if(!self->SwitchingMode &&
               (self->CurrentMode == WindowMode::BorderlessFullscreen || self->CurrentMode == WindowMode::ExclusiveFullscreen)) {
                self->fitToMonitor();
            }

            // 热插拔/分辨率/缩放变化时重新读取窗口所在显示器 DPI，并同步视口/
            // 逻辑尺寸回调；上层据此刷新相机与 UI 布局。
            bool dpiChanged = false;
            const UINT newDpi = Display::getDpiForWindow(hwnd);
            if(newDpi > 0 && newDpi != self->Dpi) {
                self->Dpi      = newDpi;
                self->DpiScale = static_cast<float>(self->Dpi) / static_cast<float>(kBaseDpi);
                ++self->DpiChangeCount;
                ++self->ViewportRevision;
                dpiChanged = true;
            }
            self->syncClientAndRenderer(true);
            if(dpiChanged) self->onDpiChanged(self->Dpi, self->DpiScale);
            break;
        }

        case WM_GETMINMAXINFO: {
            auto* info = reinterpret_cast<MINMAXINFO*>(lParam);
            const UINT dpi = self->Dpi != 0 ? self->Dpi : GetDpiForWindow(hwnd);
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
            // 标记销毁完成后，即使外部提前 DestroyWindow，后续消息也不再进入回调；
            // 窗口句柄/输入/活动窗口计数清理由 Window::handleNativeDestroy 集中处理。
            self->handleNativeDestroy(hwnd);
            break;

        default:
            break;
    }

    return DefWindowProcW(hwnd, message, wParam, lParam);
}

} // namespace G2E

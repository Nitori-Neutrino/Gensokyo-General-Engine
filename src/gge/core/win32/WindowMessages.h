#ifndef GENSOKYO_GENERAL_ENGINE_WINDOW_MESSAGES_HEADER
#define GENSOKYO_GENERAL_ENGINE_WINDOW_MESSAGES_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <cstdint>
#include <windows.h>

namespace G2E {

// 窗口消息流的纯状态机（不依赖 HWND、渲染器或 Win32 回调，可独立测试）：
//   * 拖动调整大小期间（WM_ENTERSIZEMOVE..WM_EXITSIZEMOVE）合并 WM_SIZE，
//     只保留最后一个目标尺寸，避免每次像素移动都重建交换链；
//   * WM_DPICHANGED 重入保护，防止 SetWindowPos 同步派发消息时递归处理。
struct WindowMessageState {
    bool InSizeMove = false;
    bool PendingResize = false;
    std::uint32_t PendingResizeWidth = 0;
    std::uint32_t PendingResizeHeight = 0;
    bool InDpiChange = false;

    struct PendingResizeResult {
        bool hasPending = false;
        std::uint32_t width = 0;
        std::uint32_t height = 0;
    };

    void reset() noexcept {
        InSizeMove = false;
        PendingResize = false;
        PendingResizeWidth = 0;
        PendingResizeHeight = 0;
        InDpiChange = false;
    }

    void beginSizeMove() noexcept {
        InSizeMove = true;
    }

    // 仅在拖动调整大小期间返回 true 并记录最后尺寸；否则不修改状态。
    bool deferResize(std::uint32_t width, std::uint32_t height) noexcept {
        if(!InSizeMove) return false;
        PendingResize = true;
        PendingResizeWidth = width;
        PendingResizeHeight = height;
        return true;
    }

    [[nodiscard]] PendingResizeResult takePendingResize() noexcept {
        PendingResizeResult result;
        result.hasPending = PendingResize;
        result.width = PendingResizeWidth;
        result.height = PendingResizeHeight;
        PendingResize = false;
        PendingResizeWidth = 0;
        PendingResizeHeight = 0;
        return result;
    }

    [[nodiscard]] PendingResizeResult endSizeMove() noexcept {
        InSizeMove = false;
        return takePendingResize();
    }

    [[nodiscard]] bool beginDpiChange() noexcept {
        if(InDpiChange) return false;
        InDpiChange = true;
        return true;
    }

    void endDpiChange() noexcept {
        InDpiChange = false;
    }
};

class Window;

// 窗口消息处理组件：集中处理 Win32 消息解析、DPI/焦点/输入路由与尺寸变更请求，
// 与 WindowRenderHost 的 Renderer/Swapchain/Resize/Present 生命周期保持独立。
// WindowProc 只做 HWND -> Window 关联与转发；具体消息分支位于 WindowMessages.cpp。
class WindowMessageHandler {
public:
    explicit WindowMessageHandler(Window& owner) noexcept : Owner(&owner) {}
    WindowMessageHandler(const WindowMessageHandler&) = delete;
    WindowMessageHandler& operator=(const WindowMessageHandler&) = delete;

    void reset() noexcept {State.reset();}

    [[nodiscard]] LRESULT dispatch(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam) noexcept;
    [[nodiscard]] const WindowMessageState& getState() const noexcept {return State;}

private:
    Window* Owner = nullptr;
    WindowMessageState State;
};

} // namespace G2E
#endif

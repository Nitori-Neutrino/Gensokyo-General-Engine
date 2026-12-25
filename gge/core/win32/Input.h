#ifndef GENSOKYO_GENERAL_ENGINE_INPUT_HEADER
#define GENSOKYO_GENERAL_ENGINE_INPUT_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include "InputContext.h"

#include <cstdint>

namespace G2E {

// 进程级输入门面：持有默认 InputContext，并允许把全局查询路由到当前活动上下文。
//
// 兼容行为：默认单例操作全部转发到默认上下文；Window::Create 自动 attach 默认
// 上下文，Window::ProcessMsg 转发消息，Window::RunFrame 推进帧。
//
// 多上下文：可创建独立 InputContext（绑定不同 HWND 或作为模态输入层），通过
// setActiveContext() / InputContextScope 临时切换全局 Input 查询目标；活动上下文
// 不拥有所有权，销毁前必须恢复默认上下文。
class Input {
public:
    static Input& instance() noexcept;

    ~Input();

    Input(const Input&)            = delete;
    Input& operator=(const Input&) = delete;

    // ------------------------------------------------------------ 上下文管理
    [[nodiscard]] InputContext& getDefaultContext() noexcept {return DefaultContext;}
    [[nodiscard]] const InputContext& getDefaultContext() const noexcept {return DefaultContext;}
    [[nodiscard]] InputContext& getActiveContext() noexcept {
        return ActiveContext ? *ActiveContext : DefaultContext;
    }
    [[nodiscard]] const InputContext& getActiveContext() const noexcept {
        return ActiveContext ? *ActiveContext : DefaultContext;
    }
    // 传入 nullptr 或默认上下文地址恢复默认上下文。
    void setActiveContext(InputContext* context) noexcept {
        ActiveContext = (context == nullptr || context == &DefaultContext) ? nullptr : context;
    }

    // ------------------------------------------------------------ 兼容转发接口
    void attach(HWND hwnd) noexcept {getActiveContext().attach(hwnd);}
    void detach() noexcept {getActiveContext().detach();}

    void beginFrame() noexcept {getActiveContext().beginFrame();}

    void copyGamepadStates(std::uint8_t* connected, std::uint16_t* buttons,
                           std::uint8_t* triggers, std::int16_t* axes) const noexcept {
        getActiveContext().copyGamepadStates(connected, buttons, triggers, axes);
    }

    void copyKeyStates(std::uint8_t* down, std::uint8_t* pressed,
                       std::uint8_t* released) const noexcept {
        getActiveContext().copyKeyStates(down, pressed, released);
    }

    void copyMouseState(std::int32_t* position, std::int32_t* delta, float* wheel,
                        std::uint8_t* down, std::uint8_t* pressed,
                        std::uint8_t* released) const noexcept {
        getActiveContext().copyMouseState(position, delta, wheel, down, pressed, released);
    }

    // 每次 beginFrame 自增（进程内跨上下文单调递增）；用于帧内快照复用。
    std::uint64_t getFrameCounter() const noexcept {return getActiveContext().getFrameCounter();}

    bool handleMessage(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
        return getActiveContext().handleMessage(hwnd, msg, wParam, lParam);
    }

    bool isKeyDown(int virtualKey) const noexcept {return getActiveContext().isKeyDown(virtualKey);}
    bool isKeyPressed(int virtualKey) const noexcept {return getActiveContext().isKeyPressed(virtualKey);}
    bool isKeyReleased(int virtualKey) const noexcept {return getActiveContext().isKeyReleased(virtualKey);}

    bool isMouseDown(MouseButton button) const noexcept {return getActiveContext().isMouseDown(button);}
    bool isMousePressed(MouseButton button) const noexcept {return getActiveContext().isMousePressed(button);}
    bool isMouseReleased(MouseButton button) const noexcept {return getActiveContext().isMouseReleased(button);}

    int   getMouseX()       const noexcept {return getActiveContext().getMouseX();}
    int   getMouseY()       const noexcept {return getActiveContext().getMouseY();}
    int   getMouseDeltaX()  const noexcept {return getActiveContext().getMouseDeltaX();}
    int   getMouseDeltaY()  const noexcept {return getActiveContext().getMouseDeltaY();}
    float getWheelDelta()   const noexcept {return getActiveContext().getWheelDelta();}

    const std::wstring& getTextInput() const noexcept {return getActiveContext().getTextInput();}

    void setCursorVisible(bool visible) noexcept {getActiveContext().setCursorVisible(visible);}
    bool isCursorVisible() const noexcept {return getActiveContext().isCursorVisible();}

    void setCursorLocked(bool locked) noexcept {getActiveContext().setCursorLocked(locked);}
    bool isCursorLocked() const noexcept {return getActiveContext().isCursorLocked();}

    HWND getWindow() const noexcept {return getActiveContext().getWindow();}

private:
    Input() = default;

    InputContext  DefaultContext;
    InputContext* ActiveContext = nullptr;
};

// RAII 活动上下文切换：离开作用域时恢复切换前的上下文。
class InputContextScope {
public:
    explicit InputContextScope(InputContext& context) noexcept
        : Manager(Input::instance()),
          Previous(Manager.getActiveContext()) {
        Manager.setActiveContext(&context);
    }

    ~InputContextScope() noexcept {
        Manager.setActiveContext(&Previous);
    }

    InputContextScope(const InputContextScope&)            = delete;
    InputContextScope& operator=(const InputContextScope&) = delete;

private:
    Input&        Manager;
    InputContext& Previous;
};

} // namespace G2E
#endif

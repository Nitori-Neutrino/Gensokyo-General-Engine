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

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <vector>

namespace G2E {

// 活动上下文作用域/注册 Token：0 表示无效 Token。
// Token 由 Input 单调分配；释放时按 Token 精确移除，过期或重复释放均安全无操作。
using InputContextBindingToken = std::uint64_t;
inline constexpr InputContextBindingToken kInvalidInputContextBindingToken = 0;

// 进程级输入门面：持有默认 InputContext，并允许把全局查询路由到当前活动上下文。
//
// 窗口集成：每个 Window 持有独立的 InputContext（Window::getInputContext()）。
// Window 的消息处理只投递给自己的上下文；获得焦点/激活时把该上下文设为全局活动
// 上下文，失焦或销毁时恢复默认上下文。Window::RunFrame 在逻辑步/渲染期间也会临时
// 路由到对应窗口上下文，保证多窗口输入不串线。无窗口工具/测试可继续使用默认上下文。
//
// 多上下文：可创建独立 InputContext（绑定不同 HWND 或作为模态输入层），通过
// acquireActiveContextBinding()/releaseActiveContextBinding() 或 RAII InputContextScope
// 临时切换全局 Input 查询目标。活动上下文仍是非拥有指针，但 InputContext 析构时会
// 自动从活动绑定栈、焦点栈与手动覆盖中注销自身，避免调用方遗漏解除绑定造成悬空。
// 推荐优先使用 InputContextScope，使异常/提前 return 路径也能自动归还 Token。
// 手柄设备由共享的 XInput 轮询读取，各上下文独立保存自己的快照与归一化结果。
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

    // 传入 nullptr 或默认上下文地址恢复默认上下文（手动覆盖优先级低于作用域绑定，
    // 高于焦点栈；next focusContext 会接管活动路由）。
    void setActiveContext(InputContext* context) noexcept;

    // 注册 Token 形式的活动上下文绑定：压入作用域绑定栈并返回唯一 Token；
    // 同一上下文可嵌套绑定，但需按 Token 释放。返回 0 表示注册失败。
    [[nodiscard]] InputContextBindingToken acquireActiveContextBinding(InputContext& context) noexcept;
    // 按 Token 释放绑定；Token 不存在/已释放/所属上下文已销毁时返回 false 且不改变当前状态。
    bool releaseActiveContextBinding(InputContextBindingToken token) noexcept;
    [[nodiscard]] bool isActiveContextBindingValid(InputContextBindingToken token) const noexcept;
    [[nodiscard]] std::size_t getActiveContextBindingCount() const noexcept;

    // 多窗口焦点栈：Window 获得焦点时压入自己的上下文，失焦时移除；若仍有
    // 其它窗口处于聚焦栈中（例如焦点在窗口/子窗口之间切换），自动恢复到上一个
    // 聚焦窗口，而不是无条件退回默认上下文。作用域绑定/手动 setActiveContext
    // 优先于焦点栈，测试与模态输入层可继续临时覆盖活动上下文。
    void focusContext(InputContext* context) noexcept;
    void blurContext(InputContext* context) noexcept;
    void resetFocusContexts() noexcept;

    [[nodiscard]] std::size_t getFocusedContextCount() const noexcept {return FocusStack.size();}

    // ------------------------------------------------------------ 兼容转发接口
    void attach(HWND hwnd) noexcept {getActiveContext().attach(hwnd);}
    void detach() noexcept {getActiveContext().detach();}

    void beginFrame() noexcept {getActiveContext().beginFrame();}

    void copyGamepadStates(std::uint8_t* connected, std::uint16_t* buttons,
                           std::uint8_t* triggers, std::int16_t* axes) const noexcept {
        getActiveContext().copyGamepadStates(connected, buttons, triggers, axes);
    }

    void copyGamepadStatesNormalized(std::uint8_t* connected, std::uint16_t* buttons,
                                     float* triggers, float* axes) const noexcept {
        getActiveContext().copyGamepadStatesNormalized(connected, buttons, triggers, axes);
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
    Input() noexcept;

    struct ActiveContextBindingRecord {
        InputContextBindingToken token = kInvalidInputContextBindingToken;
        InputContext* context = nullptr; // nullptr 表示显式绑定到默认上下文
    };

    [[nodiscard]] InputContext* normalizeContext(InputContext* context) noexcept;
    void recomputeActiveContext() noexcept;
    void unregisterContextReferences(InputContext* context) noexcept;
    static void notifyContextDestroyed(InputContext* context) noexcept;
    friend class InputContext;

    InputContext  DefaultContext;
    InputContext* ActiveContext = nullptr;
    InputContext* ManualContext = nullptr;
    bool ManualContextActive = false;
    std::vector<InputContext*> FocusStack;
    std::vector<ActiveContextBindingRecord> ActiveBindings;
    InputContextBindingToken NextBindingToken = 1;
};

// RAII 活动上下文作用域绑定：构造时注册唯一 Token 并激活目标上下文，
// 析构/显式 reset 时按 Token 精确释放并自动恢复下层绑定/焦点上下文。
// 支持移动；即使作用域栈乱序释放或目标 InputContext 提前销毁也不会悬空或误恢复。
class InputContextScope {
public:
    explicit InputContextScope(InputContext& context) noexcept
        : Manager(&Input::instance()),
          Token(Manager->acquireActiveContextBinding(context)) {}

    ~InputContextScope() noexcept {
        reset();
    }

    InputContextScope(InputContextScope&& other) noexcept
        : Manager(other.Manager),
          Token(other.Token) {
        other.Manager = nullptr;
        other.Token = kInvalidInputContextBindingToken;
    }

    InputContextScope& operator=(InputContextScope&& other) noexcept {
        if(this != &other) {
            reset();
            Manager = other.Manager;
            Token = other.Token;
            other.Manager = nullptr;
            other.Token = kInvalidInputContextBindingToken;
        }
        return *this;
    }

    InputContextScope(const InputContextScope&)            = delete;
    InputContextScope& operator=(const InputContextScope&) = delete;

    [[nodiscard]] bool isValid() const noexcept {
        return Manager != nullptr && Token != kInvalidInputContextBindingToken &&
               Manager->isActiveContextBindingValid(Token);
    }
    [[nodiscard]] InputContextBindingToken getToken() const noexcept {return Token;}

    void reset() noexcept {
        if(Manager != nullptr && Token != kInvalidInputContextBindingToken) {
            (void)Manager->releaseActiveContextBinding(Token);
        }
        Manager = nullptr;
        Token = kInvalidInputContextBindingToken;
    }

private:
    Input*                    Manager = nullptr;
    InputContextBindingToken Token = kInvalidInputContextBindingToken;
};

} // namespace G2E
#endif

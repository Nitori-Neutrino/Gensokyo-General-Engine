#ifndef GENSOKYO_GENERAL_ENGINE_INPUT_CONTEXT_HEADER
#define GENSOKYO_GENERAL_ENGINE_INPUT_CONTEXT_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <windows.h>

namespace G2E {

enum class MouseButton : std::uint8_t {
    Left = 0,
    Right,
    Middle,
    X1,
    X2,
    Count
};

// 单个窗口 / 视图的输入上下文：持有独立的键盘、鼠标、文本与手柄状态。
//
// 与全局 Input 单例解耦：
//   * 每个 InputContext 可绑定自己的 HWND，独立维护帧号、边沿状态、光标参数与
//     启用开关；不再共享进程级按键数组；
//   * attach / detach 只能由所属线程调用；handleMessage 只处理绑定窗口的消息；
//   * releaseAll() 可显式清理状态；setEnabled(false) 会释放光标锁定、清空全部
//     输入状态并停止消费消息（用于模态 UI / 失焦场景）；
//   * 帧号来自进程内单调递增序列，保证切换上下文后上层帧内快照不会误命中旧帧。
class InputContext {
public:
    InputContext() = default;
    ~InputContext();

    InputContext(const InputContext&)            = delete;
    InputContext& operator=(const InputContext&) = delete;
    InputContext(InputContext&&)                 = delete;
    InputContext& operator=(InputContext&&)      = delete;

    // ------------------------------------------------------------ 生命周期 / 配置
    void attach(HWND hwnd) noexcept;
    void detach() noexcept;
    [[nodiscard]] HWND getWindow() const noexcept {return BoundWindow;}
    [[nodiscard]] bool isAttached() const noexcept {return BoundWindow != nullptr;}

    void setEnabled(bool enabled) noexcept;
    [[nodiscard]] bool isEnabled() const noexcept {return Enabled;}

    // 清空全部按住状态与瞬时状态；notifyReleases=true 时为仍按住的键鼠生成 released 边沿。
    void releaseAll(bool notifyReleases = false) noexcept;

    // ------------------------------------------------------------ 帧流程
    void beginFrame() noexcept;
    [[nodiscard]] std::uint64_t getFrameCounter() const noexcept {return FrameCounter;}

    // 转发窗口消息；只处理绑定窗口且上下文启用时的消息，返回是否已消费。
    bool handleMessage(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);

    // ------------------------------------------------------------ 查询
    [[nodiscard]] bool isKeyDown(int virtualKey) const noexcept;
    [[nodiscard]] bool isKeyPressed(int virtualKey) const noexcept;  // 本帧刚按下
    [[nodiscard]] bool isKeyReleased(int virtualKey) const noexcept; // 本帧刚松开

    [[nodiscard]] bool isMouseDown(MouseButton button) const noexcept;
    [[nodiscard]] bool isMousePressed(MouseButton button) const noexcept;
    [[nodiscard]] bool isMouseReleased(MouseButton button) const noexcept;

    [[nodiscard]] int   getMouseX()       const noexcept {return MouseX;}
    [[nodiscard]] int   getMouseY()       const noexcept {return MouseY;}
    [[nodiscard]] int   getMouseDeltaX()  const noexcept {return MouseDeltaX;}
    [[nodiscard]] int   getMouseDeltaY()  const noexcept {return MouseDeltaY;}
    // 滚轮增量，单位为“格”（WHEEL_DELTA = 1 格），正数向上滚。
    [[nodiscard]] float getWheelDelta()   const noexcept {return WheelDelta;}

    // 本帧通过 WM_CHAR 收到的字符（已过滤控制字符）。
    [[nodiscard]] const std::wstring& getTextInput() const noexcept {return TextInput;}

    // 原始 XInput 状态（兼容旧 ABI）：connected[4]、buttons[4]、triggers[8]、axes[16]。
    void copyGamepadStates(std::uint8_t* connected, std::uint16_t* buttons,
                           std::uint8_t* triggers, std::int16_t* axes) const noexcept;

    // 归一化手柄状态：triggers 为 0..1；axes 应用圆形 Deadzone（0.24）并重映射到 0..1。
    void copyGamepadStatesNormalized(std::uint8_t* connected, std::uint16_t* buttons,
                                     float* triggers, float* axes) const noexcept;

    struct GamepadStick {
        float x = 0.0f;
        float y = 0.0f;
    };
    static constexpr float kGamepadStickDeadzone = 0.24f; // 约 XInput 7849 / 32767
    static void normalizeStick(std::int16_t rawX, std::int16_t rawY,
                               float& outX, float& outY) noexcept;
    static float normalizeTrigger(std::uint8_t raw) noexcept;
    [[nodiscard]] GamepadStick getGamepadStick(std::size_t slot, bool rightStick) const noexcept;
    [[nodiscard]] float getGamepadTrigger(std::size_t slot, bool rightTrigger) const noexcept;
    [[nodiscard]] bool isGamepadConnected(std::size_t slot) const noexcept;

    // 当前是否持有窗口焦点；失焦时清空键盘/鼠标按住状态与手柄状态并停止手柄轮询。
    [[nodiscard]] bool hasFocus() const noexcept {return Focused;}

    // 一次批量复制键盘/鼠标状态（供上层帧内快照复用）。
    void copyKeyStates(std::uint8_t* down, std::uint8_t* pressed,
                       std::uint8_t* released) const noexcept;
    void copyMouseState(std::int32_t* position, std::int32_t* delta, float* wheel,
                        std::uint8_t* down, std::uint8_t* pressed,
                        std::uint8_t* released) const noexcept;

    // ------------------------------------------------------------ 光标控制
    void setCursorVisible(bool visible) noexcept;
    [[nodiscard]] bool isCursorVisible() const noexcept {return CursorVisible;}

    // 锁定鼠标：隐藏光标、限制在客户区并不断回中，此时 MouseDelta 即相对位移。
    void setCursorLocked(bool locked) noexcept;
    [[nodiscard]] bool isCursorLocked() const noexcept {return CursorLocked;}

private:
    void clearTransientState() noexcept;
    void clearGamepadStates() noexcept;
    void setMouseState(MouseButton button, bool down) noexcept;
    void updateClientCenter() noexcept;
    void recenterCursor() noexcept;
    void applyCursorLock() noexcept;
    void releaseCursorClip() noexcept;
    void pollGamepads() noexcept;

    static constexpr std::size_t kKeyCount   = 256;
    static constexpr std::size_t kMouseCount = static_cast<std::size_t>(MouseButton::Count);

    HWND BoundWindow    = nullptr;
    bool Enabled        = true;
    bool Focused        = true;
    bool CursorVisible  = true;
    bool CursorLocked   = false;
    bool CursorCenterValid = false;
    int  CursorCenterX  = 0;
    int  CursorCenterY  = 0;

    std::array<bool, kKeyCount> KeyDown{};
    std::array<bool, kKeyCount> KeyPressed{};
    std::array<bool, kKeyCount> KeyReleased{};

    std::array<bool, kMouseCount> MouseDown{};
    std::array<bool, kMouseCount> MousePressed{};
    std::array<bool, kMouseCount> MouseReleased{};

    int   MouseX      = 0;
    int   MouseY      = 0;
    int   MouseDeltaX = 0;
    int   MouseDeltaY = 0;
    float WheelDelta  = 0.0f;
    std::uint64_t FrameCounter = 0;

    std::wstring TextInput;

    std::array<std::uint8_t, 4> GamepadConnected{};
    std::array<std::uint16_t, 4> GamepadButtons{};
    std::array<std::uint8_t, 8> GamepadTriggers{};
    std::array<std::int16_t, 16> GamepadAxes{};
};

} // namespace G2E
#endif

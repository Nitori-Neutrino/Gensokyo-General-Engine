#ifndef GENSOKYO_GENERAL_ENGINE_INPUT_HEADER
#define GENSOKYO_GENERAL_ENGINE_INPUT_HEADER
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <array>
#include <cstdint>
#include <string>
#include <windows.h>
#include <Xinput.h>

namespace G2E {

enum class MouseButton : std::uint8_t {
    Left = 0,
    Right,
    Middle,
    X1,
    X2,
    Count
};

// 键盘 / 鼠标输入聚合器（进程内单例）。
// Window 会在创建时自动 attach，并在 ProcessMsg() 中开启新一帧、转发窗口消息，
// 因此引擎侧只需要每帧查询状态即可：
//     if(input.isKeyPressed('W')) ...
// 也可以在自定义窗口过程中手动调用 handleMessage()。
class Input {
public:
    static Input& instance() noexcept;

    ~Input();

    Input(const Input&)            = delete;
    Input& operator=(const Input&) = delete;

    void attach(HWND hwnd) noexcept;
    void detach() noexcept;

    void beginFrame() noexcept;

    void copyGamepadStates(std::uint8_t* connected, std::uint16_t* buttons,
                           std::uint8_t* triggers, std::int16_t* axes) const noexcept;

    // 每次 beginFrame 自增；用于“同一渲染帧内多个逻辑步”跳过重复快照。
    std::uint64_t getFrameCounter() const noexcept {return FrameCounter;}

    bool handleMessage(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);

    bool isKeyDown(int virtualKey) const noexcept;
    bool isKeyPressed(int virtualKey) const noexcept;  // 本帧刚按下
    bool isKeyReleased(int virtualKey) const noexcept; // 本帧刚松开

    bool isMouseDown(MouseButton button) const noexcept;
    bool isMousePressed(MouseButton button) const noexcept;
    bool isMouseReleased(MouseButton button) const noexcept;

    int   getMouseX()       const noexcept {return MouseX;}
    int   getMouseY()       const noexcept {return MouseY;}
    int   getMouseDeltaX()  const noexcept {return MouseDeltaX;}
    int   getMouseDeltaY()  const noexcept {return MouseDeltaY;}

    // 滚轮增量，单位为“格”（WHEEL_DELTA = 1 格），正数向上滚。
    float getWheelDelta()   const noexcept {return WheelDelta;}

    // 本帧通过 WM_CHAR 收到的字符（已过滤控制字符），适合文本框类 UI。
    const std::wstring& getTextInput() const noexcept {return TextInput;}

    void setCursorVisible(bool visible) noexcept;
    bool isCursorVisible() const noexcept {return CursorVisible;}

    // 锁定鼠标：隐藏光标、限制在客户区并不断回中，
    // 此时 getMouseDeltaX/Y 即相对位移，适合第一人称视角或拖拽操作。
    void setCursorLocked(bool locked) noexcept;
    bool isCursorLocked() const noexcept {return CursorLocked;}

    HWND getWindow() const noexcept {return BoundWindow;}

private:
    Input() = default;

    void releaseAll(bool notifyReleases = false) noexcept;
    void setMouseState(MouseButton button, bool down) noexcept;
    void updateClientCenter() noexcept;
    void recenterCursor() noexcept;
    void applyCursorLock() noexcept;
    void releaseCursorClip() noexcept;
    void pollGamepads() noexcept;

    static constexpr std::size_t kKeyCount   = 256;
    static constexpr std::size_t kMouseCount = static_cast<std::size_t>(MouseButton::Count);

    HWND BoundWindow    = nullptr;
    bool CursorVisible  = true;
    bool CursorLocked   = false;
    bool CursorCenterValid = false;
    int CursorCenterX = 0;
    int CursorCenterY = 0;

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

    HMODULE XInputModule = nullptr;
    bool XInputResolved = false;
    using XInputGetStateFn = DWORD (WINAPI*)(DWORD, XINPUT_STATE*);
    XInputGetStateFn XInputGetState = nullptr;
    std::array<std::uint8_t, 4> GamepadConnected{};
    std::array<std::uint16_t, 4> GamepadButtons{};
    std::array<std::uint8_t, 8> GamepadTriggers{};
    std::array<std::int16_t, 16> GamepadAxes{};
};

} // namespace G2E
#endif

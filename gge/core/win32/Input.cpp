#include "win32/Input.h"

#include <algorithm>
#include <windowsx.h>

namespace G2E {

Input& Input::instance() noexcept {
    static Input input;
    return input;
}

Input::~Input() {
    if(CursorLocked) {
        ClipCursor(nullptr);
        if(!CursorVisible) ShowCursor(TRUE);
        CursorLocked  = false;
        CursorVisible = true;
    }

    BoundWindow = nullptr;
    if(XInputModule) FreeLibrary(XInputModule);
}

void Input::attach(HWND hwnd) noexcept {
    if(BoundWindow == hwnd) return;

    if(CursorLocked) setCursorLocked(false);

    releaseAll();
    BoundWindow  = hwnd;
    CursorCenterValid = false;
    updateClientCenter();
    MouseDeltaX  = 0;
    MouseDeltaY  = 0;
    WheelDelta   = 0.0f;
    TextInput.clear();

    // 记录当前光标位置，避免首帧产生一次巨大的相对位移。
    if(BoundWindow) {
        POINT cursor{};
        if(GetCursorPos(&cursor) && ScreenToClient(BoundWindow, &cursor)) {
            MouseX = cursor.x;
            MouseY = cursor.y;
        } else {
            MouseX = 0;
            MouseY = 0;
        }
    } else {
        MouseX = 0;
        MouseY = 0;
    }
}

void Input::detach() noexcept {
    if(CursorLocked) setCursorLocked(false);

    releaseAll();
    BoundWindow = nullptr;
    CursorCenterValid = false;
    MouseDeltaX = 0;
    MouseDeltaY = 0;
    WheelDelta  = 0.0f;
    TextInput.clear();
}

void Input::beginFrame() noexcept {
    ++FrameCounter;
    KeyPressed.fill(false);
    KeyReleased.fill(false);
    MousePressed.fill(false);
    MouseReleased.fill(false);

    MouseDeltaX = 0;
    MouseDeltaY = 0;
    WheelDelta  = 0.0f;
    TextInput.clear();
    pollGamepads();
}

void Input::pollGamepads() noexcept {
    if(!XInputResolved) {
        XInputResolved = true;
        constexpr const wchar_t* modules[] = {L"xinput1_4.dll", L"xinput1_3.dll", L"xinput9_1_0.dll"};
        for(const auto* name : modules) {
            XInputModule = LoadLibraryW(name);
            if(!XInputModule) continue;
            XInputGetState = reinterpret_cast<XInputGetStateFn>(GetProcAddress(XInputModule, "XInputGetState"));
            if(XInputGetState) break;
            FreeLibrary(XInputModule);
            XInputModule = nullptr;
        }
    }

    GamepadConnected.fill(0);
    GamepadButtons.fill(0);
    GamepadTriggers.fill(0);
    GamepadAxes.fill(0);
    if(!XInputGetState) return;

    for(DWORD index = 0; index < GamepadConnected.size(); ++index) {
        XINPUT_STATE state{};
        if(XInputGetState(index, &state) != ERROR_SUCCESS) continue;
        GamepadConnected[index] = 1;
        GamepadButtons[index] = state.Gamepad.wButtons;
        GamepadTriggers[index * 2] = state.Gamepad.bLeftTrigger;
        GamepadTriggers[index * 2 + 1] = state.Gamepad.bRightTrigger;
        GamepadAxes[index * 4] = state.Gamepad.sThumbLX;
        GamepadAxes[index * 4 + 1] = state.Gamepad.sThumbLY;
        GamepadAxes[index * 4 + 2] = state.Gamepad.sThumbRX;
        GamepadAxes[index * 4 + 3] = state.Gamepad.sThumbRY;
    }
}

void Input::copyGamepadStates(std::uint8_t* connected, std::uint16_t* buttons,
                              std::uint8_t* triggers, std::int16_t* axes) const noexcept {
    if(connected) std::copy(GamepadConnected.begin(), GamepadConnected.end(), connected);
    if(buttons) std::copy(GamepadButtons.begin(), GamepadButtons.end(), buttons);
    if(triggers) std::copy(GamepadTriggers.begin(), GamepadTriggers.end(), triggers);
    if(axes) std::copy(GamepadAxes.begin(), GamepadAxes.end(), axes);
}

bool Input::handleMessage(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    // 只处理已绑定窗口的消息；未绑定或多窗口场景下忽略其他窗口的输入。
    if(!BoundWindow || hwnd != BoundWindow) return false;

    switch(msg) {
        case WM_SIZE:
            if(CursorLocked) applyCursorLock();
            else updateClientCenter();
            return true;

        case WM_KEYDOWN:
        case WM_SYSKEYDOWN: {
            const std::size_t key = static_cast<std::size_t>(wParam);
            if(key < kKeyCount) {
                // 长按产生的重复 WM_KEYDOWN 不应重复触发 pressed。
                if(!KeyDown[key]) KeyPressed[key] = true;
                KeyDown[key] = true;
            }
            return true;
        }

        case WM_KEYUP:
        case WM_SYSKEYUP: {
            const std::size_t key = static_cast<std::size_t>(wParam);
            if(key < kKeyCount) {
                if(KeyDown[key]) KeyReleased[key] = true;
                KeyDown[key] = false;
            }
            return true;
        }

        case WM_CHAR: {
            const wchar_t character = static_cast<wchar_t>(wParam);
            const bool printable = character >= L' ' && character != L'\x7F';
            if(printable || character == L'\b' || character == L'\t')
                TextInput.push_back(character);
            return true;
        }

        case WM_KILLFOCUS:
            // 失焦时释放按键，避免切出窗口后角色一直“向前走”。
            releaseAll(true);
            if(CursorLocked) releaseCursorClip();
            return true;

        case WM_SETFOCUS:
            if(CursorLocked) applyCursorLock();
            return true;

        case WM_ACTIVATEAPP:
            if(wParam == FALSE) releaseAll(true);
            return true;

        case WM_LBUTTONDOWN:
        case WM_LBUTTONDBLCLK:
            setMouseState(MouseButton::Left, true);
            return true;

        case WM_LBUTTONUP:
            setMouseState(MouseButton::Left, false);
            return true;

        case WM_RBUTTONDOWN:
        case WM_RBUTTONDBLCLK:
            setMouseState(MouseButton::Right, true);
            return true;

        case WM_RBUTTONUP:
            setMouseState(MouseButton::Right, false);
            return true;

        case WM_MBUTTONDOWN:
        case WM_MBUTTONDBLCLK:
            setMouseState(MouseButton::Middle, true);
            return true;

        case WM_MBUTTONUP:
            setMouseState(MouseButton::Middle, false);
            return true;

        case WM_XBUTTONDOWN:
        case WM_XBUTTONDBLCLK:
            setMouseState(HIWORD(wParam) == XBUTTON2 ? MouseButton::X2 : MouseButton::X1, true);
            return true;

        case WM_XBUTTONUP:
            setMouseState(HIWORD(wParam) == XBUTTON2 ? MouseButton::X2 : MouseButton::X1, false);
            return true;

        case WM_MOUSEMOVE: {
            const int x = GET_X_LPARAM(lParam);
            const int y = GET_Y_LPARAM(lParam);

            if(CursorLocked && BoundWindow) {
                if(!CursorCenterValid) updateClientCenter();
                if(CursorCenterValid) {
                    if(x != CursorCenterX || y != CursorCenterY) {
                        MouseDeltaX += x - CursorCenterX;
                        MouseDeltaY += y - CursorCenterY;
                        recenterCursor();
                    }

                    MouseX = CursorCenterX;
                    MouseY = CursorCenterY;
                    return true;
                }
            }

            // 注意：锁定模式下的光标在客户区外绕回时，差值仍然是相对位移。
            MouseDeltaX += x - MouseX;
            MouseDeltaY += y - MouseY;
            MouseX = x;
            MouseY = y;
            return true;
        }

        case WM_MOUSEWHEEL:
            WheelDelta += static_cast<float>(GET_WHEEL_DELTA_WPARAM(wParam)) / static_cast<float>(WHEEL_DELTA);
            return true;

        default:
            return false;
    }
}

bool Input::isKeyDown(int virtualKey) const noexcept {
    const std::size_t key = static_cast<std::size_t>(virtualKey);
    return virtualKey >= 0 && key < kKeyCount && KeyDown[key];
}

bool Input::isKeyPressed(int virtualKey) const noexcept {
    const std::size_t key = static_cast<std::size_t>(virtualKey);
    return virtualKey >= 0 && key < kKeyCount && KeyPressed[key];
}

bool Input::isKeyReleased(int virtualKey) const noexcept {
    const std::size_t key = static_cast<std::size_t>(virtualKey);
    return virtualKey >= 0 && key < kKeyCount && KeyReleased[key];
}

bool Input::isMouseDown(MouseButton button) const noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    return index < kMouseCount && MouseDown[index];
}

bool Input::isMousePressed(MouseButton button) const noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    return index < kMouseCount && MousePressed[index];
}

bool Input::isMouseReleased(MouseButton button) const noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    return index < kMouseCount && MouseReleased[index];
}

void Input::setCursorVisible(bool visible) noexcept {
    if(CursorVisible == visible) return;

    CursorVisible = visible;
    ShowCursor(visible ? TRUE : FALSE);
}

void Input::setCursorLocked(bool locked) noexcept {
    if(CursorLocked == locked) return;

    CursorLocked = locked;

    if(locked) applyCursorLock();
    else       releaseCursorClip();
}

void Input::releaseAll(bool notifyReleases) noexcept {
    if(notifyReleases) {
        for(std::size_t i = 0; i < kKeyCount; ++i)
            if(KeyDown[i]) KeyReleased[i] = true;
        for(std::size_t i = 0; i < kMouseCount; ++i)
            if(MouseDown[i]) MouseReleased[i] = true;
    } else {
        KeyPressed.fill(false);
        KeyReleased.fill(false);
        MousePressed.fill(false);
        MouseReleased.fill(false);
    }

    KeyDown.fill(false);
    MouseDown.fill(false);
}

void Input::setMouseState(MouseButton button, bool down) noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    if(index >= kMouseCount) return;

    if(down) {
        if(!MouseDown[index]) MousePressed[index] = true;
        MouseDown[index] = true;
    } else {
        if(MouseDown[index]) MouseReleased[index] = true;
        MouseDown[index] = false;
    }
}

void Input::updateClientCenter() noexcept {
    CursorCenterValid = false;
    if(!BoundWindow) return;
    RECT client{};
    if(!GetClientRect(BoundWindow, &client)) return;
    CursorCenterX = (client.right - client.left) / 2;
    CursorCenterY = (client.bottom - client.top) / 2;
    CursorCenterValid = true;
}

void Input::recenterCursor() noexcept {
    if(!BoundWindow || !CursorCenterValid) return;

    POINT center{CursorCenterX, CursorCenterY};

    if(!ClientToScreen(BoundWindow, &center)) return;

    SetCursorPos(center.x, center.y);
}

void Input::applyCursorLock() noexcept {
    if(!BoundWindow) return;

    updateClientCenter();
    RECT client{};
    if(GetClientRect(BoundWindow, &client)) {
        POINT corners[2] = {
            {client.left,  client.top},
            {client.right, client.bottom}
        };
        MapWindowPoints(BoundWindow, nullptr, corners, 2);

        const RECT clip{corners[0].x, corners[0].y, corners[1].x, corners[1].y};
        ClipCursor(&clip);
    }

    setCursorVisible(false);
    recenterCursor();
}

void Input::releaseCursorClip() noexcept {
    ClipCursor(nullptr);
    setCursorVisible(true);
}

} // namespace G2E

#include "win32/InputContext.h"

#include <algorithm>
#include <atomic>
#include <windowsx.h>
#include <Xinput.h>

namespace G2E {
namespace {

using XInputGetStateFn = DWORD (WINAPI*)(DWORD, XINPUT_STATE*);

// XInput DLL 由进程内所有 InputContext 共享加载一次；析构时释放。
struct XInputLibrary {
    HMODULE module = nullptr;
    XInputGetStateFn getState = nullptr;

    XInputLibrary() noexcept {
        constexpr const wchar_t* modules[] = {L"xinput1_4.dll", L"xinput1_3.dll", L"xinput9_1_0.dll"};
        for(const auto* name : modules) {
            module = LoadLibraryW(name);
            if(!module) continue;
            getState = reinterpret_cast<XInputGetStateFn>(GetProcAddress(module, "XInputGetState"));
            if(getState) break;
            FreeLibrary(module);
            module = nullptr;
        }
    }

    ~XInputLibrary() {
        if(module) FreeLibrary(module);
    }

    XInputLibrary(const XInputLibrary&) = delete;
    XInputLibrary& operator=(const XInputLibrary&) = delete;
};

XInputLibrary& xinputLibrary() noexcept {
    static XInputLibrary library;
    return library;
}

// 帧号在进程内单调递增：多个上下文 / 切回旧上下文时上层快照不会误判为同一帧。
std::atomic<std::uint64_t> gNextFrameCounter{0};

} // namespace

InputContext::~InputContext() {
    if(CursorLocked) {
        ClipCursor(nullptr);
        if(!CursorVisible) ShowCursor(TRUE);
        CursorLocked  = false;
        CursorVisible = true;
    }

    BoundWindow = nullptr;
}

void InputContext::attach(HWND hwnd) noexcept {
    if(BoundWindow == hwnd) return;

    if(CursorLocked) setCursorLocked(false);

    releaseAll(false);
    BoundWindow = hwnd;
    CursorCenterValid = false;
    updateClientCenter();
    clearTransientState();
    GamepadConnected.fill(0);
    GamepadButtons.fill(0);
    GamepadTriggers.fill(0);
    GamepadAxes.fill(0);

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

void InputContext::detach() noexcept {
    if(CursorLocked) setCursorLocked(false);

    releaseAll(false);
    BoundWindow = nullptr;
    CursorCenterValid = false;
    clearTransientState();
    GamepadConnected.fill(0);
    GamepadButtons.fill(0);
    GamepadTriggers.fill(0);
    GamepadAxes.fill(0);
}

void InputContext::setEnabled(bool enabled) noexcept {
    if(Enabled == enabled) return;
    Enabled = enabled;

    if(!Enabled) {
        if(CursorLocked) setCursorLocked(false);
        releaseAll(false);
        clearTransientState();
        GamepadConnected.fill(0);
        GamepadButtons.fill(0);
        GamepadTriggers.fill(0);
        GamepadAxes.fill(0);
    }
}

void InputContext::beginFrame() noexcept {
    FrameCounter = gNextFrameCounter.fetch_add(1, std::memory_order_relaxed) + 1;
    clearTransientState();

    if(!Enabled) {
        releaseAll(false);
        GamepadConnected.fill(0);
        GamepadButtons.fill(0);
        GamepadTriggers.fill(0);
        GamepadAxes.fill(0);
        return;
    }

    pollGamepads();
}

void InputContext::clearTransientState() noexcept {
    KeyPressed.fill(false);
    KeyReleased.fill(false);
    MousePressed.fill(false);
    MouseReleased.fill(false);

    MouseDeltaX = 0;
    MouseDeltaY = 0;
    WheelDelta  = 0.0f;
    TextInput.clear();
}

void InputContext::pollGamepads() noexcept {
    GamepadConnected.fill(0);
    GamepadButtons.fill(0);
    GamepadTriggers.fill(0);
    GamepadAxes.fill(0);

    const XInputLibrary& library = xinputLibrary();
    if(!library.getState) return;

    for(DWORD index = 0; index < GamepadConnected.size(); ++index) {
        XINPUT_STATE state{};
        if(library.getState(index, &state) != ERROR_SUCCESS) continue;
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

void InputContext::copyGamepadStates(std::uint8_t* connected, std::uint16_t* buttons,
                                     std::uint8_t* triggers, std::int16_t* axes) const noexcept {
    if(connected) std::copy(GamepadConnected.begin(), GamepadConnected.end(), connected);
    if(buttons) std::copy(GamepadButtons.begin(), GamepadButtons.end(), buttons);
    if(triggers) std::copy(GamepadTriggers.begin(), GamepadTriggers.end(), triggers);
    if(axes) std::copy(GamepadAxes.begin(), GamepadAxes.end(), axes);
}

void InputContext::copyKeyStates(std::uint8_t* down, std::uint8_t* pressed,
                                 std::uint8_t* released) const noexcept {
    if(down == nullptr || pressed == nullptr || released == nullptr) return;
    for(std::size_t key = 0; key < kKeyCount; ++key) {
        down[key] = KeyDown[key] ? 1 : 0;
        pressed[key] = KeyPressed[key] ? 1 : 0;
        released[key] = KeyReleased[key] ? 1 : 0;
    }
}

void InputContext::copyMouseState(std::int32_t* position, std::int32_t* delta, float* wheel,
                                  std::uint8_t* down, std::uint8_t* pressed,
                                  std::uint8_t* released) const noexcept {
    if(position != nullptr) {
        position[0] = MouseX;
        position[1] = MouseY;
    }
    if(delta != nullptr) {
        delta[0] = MouseDeltaX;
        delta[1] = MouseDeltaY;
    }
    if(wheel != nullptr) *wheel = WheelDelta;

    for(std::size_t index = 0; index < kMouseCount; ++index) {
        if(down != nullptr)     down[index] = MouseDown[index] ? 1 : 0;
        if(pressed != nullptr)  pressed[index] = MousePressed[index] ? 1 : 0;
        if(released != nullptr) released[index] = MouseReleased[index] ? 1 : 0;
    }
}

bool InputContext::handleMessage(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    // 只处理已绑定、启用且匹配当前窗口的消息；未绑定或多窗口场景下忽略其他窗口输入。
    if(!Enabled || !BoundWindow || hwnd != BoundWindow) return false;

    switch(msg) {
        case WM_SIZE:
            // 最小化时客户区为 0×0，不能据此重新裁剪/隐藏光标。
            if(wParam == SIZE_MINIMIZED) return true;
            if(CursorLocked && GetForegroundWindow() == BoundWindow) applyCursorLock();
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

bool InputContext::isKeyDown(int virtualKey) const noexcept {
    const std::size_t key = static_cast<std::size_t>(virtualKey);
    return virtualKey >= 0 && key < kKeyCount && KeyDown[key];
}

bool InputContext::isKeyPressed(int virtualKey) const noexcept {
    const std::size_t key = static_cast<std::size_t>(virtualKey);
    return virtualKey >= 0 && key < kKeyCount && KeyPressed[key];
}

bool InputContext::isKeyReleased(int virtualKey) const noexcept {
    const std::size_t key = static_cast<std::size_t>(virtualKey);
    return virtualKey >= 0 && key < kKeyCount && KeyReleased[key];
}

bool InputContext::isMouseDown(MouseButton button) const noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    return index < kMouseCount && MouseDown[index];
}

bool InputContext::isMousePressed(MouseButton button) const noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    return index < kMouseCount && MousePressed[index];
}

bool InputContext::isMouseReleased(MouseButton button) const noexcept {
    const std::size_t index = static_cast<std::size_t>(button);
    return index < kMouseCount && MouseReleased[index];
}

void InputContext::setCursorVisible(bool visible) noexcept {
    if(CursorVisible == visible) return;

    CursorVisible = visible;
    ShowCursor(visible ? TRUE : FALSE);
}

void InputContext::setCursorLocked(bool locked) noexcept {
    if(CursorLocked == locked) return;
    if(locked && !Enabled) return;

    CursorLocked = locked;

    if(locked) applyCursorLock();
    else       releaseCursorClip();
}

void InputContext::releaseAll(bool notifyReleases) noexcept {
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

void InputContext::setMouseState(MouseButton button, bool down) noexcept {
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

void InputContext::updateClientCenter() noexcept {
    CursorCenterValid = false;
    if(!BoundWindow) return;
    RECT client{};
    if(!GetClientRect(BoundWindow, &client)) return;
    CursorCenterX = (client.right - client.left) / 2;
    CursorCenterY = (client.bottom - client.top) / 2;
    CursorCenterValid = true;
}

void InputContext::recenterCursor() noexcept {
    if(!BoundWindow || !CursorCenterValid) return;

    POINT center{CursorCenterX, CursorCenterY};

    if(!ClientToScreen(BoundWindow, &center)) return;

    SetCursorPos(center.x, center.y);
}

void InputContext::applyCursorLock() noexcept {
    if(!BoundWindow) return;
    // 仅在窗口拥有前台焦点时锁光标；后台/最小化时保持系统光标可用。
    if(GetForegroundWindow() != BoundWindow) return;

    updateClientCenter();
    RECT client{};
    if(GetClientRect(BoundWindow, &client)) {
        if(client.right - client.left <= 0 || client.bottom - client.top <= 0) return;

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

void InputContext::releaseCursorClip() noexcept {
    ClipCursor(nullptr);
    setCursorVisible(true);
}

} // namespace G2E

#include "abi/win32/ABIInput.h"

#include "abi/Common.h"
#include "win32/Input.h"

namespace {
using G2E::Input;
using G2E::MouseButton;

Input* inputOf(ABIHandle handle) noexcept {
    return abi::toPointer<Input>(handle);
}

// 越界的按键索引一律当作未按下，避免数组越界。
bool isKnownButton(std::uint8_t button) noexcept {
    return button < static_cast<std::uint8_t>(MouseButton::Count);
}
} // namespace

extern "C" {

ABIHandle abiInputInstance() noexcept {
    return abi::borrowHandle(Input::instance());
}

void abiInputAttach(ABIHandle input, ABIWin32Handle hwnd) noexcept {
    if(Input* self = inputOf(input)) self->attach(reinterpret_cast<HWND>(static_cast<std::uintptr_t>(hwnd)));
}

void abiInputDetach(ABIHandle input) noexcept {
    if(Input* self = inputOf(input)) self->detach();
}

void abiInputBeginFrame(ABIHandle input) noexcept {
    if(Input* self = inputOf(input)) self->beginFrame();
}

std::uint64_t abiInputGetFrameCounter(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return self != nullptr ? self->getFrameCounter() : 0;
}

void abiInputCopyGamepadStates(ABIHandle input, std::uint8_t* connected, std::uint16_t* buttons,
                               std::uint8_t* triggers, std::int16_t* axes) noexcept {
    const Input* self = inputOf(input);
    if(self) self->copyGamepadStates(connected, buttons, triggers, axes);
}

std::uint8_t abiInputHandleMessage(ABIHandle input, ABIWin32Handle hwnd, std::uint32_t msg,
                                  std::uint64_t wParam, std::int64_t lParam) noexcept {
    Input* self = inputOf(input);
    if(self == nullptr) return 0;

    const bool handled = self->handleMessage(reinterpret_cast<HWND>(static_cast<std::uintptr_t>(hwnd)),
                                             static_cast<UINT>(msg),
                                             static_cast<WPARAM>(wParam),
                                             static_cast<LPARAM>(lParam));
    return handled ? 1 : 0;
}

std::uint8_t abiInputIsKeyDown(ABIHandle input, std::int32_t virtualKey) noexcept {
    const Input* self = inputOf(input);
    return (self && self->isKeyDown(virtualKey)) ? 1 : 0;
}

std::uint8_t abiInputIsKeyPressed(ABIHandle input, std::int32_t virtualKey) noexcept {
    const Input* self = inputOf(input);
    return (self && self->isKeyPressed(virtualKey)) ? 1 : 0;
}

std::uint8_t abiInputIsKeyReleased(ABIHandle input, std::int32_t virtualKey) noexcept {
    const Input* self = inputOf(input);
    return (self && self->isKeyReleased(virtualKey)) ? 1 : 0;
}

void abiInputCopyKeyStates(ABIHandle input, std::uint8_t* down, std::uint8_t* pressed,
                           std::uint8_t* released) noexcept {
    const Input* self = inputOf(input);
    if(self == nullptr || down == nullptr || pressed == nullptr || released == nullptr) return;
    for(std::int32_t key = 0; key < 256; ++key) {
        down[key] = self->isKeyDown(key) ? 1 : 0;
        pressed[key] = self->isKeyPressed(key) ? 1 : 0;
        released[key] = self->isKeyReleased(key) ? 1 : 0;
    }
}

std::uint8_t abiInputIsMouseDown(ABIHandle input, std::uint8_t button) noexcept {
    const Input* self = inputOf(input);
    return (self && isKnownButton(button) && self->isMouseDown(static_cast<MouseButton>(button))) ? 1 : 0;
}

std::uint8_t abiInputIsMousePressed(ABIHandle input, std::uint8_t button) noexcept {
    const Input* self = inputOf(input);
    return (self && isKnownButton(button) && self->isMousePressed(static_cast<MouseButton>(button))) ? 1 : 0;
}

std::uint8_t abiInputIsMouseReleased(ABIHandle input, std::uint8_t button) noexcept {
    const Input* self = inputOf(input);
    return (self && isKnownButton(button) && self->isMouseReleased(static_cast<MouseButton>(button))) ? 1 : 0;
}

void abiInputCopyMouseState(ABIHandle input, std::int32_t* position, std::int32_t* delta, float* wheel,
                            std::uint8_t* down, std::uint8_t* pressed, std::uint8_t* released) noexcept {
    const Input* self = inputOf(input);
    if(self == nullptr) return;

    if(position != nullptr) {
        position[0] = self->getMouseX();
        position[1] = self->getMouseY();
    }
    if(delta != nullptr) {
        delta[0] = self->getMouseDeltaX();
        delta[1] = self->getMouseDeltaY();
    }
    if(wheel != nullptr) *wheel = self->getWheelDelta();

    for(std::uint8_t button = 0; button < static_cast<std::uint8_t>(MouseButton::Count); ++button) {
        const auto value = static_cast<MouseButton>(button);
        if(down != nullptr)     down[button] = self->isMouseDown(value) ? 1 : 0;
        if(pressed != nullptr)  pressed[button] = self->isMousePressed(value) ? 1 : 0;
        if(released != nullptr) released[button] = self->isMouseReleased(value) ? 1 : 0;
    }
}

std::int32_t abiInputGetMouseX(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return self ? self->getMouseX() : 0;
}

std::int32_t abiInputGetMouseY(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return self ? self->getMouseY() : 0;
}

std::int32_t abiInputGetMouseDeltaX(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return self ? self->getMouseDeltaX() : 0;
}

std::int32_t abiInputGetMouseDeltaY(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return self ? self->getMouseDeltaY() : 0;
}

float abiInputGetWheelDelta(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return self ? self->getWheelDelta() : 0.0f;
}

const char* abiInputGetTextInput(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    if(self == nullptr) return abi::utf8CString(std::string());
    return abi::utf8CString(self->getTextInput());
}

void abiInputSetCursorVisible(ABIHandle input, std::uint8_t visible) noexcept {
    if(Input* self = inputOf(input)) self->setCursorVisible(visible != 0);
}

std::uint8_t abiInputIsCursorVisible(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return (self && self->isCursorVisible()) ? 1 : 0;
}

void abiInputSetCursorLocked(ABIHandle input, std::uint8_t locked) noexcept {
    if(Input* self = inputOf(input)) self->setCursorLocked(locked != 0);
}

std::uint8_t abiInputIsCursorLocked(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    return (self && self->isCursorLocked()) ? 1 : 0;
}

ABIWin32Handle abiInputGetWindow(ABIHandle input) noexcept {
    const Input* self = inputOf(input);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(self->getWindow()));
}

} // extern "C"

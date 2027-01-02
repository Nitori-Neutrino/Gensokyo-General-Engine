#pragma once

#include "abi/handle.h"

// G2E::Input（键盘 / 鼠标输入聚合器，进程内单例）的 C ABI。
// 鼠标按键枚举与 core 的 G2E::MouseButton 数值一致：
//   0 = Left, 1 = Right, 2 = Middle, 3 = X1, 4 = X2
extern "C" {
// 借用句柄：生命周期由进程持有，禁止调用 abiInputDestroy。
GENSOKYO_ABI_EXPORT ABIHandle abiInputInstance() noexcept;

// 绑定 / 解绑窗口；Window 创建时会自动 attach。
GENSOKYO_ABI_EXPORT void abiInputAttach(ABIHandle input, ABIWin32Handle hwnd) noexcept;
GENSOKYO_ABI_EXPORT void abiInputDetach(ABIHandle input) noexcept;

// 每帧开始时清空“本帧刚按下 / 刚松开”状态；Window::ProcessMsg 会自动调用。
GENSOKYO_ABI_EXPORT void abiInputBeginFrame(ABIHandle input) noexcept;
// 输入帧计数器（每次 BeginFrame 自增），供上层跳过同一渲染帧内的重复快照。
GENSOKYO_ABI_EXPORT std::uint64_t abiInputGetFrameCounter(ABIHandle input) noexcept;
// 一次复制 4 个 XInput 控制器：connected[4]、buttons[4]、triggers[8]、axes[16]。
GENSOKYO_ABI_EXPORT void abiInputCopyGamepadStates(ABIHandle input, std::uint8_t* connected,
                                                  std::uint16_t* buttons, std::uint8_t* triggers,
                                                  std::int16_t* axes) noexcept;
// 归一化手柄状态：triggers/axes 为 float；axes 已应用圆形 Deadzone（0.24）并重映射到 0..1。
GENSOKYO_ABI_EXPORT void abiInputCopyGamepadStatesNormalized(ABIHandle input, std::uint8_t* connected,
                                                            std::uint16_t* buttons, float* triggers,
                                                            float* axes) noexcept;
// 手动转发窗口消息；返回 1 表示消息已被输入系统消费。
GENSOKYO_ABI_EXPORT std::uint8_t abiInputHandleMessage(ABIHandle input, ABIWin32Handle hwnd,
                                                      std::uint32_t msg, std::uint64_t wParam,
                                                      std::int64_t lParam) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsKeyDown(ABIHandle input, std::int32_t virtualKey) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsKeyPressed(ABIHandle input, std::int32_t virtualKey) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsKeyReleased(ABIHandle input, std::int32_t virtualKey) noexcept;
GENSOKYO_ABI_EXPORT void abiInputCopyKeyStates(ABIHandle input, std::uint8_t* down,
                                               std::uint8_t* pressed, std::uint8_t* released) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsMouseDown(ABIHandle input, std::uint8_t button) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsMousePressed(ABIHandle input, std::uint8_t button) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsMouseReleased(ABIHandle input, std::uint8_t button) noexcept;

// 一次调用复制完整鼠标快照：position/delta 各 2 个 int32，wheel 1 个 float，
// down/pressed/released 各 MouseButton::Count 个字节。任何输出指针可为 nullptr。
GENSOKYO_ABI_EXPORT void abiInputCopyMouseState(ABIHandle input, std::int32_t* position,
                                                std::int32_t* delta, float* wheel,
                                                std::uint8_t* down, std::uint8_t* pressed,
                                                std::uint8_t* released) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiInputGetMouseX(ABIHandle input) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiInputGetMouseY(ABIHandle input) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiInputGetMouseDeltaX(ABIHandle input) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiInputGetMouseDeltaY(ABIHandle input) noexcept;
GENSOKYO_ABI_EXPORT float      abiInputGetWheelDelta(ABIHandle input) noexcept;

// 本帧通过 WM_CHAR 收到的文本（UTF-8）。线程局部缓冲，调用后须立即复制。
GENSOKYO_ABI_EXPORT const char* abiInputGetTextInput(ABIHandle input) noexcept;

GENSOKYO_ABI_EXPORT void         abiInputSetCursorVisible(ABIHandle input, std::uint8_t visible) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsCursorVisible(ABIHandle input) noexcept;
GENSOKYO_ABI_EXPORT void         abiInputSetCursorLocked(ABIHandle input, std::uint8_t locked) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiInputIsCursorLocked(ABIHandle input) noexcept;

// 当前绑定的窗口，未绑定时为 ABI_WIN32_HANDLE_NULL。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiInputGetWindow(ABIHandle input) noexcept;
}

#pragma once

#include "abi/handle.h"

// G2E::StateManager 的 C ABI。
//
// switchTo / openSubState 接收 GameState 句柄的所有权，并在下一次 update() 开头
// 才真正执行切换，因此在 update / draw 回调里调用是安全的。

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiStateManagerCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiStateManagerDestroy(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiStateManagerIsValid(ABIHandle manager) noexcept;

// 成功返回 0；成功后 state 句柄归管理器所有，不可再 abiGameStateDestroy。
GENSOKYO_ABI_EXPORT std::int32_t abiStateManagerSwitchTo(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiStateManagerOpenSubState(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiStateManagerReleaseClosedSubState(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiStateManagerCloseSubState(ABIHandle manager) noexcept;

GENSOKYO_ABI_EXPORT void abiStateManagerUpdate(ABIHandle manager, float deltaTime) noexcept;
GENSOKYO_ABI_EXPORT void abiStateManagerDraw(ABIHandle manager, ABIHandle renderer) noexcept;

// 借用句柄；无当前状态 / 子状态时返回 ABI_HANDLE_INVALID。
GENSOKYO_ABI_EXPORT ABIHandle abiStateManagerGetCurrentState(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiStateManagerGetSubState(ABIHandle manager) noexcept;
}

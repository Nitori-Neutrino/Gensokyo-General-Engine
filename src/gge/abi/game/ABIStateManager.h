#pragma once

#include "abi/handle.h"

// G2E::StateManager 的 C ABI。
//
// 所有权转移约定：
//   * abiGameStateCreate 创建的句柄初始归调用方所有，可调用 abiGameStateDestroy；
//   * abiStateManagerSwitchTo / abiStateManagerOpenSubState 接管句柄所有权：成功后
//     句柄被标记为借用（管理器持有），不可再 abiGameStateDestroy；已被本管理器持有
//     或已被其他所有者借用的句柄会被拒绝（返回非 0）；
//   * openSubState 传入 ClosedSubStates 中的已关闭子状态时会走 reopenClosedSubState
//     （所有权保持不变）；
//   * 关闭的子状态仍归管理器所有，可用 isClosedSubState / reopenClosedSubState 复用；
//   * abiStateManagerReleaseClosedSubState 把已关闭子状态的所有权归还调用方，
//     句柄恢复可销毁状态；
//   * getCurrentState / getSubState 返回借用句柄，禁止销毁。
// 所有切换 / 打开同样延迟到下一次 update() / flushPendingChanges() 开头，因此在 update / draw 回调里调用安全。
// flushPendingChanges 只应用待切换项，不调用任何状态 update（供应用暂停期间驱动界面）。

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle    abiStateManagerCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiStateManagerDestroy(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiStateManagerIsValid(ABIHandle manager) noexcept;

// 接管 state 所有权；成功返回 ABI_OK(0)，失败返回负的 ABIErrorCode（ABI_ERROR_INVALID_HANDLE /
// ABI_ERROR_WRONG_HANDLE_TYPE / ABI_ERROR_ALREADY_EXISTS 等）。
// 成功后句柄保持有效但标记为 Borrowed（管理器持有），不可再 abiGameStateDestroy。
GENSOKYO_ABI_EXPORT std::int32_t abiStateManagerSwitchTo(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiStateManagerOpenSubState(ABIHandle manager, ABIHandle state) noexcept;
// 复用管理器持有的已关闭子状态（所有权不变）；成功返回 ABI_OK(0)。
GENSOKYO_ABI_EXPORT std::int32_t abiStateManagerReopenClosedSubState(ABIHandle manager, ABIHandle state) noexcept;
// 把已关闭子状态的所有权归还调用方（解除借用保护）；成功返回 ABI_OK(0)，失败返回负错误码。
GENSOKYO_ABI_EXPORT std::int32_t abiStateManagerReleaseClosedSubState(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiStateManagerCloseSubState(ABIHandle manager) noexcept;

// 所有权 / 状态查询。
GENSOKYO_ABI_EXPORT std::uint8_t abiStateManagerIsManaged(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiStateManagerIsActive(ABIHandle manager, ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiStateManagerIsClosedSubState(ABIHandle manager, ABIHandle state) noexcept;

GENSOKYO_ABI_EXPORT void abiStateManagerUpdate(ABIHandle manager, float deltaTime) noexcept;
// 只应用待切换的主状态 / 子状态与关闭请求，不调用任何状态 update。
GENSOKYO_ABI_EXPORT void abiStateManagerFlushPendingChanges(ABIHandle manager) noexcept;
// 暂停期间只应用待切换项并更新子状态（不推进主状态逻辑）。
GENSOKYO_ABI_EXPORT void abiStateManagerUpdatePausedUI(ABIHandle manager, float deltaTime) noexcept;
GENSOKYO_ABI_EXPORT void abiStateManagerDraw(ABIHandle manager, ABIHandle renderer) noexcept;

// 借用句柄；无当前状态 / 子状态时返回 ABI_HANDLE_INVALID。
GENSOKYO_ABI_EXPORT ABIHandle abiStateManagerGetCurrentState(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiStateManagerGetSubState(ABIHandle manager) noexcept;

// 异步请求提交时机诊断：请求在 switchTo/openSubState/closeSubState 登记，
// 只有 update()/flushPendingChanges()/updatePausedUI()/draw() 的提交点才真正应用。
GENSOKYO_ABI_EXPORT std::uint8_t  abiStateManagerHasPendingStateSwitch(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiStateManagerHasPendingSubStateOpen(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiStateManagerIsSubStateClosePending(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiStateManagerGetPendingSwitchRequestId(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiStateManagerGetPendingSubStateRequestId(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiStateManagerGetLastAppliedSwitchRequestId(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiStateManagerGetLastAppliedSubStateRequestId(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiStateManagerGetRequestSequence(ABIHandle manager) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiStateManagerIsSwitchRequestApplied(ABIHandle manager,
                                                                        std::uint64_t requestId) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiStateManagerIsSubStateRequestApplied(ABIHandle manager,
                                                                          std::uint64_t requestId) noexcept;
}

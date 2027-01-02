#pragma once

#include "abi/handle.h"

// G2E::GameState 的 C ABI。
//
// GameState 的生命周期由 StateManager 驱动：
//   create() -> onEnter() -> update()/draw() -> onExit() -> destroy()
// C 侧通过 AbiGameState 外壳接收六个回调：
//   onCreate  只调用一次（初始化资源）
//   onEnter   每次进入
//   onExit    每次离开
//   onUpdate  每帧（第一个参数是输入增量，随后回调 onUpdate）
//   onDraw    每帧（renderer 为借用的 Render2D 指针，仅回调内有效）
//   onDestroy 状态真正销毁时（幂等）
//
// 所有权：交给 abiStateManagerSwitchTo / abiStateManagerOpenSubState 之后，
// 句柄归 StateManager 所有，不可再调用 abiGameStateDestroy。

typedef void (GENSOKYO_ABI_CALL *ABIGameStateCallback)(ABIHandle userData);
typedef void (GENSOKYO_ABI_CALL *ABIGameStateUpdateCallback)(ABIHandle userData, double deltaTime);
typedef void (GENSOKYO_ABI_CALL *ABIGameStateDrawCallback)(ABIHandle userData, ABIHandle renderer);

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle abiGameStateCreate(ABIGameStateCallback onCreate, ABIGameStateCallback onEnter,
                                                 ABIGameStateCallback onExit,
                                                 ABIGameStateUpdateCallback onUpdate,
                                                 ABIGameStateDrawCallback onDraw,
                                                 ABIGameStateCallback onDestroy,
                                                 ABIHandle userData) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateDestroy(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameStateIsValid(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle    abiGameStateGetUserData(ABIHandle state) noexcept;

// ---------------------------------------------------------------- 生命周期
GENSOKYO_ABI_EXPORT void         abiGameStateCallCreate(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateCallOnEnter(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateCallOnExit(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateCallUpdate(ABIHandle state, float deltaTime) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateCallDraw(ABIHandle state, ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateCallDestroy(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameStateIsDestroyed(ABIHandle state) noexcept;

// ---------------------------------------------------------------- 成员管理
// 接管 object 所有权并加入状态；成功返回 ABI_OK(0)，失败返回负的 ABIErrorCode。
// 成功后句柄保持有效但标记为 Borrowed（状态持有），不可再 abiGameObjectDestroy；
// 已属于其它所有者 / 已 Borrowed 的句柄会被拒绝（ABI_ERROR_ALREADY_EXISTS）。
GENSOKYO_ABI_EXPORT std::int32_t abiGameStateAddMember(ABIHandle state, ABIHandle object) noexcept;
// 延迟删除：本次 update/draw 结束后才真正释放，允许成员在回调中删除自己。
GENSOKYO_ABI_EXPORT void         abiGameStateRemoveMember(ABIHandle state, ABIHandle object) noexcept;
// 批量删除：一次解析全部句柄并只做一次成员数组压缩，复杂度 O(n + k)。
// 无效 / 重复句柄会被忽略。
GENSOKYO_ABI_EXPORT void         abiGameStateRemoveMembers(ABIHandle state, const ABIHandle* objects,
                                                           std::uint32_t count) noexcept;
// 立即销毁并移除全部成员；不要在成员的 update/draw 回调中调用。
GENSOKYO_ABI_EXPORT void abiGameStateClearMembers(ABIHandle state) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiGameStateGetMemberCount(ABIHandle state) noexcept;
// 借用句柄：成员归状态所有，绝不可 abiGameObjectDestroy。
GENSOKYO_ABI_EXPORT ABIHandle abiGameStateGetMember(ABIHandle state, std::uint32_t index) noexcept;

// ---------------------------------------------------------------- 子状态行为
GENSOKYO_ABI_EXPORT std::uint8_t abiGameStateGetPersistentUpdate(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateSetPersistentUpdate(ABIHandle state, std::uint8_t value) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameStateGetPersistentDraw(ABIHandle state) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameStateSetPersistentDraw(ABIHandle state, std::uint8_t value) noexcept;
}

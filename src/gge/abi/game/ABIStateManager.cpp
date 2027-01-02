#include "abi/game/ABIStateManager.h"

#include "abi/Common.h"
#include "game/GameState.h"
#include "game/StateManager.h"
#include "graphic/Render2D.h"

#include <memory>

namespace {
using G2E::GameState;
using G2E::Render2D;
using G2E::StateManager;
constexpr abi::HandleKind StateManagerKind = abi::HandleKind::StateManager;

std::int32_t lastOrInvalid() noexcept {
    return abi::lastErrorOrInvalidHandle();
}
} // namespace

extern "C" {

ABIHandle abiStateManagerCreate() noexcept {
    return abi::createObject<StateManager>(StateManagerKind);
}

void abiStateManagerDestroy(ABIHandle manager) noexcept {
    abi::destroyHandle<StateManager>(manager, StateManagerKind);
}

std::uint8_t abiStateManagerIsValid(ABIHandle manager) noexcept {
    return abi::isValidObject<StateManager>(manager, StateManagerKind);
}

std::int32_t abiStateManagerSwitchTo(ABIHandle manager, ABIHandle state) noexcept {
    if(manager == ABI_HANDLE_INVALID || state == ABI_HANDLE_INVALID)
        return abi::fail(ABI_ERROR_INVALID_HANDLE);
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    StateManager* self = managerHandle.get();
    if(self == nullptr) return abi::lastErrorOrInvalidHandle();
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    GameState* raw = stateHandle.get();
    if(raw == nullptr) return abi::lastErrorOrInvalidHandle();
    // 切换/覆盖待切换状态会触发旧状态 onExit/onDestroy；回调内 destroy 管理器必须被拒绝。
    abi::ScopedBorrowGuard borrowGuard(self);

    // 已由本管理器持有（当前 / 待切换 / 子状态 / 已关闭子状态）或已被其它
    // 所有者借用的句柄不能再接管，否则 unique_ptr 会重复持有（双重释放 / UAF）。
    if(self->isManaged(raw) || abi::isBorrowedPointer(raw)) return abi::fail(ABI_ERROR_ALREADY_EXISTS);

    // 先标记为借用（管理器所有）：切换过程中的回调即使尝试 destroy 也会被拒绝。
    // 任何失败路径由 BorrowTransaction 自动回滚，holder 在失败时 release 归还调用方所有权。
    abi::BorrowTransaction<GameState> transfer;
    if(!transfer.acquire(*raw, abi::HandleKind::GameState)) return lastOrInvalid();
    std::unique_ptr<GameState> holder(raw);
    try {
        if(!self->switchTo(holder)) {
            holder.release();
            return abi::fail(ABI_ERROR_ALREADY_EXISTS);
        }
        transfer.commit();
        return ABI_OK;
    } catch(...) {
        holder.release();
        return abi::fail(ABI_ERROR_FAILED);
    }
}

std::int32_t abiStateManagerOpenSubState(ABIHandle manager, ABIHandle state) noexcept {
    if(manager == ABI_HANDLE_INVALID || state == ABI_HANDLE_INVALID)
        return abi::fail(ABI_ERROR_INVALID_HANDLE);
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    StateManager* self = managerHandle.get();
    if(self == nullptr) return lastOrInvalid();
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    GameState* raw = stateHandle.get();
    if(raw == nullptr) return lastOrInvalid();
    // 打开子状态可能销毁被覆盖的旧 PendingSubState（触发 onDestroy 回调）。
    abi::ScopedBorrowGuard borrowGuard(self);

    // 已关闭子状态：所有权仍在本管理器，直接复用（不构造新的 unique_ptr 接管）。
    if(self->isClosedSubState(raw)) {
        return self->reopenClosedSubState(raw) ? ABI_OK : abi::fail(ABI_ERROR_INVALID_STATE);
    }
    // 活跃 / 待应用或已被其它所有者借用的句柄不可重复打开。
    if(self->isManaged(raw) || abi::isBorrowedPointer(raw)) return abi::fail(ABI_ERROR_ALREADY_EXISTS);

    abi::BorrowTransaction<GameState> transfer;
    if(!transfer.acquire(*raw, abi::HandleKind::GameState)) return lastOrInvalid();
    std::unique_ptr<GameState> holder(raw);
    try {
        if(!self->openSubState(holder)) {
            holder.release();
            return abi::fail(ABI_ERROR_ALREADY_EXISTS);
        }
        transfer.commit();
        return ABI_OK;
    } catch(...) {
        holder.release();
        return abi::fail(ABI_ERROR_FAILED);
    }
}

std::int32_t abiStateManagerReopenClosedSubState(ABIHandle manager, ABIHandle state) noexcept {
    if(manager == ABI_HANDLE_INVALID || state == ABI_HANDLE_INVALID)
        return abi::fail(ABI_ERROR_INVALID_HANDLE);
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    StateManager* self = managerHandle.get();
    if(self == nullptr) return lastOrInvalid();
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    GameState* raw = stateHandle.get();
    if(raw == nullptr) return lastOrInvalid();
    if(!self->isClosedSubState(raw)) return abi::fail(ABI_ERROR_NOT_FOUND);

    abi::ScopedBorrowGuard borrowGuard(self);
    try {
        return self->reopenClosedSubState(raw) ? ABI_OK : abi::fail(ABI_ERROR_INVALID_STATE);
    } catch(...) {
        return abi::fail(ABI_ERROR_FAILED);
    }
}

std::int32_t abiStateManagerReleaseClosedSubState(ABIHandle manager, ABIHandle state) noexcept {
    if(manager == ABI_HANDLE_INVALID || state == ABI_HANDLE_INVALID)
        return abi::fail(ABI_ERROR_INVALID_HANDLE);
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    StateManager* self = managerHandle.get();
    if(self == nullptr) return lastOrInvalid();
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    GameState* closed = stateHandle.get();
    if(closed == nullptr) return lastOrInvalid();
    if(!self->releaseClosedSubState(closed)) return abi::fail(ABI_ERROR_NOT_FOUND);

    // 所有权已经回到调用方：解除借用标记，之后 abiGameStateDestroy 才能销毁。
    abi::unborrowHandle(closed);
    return ABI_OK;
}

std::uint8_t abiStateManagerIsManaged(ABIHandle manager, ABIHandle state) noexcept {
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    const StateManager* self = managerHandle.get();
    const GameState* raw = stateHandle.get();
    return (self != nullptr && raw != nullptr && self->isManaged(raw)) ? 1 : 0;
}

std::uint8_t abiStateManagerIsActive(ABIHandle manager, ABIHandle state) noexcept {
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    const StateManager* self = managerHandle.get();
    const GameState* raw = stateHandle.get();
    return (self != nullptr && raw != nullptr && self->isActive(raw)) ? 1 : 0;
}

std::uint8_t abiStateManagerIsClosedSubState(ABIHandle manager, ABIHandle state) noexcept {
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    abi::ABIHandleGuard<GameState> stateHandle(state, abi::HandleKind::GameState);
    const StateManager* self = managerHandle.get();
    const GameState* raw = stateHandle.get();
    return (self != nullptr && raw != nullptr && self->isClosedSubState(raw)) ? 1 : 0;
}

void abiStateManagerCloseSubState(ABIHandle manager) noexcept {
    abi::withObject<StateManager>(manager, StateManagerKind, [](StateManager& self) {
        // 关闭待应用子状态会立即销毁它并触发 onDestroy 回调。
        abi::ScopedBorrowGuard borrowGuard(&self);
        self.closeSubState();
    });
}

void abiStateManagerUpdate(ABIHandle manager, float deltaTime) noexcept {
    abi::withObject<StateManager>(manager, StateManagerKind, [deltaTime](StateManager& self) {
        // update 内会切换/销毁状态并派发 update/draw 等回调：保护管理器句柄免受回调内销毁。
        abi::ScopedBorrowGuard borrowGuard(&self);
        self.update(deltaTime);
    });
}

void abiStateManagerFlushPendingChanges(ABIHandle manager) noexcept {
    abi::withObject<StateManager>(manager, StateManagerKind, [](StateManager& self) {
        // flush 会应用待切换/待关闭请求并触发 enter/exit/destroy 回调。
        abi::ScopedBorrowGuard borrowGuard(&self);
        self.flushPendingChanges();
    });
}

void abiStateManagerUpdatePausedUI(ABIHandle manager, float deltaTime) noexcept {
    abi::withObject<StateManager>(manager, StateManagerKind, [deltaTime](StateManager& self) {
        // 暂停 UI 路径同样会应用挂起切换/关闭并更新子状态。
        abi::ScopedBorrowGuard borrowGuard(&self);
        self.updatePausedUI(deltaTime);
    });
}

void abiStateManagerDraw(ABIHandle manager, ABIHandle renderer) noexcept {
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    abi::ABIHandleGuard<Render2D> rendererHandle(renderer, abi::HandleKind::Render2D);
    StateManager* self = managerHandle.get();
    Render2D* target = rendererHandle.get();
    if(self == nullptr || target == nullptr) return;

    abi::ScopedBorrowGuard borrowGuard(self);
    abi::guardVoid([self, target]() { self->draw(*target); });
}

ABIHandle abiStateManagerGetCurrentState(ABIHandle manager) noexcept {
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    const StateManager* self = managerHandle.get();
    if(self == nullptr) return ABI_HANDLE_INVALID;

    GameState* state = self->getCurrentState();
    return state ? abi::borrowHandle(*state, abi::HandleKind::GameState) : ABI_HANDLE_INVALID;
}

ABIHandle abiStateManagerGetSubState(ABIHandle manager) noexcept {
    abi::ABIHandleGuard<StateManager> managerHandle(manager, StateManagerKind);
    const StateManager* self = managerHandle.get();
    if(self == nullptr) return ABI_HANDLE_INVALID;

    GameState* state = self->getSubState();
    return state ? abi::borrowHandle(*state, abi::HandleKind::GameState) : ABI_HANDLE_INVALID;
}

std::uint8_t abiStateManagerHasPendingStateSwitch(ABIHandle manager) noexcept {
    return abi::withObjectFlag<StateManager>(manager, StateManagerKind,
        [](const StateManager& self) { return self.hasPendingStateSwitch(); });
}

std::uint8_t abiStateManagerHasPendingSubStateOpen(ABIHandle manager) noexcept {
    return abi::withObjectFlag<StateManager>(manager, StateManagerKind,
        [](const StateManager& self) { return self.hasPendingSubStateOpen(); });
}

std::uint8_t abiStateManagerIsSubStateClosePending(ABIHandle manager) noexcept {
    return abi::withObjectFlag<StateManager>(manager, StateManagerKind,
        [](const StateManager& self) { return self.isSubStateClosePending(); });
}

std::uint64_t abiStateManagerGetPendingSwitchRequestId(ABIHandle manager) noexcept {
    return abi::withObjectOr<StateManager, std::uint64_t>(manager, StateManagerKind, 0,
        [](const StateManager& self) { return static_cast<std::uint64_t>(self.getPendingSwitchRequestId()); });
}

std::uint64_t abiStateManagerGetPendingSubStateRequestId(ABIHandle manager) noexcept {
    return abi::withObjectOr<StateManager, std::uint64_t>(manager, StateManagerKind, 0,
        [](const StateManager& self) { return static_cast<std::uint64_t>(self.getPendingSubStateRequestId()); });
}

std::uint64_t abiStateManagerGetLastAppliedSwitchRequestId(ABIHandle manager) noexcept {
    return abi::withObjectOr<StateManager, std::uint64_t>(manager, StateManagerKind, 0,
        [](const StateManager& self) { return static_cast<std::uint64_t>(self.getLastAppliedSwitchRequestId()); });
}

std::uint64_t abiStateManagerGetLastAppliedSubStateRequestId(ABIHandle manager) noexcept {
    return abi::withObjectOr<StateManager, std::uint64_t>(manager, StateManagerKind, 0,
        [](const StateManager& self) { return static_cast<std::uint64_t>(self.getLastAppliedSubStateRequestId()); });
}

std::uint64_t abiStateManagerGetRequestSequence(ABIHandle manager) noexcept {
    return abi::withObjectOr<StateManager, std::uint64_t>(manager, StateManagerKind, 0,
        [](const StateManager& self) { return static_cast<std::uint64_t>(self.getRequestSequence()); });
}

std::uint8_t abiStateManagerIsSwitchRequestApplied(ABIHandle manager, std::uint64_t requestId) noexcept {
    return abi::withObjectFlag<StateManager>(manager, StateManagerKind, [requestId](const StateManager& self) {
        return self.isSwitchRequestApplied(static_cast<StateManager::StateRequestId>(requestId));
    });
}

std::uint8_t abiStateManagerIsSubStateRequestApplied(ABIHandle manager, std::uint64_t requestId) noexcept {
    return abi::withObjectFlag<StateManager>(manager, StateManagerKind, [requestId](const StateManager& self) {
        return self.isSubStateRequestApplied(static_cast<StateManager::StateRequestId>(requestId));
    });
}

} // extern "C"

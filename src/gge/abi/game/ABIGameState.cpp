#include "abi/game/ABIGameState.h"

#include "abi/Common.h"
#include "game/GameObject.h"
#include "game/GameState.h"
#include "graphic/Render2D.h"

#include <memory>
#include <vector>

namespace {
using G2E::GameObject;
using G2E::GameState;
using G2E::Render2D;
constexpr abi::HandleKind GameStateKind = abi::HandleKind::GameState;

class AbiGameState final:public GameState {
public:
    AbiGameState(ABIGameStateCallback onCreate, ABIGameStateCallback onEnter, ABIGameStateCallback onExit,
                 ABIGameStateUpdateCallback onUpdate, ABIGameStateDrawCallback onDraw,
                 ABIGameStateCallback onDestroy, ABIHandle userData) noexcept
        :OnCreate(onCreate),OnEnterCallback(onEnter),OnExitCallback(onExit),OnUpdate(onUpdate),
                    OnDrawCallback(onDraw),OnDestroyCallback(onDestroy),UserData(userData) {
                setMemberCallbacksHandledExternally(true);
        }

        ~AbiGameState() override {
        // 直接 delete / abiGameStateDestroy 时补一次 destroy（已销毁状态由 Destroyed 幂等跳过）；
        // 销毁回调只会触发一次，且回调期间句柄由 ScopedBorrowGuard 保护。
        destroy();
        abi::invalidatePointer(this);
    }

    void create() override {
        if(OnCreate != nullptr) {
            // 回调期间临时借用：回调内重入 abiGameStateDestroy 被拒绝，避免删除正在执行回调的状态。
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this]() { OnCreate(UserData); });
        }
    }

    void onEnter() override {
        if(OnEnterCallback != nullptr) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this]() { OnEnterCallback(UserData); });
        }
    }

    void onExit() override {
        if(OnExitCallback != nullptr) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this]() { OnExitCallback(UserData); });
        }
    }

    [[nodiscard]] ABIHandle getUserData() const noexcept {return UserData;}

protected:
    void onUpdate(float deltaTime) override {
        if(OnUpdate != nullptr) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, deltaTime]() {
                OnUpdate(UserData, static_cast<double>(deltaTime));
            });
        }
    }

    void onDraw(Render2D& renderer) override {
        if(OnDrawCallback != nullptr) {
            auto rendererHandle = abi::transientHandle(renderer, abi::HandleKind::Render2D);
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, &rendererHandle]() {
                OnDrawCallback(UserData, rendererHandle.get());
            });
        }
    }

    void onDestroy() noexcept override {
        // 先清空回调，防止重入时再次触发同一销毁回调；
        // ScopedBorrowGuard 在回调期间临时借用仍为 Owned 的句柄，阻止回调内 destroy 正在执行的状态。
        const ABIGameStateCallback callback = OnDestroyCallback;
        OnDestroyCallback = nullptr;
        if(callback != nullptr) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, callback]() { callback(UserData); });
        }
    }

private:
    ABIGameStateCallback       OnCreate;
    ABIGameStateCallback       OnEnterCallback;
    ABIGameStateCallback       OnExitCallback;
    ABIGameStateUpdateCallback OnUpdate;
    ABIGameStateDrawCallback   OnDrawCallback;
    ABIGameStateCallback       OnDestroyCallback;
    ABIHandle                  UserData;
};

AbiGameState* wrapperOf(GameState& base) noexcept {
    AbiGameState* wrapper = dynamic_cast<AbiGameState*>(&base);
    if(wrapper == nullptr) abi::setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
    return wrapper;
}
} // namespace

extern "C" {

ABIHandle abiGameStateCreate(ABIGameStateCallback onCreate, ABIGameStateCallback onEnter,
                             ABIGameStateCallback onExit, ABIGameStateUpdateCallback onUpdate,
                             ABIGameStateDrawCallback onDraw, ABIGameStateCallback onDestroy,
                             ABIHandle userData) noexcept {
    return abi::createObject<AbiGameState>(GameStateKind, onCreate, onEnter, onExit, onUpdate, onDraw,
                                          onDestroy, userData);
}

void abiGameStateDestroy(ABIHandle state) noexcept {
    abi::destroyHandle<GameState>(state, GameStateKind);
}

std::uint8_t abiGameStateIsValid(ABIHandle state) noexcept {
    std::uint8_t valid = 0;
    abi::withObject<GameState>(state, GameStateKind, [&](GameState& base) {
        if(dynamic_cast<AbiGameState*>(&base) != nullptr) {
            valid = 1;
        } else {
            abi::setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
        }
    });
    return valid;
}

ABIHandle abiGameStateGetUserData(ABIHandle state) noexcept {
    ABIHandle userData = ABI_HANDLE_INVALID;
    abi::withObject<GameState>(state, GameStateKind, [&](GameState& base) {
        if(const AbiGameState* self = wrapperOf(base)) userData = self->getUserData();
    });
    return userData;
}

void abiGameStateCallCreate(ABIHandle state) noexcept {
    // 生命周期统一入口：createOnce 保证 create() 只调用一次。
    abi::withObject<GameState>(state, GameStateKind, [](GameState& self) { self.createOnce(); });
}

void abiGameStateCallOnEnter(ABIHandle state) noexcept {
    // enter() 保证 Create 先于 Enter，并维护 Entered/EnterCount 状态。
    abi::withObject<GameState>(state, GameStateKind, [](GameState& self) { self.enter(); });
}

void abiGameStateCallOnExit(ABIHandle state) noexcept {
    // exit() 幂等：只在 Entered 时触发 onExit 并维护 Exited/ExitCount。
    abi::withObject<GameState>(state, GameStateKind, [](GameState& self) { self.exit(); });
}

void abiGameStateCallUpdate(ABIHandle state, float deltaTime) noexcept {
    abi::withObject<GameState>(state, GameStateKind,
        [deltaTime](GameState& self) { self.update(deltaTime); });
}

void abiGameStateCallDraw(ABIHandle state, ABIHandle renderer) noexcept {
    abi::ABIHandleGuard<GameState> stateGuard(state, GameStateKind);
    abi::ABIHandleGuard<Render2D> rendererGuard(renderer, abi::HandleKind::Render2D);
    GameState* self = stateGuard.get();
    Render2D* target = rendererGuard.get();
    if(self == nullptr || target == nullptr) return;

    abi::guardVoid([self, target]() { self->draw(*target); });
}

void abiGameStateCallDestroy(ABIHandle state) noexcept {
    abi::withObject<GameState>(state, GameStateKind, [](GameState& self) { self.destroy(); });
}

std::uint8_t abiGameStateIsDestroyed(ABIHandle state) noexcept {
    return abi::withObjectFlag<GameState>(state, GameStateKind,
        [](const GameState& self) { return self.isDestroyed(); });
}

std::int32_t abiGameStateAddMember(ABIHandle state, ABIHandle object) noexcept {
    if(!abi::require(state != ABI_HANDLE_INVALID && object != ABI_HANDLE_INVALID, ABI_ERROR_INVALID_HANDLE)) {
        return abi::lastError();
    }

    abi::ABIHandleGuard<GameState> stateGuard(state, GameStateKind);
    abi::ABIHandleGuard<GameObject> memberGuard(object, abi::HandleKind::GameObject);
    GameState* self = stateGuard.get();
    if(self == nullptr) return abi::lastErrorOrInvalidHandle();
    GameObject* child = memberGuard.get();
    if(child == nullptr) return abi::lastErrorOrInvalidHandle();
    if(self->isDestroyed()) return abi::fail(ABI_ERROR_INVALID_STATE);
    // 已被其它状态 / 管理器借用（或核心侧已有 Owner）的成员不能重复接管。
    if(child->getOwner() != nullptr || abi::isBorrowedPointer(child)) {
        return abi::fail(ABI_ERROR_ALREADY_EXISTS);
    }

    // 所有权转移规则与 StateManager 一致：先标记 Borrowed，再移交 unique_ptr；
    // 移交过程中回调若尝试 destroy 会被拒绝；失败/异常时由 BorrowTransaction 回滚借用标记。
    abi::BorrowTransaction<GameObject> transfer;
    if(!transfer.acquire(*child, abi::HandleKind::GameObject)) {
        return abi::lastErrorOrInvalidHandle();
    }

    std::unique_ptr<GameObject> holder(child);
    try {
        // 所有权交给 C++ GameState；Haxe 侧只保留轻量登记，
        // update / draw 由状态的单个回调统一派发成员。
        if(!self->add(holder)) {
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

void abiGameStateRemoveMember(ABIHandle state, ABIHandle object) noexcept {
    abiGameStateRemoveMembers(state, &object, 1);
}

void abiGameStateRemoveMembers(ABIHandle state, const ABIHandle* objects, std::uint32_t count) noexcept {
    if(count == 0) return;
    if(objects == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    abi::withObject<GameState>(state, GameStateKind, [objects, count](GameState& self) {
        // 批量移除可能触发成员 onDestroy；短作用域确保解析后的成员指针在本调用期间有效。
        abi::HandleAccessScope accessScope;
        // 线程内复用缓冲 + 一次加锁解析全部句柄，C++ 侧只压缩一次成员数组。
        thread_local std::vector<GameObject*> targets;
        targets.resize(count);
        abi::toPointers(objects, count, targets.data(), abi::HandleKind::GameObject);
        self.removeMany(targets.data(), targets.size());
    });
}

void abiGameStateClearMembers(ABIHandle state) noexcept {
    abi::withObject<GameState>(state, GameStateKind, [](GameState& self) { self.clear(); });
}

std::int32_t abiGameStateGetMemberCount(ABIHandle state) noexcept {
    std::int32_t count = 0;
    abi::withObject<GameState>(state, GameStateKind, [&count](GameState& self) {
        count = static_cast<std::int32_t>(self.getMemberCount());
    });
    return count;
}

ABIHandle abiGameStateGetMember(ABIHandle state, std::uint32_t index) noexcept {
    abi::ABIHandleGuard<GameState> stateGuard(state, GameStateKind);
    GameState* self = stateGuard.get();
    if(self == nullptr) return ABI_HANDLE_INVALID;

    GameObject* member = self->getMember(static_cast<std::size_t>(index));
    // 成员归 GameState 所有：必须是借用句柄，禁止调用方 destroy。
    return member ? abi::borrowHandle(*member, abi::HandleKind::GameObject) : ABI_HANDLE_INVALID;
}

std::uint8_t abiGameStateGetPersistentUpdate(ABIHandle state) noexcept {
    return abi::withObjectFlag<GameState>(state, GameStateKind,
        [](const GameState& self) { return self.persistentUpdate; });
}

void abiGameStateSetPersistentUpdate(ABIHandle state, std::uint8_t value) noexcept {
    abi::withObject<GameState>(state, GameStateKind,
        [value](GameState& self) { self.persistentUpdate = value != 0; });
}

std::uint8_t abiGameStateGetPersistentDraw(ABIHandle state) noexcept {
    return abi::withObjectFlag<GameState>(state, GameStateKind,
        [](const GameState& self) { return self.persistentDraw; });
}

void abiGameStateSetPersistentDraw(ABIHandle state, std::uint8_t value) noexcept {
    abi::withObject<GameState>(state, GameStateKind,
        [value](GameState& self) { self.persistentDraw = value != 0; });
}

} // extern "C"

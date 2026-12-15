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

class AbiGameState final:public GameState {
public:
    AbiGameState(ABIGameStateCallback onCreate, ABIGameStateCallback onEnter, ABIGameStateCallback onExit,
                 ABIGameStateUpdateCallback onUpdate, ABIGameStateDrawCallback onDraw,
                 ABIGameStateCallback onDestroy, ABIHandle userData) noexcept
        :OnCreate(onCreate),OnEnterCallback(onEnter),OnExitCallback(onExit),OnUpdate(onUpdate),
                    OnDrawCallback(onDraw),OnDestroyCallback(onDestroy),UserData(userData) {
                setMemberCallbacksHandledExternally(true);
        }

        ~AbiGameState() override {abi::invalidatePointer(this);}

    void create() override {
        if(OnCreate != nullptr) OnCreate(UserData);
    }

    void onEnter() override {
        if(OnEnterCallback != nullptr) OnEnterCallback(UserData);
    }

    void onExit() override {
        if(OnExitCallback != nullptr) OnExitCallback(UserData);
    }

    [[nodiscard]] ABIHandle getUserData() const noexcept {return UserData;}

protected:
    void onUpdate(float deltaTime) override {
        if(OnUpdate != nullptr) OnUpdate(UserData, static_cast<double>(deltaTime));
    }

    void onDraw(Render2D& renderer) override {
        if(OnDrawCallback != nullptr) OnDrawCallback(UserData, abi::borrowHandle(renderer));
    }

    void onDestroy() noexcept override {
        if(OnDestroyCallback != nullptr) OnDestroyCallback(UserData);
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

AbiGameState* stateOf(ABIHandle handle) noexcept {
    return abi::toPointer<AbiGameState>(handle);
}

GameObject* memberOf(ABIHandle handle) noexcept {
    return abi::toPointer<GameObject>(handle);
}

Render2D* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<Render2D>(handle);
}
} // namespace

extern "C" {

ABIHandle abiGameStateCreate(ABIGameStateCallback onCreate, ABIGameStateCallback onEnter,
                             ABIGameStateCallback onExit, ABIGameStateUpdateCallback onUpdate,
                             ABIGameStateDrawCallback onDraw, ABIGameStateCallback onDestroy,
                             ABIHandle userData) noexcept {
    return abi::guard([&]() -> ABIHandle {
        return abi::toHandle(new AbiGameState(onCreate, onEnter, onExit, onUpdate, onDraw, onDestroy, userData));
    }, ABI_HANDLE_INVALID);
}

void abiGameStateDestroy(ABIHandle state) noexcept {
    abi::destroyHandle<AbiGameState>(state);
}

std::uint8_t abiGameStateIsValid(ABIHandle state) noexcept {
    return stateOf(state) != nullptr ? 1 : 0;
}

ABIHandle abiGameStateGetUserData(ABIHandle state) noexcept {
    const AbiGameState* self = stateOf(state);
    return self ? self->getUserData() : ABI_HANDLE_INVALID;
}

void abiGameStateCallCreate(ABIHandle state) noexcept {
    if(AbiGameState* self = stateOf(state)) self->create();
}

void abiGameStateCallOnEnter(ABIHandle state) noexcept {
    if(AbiGameState* self = stateOf(state)) self->onEnter();
}

void abiGameStateCallOnExit(ABIHandle state) noexcept {
    if(AbiGameState* self = stateOf(state)) self->onExit();
}

void abiGameStateCallUpdate(ABIHandle state, float deltaTime) noexcept {
    if(AbiGameState* self = stateOf(state)) self->update(deltaTime);
}

void abiGameStateCallDraw(ABIHandle state, ABIHandle renderer) noexcept {
    AbiGameState* self = stateOf(state);
    Render2D* target = rendererOf(renderer);
    if(self == nullptr || target == nullptr) return;

    self->draw(*target);
}

void abiGameStateCallDestroy(ABIHandle state) noexcept {
    if(AbiGameState* self = stateOf(state)) self->destroy();
}

std::uint8_t abiGameStateIsDestroyed(ABIHandle state) noexcept {
    const AbiGameState* self = stateOf(state);
    return (self && self->isDestroyed()) ? 1 : 0;
}

std::int32_t abiGameStateAddMember(ABIHandle state, ABIHandle object) noexcept {
    AbiGameState* self = stateOf(state);
    GameObject* child = memberOf(object);
    if(self == nullptr || child == nullptr) return -1;

    return abi::guard([self, child]() -> std::int32_t {
        // 所有权交给 C++ GameState；Haxe 侧只保留轻量登记，
        // update / draw 由状态的单个回调统一派发成员。
        self->add(std::unique_ptr<GameObject>(child));
        return 0;
    }, -1);
}

void abiGameStateRemoveMember(ABIHandle state, ABIHandle object) noexcept {
    abiGameStateRemoveMembers(state, &object, 1);
}

void abiGameStateRemoveMembers(ABIHandle state, const ABIHandle* objects, std::uint32_t count) noexcept {
    AbiGameState* self = stateOf(state);
    if(self == nullptr || objects == nullptr || count == 0) return;

    abi::guardVoid([self, objects, count]() {
        // 线程内复用缓冲 + 一次加锁解析全部句柄，C++ 侧只压缩一次成员数组。
        thread_local std::vector<GameObject*> targets;
        targets.resize(count);
        abi::toPointers(objects, count, targets.data());
        self->removeMany(targets.data(), targets.size());
    });
}

void abiGameStateClearMembers(ABIHandle state) noexcept {
    if(AbiGameState* self = stateOf(state)) self->clear();
}

std::int32_t abiGameStateGetMemberCount(ABIHandle state) noexcept {
    AbiGameState* self = stateOf(state);
    return self ? static_cast<std::int32_t>(self->getMemberCount()) : 0;
}

ABIHandle abiGameStateGetMember(ABIHandle state, std::uint32_t index) noexcept {
    AbiGameState* self = stateOf(state);
    if(self == nullptr) return ABI_HANDLE_INVALID;

    GameObject* member = self->getMember(static_cast<std::size_t>(index));
    return member ? abi::toHandle(member) : ABI_HANDLE_INVALID;
}

std::uint8_t abiGameStateGetPersistentUpdate(ABIHandle state) noexcept {
    const AbiGameState* self = stateOf(state);
    return (self && self->persistentUpdate) ? 1 : 0;
}

void abiGameStateSetPersistentUpdate(ABIHandle state, std::uint8_t value) noexcept {
    if(AbiGameState* self = stateOf(state)) self->persistentUpdate = value != 0;
}

std::uint8_t abiGameStateGetPersistentDraw(ABIHandle state) noexcept {
    const AbiGameState* self = stateOf(state);
    return (self && self->persistentDraw) ? 1 : 0;
}

void abiGameStateSetPersistentDraw(ABIHandle state, std::uint8_t value) noexcept {
    if(AbiGameState* self = stateOf(state)) self->persistentDraw = value != 0;
}

} // extern "C"

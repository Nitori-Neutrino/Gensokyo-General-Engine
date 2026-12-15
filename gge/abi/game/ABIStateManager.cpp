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

StateManager* managerOf(ABIHandle handle) noexcept {
    return abi::toPointer<StateManager>(handle);
}

Render2D* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<Render2D>(handle);
}

std::unique_ptr<GameState> takeState(ABIHandle handle) noexcept {
    return std::unique_ptr<GameState>(abi::toPointer<GameState>(handle));
}
} // namespace

extern "C" {

ABIHandle abiStateManagerCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new StateManager());
    }, ABI_HANDLE_INVALID);
}

void abiStateManagerDestroy(ABIHandle manager) noexcept {
    abi::destroyHandle<StateManager>(manager);
}

std::uint8_t abiStateManagerIsValid(ABIHandle manager) noexcept {
    return managerOf(manager) != nullptr ? 1 : 0;
}

std::int32_t abiStateManagerSwitchTo(ABIHandle manager, ABIHandle state) noexcept {
    StateManager* self = managerOf(manager);
    if(self == nullptr || state == ABI_HANDLE_INVALID) return -1;

    return abi::guard([self, state]() -> std::int32_t {
        self->switchTo(takeState(state));
        return 0;
    }, -1);
}

std::int32_t abiStateManagerOpenSubState(ABIHandle manager, ABIHandle state) noexcept {
    StateManager* self = managerOf(manager);
    if(self == nullptr || state == ABI_HANDLE_INVALID) return -1;

    return abi::guard([self, state]() -> std::int32_t {
        self->openSubState(takeState(state));
        return 0;
    }, -1);
}

std::uint8_t abiStateManagerReleaseClosedSubState(ABIHandle manager, ABIHandle state) noexcept {
    StateManager* self = managerOf(manager);
    GameState* closed = abi::toPointer<GameState>(state);
    return self != nullptr && closed != nullptr && self->releaseClosedSubState(closed) ? 1 : 0;
}

void abiStateManagerCloseSubState(ABIHandle manager) noexcept {
    if(StateManager* self = managerOf(manager)) self->closeSubState();
}

void abiStateManagerUpdate(ABIHandle manager, float deltaTime) noexcept {
    if(StateManager* self = managerOf(manager)) self->update(deltaTime);
}

void abiStateManagerDraw(ABIHandle manager, ABIHandle renderer) noexcept {
    StateManager* self = managerOf(manager);
    Render2D* target = rendererOf(renderer);
    if(self == nullptr || target == nullptr) return;

    self->draw(*target);
}

ABIHandle abiStateManagerGetCurrentState(ABIHandle manager) noexcept {
    const StateManager* self = managerOf(manager);
    if(self == nullptr) return ABI_HANDLE_INVALID;

    GameState* state = self->getCurrentState();
    return state ? abi::toHandle(state) : ABI_HANDLE_INVALID;
}

ABIHandle abiStateManagerGetSubState(ABIHandle manager) noexcept {
    const StateManager* self = managerOf(manager);
    if(self == nullptr) return ABI_HANDLE_INVALID;

    GameState* state = self->getSubState();
    return state ? abi::toHandle(state) : ABI_HANDLE_INVALID;
}

} // extern "C"

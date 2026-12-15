#include "game/StateManager.h"

#include "graphic/Render2D.h"

namespace G2E {
StateManager::~StateManager() {
    if(SubState) {
        SubState->onExit();
        destroyState(SubState);
    }
    if(CurrentState) {
        CurrentState->onExit();
        destroyState(CurrentState);
    }
    destroyState(PendingSubState);
    destroyState(PendingState);
    auto closedSubStates = std::move(ClosedSubStates);
    for(auto& state : closedSubStates) {
        destroyState(state);
    }
}

void StateManager::switchTo(std::unique_ptr<GameState> next) {
    if(!next) return;
    destroyState(PendingState);
    PendingState = std::move(next);
}

void StateManager::openSubState(std::unique_ptr<GameState> subState) {
    if(!subState) return;

    for(auto it = ClosedSubStates.begin(); it != ClosedSubStates.end(); ++it) {
        if(it->get() != subState.get()) continue;
        subState.release();
        PendingSubState = std::move(*it);
        ClosedSubStates.erase(it);
        CloseSubStateRequested = false;
        return;
    }

    destroyState(PendingSubState);
    PendingSubState        = std::move(subState);
    CloseSubStateRequested = false;
}

void StateManager::closeSubState() noexcept {
    if(PendingSubState) {
        destroyState(PendingSubState);
        return;
    }
    CloseSubStateRequested = (SubState != nullptr);
}

bool StateManager::releaseClosedSubState(GameState* state) noexcept {
    if(state == nullptr) return false;
    for(auto it = ClosedSubStates.begin(); it != ClosedSubStates.end(); ++it) {
        if(it->get() != state) continue;
        it->release();
        ClosedSubStates.erase(it);
        return true;
    }
    return false;
}

void StateManager::update(float deltaTime) {
    applyPendingChanges();

    if(CurrentState == nullptr) return;

    // FlxSubState 默认暂停父状态；persistentUpdate 为 true 时父状态继续更新。
    if(SubState == nullptr || SubState->persistentUpdate) {
        CurrentState->update(deltaTime);
    }

    if(SubState != nullptr) {
        SubState->update(deltaTime);
        // closeSubState() 可能是在子状态的 update 里调用的，等它返回后再销毁。
        if(CloseSubStateRequested) {
            SubState->onExit();
            SubState->Manager = nullptr;
            ClosedSubStates.push_back(std::move(SubState));
            CloseSubStateRequested = false;
        }
    }
}

void StateManager::draw(Render2D& renderer) {
    if(CurrentState == nullptr) return;

    // persistentDraw 默认 true：子状态作为覆盖层时，父状态仍然绘制。
    if(SubState == nullptr || SubState->persistentDraw) {
        CurrentState->draw(renderer);
    }
    if(SubState != nullptr) {
        SubState->draw(renderer);
    }
}

void StateManager::applyPendingChanges() {
    // 切换主状态：先销毁旧状态和它的子状态。
    if(PendingState) {
        if(SubState) {
            SubState->onExit();
            destroyState(SubState);
        }
        CloseSubStateRequested = false;

        if(CurrentState) {
            CurrentState->onExit();
            destroyState(CurrentState);
        }

        CurrentState          = std::move(PendingState);
        CurrentState->Manager = this;
        CurrentState->create();
        CurrentState->onEnter();
    }

    // 打开子状态。延迟到这里，保证不会在成员 update/draw 的迭代中销毁对象。
    if(PendingSubState && CurrentState) {
        if(SubState) {
            SubState->onExit();
            destroyState(SubState);
        }
        SubState          = std::move(PendingSubState);
        SubState->Manager = this;
        SubState->createOnce();
        SubState->onEnter();
    }
}

void StateManager::destroyState(std::unique_ptr<GameState>& state) noexcept {
    if(!state) return;
    state->destroy();
    state->Manager = nullptr;
    state.reset();
}
}

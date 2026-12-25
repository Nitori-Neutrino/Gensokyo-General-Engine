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
    // 已由本管理器持有的对象不能再次接管（unique_ptr 会形成双重所有权）。
    if(isManaged(next.get())) return;

    destroyState(PendingState);
    PendingState = std::move(next);
}

bool StateManager::isActive(const GameState* state) const noexcept {
    if(state == nullptr) return false;
    return CurrentState.get() == state || SubState.get() == state ||
           PendingState.get() == state || PendingSubState.get() == state;
}

bool StateManager::isClosedSubState(const GameState* state) const noexcept {
    if(state == nullptr) return false;
    for(const auto& closed : ClosedSubStates) {
        if(closed.get() == state) return true;
    }
    return false;
}

bool StateManager::isManaged(const GameState* state) const noexcept {
    if(state == nullptr) return false;
    return isActive(state) || isClosedSubState(state);
}

void StateManager::openSubState(std::unique_ptr<GameState> subState) {
    if(!subState) return;
    // 已由本管理器持有的对象不能再次接管：已关闭子状态请用 reopenClosedSubState()，
    // 活跃 / 待应用对象不能重复打开。
    if(isManaged(subState.get())) return;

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

bool StateManager::reopenClosedSubState(GameState* state) noexcept {
    if(state == nullptr) return false;

    for(auto it = ClosedSubStates.begin(); it != ClosedSubStates.end(); ++it) {
        if(it->get() != state) continue;

        // 所有权一直在管理器手里：只需从 ClosedSubStates 移入待打开槽位，
        // 替换掉尚未应用的旧 PendingSubState。
        std::unique_ptr<GameState> owned = std::move(*it);
        ClosedSubStates.erase(it);
        destroyState(PendingSubState);
        PendingSubState        = std::move(owned);
        CloseSubStateRequested = false;
        return true;
    }
    return false;
}

std::unique_ptr<GameState> StateManager::takeClosedSubState(GameState* state) noexcept {
    if(state == nullptr) return nullptr;

    for(auto it = ClosedSubStates.begin(); it != ClosedSubStates.end(); ++it) {
        if(it->get() != state) continue;

        std::unique_ptr<GameState> owned = std::move(*it);
        ClosedSubStates.erase(it);
        owned->Manager = nullptr;
        return owned;
    }
    return nullptr;
}

bool StateManager::releaseClosedSubState(GameState* state) noexcept {
    std::unique_ptr<GameState> owned = takeClosedSubState(state);
    if(!owned) return false;

    // 所有权已交给调用方（裸指针）；不在这里销毁。
    static_cast<void>(owned.release());
    return true;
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

        // 旧主状态的已关闭子状态（ClosedSubStates 仅用于复用已关闭的同一子状态实例）
        // 在新主状态下不会再被复用，这里统一释放，避免无限累积。
        for(auto& closed : ClosedSubStates) {
            destroyState(closed);
        }
        ClosedSubStates.clear();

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

        // 若本次打开是在复用已关闭的同一子状态实例，openSubState() 已把它从
        // ClosedSubStates 移出到 PendingSubState；其余关闭子状态不会被复用
        // （Haxe 侧每次打开通常是新实例），在这里销毁以防止子状态泄漏。
        for(auto& closed : ClosedSubStates) {
            destroyState(closed);
        }
        ClosedSubStates.clear();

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

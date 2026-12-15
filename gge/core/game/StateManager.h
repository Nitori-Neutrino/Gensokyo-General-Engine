#ifndef GENSOKYO_GENERAL_ENGINE_STATE_MANAGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_STATE_MANAGER_HEADER
#pragma once

#include "game/GameState.h"

#include <memory>
#include <utility>

namespace G2E {
class Render2D;

// FlxGame 的对应物：持有当前状态，并负责延迟切换（帧边界执行），
// 这样可以在 update/draw 中安全地调用 switchTo，而不会删除正在执行的对象。
class StateManager {
public:
    StateManager()          = default;
    ~StateManager();

    StateManager(const StateManager&)            = delete;
    StateManager& operator=(const StateManager&) = delete;
    StateManager(StateManager&&)                 = delete;
    StateManager& operator=(StateManager&&)      = delete;

    // 延迟到下一次 update() 开头切换。
    template <typename T, typename... Args>
    void switchTo(Args&&... args) {
        switchTo(std::make_unique<T>(std::forward<Args>(args)...));
    }
    void switchTo(std::unique_ptr<GameState> next);

    // 子状态用于暂停菜单 / 覆盖层；同样延迟到下一次 update() 开头打开。
    template <typename T, typename... Args>
    void openSubState(Args&&... args) {
        openSubState(std::make_unique<T>(std::forward<Args>(args)...));
    }
    void openSubState(std::unique_ptr<GameState> subState);
    void closeSubState() noexcept;
    bool releaseClosedSubState(GameState* state) noexcept;

    void update(float deltaTime);
    void draw(Render2D& renderer);

    [[nodiscard]] GameState* getCurrentState() const noexcept {return CurrentState.get();}
    [[nodiscard]] GameState* getSubState()     const noexcept {return SubState.get();}

private:
    void        applyPendingChanges();
    static void destroyState(std::unique_ptr<GameState>& state) noexcept;

    std::unique_ptr<GameState> CurrentState;
    std::unique_ptr<GameState> PendingState;
    std::unique_ptr<GameState> SubState;
    std::unique_ptr<GameState> PendingSubState;
    std::vector<std::unique_ptr<GameState>> ClosedSubStates;
    bool                       CloseSubStateRequested = false;
};
}
#endif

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
//
// 所有权模型：
//   * StateManager 通过 unique_ptr 独占拥有 CurrentState / PendingState /
//     SubState / PendingSubState / ClosedSubStates 中的全部状态；
//   * 所有权转入接口：switchTo(unique_ptr) / openSubState(unique_ptr)。调用后对象
//     立即归管理器所有（即使真正切换/打开延迟到下一次 update()），传入对象不得已被
//     本管理器持有；被替换的旧 PendingState / PendingSubState 会在接管时销毁；
//   * 关闭的子状态移入 ClosedSubStates 仍由管理器所有，可复用也可归还所有权：
//       - isClosedSubState() / isManaged() 查询；
//       - reopenClosedSubState(raw) 把已关闭子状态重新排入待打开（所有权不变）；
//       - takeClosedSubState(raw) 返回 unique_ptr（所有权转出）；
//       - releaseClosedSubState(raw) 为旧版裸指针所有权转出接口；
//   * getCurrentState() / getSubState() 返回借用指针，禁止释放；
//   * 切换主状态或打开新子状态时（applyPendingChanges），旧的活跃状态与未复用的
//     ClosedSubStates 会被 onExit + destroy。
class StateManager {
public:
    StateManager()          = default;
    ~StateManager();

    StateManager(const StateManager&)            = delete;
    StateManager& operator=(const StateManager&) = delete;
    StateManager(StateManager&&)                 = delete;
    StateManager& operator=(StateManager&&)      = delete;

    // 延迟到下一次 update() 开头切换；接管 next 的所有权。
    template <typename T, typename... Args>
    void switchTo(Args&&... args) {
        switchTo(std::make_unique<T>(std::forward<Args>(args)...));
    }
    void switchTo(std::unique_ptr<GameState> next);

    // 子状态用于暂停菜单 / 覆盖层；同样延迟到下一次 update() 开头打开，
    // 接管 subState 的所有权。
    template <typename T, typename... Args>
    void openSubState(Args&&... args) {
        openSubState(std::make_unique<T>(std::forward<Args>(args)...));
    }
    void openSubState(std::unique_ptr<GameState> subState);
    void closeSubState() noexcept;

    // 是否是 ClosedSubStates 中缓存的已关闭子状态（所有权仍在本管理器）。
    [[nodiscard]] bool isClosedSubState(const GameState* state) const noexcept;
    // 复用已关闭子状态：将其从 ClosedSubStates 移入 PendingSubState（所有权保持不变），
    // 下一次 update() 开头重新 createOnce / onEnter。失败返回 false。
    bool reopenClosedSubState(GameState* state) noexcept;
    // 把已关闭子状态的所有权转出给调用方；不在 ClosedSubStates 时返回空。
    [[nodiscard]] std::unique_ptr<GameState> takeClosedSubState(GameState* state) noexcept;
    // 旧版兼容接口：等价于 takeClosedSubState(state).release()，成功后调用方接管裸指针。
    bool releaseClosedSubState(GameState* state) noexcept;

    void update(float deltaTime);
    void draw(Render2D& renderer);

    // 借用指针；生命周期归本管理器所有。
    [[nodiscard]] GameState* getCurrentState() const noexcept {return CurrentState.get();}
    [[nodiscard]] GameState* getSubState()     const noexcept {return SubState.get();}

    // 对象是否正在被本管理器持有（含 ClosedSubStates / 待应用状态）。
    [[nodiscard]] bool isManaged(const GameState* state) const noexcept;
    // 对象是否处于活跃 / 待应用位置（不包含已关闭的可复用子状态）。
    [[nodiscard]] bool isActive(const GameState* state) const noexcept;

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

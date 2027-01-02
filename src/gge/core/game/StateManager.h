#ifndef GENSOKYO_GENERAL_ENGINE_STATE_MANAGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_STATE_MANAGER_HEADER
#pragma once

#include "game/GameException.h"
#include "game/GameState.h"

#include <functional>
#include <memory>
#include <utility>
#include <vector>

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
//
// 异步请求生效时机（事务语义）：
//   * switchTo / openSubState / closeSubState 只登记请求并（对前两者）立即接管所有权，
//     不会在调用点同步切换；请求在下一次 update() 开头或显式 flushPendingChanges()
//     时统一应用（applyPendingChanges）；
//   * 每个成功登记的请求获得单调递增的 StateRequestId；apply 之后可通过
//     isSwitchRequestApplied(id) / isSubStateRequestApplied(id) 与 getPending*RequestId()
//     判断请求何时真正生效；
//   * 重复请求保护：传入 null / 已受管对象（当前、待应用、子状态、已关闭子状态）返回 false
//     且不消费所有权并计 rejectedRequests；覆盖旧 Pending 请求计 replacedPendingRequests；
//   * 主状态切换会丢弃尚未应用的 PendingSubState 与关闭请求（它们属于旧状态）。
//
// 生命周期异常策略（不把虚函数改成 noexcept，而是在切换/清理边界显式处理）：
//   * create()/onEnter() 抛异常（StateCreate/StateEnter，致命）：本次状态进入失败；
//     记录来源/堆栈后销毁失败状态，槽位置空（主状态失败时 CurrentState=null 且丢弃其
//     PendingSubState；子状态失败时 SubState=null，CurrentState 保持有效），本次
//     update()/updatePausedUI() 直接返回。请求不计入 appliedSwitches/appliedSubStateOpens。
//   * onExit() 抛异常（StateExit，非致命）：状态已先标记 Exited，记录后继续销毁/关闭；
//     主状态切换、子状态关闭与析构流程均不中断。
//   * onDestroy() 抛异常（StateDestroy，非致命）：由 GameState::destroy() 捕获并记录，
//     成员清理继续完成。
//   * 状态构造/switchTo 模板异常（StateSwitch，致命）：由 GameInstance::switchState /
//     openSubState 边界捕获并转换；当前状态保持原样，请求不登记。
// 异常通过 setExceptionHandler() 可选观察者上报（GameInstance 用它写入引擎错误状态），
// 未设置观察者时由本管理器直接写入 Logger；同时累计到 StateManagerStats。
class StateManager {
public:
    using StateRequestId = std::uint64_t;
    // 生命周期异常观察者：在异常边界同步调用；实现不得向外抛异常（内部也会隔离）。
    using ExceptionHandler = std::function<void(const GameExceptionInfo&)>;

    struct StateManagerStats {
        std::uint64_t switchRequests = 0;
        std::uint64_t subStateOpenRequests = 0;
        std::uint64_t subStateCloseRequests = 0;
        std::uint64_t rejectedRequests = 0;
        std::uint64_t replacedPendingRequests = 0;
        std::uint64_t appliedSwitches = 0;
        std::uint64_t appliedSubStateOpens = 0;
        std::uint64_t appliedSubStateCloses = 0;
        std::uint64_t destroyedStates = 0;
        std::uint64_t destroyedClosedSubStates = 0;
        // 生命周期异常统计（追加在末尾）。
        std::uint64_t lifecycleExceptions = 0; // 捕获到的生命周期异常总数
        std::uint64_t enterExceptions = 0;     // create/onEnter（StateCreate/StateEnter）
        std::uint64_t exitExceptions = 0;      // onExit（StateExit）
        std::uint64_t destroyExceptions = 0;   // onDestroy（StateDestroy）
    };

    StateManager()          = default;
    ~StateManager();

    StateManager(const StateManager&)            = delete;
    StateManager& operator=(const StateManager&) = delete;
    StateManager(StateManager&&)                 = delete;
    StateManager& operator=(StateManager&&)      = delete;

    // 延迟到下一次 update() / flushPendingChanges() 开头切换；接管 next 的所有权。
    // 返回 false 时不接管 next（左值重载保留 next 所有权，供调用方回滚借用标记）。
    // 连续 switchTo 以最后一次请求为准，被覆盖的旧 PendingState 会立即 onDestroy。
    // 主状态切换会丢弃尚未应用的 PendingSubState 与关闭请求（它们属于旧状态）；
    // 在 switchTo 之后调用的 openSubState 仍会作用于新状态。
    template <typename T, typename... Args>
    [[nodiscard]] bool switchTo(Args&&... args) {
        auto next = std::make_unique<T>(std::forward<Args>(args)...);
        return switchTo(std::move(next));
    }
    [[nodiscard]] bool switchTo(std::unique_ptr<GameState>& next);
    [[nodiscard]] bool switchTo(std::unique_ptr<GameState>&& next);

    // 子状态用于暂停菜单 / 覆盖层；同样延迟到下一次 update() 开头打开，
    // 接管 subState 的所有权。返回 false 时不接管左值入参。
    // 连续 openSubState 以最后一次请求为准，被覆盖的旧 PendingSubState 会立即 onDestroy。
    template <typename T, typename... Args>
    [[nodiscard]] bool openSubState(Args&&... args) {
        auto subState = std::make_unique<T>(std::forward<Args>(args)...);
        return openSubState(std::move(subState));
    }
    [[nodiscard]] bool openSubState(std::unique_ptr<GameState>& subState);
    [[nodiscard]] bool openSubState(std::unique_ptr<GameState>&& subState);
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
    // 只应用待切换的主状态 / 子状态与关闭请求，不调用任何状态 update。
    // 供应用暂停期间驱动界面状态切换使用。
    void flushPendingChanges();
    // 暂停期间只驱动界面层：应用待切换请求并更新子状态（暂停菜单/覆盖层），
    // 不推进主状态逻辑（父状态即使 persistentUpdate=true 也不会被 update）。
    // 没有子状态时仅应用待切换请求。
    void updatePausedUI(float deltaTime);
    void draw(Render2D& renderer);

    // 借用指针；生命周期归本管理器所有。
    [[nodiscard]] GameState* getCurrentState() const noexcept {return CurrentState.get();}
    [[nodiscard]] GameState* getSubState()     const noexcept {return SubState.get();}

    // 对象是否正在被本管理器持有（含 ClosedSubStates / 待应用状态）。
    [[nodiscard]] bool isManaged(const GameState* state) const noexcept;
    // 对象是否处于活跃 / 待应用位置（不包含已关闭的可复用子状态）。
    [[nodiscard]] bool isActive(const GameState* state) const noexcept;

    // ---------------------------------------------------------------- 异步请求状态
    [[nodiscard]] bool hasPendingStateSwitch() const noexcept {return PendingState != nullptr;}
    [[nodiscard]] bool hasPendingSubStateOpen() const noexcept {return PendingSubState != nullptr;}
    [[nodiscard]] bool isSubStateClosePending() const noexcept {return CloseSubStateRequested;}
    [[nodiscard]] StateRequestId getPendingSwitchRequestId() const noexcept {return PendingStateRequestId;}
    [[nodiscard]] StateRequestId getPendingSubStateRequestId() const noexcept {return PendingSubStateRequestId;}
    [[nodiscard]] StateRequestId getLastAppliedSwitchRequestId() const noexcept {
        return AppliedSwitchRequestId;
    }
    [[nodiscard]] StateRequestId getLastAppliedSubStateRequestId() const noexcept {
        return AppliedSubStateRequestId;
    }
    // 请求是否已在最近一次 apply 中生效（等于对应最后应用的请求 ID）。
    [[nodiscard]] bool isSwitchRequestApplied(StateRequestId requestId) const noexcept {
        return requestId != 0 && requestId == AppliedSwitchRequestId;
    }
    [[nodiscard]] bool isSubStateRequestApplied(StateRequestId requestId) const noexcept {
        return requestId != 0 && requestId == AppliedSubStateRequestId;
    }
    [[nodiscard]] StateRequestId getRequestSequence() const noexcept {return RequestSequence;}
    [[nodiscard]] const StateManagerStats& getStats() const noexcept {return Stats;}
    void resetStats() noexcept {Stats = StateManagerStats{};}

    // 安装/清除生命周期异常观察者（GameInstance 在 init 时绑定；置空则仅写日志）。
    void setExceptionHandler(ExceptionHandler handler) {ExceptionHandlerCallback = std::move(handler);}
    [[nodiscard]] bool hasExceptionHandler() const noexcept {
        return static_cast<bool>(ExceptionHandlerCallback);
    }

private:
    friend class GameState;

    // 应用待切换请求；返回 false 表示发生致命生命周期异常（状态进入失败），
    // 调用方应停止继续驱动本帧状态。
    [[nodiscard]] bool applyPendingChanges();
    // 先把槽位中的 unique_ptr 移到局部再进行 onExit / destroy，回调里重入
    // switchTo/openSubState/closeSubState 时不会操作正在销毁的对象。
    void exitAndDestroyState(std::unique_ptr<GameState>& state);
    void destroyState(std::unique_ptr<GameState> state) noexcept;
    void destroyClosedSubStates() noexcept;
    void finalizeCloseSubState();
    // 记录一次生命周期异常：累计统计、上报观察者（无观察者或观察者失败时写日志）。
    void notifyStateException(const GameExceptionInfo& info) noexcept;

    std::unique_ptr<GameState> CurrentState;
    std::unique_ptr<GameState> PendingState;
    std::unique_ptr<GameState> SubState;
    std::unique_ptr<GameState> PendingSubState;
    std::vector<std::unique_ptr<GameState>> ClosedSubStates;
    bool                       CloseSubStateRequested = false;

    StateRequestId   RequestSequence = 0;
    StateRequestId   PendingStateRequestId = 0;
    StateRequestId   PendingSubStateRequestId = 0;
    StateRequestId   AppliedSwitchRequestId = 0;
    StateRequestId   AppliedSubStateRequestId = 0;
    StateManagerStats Stats{};
    ExceptionHandler ExceptionHandlerCallback;
};
}
#endif

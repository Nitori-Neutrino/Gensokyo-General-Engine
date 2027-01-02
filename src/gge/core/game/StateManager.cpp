#include "game/StateManager.h"

#include "abi/Common.h"
#include "graphic/Render2D.h"

namespace G2E {
StateManager::~StateManager() {
    // 清理顺序保持：子状态 -> 当前状态 -> 待应用子状态 -> 待切换状态 -> 已关闭子状态。
    // 每次销毁都先把 unique_ptr 从成员槽位移出；onExit/onDestroy 回调里重入的
    // switchTo/openSubState 会留在槽位中由循环继续清理，避免泄漏或操作正在销毁的对象。
    for(;;) {
        if(SubState) {
            exitAndDestroyState(SubState);
            continue;
        }
        if(CurrentState) {
            exitAndDestroyState(CurrentState);
            continue;
        }
        if(PendingSubState) {
            destroyState(std::move(PendingSubState));
            continue;
        }
        if(PendingState) {
            destroyState(std::move(PendingState));
            continue;
        }
        if(!ClosedSubStates.empty()) {
            destroyClosedSubStates();
            continue;
        }
        break;
    }
}

bool StateManager::switchTo(std::unique_ptr<GameState>& next) {
    if(!next) {
        ++Stats.rejectedRequests;
        return false;
    }
    // 重复切换保护：已由本管理器持有的对象（当前 / 待应用 / 子状态 / 已关闭子状态）
    // 不能再次接管，否则 unique_ptr 会形成双重所有权。
    if(isManaged(next.get())) {
        ++Stats.rejectedRequests;
        return false;
    }

    const StateRequestId requestId = ++RequestSequence;

    // 主状态切换会作废旧状态尚未应用的子状态请求与该子状态的关闭请求。
    auto stalePendingSub = std::move(PendingSubState);
    PendingSubStateRequestId = 0;
    CloseSubStateRequested = false;

    // 先安装新待切换状态，再销毁被覆盖的旧 PendingState：销毁回调里再次
    // switchTo 时看到的是新的 PendingState（或它再次覆盖），不会出现指向
    // 正在销毁对象的 unique_ptr 双重持有。
    auto previousPending = std::move(PendingState);
    PendingState = std::move(next);
    PendingStateRequestId = requestId;
    ++Stats.switchRequests;
    if(previousPending) ++Stats.replacedPendingRequests;
    if(stalePendingSub) ++Stats.replacedPendingRequests;

    destroyState(std::move(previousPending));
    destroyState(std::move(stalePendingSub));
    return true;
}

bool StateManager::switchTo(std::unique_ptr<GameState>&& next) {
    // 转给左值重载：失败时保留调用方对 next 的所有权。
    return switchTo(next);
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

bool StateManager::openSubState(std::unique_ptr<GameState>& subState) {
    if(!subState) {
        ++Stats.rejectedRequests;
        return false;
    }
    // 重复打开保护：已由本管理器持有的对象不能再次接管：已关闭子状态请用
    // reopenClosedSubState()，活跃 / 待应用对象不能重复打开。
    if(isManaged(subState.get())) {
        ++Stats.rejectedRequests;
        return false;
    }

    const StateRequestId requestId = ++RequestSequence;

    // 先安装新请求再销毁被覆盖的旧 PendingSubState；销毁回调重入时
    // 新对象已在槽位里，不会覆盖 / 删除正在销毁的对象。
    auto previousPending = std::move(PendingSubState);
    PendingSubState        = std::move(subState);
    PendingSubStateRequestId = requestId;
    CloseSubStateRequested = false;
    ++Stats.subStateOpenRequests;
    if(previousPending) ++Stats.replacedPendingRequests;

    destroyState(std::move(previousPending));
    return true;
}

bool StateManager::openSubState(std::unique_ptr<GameState>&& subState) {
    // 转给左值重载：失败时保留调用方对 subState 的所有权。
    return openSubState(subState);
}

void StateManager::closeSubState() noexcept {
    ++Stats.subStateCloseRequests;
    if(PendingSubState) {
        PendingSubStateRequestId = 0;
        destroyState(std::move(PendingSubState));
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

        const StateRequestId requestId = ++RequestSequence;
        auto previousPending = std::move(PendingSubState);
        PendingSubState        = std::move(owned);
        PendingSubStateRequestId = requestId;
        CloseSubStateRequested = false;
        ++Stats.subStateOpenRequests;
        if(previousPending) ++Stats.replacedPendingRequests;
        destroyState(std::move(previousPending));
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

void StateManager::flushPendingChanges() {
    // applyPendingChanges 同样会完成 CloseSubStateRequested 的 onExit 与入栈，
    // 避免应用暂停期间界面无法关闭子状态。
    (void)applyPendingChanges();
}

void StateManager::updatePausedUI(float deltaTime) {
    // 状态进入失败（致命生命周期异常）时本帧不再驱动任何状态。
    if(!applyPendingChanges()) return;

    // 暂停期间只推进覆盖层子状态；主状态的游戏逻辑保持冻结。
    if(SubState != nullptr) {
        SubState->update(deltaTime);
    }
    if(CloseSubStateRequested) {
        finalizeCloseSubState();
    }
}

void StateManager::update(float deltaTime) {
    // 状态进入失败（致命生命周期异常）时本帧不再驱动任何状态。
    if(!applyPendingChanges()) return;

    if(CurrentState == nullptr) return;

    // FlxSubState 默认暂停父状态；persistentUpdate 为 true 时父状态继续更新。
    if(SubState == nullptr || SubState->persistentUpdate) {
        CurrentState->update(deltaTime);
    }

    if(SubState != nullptr) {
        SubState->update(deltaTime);
    }

    // closeSubState() 可能是在任一状态的 update 里调用的：等本次 update 返回后
    // 再执行 onExit 并移入 ClosedSubStates（draw 中的关闭请求由 draw 末尾处理）。
    if(CloseSubStateRequested) {
        finalizeCloseSubState();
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

    // draw 回调里也可能请求关闭子状态：本帧绘制完成后立即完成 onExit 并入栈，
    // 下一次 update 不会再更新已关闭的子状态，也不会在子状态回调栈上销毁对象。
    if(CloseSubStateRequested) {
        finalizeCloseSubState();
    }
}

bool StateManager::applyPendingChanges() {
    // 切换主状态：先把待应用状态移出槽位，再清理旧状态与它的子状态。
    // 所有清理都先把 unique_ptr 移到局部后再 onExit/destroy，因此 onExit/onDestroy
    // 回调中再次调用 switchTo/openSubState 不会覆盖或删除正在销毁的对象；
    // 回调中新发出的 switchTo 留在 PendingState，下一次 update/flush 应用（保持延迟切换）。
    if(PendingState) {
        auto nextState = std::move(PendingState);
        const StateRequestId appliedId = PendingStateRequestId;
        PendingStateRequestId = 0;
        CloseSubStateRequested = false;

        // 旧活跃子状态随旧主状态一起销毁（不进入 ClosedSubStates）。
        exitAndDestroyState(SubState);

        // 旧主状态的已关闭子状态（ClosedSubStates 仅用于复用已关闭的同一子状态实例）
        // 在新主状态下不会再被复用，这里统一释放，避免无限累积。
        destroyClosedSubStates();
        CloseSubStateRequested = false;

        exitAndDestroyState(CurrentState);
        CloseSubStateRequested = false;

        CurrentState          = std::move(nextState);
        CurrentState->Manager = this;
        // GameState::enter() 内部保证 Create（createOnce）先于 onEnter。
        // 异常策略：create/onEnter 抛异常视为“进入失败”（致命）。先回滚并记录异常，
        // 再销毁失败状态；CurrentState 保持为空，避免继续 update/draw 半初始化状态。
        try {
            CurrentState->enter();
        } catch(...) {
            const bool createFailed = !CurrentState->isDestroyed() &&
                                      !CurrentState->isEntered() &&
                                      CurrentState->getCreateCount() == 0;
            const GameExceptionInfo info = captureCurrentException(
                createFailed ? GameExceptionSource::StateCreate : GameExceptionSource::StateEnter,
                true,
                1
            );
            auto failed = std::move(CurrentState);
            notifyStateException(info);
            destroyState(std::move(failed));
            // 属于失败新状态、尚未应用的子状态请求一并丢弃。
            if(PendingSubState) {
                PendingSubStateRequestId = 0;
                destroyState(std::move(PendingSubState));
            }
            CloseSubStateRequested = false;
            return false;
        }
        ++Stats.appliedSwitches;
        AppliedSwitchRequestId = appliedId;
    }

    // 打开子状态。延迟到这里，保证不会在成员 update/draw 的迭代中销毁对象。
    if(PendingSubState && CurrentState) {
        auto nextSub = std::move(PendingSubState);
        const StateRequestId appliedId = PendingSubStateRequestId;
        PendingSubStateRequestId = 0;

        // 替换活跃子状态：旧子状态统一 onExit + destroy。
        exitAndDestroyState(SubState);

        // 若本次打开是在复用已关闭的同一子状态实例，reopenClosedSubState() 已把它从
        // ClosedSubStates 移出到 PendingSubState；其余关闭子状态不会被复用
        // （Haxe 侧每次打开通常是新实例），在这里销毁以防止子状态泄漏。
        destroyClosedSubStates();

        SubState          = std::move(nextSub);
        SubState->Manager = this;
        // 异常策略：子状态进入失败（致命）时清理该子状态，SubState 置空；
        // CurrentState 保持有效（由引擎错误状态通知主循环退出）。
        try {
            SubState->enter();
        } catch(...) {
            const bool createFailed = !SubState->isDestroyed() &&
                                      !SubState->isEntered() &&
                                      SubState->getCreateCount() == 0;
            const GameExceptionInfo info = captureCurrentException(
                createFailed ? GameExceptionSource::StateCreate : GameExceptionSource::StateEnter,
                true,
                1
            );
            auto failed = std::move(SubState);
            notifyStateException(info);
            destroyState(std::move(failed));
            return false;
        }
        ++Stats.appliedSubStateOpens;
        AppliedSubStateRequestId = appliedId;
    }

    // 应用关闭请求（update 中的请求通常在 update 末尾已处理；flushPendingChanges
    // 这类不调用 update 的路径在这里完成）。
    if(CloseSubStateRequested) {
        finalizeCloseSubState();
    }
    return true;
}

void StateManager::exitAndDestroyState(std::unique_ptr<GameState>& state) {
    auto owned = std::move(state);
    if(!owned) return;
    // 显式 exit()：只有已进入的状态才触发 onExit（幂等）；随后 destroy() 不会再重复 onExit。
    // 异常策略：onExit 抛异常为非致命；GameState::exit() 已先标记 Exited，
    // 记录来源/堆栈后继续销毁，切换/关闭流程不中断。
    try {
        owned->exit();
    } catch(...) {
        notifyStateException(
            captureCurrentException(GameExceptionSource::StateExit, false, 1)
        );
    }
    destroyState(std::move(owned));
}

void StateManager::destroyState(std::unique_ptr<GameState> state) noexcept {
    if(!state) return;
    // 先失效 ABI 句柄再触发 onDestroy / 析构：销毁回调重入时不能再拿到正在销毁的状态。
    // unique_ptr 按值传入，调用方槽位在回调执行前已经为空。
    abi::invalidatePointer(state.get());
    state->destroy();
    state->Manager = nullptr;
    state.reset();
    ++Stats.destroyedStates;
}

void StateManager::destroyClosedSubStates() noexcept {
    auto closed = std::move(ClosedSubStates);
    ClosedSubStates.clear();
    for(auto& state : closed) {
        ++Stats.destroyedClosedSubStates;
        destroyState(std::move(state));
    }
}

void StateManager::finalizeCloseSubState() {
    CloseSubStateRequested = false;
    if(!SubState) return;

    auto closing = std::move(SubState);
    // 异常策略：关闭子状态时的 onExit 异常为非致命；状态已标记 Exited，
    // 记录后仍移入 ClosedSubStates，避免重复 onExit 或丢失子状态所有权。
    try {
        closing->exit();
    } catch(...) {
        notifyStateException(
            captureCurrentException(GameExceptionSource::StateExit, false, 1)
        );
    }
    closing->Manager = nullptr;
    ClosedSubStates.push_back(std::move(closing));
    ++Stats.appliedSubStateCloses;
}

void StateManager::notifyStateException(const GameExceptionInfo& info) noexcept {
    ++Stats.lifecycleExceptions;
    switch(info.source) {
    case GameExceptionSource::StateCreate:
    case GameExceptionSource::StateEnter:
        ++Stats.enterExceptions;
        break;
    case GameExceptionSource::StateExit:
        ++Stats.exitExceptions;
        break;
    case GameExceptionSource::StateDestroy:
        ++Stats.destroyExceptions;
        break;
    default:
        break;
    }

    if(ExceptionHandlerCallback) {
        try {
            ExceptionHandlerCallback(info);
            return;
        } catch(...) {
            // 观察者自身异常不得中断生命周期流程；回退为直接日志记录。
        }
    }
    logGameException(info, "StateManager");
}
}

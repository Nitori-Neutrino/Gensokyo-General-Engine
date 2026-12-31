#include "game/GameState.h"

#include "game/StateManager.h"
#include "abi/Common.h"
#include "graphic/Render2D.h"

#include <algorithm>

namespace G2E {
GameState::~GameState() {
    destroy();

    // destroy() 可能在成员回调里走了延迟路径而尚未等到 flushRemovals
    // （例如异常穿透或所属对象直接析构）：析构时兜底清理剩余成员并失效句柄。
    if(!Members.empty()) {
        auto members = std::move(Members);
        Members.clear();
        PendingRemoval.clear();
        MembersDirty = false;
        destroyMembersImmediately(std::move(members));
    }
}

bool GameState::enter() {
    if(Destroyed || Entered) return false;
    createOnce();
    if(Destroyed) return false;
    Entered = true;
    ++EnterCount;
    try {
        onEnter();
    } catch(...) {
        // 异常策略：onEnter 未完成时回滚 Entered（保留 EnterCount 作为尝试次数），
        // 不吞异常；若 onEnter 内已调用 exit()/destroy()，保留其造成的状态迁移，
        // 由 StateManager / GameInstance 边界记录并决定致命性。
        if(!Destroyed && Entered) Entered = false;
        throw;
    }
    return !Destroyed;
}

bool GameState::exit() {
    if(!Entered) return false;
    Entered = false;
    ++ExitCount;
    onExit();
    return true;
}

void GameState::update(float deltaTime) {
    if(Destroyed) {
        // 上一次 update 在成员回调里请求销毁后若异常退出，这里补完延迟清理。
        if(!PendingRemoval.empty()) destroyPending();
        compactMembers();
        return;
    }
    // 已退出但尚未销毁：保持清理，不再驱动逻辑（重新 enter 后恢复）。
    if(!Entered && ExitCount > 0) {
        if(!PendingRemoval.empty()) destroyPending();
        compactMembers();
        return;
    }

    compactMembers();

    {
        IterationGuard iteration(*this);
        if(!MemberCallbacksHandledExternally) {
            const std::size_t count = Members.size();
            for(std::size_t i = 0; i < count; ++i) {
                GameObject* member = Members[i].get();
                if(member != nullptr && member->canUpdate()) {
                    member->tickComponents(deltaTime);
                    member->update(deltaTime);
                }
            }
        }
    }

    // 成员回调中销毁了状态：跳过 onUpdate，仅完成延迟删除。
    if(Destroyed) {
        flushRemovals();
        return;
    }

    onUpdate(deltaTime);
    flushRemovals();
}

void GameState::draw(Render2D& renderer) {
    if(Destroyed) {
        if(!PendingRemoval.empty()) destroyPending();
        compactMembers();
        return;
    }
    if(!Entered && ExitCount > 0) {
        if(!PendingRemoval.empty()) destroyPending();
        compactMembers();
        return;
    }

    compactMembers();

    {
        IterationGuard iteration(*this);
        if(!MemberCallbacksHandledExternally) {
            const std::size_t count = Members.size();
            for(std::size_t i = 0; i < count; ++i) {
                GameObject* member = Members[i].get();
                if(member != nullptr && member->canDraw()) {
                    member->drawComponents(renderer);
                    member->draw(renderer);
                }
            }
        }
    }

    if(Destroyed) {
        flushRemovals();
        return;
    }

    onDraw(renderer);
    flushRemovals();
}

bool GameState::add(std::unique_ptr<GameObject>& child) {
    if(Destroyed || !child) return false;
    GameObject* raw = child.get();
    // 一个 GameObject 只能属于一个 GameState；已有所属者、或已在本状态成员表中
    // （防御性检查）都拒绝加入，避免 unique_ptr 重复持有。
    if(raw->Owner != nullptr) return false;
    if(containsMember(raw)) return false;
    compactMembers();
    // 预先保证待移除队列容量：noexcept 的 remove/clear 路径 push_back 时不得再分配。
    PendingRemoval.reserve(Members.size() + 1);
    Members.push_back(std::move(child));
    raw->attachToState(*this);
    return true;
}

bool GameState::add(std::unique_ptr<GameObject>&& child) {
    // 转给左值重载：失败时保持调用方对 child 的所有权，成功时由左值重载移走。
    return add(child);
}

void GameState::remove(GameObject* child) noexcept {
    removeMany(&child, 1);
}

void GameState::removeMany(GameObject* const* children, std::size_t count) noexcept {
    if(children == nullptr || Destroyed || count == 0) return;

    for(std::size_t i = 0; i < count; ++i) {
        GameObject* child = children[i];
        if(child == nullptr || child->Owner != this) continue;

        child->kill();
        if(child->isRemovalRequested()) continue;

        // 只打标记并入队，真正的数组压缩在帧边界 / 下一次访问时做一次，
        // 批量删除因此不会因为逐个 remove_if 退化为 O(n²)。
        child->markForRemoval();
        PendingRemoval.push_back(child);
        MembersDirty = true;
    }

    if(Iterating || DestroyDepth != 0 || PendingRemoval.empty()) return;

    // 帧外删除保持“立即触发 onDestroy”的语义；
    // 成员数组的压缩推迟到下一次访问 / 帧边界，连续删除是 O(n + k) 而不是逐次 O(n)。
    destroyPending();
}

void GameState::clear() noexcept {
    // 回调执行期间不能搬移 / 释放 Members：先把全部现有成员标记为待删除，
    // 这样成员 onDestroy 回调里再次 clear()/remove()/destroy() 也不会把正在
    // 执行回调的对象从数组中移走。
    bool queued = false;
    for(auto& member : Members) {
        if(!member) continue;
        GameObject* child = member.get();
        if(child->isRemovalRequested()) continue;
        child->kill();
        child->markForRemoval();
        PendingRemoval.push_back(child);
        queued = true;
    }
    if(queued) MembersDirty = true;

    // 迭代中：交给 update/draw 末尾的 flushRemovals；
    // 销毁回调内：交给当前正在运行的 destroyPending 循环继续处理。
    if(Iterating || DestroyDepth != 0) return;

    if(!PendingRemoval.empty()) destroyPending();
    compactMembers();
}

GameObject* GameState::getMember(std::size_t index) noexcept {
    compactMembers();
    return index < Members.size() ? Members[index].get() : nullptr;
}

std::size_t GameState::getMemberCount() noexcept {
    compactMembers();
    return Members.size();
}

void GameState::destroy() noexcept {
    if(Destroyed) return;

    // 统一生命周期：仍处于 Entered 时先触发 onExit（Exit 必须先于 Destroy）。
    // 先清 Entered 再回调，onExit 内重入 destroy() 不会再次进入本分支。
    if(Entered) {
        Entered = false;
        ++ExitCount;
        try {
            onExit();
        } catch(...) {
            // onExit 异常策略：非致命；状态已标记 Exited，记录来源/堆栈后继续销毁。
            reportLifecycleException(GameExceptionSource::StateExit, false);
        }
        if(Destroyed) return; // onExit 重入 destroy() 已完成剩余清理
    }

    abi::HandleInvalidationBatch invalidationBatch;
    Destroyed = true;

    try {
        onDestroy();
    } catch(...) {
        // onDestroy 异常策略：非致命；记录后继续销毁剩余成员，绝不让异常穿过 noexcept。
        reportLifecycleException(GameExceptionSource::StateDestroy, false);
    }

    // 在成员 update/draw/onDestroy 回调期间请求销毁时，正在遍历或销毁 Members，
    // 不能搬移/释放数组：标记剩余成员交给 flushRemovals 或当前 destroyPending 循环。
    if(Iterating || DestroyDepth != 0) {
        queueAllMembersForDestroy();
        return;
    }

    auto members = std::move(Members);
    Members.clear();
    PendingRemoval.clear();
    MembersDirty = false;
    destroyMembersImmediately(std::move(members));
}

void GameState::destroyPending() noexcept {
    if(PendingRemoval.empty()) return;
    abi::HandleInvalidationBatch invalidationBatch;

    // onDestroy 回调里可能再次登记删除 / 调用 clear() / destroy()，按索引遍历
    // 以安全处理追加项；DestroyDepth 保证销毁期间不会发生成员数组压缩。
    ++DestroyDepth;
    for(std::size_t index = 0; index < PendingRemoval.size(); ++index) {
        GameObject* child = PendingRemoval[index];
        PendingRemoval[index] = nullptr;
        if(child == nullptr) continue;
        if(child->Owner == this) child->detachFromState();
        abi::invalidatePointer(child);
        if(!child->isDestroyed()) child->destroy();
    }
    PendingRemoval.clear();
    --DestroyDepth;
}

void GameState::queueAllMembersForDestroy() noexcept {
    for(auto& member : Members) {
        if(!member) continue;
        GameObject* child = member.get();
        if(child->isRemovalRequested()) continue;
        child->kill();
        child->markForRemoval();
        PendingRemoval.push_back(child);
        MembersDirty = true;
    }
}

bool GameState::containsMember(const GameObject* child) const noexcept {
    for(const auto& member : Members) {
        if(member.get() == child) return true;
    }
    return false;
}

void GameState::destroyMembersImmediately(std::vector<std::unique_ptr<GameObject>> members) noexcept {
    if(members.empty()) return;
    // 先脱离全部成员：成员销毁回调里再 remove() 其它成员时会被视为外部指针忽略。
    for(auto& member : members) {
        if(member) member->detachFromState();
    }

    IterationGuard iteration(*this);
    for(auto& member : members) {
        if(!member) continue;
        abi::invalidatePointer(member.get());
        if(!member->isDestroyed()) member->destroy();
    }
    // 在迭代保护仍生效时释放 unique_ptr，析构回调不会看到半搬移的 Members。
    members.clear();
}

void GameState::reportLifecycleException(GameExceptionSource source, bool fatal) noexcept {
    const GameExceptionInfo info = captureCurrentException(source, fatal, 1);
    if(Manager != nullptr) {
        Manager->notifyStateException(info);
        return;
    }
    logGameException(info, "GameState");
}

void GameState::flushRemovals() noexcept {
    destroyPending();
    compactMembers();
}

void GameState::compactMembers() noexcept {
    // 迭代 / 销毁期间禁止搬移数组：既避免正在使用的下标失效，
    // 也避免 onDestroy 回调查询成员时释放仍在销毁栈上的对象。
    if(!MembersDirty || Iterating || DestroyDepth != 0 || !PendingRemoval.empty()) return;

    abi::HandleInvalidationBatch invalidationBatch;
    Members.erase(
        std::remove_if(
            Members.begin(),
            Members.end(),
            [](const std::unique_ptr<GameObject>& member) {
                return !member || member->isRemovalRequested();
            }
        ),
        Members.end()
    );
    MembersDirty = false;
}
}

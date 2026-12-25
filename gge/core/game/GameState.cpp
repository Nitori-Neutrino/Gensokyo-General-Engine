#include "game/GameState.h"

#include "abi/Common.h"
#include "graphic/Render2D.h"

#include <algorithm>

namespace G2E {
GameState::~GameState() {
    destroy();
}

void GameState::update(float deltaTime) {
    if(Destroyed) return;

    compactMembers();

    Iterating = true;
    if(!MemberCallbacksHandledExternally) {
        const std::size_t count = Members.size();
        for(std::size_t i = 0; i < count; ++i) {
            GameObject* member = Members[i].get();
            if(member != nullptr && member->canUpdate()) {
                member->update(deltaTime);
            }
        }
    }
    Iterating = false;

    onUpdate(deltaTime);
    flushRemovals();
}

void GameState::draw(Render2D& renderer) {
    if(Destroyed) return;

    compactMembers();

    Iterating = true;
    if(!MemberCallbacksHandledExternally) {
        const std::size_t count = Members.size();
        for(std::size_t i = 0; i < count; ++i) {
            GameObject* member = Members[i].get();
            if(member != nullptr && member->canDraw()) {
                member->draw(renderer);
            }
        }
    }
    Iterating = false;

    onDraw(renderer);
    flushRemovals();
}

void GameState::add(std::unique_ptr<GameObject> child) {
    if(child) {
        compactMembers();
        child->Owner = this;
        Members.push_back(std::move(child));
    }
}

void GameState::remove(GameObject* child) noexcept {
    removeMany(&child, 1);
}

void GameState::removeMany(GameObject* const* children, std::size_t count) noexcept {
    if(children == nullptr) return;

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
    abi::HandleInvalidationBatch invalidationBatch;
    // 回调中可能再次登记删除 / 添加成员：先把成员数组整体移出，再逐个销毁，
    // 避免回调里 add() 重分配正在遍历的 Members。
    const bool wasIterating = Iterating;
    Iterating = true;
    auto members = std::move(Members);
    Members.clear();
    PendingRemoval.clear();
    MembersDirty = false;
    for(auto& member : members) {
        if(member) {
            member->Owner = nullptr;
            if(!member->isDestroyed()) member->destroy();
        }
    }
    Iterating = wasIterating;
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
    abi::HandleInvalidationBatch invalidationBatch;
    Destroyed = true;

    onDestroy();

    // 与 clear() 同理：先整体移出成员数组，回调里 add() 也不会使遍历失效。
    const bool wasIterating = Iterating;
    Iterating = true;
    auto members = std::move(Members);
    Members.clear();
    PendingRemoval.clear();
    MembersDirty = false;
    for(auto& member : members) {
        if(member) {
            member->Owner = nullptr;
            if(!member->isDestroyed()) member->destroy();
        }
    }
    Iterating = wasIterating;
}

void GameState::destroyPending() noexcept {
    if(PendingRemoval.empty()) return;
    abi::HandleInvalidationBatch invalidationBatch;

    // onDestroy 回调里可能再次登记删除，按索引遍历以安全处理追加项；
    // DestroyDepth 保证销毁期间不会发生成员数组压缩。
    ++DestroyDepth;
    for(std::size_t index = 0; index < PendingRemoval.size(); ++index) {
        GameObject* child = PendingRemoval[index];
        if(child != nullptr) {
            if(!child->isDestroyed()) child->destroy();
            if(child->Owner == this) child->Owner = nullptr;
        }
    }
    PendingRemoval.clear();
    --DestroyDepth;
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

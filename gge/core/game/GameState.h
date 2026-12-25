#ifndef GENSOKYO_GENERAL_ENGINE_GAME_STATE_HEADER
#define GENSOKYO_GENERAL_ENGINE_GAME_STATE_HEADER
#pragma once

#include "game/GameObject.h"

#include <cstddef>
#include <memory>
#include <type_traits>
#include <utility>
#include <vector>

namespace G2E {
class Render2D;
class StateManager;

// FlxState 的对应物：一个自带成员容器的状态（State 本身就是一个 Group）。
// 生命周期由 StateManager 驱动：
//   create() -> onEnter() -> update()/draw() -> onExit() -> destroy()
class GameState :public IUpdatable, public IDestroyable {
public:
    GameState() = default;
    ~GameState() override;

    GameState(const GameState&)            = delete;
    GameState& operator=(const GameState&) = delete;
    GameState(GameState&&)                 = delete;
    GameState& operator=(GameState&&)      = delete;

    // 只在第一次进入时调用一次；初始化资源（纹理、文字格式等）放这里。
    virtual void create() {}
    void createOnce() {
        if(Created) return;
        Created = true;
        create();
    }
    // 每次进入 / 离开时调用，适合放 BGM、转场等逻辑。
    virtual void onEnter() {}
    virtual void onExit() {}

    // 更新所有可更新成员，然后调用 onUpdate()。
    void update(float deltaTime) final;
    // 绘制所有可见成员，然后调用 onDraw()。
    void draw(Render2D& renderer);

    // ------------------------------------------------------------------
    // FlxContainer 风格成员管理
    // 用法：auto* sprite = add<MySprite>(args...);
    // ------------------------------------------------------------------
    template <typename T, typename... Args>
    T* add(Args&&... args) {
        static_assert(std::is_base_of<GameObject, T>::value,
                      "GameState::add<T>: T must derive from G2E::GameObject");
        auto child = std::make_unique<T>(std::forward<Args>(args)...);
        T* raw = child.get();
        raw->Owner = this;
        Members.push_back(std::move(child));
        return raw;
    }

    void add(std::unique_ptr<GameObject> child);

    // 延迟删除：在本次 update/draw 结束后才真正释放，允许成员在回调中删除自己。
    void remove(GameObject* child) noexcept;

    // 批量删除：标记全部目标后只压缩一次成员数组，复杂度 O(n + k)。
    // 空指针 / 重复项会被忽略；帧外调用仍会立即触发 onDestroy。
    void removeMany(GameObject* const* children, std::size_t count) noexcept;

    // 立即销毁并移除全部成员；不要在成员的 update/draw 回调中调用。
    void clear() noexcept;

    [[nodiscard]] std::size_t getMemberCount() noexcept;
    [[nodiscard]] GameObject* getMember(std::size_t index) noexcept;

    [[nodiscard]] bool isDestroyed() const noexcept final {return Destroyed;}

    // 由 StateManager 调用；幂等。派生类清理逻辑放 onDestroy()。
    void destroy() noexcept final;

    // 仅当本状态作为子状态时有效：
    //   persistentUpdate=true  时父状态在子状态打开期间继续 update；
    //   persistentDraw=true    时父状态在子状态打开期间继续 draw。
    bool persistentUpdate = false;
    bool persistentDraw   = true;

    [[nodiscard]] StateManager* getManager() const noexcept {return Manager;}

protected:
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }
    virtual void onDestroy() noexcept {}

    // ABI-driven states dispatch member callbacks from their external trampoline.
    void setMemberCallbacksHandledExternally(bool enabled) noexcept {
        MemberCallbacksHandledExternally = enabled;
    }

private:
    friend class StateManager;

    void flushRemovals() noexcept;
    void destroyPending() noexcept;
    void compactMembers() noexcept;

    std::vector<std::unique_ptr<GameObject>> Members;
    std::vector<GameObject*>                 PendingRemoval;
    StateManager*                            Manager      = nullptr;
    bool                                     Iterating    = false;
    bool                                     Destroyed    = false;
    bool                                     Created      = false;
    bool                                     MembersDirty = false;
    bool                                     MemberCallbacksHandledExternally = false;
    std::size_t                              DestroyDepth = 0;
};
}
#endif

#ifndef GENSOKYO_GENERAL_ENGINE_GAME_STATE_HEADER
#define GENSOKYO_GENERAL_ENGINE_GAME_STATE_HEADER
#pragma once

#include "game/GameException.h"
#include "game/GameObject.h"

#include <cstddef>
#include <memory>
#include <type_traits>
#include <utility>
#include <vector>

namespace G2E {
class Render2D;
class StateManager;

// 状态生命周期阶段（统一 Create -> Enter -> Update -> Exit -> Destroy 顺序）。
enum class GameStatePhase : std::uint8_t {
    Created = 0, // 已构造（可能尚未 create）
    Entered,     // 已进入（onEnter 已调用，未退出）
    Exited,      // 已退出（onExit 已调用，尚未销毁；可重新 enter）
    Destroyed
};

// FlxState 的对应物：一个自带成员容器的状态（State 本身就是一个 Group）。
// 生命周期由 StateManager 驱动，也可直接调用：
//   createOnce() -> enter() -> update()/draw() -> exit() -> destroy()
//   * create() 只在首次 createOnce() 时调用一次；
//   * enter() 保证先 create 再 onEnter，重复 enter（已进入）返回 false；
//   * exit() 幂等，只在已进入时调用 onExit；
//   * destroy() 若仍处于 Entered 会先自动 exit（onExit）再 onDestroy / 清成员；
//   * 退出后（Exited）未重新 enter 前 update/draw 不再执行；从未 enter 的独立状态
//     仍允许直接 update/draw（单元测试 / 离线状态用法）。
//
// 异常策略（不把所有虚函数改成 noexcept，而是在边界显式处理）：
//   * create()/onEnter() 抛异常：createOnce()/enter() 回滚本次进入标记后继续向外抛出；
//     StateManager 捕获并视为“进入失败”（致命），记录来源/堆栈后清理该状态。
//   * onExit() 抛异常：exit() 已先把状态标为 Exited，异常继续抛出；StateManager 捕获后
//     记录为非致命错误并继续销毁/关闭流程（不会重复调用 onExit）。
//   * update()/draw() 抛异常：保持向外传播（IterationGuard 自动复位）；由
//     GameInstance 在逻辑/渲染回调边界捕获并转换为引擎错误状态。
//   * onDestroy() 抛异常：destroy() 内部捕获并记录为非致命错误，继续清理剩余成员。
// 定位：轻量 2D 状态 / 成员模型（Flixel GameState 风格），适合弹幕、2D 动作与小游戏。
// 与 core/scene 的场景树组件模型有意保持独立：一个游戏按需选用其一，无需同时维护两套
// 生命周期；跨体系协作应由上层显式桥接层完成，不得让两套 GameObject / Component 互相继承。
class GameState :public IUpdatable, public IDestroyable {
public:
    GameState() = default;
    ~GameState() override;

    GameState(const GameState&)            = delete;
    GameState& operator=(const GameState&) = delete;
    GameState(GameState&&)                 = delete;
    GameState& operator=(GameState&&)      = delete;

    // 只在第一次进入时调用一次；初始化资源（纹理、文字格式等）放这里。
    // 抛异常时回滚为未创建状态并继续向外抛出（允许调用方/StateManager 清理或重试）。
    virtual void create() {}
    void createOnce() {
        if(Created || Destroyed) return;
        Created = true;
        ++CreateCount;
        try {
            create();
        } catch(...) {
            if(!Destroyed) {
                Created = false;
                if(CreateCount > 0) --CreateCount;
            }
            throw;
        }
    }
    // 每次进入 / 离开时调用，适合放 BGM、转场等逻辑。
    virtual void onEnter() {}
    virtual void onExit() {}

    // 生命周期迁移（幂等 / 防护）：
    //   enter(): 未创建则先 createOnce()，再调用 onEnter() 并标记 Entered；
    //            已进入或已销毁返回 false。
    //   exit():  仅 Entered 时调用 onExit() 并标记 Exited；返回是否发生了退出。
    bool enter();
    bool exit();

    [[nodiscard]] GameStatePhase getPhase() const noexcept {
        if(Destroyed) return GameStatePhase::Destroyed;
        if(Entered) return GameStatePhase::Entered;
        return ExitCount > 0 ? GameStatePhase::Exited : GameStatePhase::Created;
    }
    [[nodiscard]] bool isEntered() const noexcept { return Entered; }
    [[nodiscard]] std::uint32_t getEnterCount() const noexcept { return EnterCount; }
    [[nodiscard]] std::uint32_t getExitCount() const noexcept { return ExitCount; }
    [[nodiscard]] std::uint32_t getCreateCount() const noexcept { return CreateCount; }

    // 更新所有可更新成员，然后调用 onUpdate()。
    // 异常约定：成员/onUpdate 抛出的异常保持向外传播（IterationGuard 自动复位），
    // 由 GameInstance 在逻辑回调边界捕获并转换为引擎错误状态。
    void update(float deltaTime) final;
    // 绘制所有可见成员，然后调用 onDraw()。
    // 异常约定：同 update()；GameInstance 渲染边界另有 RAII FrameGuard 保证 EndFrame 收尾。
    void draw(Render2D& renderer);

    // ------------------------------------------------------------------
    // FlxContainer 风格成员管理
    // 用法：auto* sprite = add<MySprite>(args...);
    // ------------------------------------------------------------------
    template <typename T, typename... Args>
    T* add(Args&&... args) {
        static_assert(std::is_base_of<GameObject, T>::value,
                      "GameState::add<T>: T must derive from G2E::GameObject");
        // 已销毁的状态不再接收新成员，避免成员在状态销毁后泄漏。
        if(Destroyed) return nullptr;
        compactMembers();
        auto child = std::make_unique<T>(std::forward<Args>(args)...);
        T* raw = child.get();
        // 预先保证待移除队列容量：noexcept 的 remove/clear 路径 push_back 时不得再分配。
        PendingRemoval.reserve(Members.size() + 1);
        Members.push_back(std::move(child));
        raw->attachToState(*this);
        return raw;
    }

    // 接管 child 所有权加入成员；child 为空或已属于其它状态时返回 false 且不接管。
    [[nodiscard]] bool add(std::unique_ptr<GameObject>& child);
    [[nodiscard]] bool add(std::unique_ptr<GameObject>&& child);

    // 延迟删除：在本次 update/draw 结束后才真正释放，允许成员在回调中删除自己。
    void remove(GameObject* child) noexcept;

    // 批量删除：标记全部目标后只压缩一次成员数组，复杂度 O(n + k)。
    // 空指针 / 重复项会被忽略；帧外调用仍会立即触发 onDestroy。
    void removeMany(GameObject* const* children, std::size_t count) noexcept;

    // 销毁并移除全部成员；在成员回调 / 迭代期间调用时延迟到本次 update/draw
    // 结束（或在当前销毁循环中继续处理），不会删除正在执行回调的对象。
    void clear() noexcept;

    [[nodiscard]] std::size_t getMemberCount() noexcept;
    [[nodiscard]] GameObject* getMember(std::size_t index) noexcept;

    [[nodiscard]] bool isDestroyed() const noexcept final {return Destroyed;}

    // 由 StateManager 调用；幂等。派生类清理逻辑放 onDestroy()。
    // 在成员回调期间调用时，剩余成员的清理延迟到当前遍历结束。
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
    // 清理钩子：不要求 noexcept；destroy() 会捕获异常、记录来源/堆栈并继续清理剩余成员，
    // 因此派生类在 onDestroy() 中抛异常不会穿过 noexcept 边界触发 std::terminate。
    virtual void onDestroy() {}

    // ABI-driven states dispatch member callbacks from their external trampoline.
    void setMemberCallbacksHandledExternally(bool enabled) noexcept {
        MemberCallbacksHandledExternally = enabled;
    }

private:
    friend class StateManager;

    // 在作用域内把 Iterating 置为 true，析构时恢复进入前的值。
    // 保存旧值而不是直接置 false，因此嵌套 update/draw 不会提前结束外层迭代保护。
    class IterationGuard {
    public:
        explicit IterationGuard(GameState& state) noexcept
            : Target(state), Previous(state.Iterating) {
            Target.Iterating = true;
        }
        ~IterationGuard() noexcept {
            Target.Iterating = Previous;
        }
        IterationGuard(const IterationGuard&)            = delete;
        IterationGuard& operator=(const IterationGuard&) = delete;

    private:
        GameState& Target;
        bool       Previous;
    };

    void flushRemovals() noexcept;
    void destroyPending() noexcept;
    void compactMembers() noexcept;
    void queueAllMembersForDestroy() noexcept;
    [[nodiscard]] bool containsMember(const GameObject* child) const noexcept;
    void destroyMembersImmediately(std::vector<std::unique_ptr<GameObject>> members) noexcept;
    // 在 catch 块内调用：捕获当前异常并交给所属 StateManager（无 Manager 时直接记录日志）。
    void reportLifecycleException(GameExceptionSource source, bool fatal) noexcept;

    std::vector<std::unique_ptr<GameObject>> Members;
    // 容量始终不小于 Members.size()（由 add 维护），使 noexcept 移除路径不会分配内存。
    std::vector<GameObject*>                 PendingRemoval;
    StateManager*                            Manager      = nullptr;
    bool                                     Iterating    = false;
    bool                                     Destroyed    = false;
    bool                                     Created      = false;
    bool                                     Entered      = false;
    bool                                     MembersDirty = false;
    bool                                     MemberCallbacksHandledExternally = false;
    std::size_t                              DestroyDepth = 0;
    std::uint32_t                            CreateCount  = 0;
    std::uint32_t                            EnterCount   = 0;
    std::uint32_t                            ExitCount    = 0;
};
}
#endif

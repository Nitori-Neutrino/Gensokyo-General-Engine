#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_SCENE_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_SCENE_HEADER
#pragma once

#include "scene/GameObject.h"
#include "scene/ObjectGroup.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

namespace G2E {
class Render2D;
}

namespace G2E::scene {
// 场景：管理一个完整场景（拥有 GameObject 与 ObjectGroup）。
//
// 生命周期（由 SceneManager 驱动，也可直接调用）：
//   load() -> onLoad() -> setActive(true) -> onActivate()
//   -> update(dt)/draw(renderer) ... -> setActive(false) -> onDeactivate()
//   -> unload() -> onUnload() -> 销毁全部对象/组
//
// 协作式异步加载（无额外线程；适合资源按帧分摊预加载）：
//   beginAsyncLoad(): State=Loading，调用 onPreload()
//   -> 每次 tickAsyncLoad(dt) 调用 onAsyncLoadStep(dt)；返回 true 时 State=Loaded 并调用 onLoad()
//   -> 可直接调用 update/draw；SceneManager::switchTo 会立即 beginAsyncLoad 待切换场景，
//      在当前场景继续运行时逐帧推进预加载，完成后才卸载旧场景并切换。
//   同步 load() 仍保留；unload() 会取消 Loading 状态（仅 Loaded 过才调用 onUnload）。
//
// 对象所有权与延迟变更队列：
//   * GameObjects 由 Scene 唯一拥有（unique_ptr）；稳定状态下的活动对象位于 Active Objects；
//   * update / draw 遍历期间绝不直接修改 Active Objects：
//       - createObject/addObject -> Pending Add（帧边界按请求顺序提交）；
//       - destroyObject/clearObjects -> Pending Remove（对象立即标记 destroyed，
//         所有权在帧边界移入 Destroy Queue 释放）；
//       - Destroy Queue 在安全边界统一调用 destroy/解绑/释放（回调内产生的新请求进入下一轮队列）；
//   * 该四阶段队列保证遍历期间不出现迭代器失效、跳过对象或 group 悬挂引用；
//   * ObjectGroup 只是对象的非拥有引用分组，不延长对象生命周期；对象移除/销毁前会先清理组引用；
//   * 跨场景迁移必须使用 transferObject()（源场景先移出所有权，再交给目标场景），
//     禁止同一 GameObject 同时属于两个 Scene；迁移会清理源场景组引用并断开跨场景父子和子节点连接；
//   * unload() 后对象/组全部释放；containsObject()/getObject()/findObjectByName() 均返回无效结果。
//
// 驱动顺序：
//   * update：按加入顺序驱动所有未销毁对象（GameObject 内部检查 active / 层级）-> onUpdate；
//   * draw：按加入顺序驱动所有未销毁对象（GameObject 内部检查 visible / 层级）-> onDraw。
// 定位：场景树 + 组件模型，适合复杂关卡、编辑器式层级、异步加载与跨场景迁移。
// 与 core/game 的 Flixel 风格成员状态有意保持独立：不要求一个游戏同时维护两套生命周期；
// 跨体系协作应由上层显式桥接层（ID/句柄映射与数据同步）完成，不得让对象体系互相继承。
class Scene {
public:
    // 场景当前执行阶段（可观测；钩子内可用于诊断/断言）。
    enum class ExecutionPhase : std::uint8_t {
        Idle = 0,
        Loading,
        Updating,
        Drawing,
        Unloading
    };

    Scene() = default;
    explicit Scene(std::string name) : SceneName(std::move(name)) {}
    virtual ~Scene();

    Scene(const Scene&)            = delete;
    Scene& operator=(const Scene&) = delete;
    Scene(Scene&&)                 = delete;
    Scene& operator=(Scene&&)      = delete;

    [[nodiscard]] const std::string& getName() const noexcept {return SceneName;}
    void setName(std::string name) {SceneName = std::move(name);}

    // ------------------------------------------------------------ 对象管理
    // 创建对象并加入场景（构造参数转发给 T），返回对象引用；对象由场景拥有。
    // update/draw 遍历期间创建的对象进入 Pending Add，在当前帧边界提交（下一帧才参与遍历）。
    template <typename T, typename... Args>
    T& createObject(Args&&... args) {
        static_assert(std::is_base_of<GameObject, T>::value,
                      "Scene::createObject<T>: T must derive from G2E::scene::GameObject");
        auto object = std::make_unique<T>(std::forward<Args>(args)...);
        T& ref = *object;
        static_cast<void>(addObject(std::move(object)));
        return ref;
    }

    // 接管全新对象所有权并加入场景；null / 已销毁对象返回 nullptr。
    // 已属于任意 Scene（包括本场景）的对象会被拒绝（传入 unique_ptr 会被 release 以避免双重删除），
    // 跨场景迁移请使用 transferObject()。遍历期间进入 Pending Add，帧边界提交到 Active Objects。
    GameObject* addObject(std::unique_ptr<GameObject> object);
    // 明确的对象迁移：把本场景拥有的 object 交给 target；成功返回对象（现在归 target 所有）。
    // 源场景必须拥有 object 且未销毁；任一场景正在 update/draw 时拒绝（返回 nullptr）。
    // 迁移会从源场景所有组移除引用，并断开其与源场景对象的父子连接（子节点留在源场景成为根）。
    GameObject* transferObject(GameObject* object, Scene& target) noexcept;
    GameObject* migrateObject(GameObject* object, Scene& target) noexcept {return transferObject(object, target);}
    // 销毁并移除对象（返回是否属于本场景且请求被接受）。
    // 遍历期间进入 Pending Remove：立即对查询/遍历不可见，帧边界移入 Destroy Queue 执行销毁并释放；
    // 非遍历期间立即完成上述边界流程。
    bool destroyObject(GameObject* object);
    // 等价于 destroyObject（Scene 拥有对象所有权，不能只摘除而不销毁）。
    bool removeObject(GameObject* object) {return destroyObject(object);}
    // 销毁并移除全部对象、清空全部组（遍历期间延迟到帧边界释放）。
    void clearObjects() noexcept;
    // 立即清理已销毁/待移除对象（非遍历期间）并压缩组引用；返回本次释放的对象数量。
    std::size_t reapDestroyedObjects() noexcept {return flushDestroyed();}
    [[nodiscard]] bool containsObject(const GameObject* object) const noexcept;

    // 未销毁且非 Pending Remove 的活动对象数量（遍历期间也反映实时状态）。
    [[nodiscard]] std::size_t getObjectCount() const noexcept;
    // 按逻辑下标（跳过已销毁对象）取对象；越界返回 nullptr。
    [[nodiscard]] GameObject* getObject(std::size_t index) noexcept;
    [[nodiscard]] const GameObject* getObject(std::size_t index) const noexcept;
    [[nodiscard]] GameObject* findObjectByName(const std::string& name) noexcept;
    [[nodiscard]] const GameObject* findObjectByName(const std::string& name) const noexcept;

    template <typename Func>
    void forEachObject(Func&& func) const {
        for(const auto& object : Objects) {
            if(object && !object->isDestroyed() && !isPendingRemove(object.get())) func(*object);
        }
    }

    // ------------------------------------------------------------ 对象组
    // 按名称获取组；不存在时创建（同名组不会被重复创建）。
    ObjectGroup& createGroup(std::string name);
    [[nodiscard]] ObjectGroup* getGroup(const std::string& name) noexcept;
    [[nodiscard]] const ObjectGroup* getGroup(const std::string& name) const noexcept;
    bool removeGroup(const std::string& name);
    [[nodiscard]] std::size_t getGroupCount() const noexcept {return Groups.size();}

    // ------------------------------------------------------------ 生命周期钩子
    // 异步预加载开始（beginAsyncLoad / SceneManager::switchTo 时调用）。
    virtual void onPreload() {}
    // 协作式异步加载步骤；返回 true 表示预加载完成，随后调用 onLoad()。默认立即完成。
    virtual bool onAsyncLoadStep(float deltaTime) { (void)deltaTime; return true; }
    virtual void onLoad() {}
    virtual void onUnload() {}
    virtual void onActivate() {}
    virtual void onDeactivate() {}
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }

    // 加载状态：Unloaded -> Loading（可选异步）-> Loaded。
    enum class LoadState : std::uint8_t {
        Unloaded = 0,
        Loading,
        Loaded
    };

    // 同步加载 / 卸载（幂等）：load 触发 onLoad；unload 触发 onUnload 并销毁全部对象与组。
    void load();
    // 开始协作式异步加载（仅 Unloaded 有效）：置 Loading 并调用 onPreload，不调用 onLoad。
    void beginAsyncLoad();
    // 推进异步加载：Loading 时调用 onAsyncLoadStep；完成则置 Loaded 并调用 onLoad。
    // 返回是否已经 Loaded。
    [[nodiscard]] bool tickAsyncLoad(float deltaTime);
    void unload() noexcept;
    // 切换激活状态（状态变化时触发 onActivate / onDeactivate）。
    void setActive(bool active) noexcept;

    [[nodiscard]] LoadState getLoadState() const noexcept {return State;}
    [[nodiscard]] bool isLoaded() const noexcept {return State == LoadState::Loaded;}
    [[nodiscard]] bool isLoading() const noexcept {return State == LoadState::Loading;}
    [[nodiscard]] bool isActive() const noexcept {return Active;}
    [[nodiscard]] ExecutionPhase getExecutionPhase() const noexcept {return Phase;}

    // 延迟队列诊断：遍历期间可观察到 Pending Add / Pending Remove；Destroy Queue 在边界处理期间持有待释放对象。
    [[nodiscard]] std::size_t getPendingAddCount() const noexcept {return PendingAdd.size();}
    [[nodiscard]] std::size_t getPendingRemoveCount() const noexcept {return PendingRemove.size();}
    [[nodiscard]] std::size_t getDestroyQueueCount() const noexcept {return DestroyQueue.size();}
    [[nodiscard]] std::uint64_t getDeferredDestroyCount() const noexcept {return DeferredDestroyCount;}

    // 每帧驱动（SceneManager 会自动调用；也可直接调用，需先 load()）。
    void update(float deltaTime);
    void draw(Render2D& renderer);

    // 统计信息。
    [[nodiscard]] std::uint64_t getUpdateCount() const noexcept {return UpdateCount;}
    [[nodiscard]] std::uint64_t getDrawCount() const noexcept {return DrawCount;}
    [[nodiscard]] std::uint64_t getCreatedObjectCount() const noexcept {return CreatedObjectCount;}

private:
    std::size_t flushDestroyed() noexcept;
    std::size_t flushDeferredChanges() noexcept;
    void completeLoad();
    void rollbackFailedLoad() noexcept;
    bool isPendingRemove(const GameObject* object) const noexcept;
    void queuePendingRemove(GameObject* object) noexcept;
    void detachFromGroups(GameObject* object) noexcept;

    std::string SceneName;
    // Active Objects：稳定状态下拥有所有活动对象。
    std::vector<std::unique_ptr<GameObject>> Objects;
    std::vector<std::unique_ptr<ObjectGroup>> Groups;

    // 四阶段延迟队列：Pending Add / Pending Remove / Destroy Queue。
    std::vector<std::unique_ptr<GameObject>> PendingAdd;
    std::vector<GameObject*>                 PendingRemove;
    std::vector<std::unique_ptr<GameObject>> DestroyQueue;

    LoadState State = LoadState::Unloaded;
    ExecutionPhase Phase = ExecutionPhase::Idle;
    bool Active = false;
    bool FlushingDeferred = false;
    int  IterationDepth = 0;

    std::uint64_t UpdateCount = 0;
    std::uint64_t DrawCount = 0;
    std::uint64_t CreatedObjectCount = 0;
    std::uint64_t DeferredDestroyCount = 0;
};
} // namespace G2E::scene
#endif

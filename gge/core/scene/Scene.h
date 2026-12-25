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
// 对象所有权：
//   * GameObjects 由 Scene 唯一拥有（unique_ptr）；destroyObject() / 成员自行 destroy()
//     后，在帧边界（update / draw 结束）统一从场景移除并释放内存；
//   * ObjectGroup 只是对象的非拥有引用分组，不延长对象生命周期；对象移除后组引用会被清理。
//
// 驱动顺序：
//   * update：按加入顺序驱动所有未销毁对象（GameObject 内部检查 active / 层级）-> onUpdate；
//   * draw：按加入顺序驱动所有未销毁对象（GameObject 内部检查 visible / 层级）-> onDraw。
class Scene {
public:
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
    template <typename T, typename... Args>
    T& createObject(Args&&... args) {
        static_assert(std::is_base_of<GameObject, T>::value,
                      "Scene::createObject<T>: T must derive from G2E::scene::GameObject");
        auto object = std::make_unique<T>(std::forward<Args>(args)...);
        T& ref = *object;
        static_cast<void>(addObject(std::move(object)));
        return ref;
    }

    // 接管对象所有权并加入场景；null / 已销毁对象返回 nullptr。
    GameObject* addObject(std::unique_ptr<GameObject> object);
    // 销毁并移除对象（帧边界清理；返回是否属于本场景）。
    bool destroyObject(GameObject* object);
    // 等价于 destroyObject（Scene 拥有对象所有权，不能只摘除而不销毁）。
    bool removeObject(GameObject* object) {return destroyObject(object);}
    // 销毁并移除全部对象、清空全部组。
    void clearObjects() noexcept;

    // 未销毁对象数量（遍历期间也反映实时状态）。
    [[nodiscard]] std::size_t getObjectCount() const noexcept;
    // 按逻辑下标（跳过已销毁对象）取对象；越界返回 nullptr。
    [[nodiscard]] GameObject* getObject(std::size_t index) noexcept;
    [[nodiscard]] const GameObject* getObject(std::size_t index) const noexcept;
    [[nodiscard]] GameObject* findObjectByName(const std::string& name) noexcept;
    [[nodiscard]] const GameObject* findObjectByName(const std::string& name) const noexcept;

    template <typename Func>
    void forEachObject(Func&& func) const {
        for(const auto& object : Objects) {
            if(object && !object->isDestroyed()) func(*object);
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
    virtual void onLoad() {}
    virtual void onUnload() {}
    virtual void onActivate() {}
    virtual void onDeactivate() {}
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }

    // 加载 / 卸载（幂等）：load 触发 onLoad；unload 触发 onUnload 并销毁全部对象与组。
    void load();
    void unload() noexcept;
    // 切换激活状态（状态变化时触发 onActivate / onDeactivate）。
    void setActive(bool active) noexcept;

    [[nodiscard]] bool isLoaded() const noexcept {return Loaded;}
    [[nodiscard]] bool isActive() const noexcept {return Active;}

    // 每帧驱动（SceneManager 会自动调用；也可直接调用，需先 load()）。
    void update(float deltaTime);
    void draw(Render2D& renderer);

    // 统计信息。
    [[nodiscard]] std::uint64_t getUpdateCount() const noexcept {return UpdateCount;}
    [[nodiscard]] std::uint64_t getDrawCount() const noexcept {return DrawCount;}
    [[nodiscard]] std::uint64_t getCreatedObjectCount() const noexcept {return CreatedObjectCount;}

private:
    void flushDestroyed() noexcept;

    std::string SceneName;
    std::vector<std::unique_ptr<GameObject>> Objects;
    std::vector<std::unique_ptr<ObjectGroup>> Groups;

    bool Loaded = false;
    bool Active = false;
    int  IterationDepth = 0;

    std::uint64_t UpdateCount = 0;
    std::uint64_t DrawCount = 0;
    std::uint64_t CreatedObjectCount = 0;
};
} // namespace G2E::scene
#endif

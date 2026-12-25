#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_GAMEOBJECT_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_GAMEOBJECT_HEADER
#pragma once

#include "scene/Component.h"
#include "scene/Transform2D.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <typeindex>
#include <typeinfo>
#include <unordered_map>
#include <utility>
#include <vector>

namespace G2E {
class Render2D;
}

namespace G2E::scene {
class Scene;

// 场景中的实体（GameObject）：内置 Transform2D 层级节点 + 组件容器。
//
// 设计目标是简单 Component 模型（非 ECS）：
//   * 每个实体有且只有一个内置 `transform`（位置 / 旋转 / 缩放 / 父子层级）；
//   * 每种具体组件类型最多一个，通过 addComponent<T>() / getComponent<T>() 管理；
//   * update / draw 由 Scene / ObjectGroup 批量驱动，组件按加入顺序执行；
//   * 组件在 update / draw 中移除自己或宿主时延迟到本次遍历结束再析构，避免悬空。
//
// 示例：
//     auto& player = scene.createObject<GameObject>();
//     player.name = "Player";
//     player.transform.setPosition(100.0f, 200.0f);
//     player.addComponent<SpriteRenderer>(texture);
//     player.addComponent<Collider2D>(16.0f, 32.0f);
//     player.addComponent<Script>(lua);
class GameObject {
public:
    GameObject();
    virtual ~GameObject();

    GameObject(const GameObject&)            = delete;
    GameObject& operator=(const GameObject&) = delete;
    GameObject(GameObject&&)                 = delete;
    GameObject& operator=(GameObject&&)      = delete;

    // 对象名称（用于场景 / 组查询；可重复，不要求唯一）。
    std::string name;

    // 内置层级变换（位置 / 旋转 / 缩放 / 父子关系）。
    Transform2D transform;

    // 开关：active 控制 update，visible 控制 draw；父级为 false 时子级随之停用。
    bool active  = true;
    bool visible = true;

    // ------------------------------------------------------------ 组件
    // 添加组件并返回引用；已存在同类型组件时先移除旧实例（替换）。
    // 参数转发给 T 的构造函数；T 必须派生自 Component。
    template <typename T, typename... Args>
    T& addComponent(Args&&... args) {
        static_assert(std::is_base_of<Component, T>::value,
                      "GameObject::addComponent<T>: T must derive from G2E::scene::Component");
        static_cast<void>(removeComponentByType(std::type_index(typeid(T))));

        auto component = std::make_unique<T>(std::forward<Args>(args)...);
        T& ref = *component;
        Component* raw = component.get();
        raw->Owner = this;
        ComponentLookup[std::type_index(typeid(T))] = raw;
        Components.push_back(std::move(component));

        raw->onAttach(*this);
        onComponentAdded(*raw);
        return ref;
    }

    // 按组件类型查找（先精确类型 O(1)，再 dynamic_cast 扫描以支持基类查询）。
    template <typename T>
    [[nodiscard]] T* getComponent() noexcept {
        static_assert(std::is_base_of<Component, T>::value,
                      "GameObject::getComponent<T>: T must derive from G2E::scene::Component");
        const auto found = ComponentLookup.find(std::type_index(typeid(T)));
        if(found != ComponentLookup.end() && found->second != nullptr) {
            return static_cast<T*>(found->second);
        }
        for(auto& component : Components) {
            if(component && !component->RemovalPending) {
                if(auto* cast = dynamic_cast<T*>(component.get())) return cast;
            }
        }
        return nullptr;
    }

    template <typename T>
    [[nodiscard]] const T* getComponent() const noexcept {
        static_assert(std::is_base_of<Component, T>::value,
                      "GameObject::getComponent<T>: T must derive from G2E::scene::Component");
        const auto found = ComponentLookup.find(std::type_index(typeid(T)));
        if(found != ComponentLookup.end() && found->second != nullptr) {
            return static_cast<const T*>(found->second);
        }
        for(const auto& component : Components) {
            if(component && !component->RemovalPending) {
                if(const auto* cast = dynamic_cast<const T*>(component.get())) return cast;
            }
        }
        return nullptr;
    }

    template <typename T>
    [[nodiscard]] bool hasComponent() const noexcept {
        return getComponent<T>() != nullptr;
    }

    // 移除组件；遍历中调用会延迟到遍历结束再析构（立即从查询表中移除）。
    template <typename T>
    bool removeComponent() noexcept {
        static_assert(std::is_base_of<Component, T>::value,
                      "GameObject::removeComponent<T>: T must derive from G2E::scene::Component");
        return removeComponentByType(std::type_index(typeid(T)));
    }

    [[nodiscard]] std::size_t getComponentCount() const noexcept {return Components.size();}
    [[nodiscard]] Component* getComponentAt(std::size_t index) const noexcept;

    // ------------------------------------------------------------ 层级 / 归属
    void setParent(GameObject* parent) noexcept {
        static_cast<void>(transform.setParent(parent != nullptr ? &parent->transform : nullptr));
    }
    [[nodiscard]] GameObject* getParent() const noexcept;
    // 自身与祖先链上的 active / visible 状态。
    [[nodiscard]] bool isActiveInHierarchy() const noexcept;
    [[nodiscard]] bool isVisibleInHierarchy() const noexcept;
    // 所属场景（非拥有；由 Scene::addObject 绑定，未加入场景时为 nullptr）。
    [[nodiscard]] Scene* getScene() const noexcept {return OwnerScene;}
    [[nodiscard]] bool isInScene() const noexcept {return OwnerScene != nullptr;}

    // ------------------------------------------------------------ 生命周期
    [[nodiscard]] bool exists() const noexcept {return Existing && !Destroyed;}
    [[nodiscard]] bool isDestroyed() const noexcept {return Destroyed;}
    void kill() noexcept {if(!Destroyed) Existing = false;}
    void revive() noexcept {if(!Destroyed) Existing = true;}
    [[nodiscard]] bool canUpdate() const noexcept {return !Destroyed && Existing && active;}
    [[nodiscard]] bool canDraw() const noexcept {return !Destroyed && Existing && visible;}

    // 驱动一帧：active / visible / 层级检查 -> 组件 onStart / onUpdate / onDraw -> 子类钩子。
    // 直接调用即可；Scene / ObjectGroup 会批量调用。
    void update(float deltaTime);
    void draw(Render2D& renderer);

    // 幂等销毁：标记 destroyed，清理全部组件并调用 onDestroy，断开层级关系
    //（子节点转为根节点，不递归销毁）。遍历中调用会延迟到本次遍历结束完成清理。
    void destroy() noexcept;

protected:
    // 子类覆写钩子（组件之后调用）。
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }
    virtual void onDestroy() noexcept {}
    virtual void onComponentAdded(Component& component) { (void)component; }
    virtual void onComponentRemoved(Component& component) { (void)component; }

private:
    friend class Scene;

    void bindScene(Scene* scene) noexcept {OwnerScene = scene;}
    bool removeComponentByType(const std::type_index& type);
    void flushComponentRemovals() noexcept;
    void finalizeDestroy() noexcept;

    std::vector<std::unique_ptr<Component>> Components;
    std::unordered_map<std::type_index, Component*> ComponentLookup;
    Scene* OwnerScene = nullptr;
    bool   Existing   = true;
    bool   Destroyed  = false;
    bool   Finalized  = false;
    int    IterationDepth = 0;
};
} // namespace G2E::scene
#endif

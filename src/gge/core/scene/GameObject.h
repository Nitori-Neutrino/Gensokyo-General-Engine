#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_GAMEOBJECT_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_GAMEOBJECT_HEADER
#pragma once

#include "interface/IDestroyable.h"
#include "object/Basic.h"
#include "scene/Component.h"
#include "scene/Transform2D.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <stdexcept>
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
// 对象体系职责边界（3.4）：
//   * G2E::Basic     = RuntimeId / UUID / 基础存活状态（本类私有复用其身份与生命周期，
//                      不暴露 Basic 的 Active/Visible；场景节点使用 active/visible + 层级）；
//   * G2E::Object    = Transform / Update（不持有 Scene*，不承担场景所有权）；
//   * G2E::Sprite    = Texture / 渲染数据（动画状态由上层 framework Flixel 管理）；
//   * scene::GameObject = Scene 拥有 + Transform 层级 + scene::Component（本类）；
//   * scene::Component  = 独立功能模块，可持有自己的资源并在 onDestroy 释放；
//   * G2E::GameObject（core/game）= Flixel 成员模型，与 scene::GameObject 独立，不互相继承。
// 本类与 core/game/GameObject（Flixel 风格成员管理）保持独立定位，不合并：
// 本类由 Scene 唯一拥有，组件负责行为扩展，适合场景 / 关卡 / 编辑器式组织。
// 本类不包含 Texture/Device/Swapchain 等 GPU 资源成员或生命周期管理；需要渲染能力的
// 组件自行通过场景/渲染器接口提交绘制，并在组件销毁时释放自己持有的资源（RAII）。
//
// 设计目标是简单 Component 模型（非 ECS）：
//   * 每个实体有且只有一个内置 `transform`（位置 / 旋转 / 缩放 / 父子层级）；
//   * 每种具体组件类型最多一个，通过 addComponent<T>() / tryAddComponent<T>() / getComponent<T>() 管理；
//   * update / draw 由 Scene / ObjectGroup 批量驱动，组件按加入顺序执行；
//   * 组件 onStart() 只由逻辑 update 首次驱动，draw 不会启动组件；尚未 Start 的组件不参与 draw；
//   * 组件在 update / draw 中移除自己或宿主时延迟到本次遍历结束再析构，避免悬空；
//   * Destroyed / 正在销毁的对象拒绝添加组件；父对象销毁时子对象保留并变为根节点。
//
// 示例：
//     auto& player = scene.createObject<GameObject>();
//     player.name = "Player";
//     player.transform.setPosition(100.0f, 200.0f);
//     player.addComponent<SpriteRenderer>(texture);
//     player.addComponent<Collider2D>(16.0f, 32.0f);
//     player.addComponent<Script>(lua);
class GameObject : public IDestroyable, private Basic {
public:
    GameObject();
    virtual ~GameObject();

    // 场景实体身份（复用 Basic 的进程内 RuntimeId 与惰性 UUID；不暴露 Basic 的 Active/Visible）。
    using Basic::getID;
    using Basic::getUUID;
    using Basic::hasPersistentID;
    using Basic::getRuntimeID;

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
    // 是否允许添加组件（Destroyed / Finalized 后禁止）。
    [[nodiscard]] bool canAddComponent() const noexcept {return !Destroyed && !Finalized;}

    // 尝试添加组件并返回指针；已存在同类型组件时先移除旧实例（替换）。
    // 成功返回新组件指针；对象已销毁、正在销毁、或 onAttach/onComponentAdded 期间组件被移除
    // /宿主被销毁时返回 nullptr（不会留下悬挂组件）。
    // 参数转发给 T 的构造函数；T 必须派生自 Component。
    template <typename T, typename... Args>
    T* tryAddComponent(Args&&... args) {
        static_assert(std::is_base_of<Component, T>::value,
                      "GameObject::tryAddComponent<T>: T must derive from G2E::scene::Component");
        if(Destroyed || Finalized) return nullptr;

        const std::type_index type(typeid(T));
        // 替换同类型组件；旧组件的 onDetach/onDestroy 若重入添加同类型组件，
        // 也一并清理，保证“每种类型最多一个”的不变量。
        for(int attempt = 0; attempt < 8; ++attempt) {
            if(!removeComponentByType(type)) break;
            if(Destroyed || Finalized) return nullptr;
        }
        if(Destroyed || Finalized) return nullptr;
        if(ComponentLookup.find(type) != ComponentLookup.end()) return nullptr;

        auto component = std::make_unique<T>(std::forward<Args>(args)...);
        T* raw = component.get();

        // 在 onAttach/onComponentAdded 期间保持遍历深度，使自身移除或宿主销毁延迟处理，
        // 避免回调返回后访问已析构组件。
        ++IterationDepth;
        try {
            ComponentLookup[type] = raw;
            Components.push_back(std::move(component));
            raw->Owner = this;
        } catch(...) {
            if(auto it = ComponentLookup.find(type); it != ComponentLookup.end() && it->second == raw) {
                ComponentLookup.erase(it);
            }
            for(auto it = Components.begin(); it != Components.end(); ++it) {
                if(it->get() == raw) {
                    it = Components.erase(it);
                    break;
                }
            }
            --IterationDepth;
            finishIteration();
            throw;
        }

        bool alive = true;
        try {
            raw->onAttach(*this);
            const auto lookup = ComponentLookup.find(type);
            if(Destroyed || raw->RemovalPending ||
               lookup == ComponentLookup.end() || lookup->second != raw) {
                alive = false;
            } else {
                onComponentAdded(*raw);
                const auto afterAdded = ComponentLookup.find(type);
                if(Destroyed || raw->RemovalPending ||
                   afterAdded == ComponentLookup.end() || afterAdded->second != raw) {
                    alive = false;
                }
            }
        } catch(...) {
            raw->RemovalPending = true;
            if(auto it = ComponentLookup.find(type); it != ComponentLookup.end() && it->second == raw) {
                ComponentLookup.erase(it);
            }
            --IterationDepth;
            finishIteration();
            throw;
        }

        --IterationDepth;
        finishIteration();
        return alive ? raw : nullptr;
    }

    // 添加组件并返回引用；已存在同类型组件时先移除旧实例（替换）。
    // 对象已销毁或组件在 onAttach/onComponentAdded 期间被移除时抛 std::logic_error。
    template <typename T, typename... Args>
    T& addComponent(Args&&... args) {
        T* component = tryAddComponent<T>(std::forward<Args>(args)...);
        if(component == nullptr) {
            throw std::logic_error(
                "GameObject::addComponent: object is destroyed or component was removed during attach");
        }
        return *component;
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
    // 已从查询表移除、等待遍历结束析构的组件数量（诊断遍历安全）。
    [[nodiscard]] std::size_t getPendingComponentRemovalCount() const noexcept;
    [[nodiscard]] Component* getComponentAt(std::size_t index) const noexcept;

    // ------------------------------------------------------------ 层级 / 归属
    // 拒绝挂到自身、已销毁对象或已销毁宿主上；父对象销毁时子对象自动脱根。
    void setParent(GameObject* parent) noexcept {
        if(Destroyed || parent == this || (parent != nullptr && parent->isDestroyed())) return;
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
    [[nodiscard]] bool exists() const noexcept {return Exists && !Destroyed;}
    [[nodiscard]] bool isDestroyed() const noexcept override {return Basic::getDestroyed();}
    void kill() noexcept {if(!Destroyed) Exists = false;}
    void revive() noexcept {if(!Destroyed) Exists = true;}
    [[nodiscard]] bool canUpdate() const noexcept {return !Destroyed && Exists && active;}
    [[nodiscard]] bool canDraw() const noexcept {return !Destroyed && Exists && visible;}

    // 逻辑更新：active / 层级检查 -> 首次启用组件的 onStart（只在此触发）-> onUpdate -> 子类钩子。
    // 直接调用即可；Scene / ObjectGroup 会批量调用。
    void update(float deltaTime);
    // 绘制：visible / 层级检查 -> 仅已 Started 组件 onDraw -> 子类钩子；绝不触发 onStart。
    void draw(Render2D& renderer);

    // 幂等销毁：标记 destroyed，清理全部组件并调用 onDestroy（至多一次），断开层级关系
    //（子节点保留并转为根节点，不递归销毁）。遍历中调用会延迟到本次遍历结束完成清理。
    // Destroyed 置位后 tryAddComponent 立即失败，addComponent 抛 std::logic_error。
    void destroy() noexcept override;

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
    void finishIteration() noexcept;

    std::vector<std::unique_ptr<Component>> Components;
    std::unordered_map<std::type_index, Component*> ComponentLookup;
    Scene* OwnerScene = nullptr;
    bool   Finalized  = false;
    int    IterationDepth = 0;
};
} // namespace G2E::scene
#endif

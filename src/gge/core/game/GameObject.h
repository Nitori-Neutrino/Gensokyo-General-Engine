#ifndef GENSOKYO_GENERAL_ENGINE_GAME_OBJECT_HEADER
#define GENSOKYO_GENERAL_ENGINE_GAME_OBJECT_HEADER
#pragma once

#include "interface/IDestroyable.h"
#include "interface/IUpdatable.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <type_traits>
#include <typeindex>
#include <typeinfo>
#include <utility>
#include <vector>

namespace G2E {
class GameState;
class Render2D;
class GameObject;

// GameObject 生命周期阶段：
//   Constructed：已构造，尚未加入 GameState（可 update/draw 的独立用法）；
//   Attached：已加入 GameState（Owner 非空，由状态驱动 update/draw）；
//   Detached：已从 GameState 移除但尚未销毁；
//   Destroyed：已销毁（onDestroy 已调用，组件已清理）。
enum class GameObjectLifecycle : std::uint8_t {
    Constructed = 0,
    Attached,
    Detached,
    Destroyed
};

// 轻量组件基类（core/game 成员模型；与 core/scene 的 Component 体系独立）。
// 两套组件模型不互相继承：GameComponent 只服务 GameState 成员生命周期；
// scene::Component 服务 Scene 拥有的 GameObject 场景节点。
//
// 生命周期：onAttach -> (onUpdate / onDraw)* -> onDetach -> onDestroy。
// 组件由宿主 GameObject 通过 addComponent<T>() 创建并独占拥有；同一类型最多一个，
// 再次 addComponent<T>() 会先移除旧组件。enabled=false 时跳过 onUpdate/onDraw，
// 但仍保留在宿主上（getComponent<T>() 依然可取得）。
class GameComponent {
public:
    GameComponent() = default;
    virtual ~GameComponent() = default;

    GameComponent(const GameComponent&)            = delete;
    GameComponent& operator=(const GameComponent&) = delete;
    GameComponent(GameComponent&&)                 = delete;
    GameComponent& operator=(GameComponent&&)      = delete;

    bool enabled = true;

    [[nodiscard]] GameObject* getOwner() const noexcept { return Owner; }
    [[nodiscard]] bool isAttached() const noexcept { return Attached; }

    virtual void onAttach() {}
    virtual void onDetach() {}
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }
    virtual void onDestroy() {}

private:
    friend class GameObject;

    void attachInternal(GameObject& owner) noexcept {
        Owner = &owner;
        Attached = true;
    }
    void detachInternal(bool notify) noexcept {
        if(!Attached && Owner == nullptr) return;
        if(notify) {
            try { onDetach(); } catch(...) {}
        }
        Owner = nullptr;
        Attached = false;
    }
    void destroyInternal() noexcept {
        if(Destroyed) return;
        Destroyed = true;
        try { onDestroy(); } catch(...) {}
    }

    GameObject* Owner = nullptr;
    bool Attached = false;
    bool Destroyed = false;
};

// FlxBasic 的对应物：GameState 中最小的可更新 / 可绘制单元。
//
// 与其它对象体系的关系（3.4）：
//   * 本类（core/game/GameObject）是 Flixel 风格的扁平成员模型：由 GameState 拥有并驱动
//     update/draw，不内置 Transform/Texture/Sprite（位置/视觉数据由派生类或框架包装持有）；
//   * 与 core/scene::GameObject（Scene/组件模型）保持独立，不互相继承、不共享所有权，
//     不要为了统一而在两者之间建立继承链；
//   * 与 core/object 的 Basic/Object/Sprite 也不继承：Haxe/ABI 层可把 G2E::Object/Sprite
//     句柄作为成员组合进来（例如 FlxObject.nativeObject / FlxSprite.nativeSprite），
//     本类不直接管理 GPU 资源生命周期。
//
// 对象归 GameState 所有（std::unique_ptr），状态销毁时自动调用 destroy()。
//
// 生命周期：Constructed -> attach(Attached) -> update/draw -> detach(Detached) -> Destroyed。
// 组件管理：addComponent<T>() / getComponent<T>() / removeComponent<T>()；
// 组件随宿主 update/draw（由 GameState 在成员 update/draw 前调用 tickComponents /
// drawComponents），宿主销毁时统一 onDetach + onDestroy。
class GameObject : public IUpdatable, public IDestroyable {
public:
    GameObject() = default;
    ~GameObject() override { destroy(); }

    GameObject(const GameObject&)            = delete;
    GameObject& operator=(const GameObject&) = delete;
    GameObject(GameObject&&)                 = delete;
    GameObject& operator=(GameObject&&)      = delete;

    // FlxBasic 风格开关：
    //   active=false  只停止 update，仍会 draw；
    //   visible=false 只停止 draw，仍会 update；
    //   kill()        两者都停止，但对象仍留在状态中，可 revive()。
    bool active  = true;
    bool visible = true;

    void update(float deltaTime) override { (void)deltaTime; }
    virtual void draw(Render2D& renderer) { (void)renderer; }

    // 最终实现：派生类把释放逻辑放在 onDestroy()，避免忘记调用基类。
    // 先把状态置为已销毁，回调重入 destroy() 时不会重复触发 onDestroy()；
    // 组件在 onDestroy 之前统一 onDetach + onDestroy。
    void destroy() noexcept final {
        if(Destroyed) return;
        Exists = false;
        Destroyed = true;
        Lifecycle = GameObjectLifecycle::Destroyed;
        destroyComponents();
        onDestroy();
    }
    [[nodiscard]] bool isDestroyed() const noexcept final {return Destroyed;}

    void kill() noexcept {Exists = false;}
    void revive() noexcept {
        if(!Destroyed) Exists = true;
    }
    [[nodiscard]] bool exists() const noexcept {return Exists && !Destroyed;}

    [[nodiscard]] bool canUpdate() const noexcept {return active && exists();}
    [[nodiscard]] bool canDraw()   const noexcept {return visible && exists();}
    // 所属 GameState；未加入任何状态时为 nullptr。ABI 层用于拒绝双重持有。
    [[nodiscard]] GameState* getOwner() const noexcept {return Owner;}
    [[nodiscard]] GameObjectLifecycle getLifecycle() const noexcept {return Lifecycle;}
    [[nodiscard]] bool isAttached() const noexcept {return Lifecycle == GameObjectLifecycle::Attached;}

    // ---------------------------------------------------------------- 组件管理
    // 添加组件（同类型替换旧组件）；已销毁宿主返回 nullptr。
    template <typename T, typename... Args>
    T* addComponent(Args&&... args) {
        static_assert(std::is_base_of<GameComponent, T>::value,
                      "GameObject::addComponent: T must derive from G2E::GameComponent");
        if(Destroyed) return nullptr;
        ensureComponents();
        const std::type_index type(typeid(T));
        removeComponentByType(type);
        auto component = std::make_unique<T>(std::forward<Args>(args)...);
        T* raw = component.get();
        raw->attachInternal(*this);
        ComponentSlot slot{type, std::move(component)};
        Components->items.push_back(std::move(slot));
        raw->onAttach();
        return raw;
    }

    template <typename T>
    [[nodiscard]] T* getComponent() const noexcept {
        if(!Components) return nullptr;
        const std::type_index type(typeid(T));
        for(const ComponentSlot& slot : Components->items) {
            if(slot.type == type) {
                return slot.component ? static_cast<T*>(slot.component.get()) : nullptr;
            }
        }
        return nullptr;
    }

    template <typename T>
    bool removeComponent() {
        return removeComponentByType(std::type_index(typeid(T)));
    }

    [[nodiscard]] std::size_t getComponentCount() const noexcept {
        return Components ? Components->items.size() : 0;
    }

    // 由 GameState 在成员 update / draw 前调用：驱动启用的组件。
    void tickComponents(float deltaTime) {
        if(!Components || Destroyed) return;
        const std::size_t count = Components->items.size();
        for(std::size_t i = 0; i < count && i < Components->items.size(); ++i) {
            GameComponent* component = Components->items[i].component.get();
            if(component == nullptr || !component->enabled || !component->isAttached()) continue;
            component->onUpdate(deltaTime);
        }
    }
    void drawComponents(Render2D& renderer) {
        if(!Components || Destroyed) return;
        const std::size_t count = Components->items.size();
        for(std::size_t i = 0; i < count && i < Components->items.size(); ++i) {
            GameComponent* component = Components->items[i].component.get();
            if(component == nullptr || !component->enabled || !component->isAttached()) continue;
            component->onDraw(renderer);
        }
    }

protected:
    virtual void onDestroy() noexcept {}
    // 对象加入 GameState / 从 GameState 移除时调用（回调异常会被吞掉）。
    virtual void onAttach(GameState& state) { (void)state; }
    virtual void onDetach() {}

private:
    friend class GameState;

    struct ComponentSlot {
        std::type_index type;
        std::unique_ptr<GameComponent> component;
    };
    struct ComponentList {
        std::vector<ComponentSlot> items;
    };

    void ensureComponents() {
        if(!Components) Components = std::make_unique<ComponentList>();
    }

    bool removeComponentByType(std::type_index type) {
        if(!Components) return false;
        for(auto it = Components->items.begin(); it != Components->items.end(); ++it) {
            if(it->type != type) continue;
            std::unique_ptr<GameComponent> owned = std::move(it->component);
            Components->items.erase(it);
            if(owned) {
                owned->detachInternal(true);
                owned->destroyInternal();
            }
            return true;
        }
        return false;
    }

    void destroyComponents() noexcept {
        if(!Components) return;
        auto items = std::move(Components->items);
        Components->items.clear();
        for(ComponentSlot& slot : items) {
            if(!slot.component) continue;
            slot.component->detachInternal(true);
            slot.component->destroyInternal();
        }
        items.clear();
    }

    // GameState 调用：加入状态。
    void attachToState(GameState& state) noexcept {
        Owner = &state;
        Lifecycle = GameObjectLifecycle::Attached;
        try { onAttach(state); } catch(...) {}
    }
    // GameState 调用：从状态移除（Owner 清空、组件 onDetach）；不触发 onDestroy。
    void detachFromState() noexcept {
        if(Owner == nullptr && Lifecycle != GameObjectLifecycle::Attached) return;
        Owner = nullptr;
        if(Lifecycle != GameObjectLifecycle::Destroyed) Lifecycle = GameObjectLifecycle::Detached;
        try { onDetach(); } catch(...) {}
        if(Components) {
            for(ComponentSlot& slot : Components->items) {
                if(slot.component) slot.component->detachInternal(true);
            }
        }
    }

    // GameState 批量删除使用：只做标记，成员数组由状态统一压缩一次，
    // 避免逐个删除时反复 remove_if 导致 O(n²)。
    void markForRemoval() noexcept {RemovalRequested = true;}
    [[nodiscard]] bool isRemovalRequested() const noexcept {return RemovalRequested;}

    bool Exists           = true;
    bool Destroyed        = false;
    bool RemovalRequested = false;
    GameState* Owner      = nullptr;
    GameObjectLifecycle Lifecycle = GameObjectLifecycle::Constructed;
    std::unique_ptr<ComponentList> Components;
};
}
#endif

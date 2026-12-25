#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_COMPONENT_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_COMPONENT_HEADER
#pragma once

namespace G2E {
class Render2D;
}

namespace G2E::scene {
class GameObject;

// 组件基类：为 GameObject 添加功能（简单 Component 模型，不是完整 ECS）。
//
// 生命周期：
//   addComponent<T>()  -> 构造 -> onAttach(owner) -> （首次 update / draw 前）onStart()
//                      -> onUpdate(dt) / onDraw(renderer)
//   removeComponent 或 GameObject::destroy() -> onDetach() -> onDestroy() -> 析构
//
// `Enabled = false` 时跳过 onStart / onUpdate / onDraw（onAttach / onDetach 仍会调用）。
// 同一 GameObject 上每种具体类型最多一个组件；重复添加会替换旧实例。
class Component {
public:
    Component() = default;
    virtual ~Component() = default;

    Component(const Component&)            = delete;
    Component& operator=(const Component&) = delete;
    Component(Component&&)                 = delete;
    Component& operator=(Component&&)      = delete;

    [[nodiscard]] GameObject* getOwner() const noexcept {return Owner;}
    [[nodiscard]] bool hasOwner() const noexcept {return Owner != nullptr;}

    [[nodiscard]] bool isEnabled() const noexcept {return Enabled;}
    void setEnabled(bool enabled) noexcept {Enabled = enabled;}

    // 是否已经执行过 onStart。
    [[nodiscard]] bool isStarted() const noexcept {return Started;}

    // ------------------------------------------------------------ 钩子（子类按需覆写）
    // 加入 GameObject 后立即调用（此时 owner.getComponent<T>() 已可查到本组件）。
    virtual void onAttach(GameObject& owner) { (void)owner; }
    // 首次启用状态下 update / draw 之前调用一次。
    virtual void onStart() {}
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }
    // 被移除或宿主销毁时调用；之后还会调用 onDestroy 并析构。
    virtual void onDetach() {}
    virtual void onDestroy() {}

private:
    friend class GameObject;

    GameObject* Owner = nullptr;
    bool Enabled = true;
    bool Started = false;
    // 遍历中移除时延迟到遍历结束再析构 / 调用 onDetach。
    bool RemovalPending = false;
};
} // namespace G2E::scene
#endif

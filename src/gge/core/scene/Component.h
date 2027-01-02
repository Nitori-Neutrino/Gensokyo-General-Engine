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
// 职责边界（3.4）：
//   * Component 是独立功能模块：不继承 Basic/Object/Sprite，也不拥有 GameObject/Scene；
//     通过 getOwner() 访问宿主 transform / scene；同一 GameObject 上每种具体类型最多一个；
//   * 需要纹理、音频、脚本等资源的组件自行持有资源句柄，并在 onDetach/onDestroy（或析构）
//     中按 RAII 释放；GameObject/Scene 不直接管理底层 GPU Resource 生命周期；
//   * 组件只在宿主 update/draw 遍历时被驱动；onStart 只由逻辑 update 触发一次。
//
// 生命周期：
//   addComponent<T>()  -> 构造 -> onAttach(owner) -> （首次启用且逻辑 update 前）onStart()
//                      -> onUpdate(dt) / onDraw(renderer)
//   removeComponent 或 GameObject::destroy() -> onDetach() -> onDestroy() -> 析构
//
// 关键约定：
//   * onStart() 只由逻辑更新驱动（第一次 Enabled 且实际执行 onUpdate 的 update），
//     绝不由 draw() 触发；先 draw 后 update 时，draw 会跳过尚未 Start 的组件；
//   * `Enabled = false` 时跳过 onStart / onUpdate / onDraw（onAttach / onDetach 仍会调用）；
//   * 同一 GameObject 上每种具体类型最多一个组件；重复添加会替换旧实例；
//   * Destroyed / 正在销毁的 GameObject 不再接受新组件（tryAddComponent 返回 nullptr，
//     addComponent 抛 std::logic_error）；onAttach / onUpdate / onDraw 中移除自身、
//     销毁宿主或添加新组件均按延迟遍历语义安全处理；
//   * onDestroy 对每个组件至多执行一次。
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
    // 遍历期间被移除、等待本次遍历结束后析构（查询表已立即移除）。
    [[nodiscard]] bool isRemovalPending() const noexcept {return RemovalPending;}

    // ------------------------------------------------------------ 钩子（子类按需覆写）
    // 加入 GameObject 后立即调用（此时 owner.getComponent<T>() 已可查到本组件）。
    // 若 onAttach 内移除自身或销毁宿主，本次 add 会安全回滚并返回 nullptr（tryAdd 语义）。
    virtual void onAttach(GameObject& owner) { (void)owner; }
    // 第一次启用并实际进入逻辑 update 时调用一次；draw 不会调用本钩子。
    virtual void onStart() {}
    virtual void onUpdate(float deltaTime) { (void)deltaTime; }
    virtual void onDraw(Render2D& renderer) { (void)renderer; }
    // 被移除或宿主销毁时调用；之后还会调用 onDestroy 并析构（至多一次）。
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

#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_OBJECTGROUP_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_OBJECTGROUP_HEADER
#pragma once

#include "scene/GameObject.h"

#include <cstddef>
#include <string>
#include <unordered_set>
#include <utility>
#include <vector>

namespace G2E {
class Render2D;
}

namespace G2E::scene {
// 对象组：对一组 GameObject 做批量管理（非拥有引用集合，生命周期由 Scene / 调用方管理）。
//
// 用途：
//   * 按名称 / 语义归类对象（"enemies" / "bullets" / "ui"），批量 setActive / setVisible /
//     killAll / reviveAll / destroyAll；
//   * 批量 update / draw（若由 Scene 统一驱动全部对象，不要重复调用组 update/draw）；
//   * 查找：按名称、按条件谓词，或遍历全部成员。
//
// 安全语义：
//   * 重复添加同一对象忽略；null / 已销毁对象拒绝添加；
//   * contains / size / forEach / findFirst 均忽略已销毁对象；remove 仍可主动摘除失效引用；
//   * update / draw / destroyAll 遍历期间 remove / clear 采用空槽 + 延迟压缩，可安全在
//     成员回调中调用；forEach / findFirst 使用指针快照，回调中 add/remove/clear 安全；
//   * contains 先做成员指针匹配再访问对象状态，传入已释放旧指针（已从组移除）不会悬空解引用；
//   * 已销毁对象不会被 update / draw / forEach 访问，可随时调用 removeDestroyed() 清理引用；
//   * 查找索引自适应：小型组使用线性数组（缓存友好）；对象数达到 kLookupThreshold 后
//     自动启用哈希集合加速 contains / add，缩容后自动退回线性模式。
class ObjectGroup {
public:
    ObjectGroup() = default;
    explicit ObjectGroup(std::string name) : GroupName(std::move(name)) {}
    ~ObjectGroup() = default;

    ObjectGroup(const ObjectGroup&)            = delete;
    ObjectGroup& operator=(const ObjectGroup&) = delete;
    ObjectGroup(ObjectGroup&&)                 = delete;
    ObjectGroup& operator=(ObjectGroup&&)      = delete;

    [[nodiscard]] const std::string& getName() const noexcept {return GroupName;}
    void setName(std::string name) {GroupName = std::move(name);}

    // ------------------------------------------------------------ 成员管理
    bool add(GameObject* object);
    bool add(GameObject& object) noexcept {return add(&object);}
    // 移除引用（不销毁对象）；遍历期间调用延迟清槽。
    bool remove(GameObject* object) noexcept;
    [[nodiscard]] bool contains(const GameObject* object) const noexcept;
    // 诊断：当前是否启用大组哈希索引。
    [[nodiscard]] bool usesLookupIndex() const noexcept {return LookupEnabled;}
    // 清空引用（不销毁对象）；遍历期间调用标记空槽，遍历结束后压缩。
    void clear() noexcept;

    // 逻辑成员数（不含空槽；已销毁对象在 compact 前仍可能计入）。
    [[nodiscard]] std::size_t size() const noexcept;
    [[nodiscard]] bool isEmpty() const noexcept {return size() == 0;}

    // 按逻辑下标取成员（跳过空槽与已销毁对象）；越界返回 nullptr。
    [[nodiscard]] GameObject* get(std::size_t index) noexcept;
    [[nodiscard]] const GameObject* get(std::size_t index) const noexcept;
    [[nodiscard]] GameObject* findByName(const std::string& name) noexcept;
    [[nodiscard]] const GameObject* findByName(const std::string& name) const noexcept;

    // 去掉空槽与已销毁对象的引用（遍历期间不生效，遍历结束自动调用）。
    void compact() noexcept;
    void removeDestroyed() noexcept {compact();}

    // 遍历未销毁成员（跳过空槽与已销毁对象）。使用指针快照，回调中 add/remove/clear 不破坏遍历。
    template <typename Func>
    void forEach(Func&& func) const {
        const std::vector<GameObject*> snapshot = Objects;
        for(GameObject* object : snapshot) {
            if(object == nullptr || object->isDestroyed()) continue;
            func(*object);
        }
    }

    // 返回第一个满足条件的成员；不存在返回 nullptr。谓词回调中修改组同样安全。
    template <typename Predicate>
    [[nodiscard]] GameObject* findFirst(Predicate&& predicate) const noexcept {
        const std::vector<GameObject*> snapshot = Objects;
        for(GameObject* object : snapshot) {
            if(object == nullptr || object->isDestroyed()) continue;
            if(predicate(*object)) return object;
        }
        return nullptr;
    }

    // ------------------------------------------------------------ 批量操作
    void setActive(bool active) noexcept;
    void setVisible(bool visible) noexcept;
    void killAll() noexcept;
    void reviveAll() noexcept;

    // 批量驱动（直接调用成员的 update / draw；成员内部的 active / visible / 层级检查生效）。
    void update(float deltaTime);
    void draw(Render2D& renderer);

    // 销毁全部成员（调用 GameObject::destroy，不释放对象内存）并清空组引用。
    void destroyAll() noexcept;

    [[nodiscard]] std::size_t countExisting() const noexcept;
    [[nodiscard]] std::size_t countDestroyed() const noexcept;

private:
    static constexpr std::size_t kLookupThreshold = 64;

    void rebuildLookup() noexcept;

    std::string                    GroupName;
    std::vector<GameObject*>       Objects;
    std::unordered_set<GameObject*> Lookup;
    int                            IterationDepth = 0;
    bool                           LookupEnabled = false;
};
} // namespace G2E::scene
#endif

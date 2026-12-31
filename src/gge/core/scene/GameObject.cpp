#include "scene/GameObject.h"

#include <utility>

namespace G2E::scene {
GameObject::GameObject() {
    transform.bindOwner(this);
}

GameObject::~GameObject() {
    destroy();
    finalizeDestroy();
}

GameObject* GameObject::getParent() const noexcept {
    Transform2D* parent = transform.getParent();
    return parent != nullptr ? parent->getOwner() : nullptr;
}

bool GameObject::isActiveInHierarchy() const noexcept {
    if(Destroyed || !active) return false;

    for(const Transform2D* node = transform.getParent(); node != nullptr; node = node->getParent()) {
        const GameObject* owner = node->getOwner();
        if(owner != nullptr && (owner->Destroyed || !owner->active)) return false;
    }
    return true;
}

bool GameObject::isVisibleInHierarchy() const noexcept {
    if(Destroyed || !visible) return false;

    for(const Transform2D* node = transform.getParent(); node != nullptr; node = node->getParent()) {
        const GameObject* owner = node->getOwner();
        if(owner != nullptr && (owner->Destroyed || !owner->visible)) return false;
    }
    return true;
}

Component* GameObject::getComponentAt(std::size_t index) const noexcept {
    if(index >= Components.size()) return nullptr;
    Component* component = Components[index].get();
    return component != nullptr && !component->RemovalPending ? component : nullptr;
}

std::size_t GameObject::getPendingComponentRemovalCount() const noexcept {
    std::size_t count = 0;
    for(const auto& component : Components) {
        if(component && component->RemovalPending) ++count;
    }
    return count;
}

void GameObject::update(float deltaTime) {
    if(!canUpdate() || !isActiveInHierarchy()) return;

    ++IterationDepth;
    try {
        const std::size_t count = Components.size();
        for(std::size_t index = 0; index < count; ++index) {
            if(Destroyed) break;
            if(index >= Components.size()) break;

            Component* component = Components[index].get();
            if(component == nullptr || component->RemovalPending || !component->Enabled) continue;

            if(!component->Started) {
                component->Started = true;
                component->onStart();
                if(Destroyed) break;
                if(component->RemovalPending || !component->Enabled) continue;
            }
            component->onUpdate(deltaTime);
        }

        if(!Destroyed) onUpdate(deltaTime);
    } catch(...) {
        --IterationDepth;
        finishIteration();
        throw;
    }

    --IterationDepth;
    finishIteration();
}

void GameObject::draw(Render2D& renderer) {
    if(!canDraw() || !isVisibleInHierarchy()) return;

    ++IterationDepth;
    try {
        const std::size_t count = Components.size();
        for(std::size_t index = 0; index < count; ++index) {
            if(Destroyed) break;
            if(index >= Components.size()) break;

            Component* component = Components[index].get();
            if(component == nullptr || component->RemovalPending || !component->Enabled) continue;
            // onStart 只由逻辑 update 驱动：尚未 Start 的组件不参与绘制，
            // 避免首次进入绘制流程意外启动逻辑组件。
            if(!component->Started) continue;
            component->onDraw(renderer);
        }

        if(!Destroyed) onDraw(renderer);
    } catch(...) {
        --IterationDepth;
        finishIteration();
        throw;
    }

    --IterationDepth;
    finishIteration();
}

void GameObject::destroy() noexcept {
    if(Destroyed) return;
    markDestroyed(); // Basic::Exists=false, Basic::Destroyed=true（终态幂等）

    // update / draw 遍历期间（组件或子类钩子正在执行）只打标记：
    // 立即析构当前正在执行的组件会造成悬空访问，延迟到遍历结束统一清理。
    if(IterationDepth > 0) return;
    finalizeDestroy();
}

void GameObject::finalizeDestroy() noexcept {
    if(Finalized) return;
    Finalized = true;
    markDestroyed();

    // 清理组件：先移出容器再调用钩子，钩子中查询组件表得到空结果。
    // Finalized/Destroyed 已置位，因此钩子内 tryAddComponent 会失败、addComponent 抛错；
    // 这里隔离单个钩子的异常，保证剩余组件与层级仍能完成清理。
    std::vector<std::unique_ptr<Component>> components = std::move(Components);
    Components.clear();
    ComponentLookup.clear();
    for(auto& component : components) {
        if(!component) continue;
        Component* raw = component.get();
        raw->RemovalPending = true;
        try { raw->onDetach(); } catch(...) {}
        try { onComponentRemoved(*raw); } catch(...) {}
        try { raw->onDestroy(); } catch(...) {}
        raw->Owner = nullptr;
    }

    try { onDestroy(); } catch(...) {}

    // 断开层级关系：自身从父节点摘除，子节点转为根节点（不递归销毁）。
    transform.detachFromParent();
    transform.detachAllChildren();
}

void GameObject::finishIteration() noexcept {
    if(IterationDepth != 0) return;
    if(Destroyed) finalizeDestroy();
    else flushComponentRemovals();
}

bool GameObject::removeComponentByType(const std::type_index& type) {
    const auto found = ComponentLookup.find(type);
    if(found == ComponentLookup.end()) return false;

    Component* component = found->second;
    ComponentLookup.erase(found);
    if(component == nullptr) return false;

    component->RemovalPending = true;
    if(IterationDepth > 0) return true; // 遍历结束统一析构
    flushComponentRemovals();
    return true;
}

void GameObject::flushComponentRemovals() noexcept {
    if(IterationDepth > 0 || Destroyed) return;

    std::vector<std::unique_ptr<Component>> dying;
    try {
        // 预先预留最大数量：后续收集阶段不再分配，满足 noexcept 契约。
        dying.reserve(Components.size());
    } catch(...) {
        // 分配失败时保留 RemovalPending 标记，等待下次 flush 重试。
        return;
    }
    for(auto it = Components.begin(); it != Components.end();) {
        if(*it && (*it)->RemovalPending) {
            dying.push_back(std::move(*it));
            it = Components.erase(it);
        } else {
            ++it;
        }
    }

    for(auto& component : dying) {
        if(!component) continue;
        Component* raw = component.get();
        try { raw->onDetach(); } catch(...) {}
        try { onComponentRemoved(*raw); } catch(...) {}
        try { raw->onDestroy(); } catch(...) {}
        raw->Owner = nullptr;
    }
}
} // namespace G2E::scene

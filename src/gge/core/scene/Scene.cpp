#include "scene/Scene.h"

namespace G2E::scene {
Scene::~Scene() {
    unload();
}

GameObject* Scene::addObject(std::unique_ptr<GameObject> object) {
    if(!object || object->isDestroyed()) return nullptr;

    GameObject* raw = object.get();
    if(raw->getScene() != nullptr) {
        // 已属于某场景（包括本场景）：拒绝重复所有权。释放传入 unique_ptr，避免删除原所有者对象。
        static_cast<void>(object.release());
        return raw->getScene() == this ? raw : nullptr;
    }

    raw->bindScene(this);
    try {
        if(IterationDepth > 0) {
            // 遍历期间进入 Pending Add，帧边界按请求顺序提交，避免 Active Objects 重排/失效。
            PendingAdd.push_back(std::move(object));
        } else {
            Objects.push_back(std::move(object));
        }
    } catch(...) {
        raw->bindScene(nullptr);
        throw;
    }
    ++CreatedObjectCount;
    return raw;
}

GameObject* Scene::transferObject(GameObject* object, Scene& target) noexcept {
    if(object == nullptr || &target == this || object->isDestroyed() ||
       object->getScene() != this || isPendingRemove(object)) {
        return nullptr;
    }
    if(IterationDepth > 0 || target.IterationDepth > 0) return nullptr;
    static_cast<void>(flushDeferredChanges());
    static_cast<void>(target.flushDeferredChanges());
    if(object->isDestroyed() || object->getScene() != this) return nullptr;

    auto found = Objects.begin();
    for(; found != Objects.end(); ++found) {
        if(found->get() == object) break;
    }
    if(found == Objects.end()) return nullptr;

    // 先为目标容器预留空间：后续移动 unique_ptr 不会分配失败。
    try {
        target.Objects.reserve(target.Objects.size() + 1);
    } catch(...) {
        return nullptr;
    }

    // 源场景组引用必须立即失效，避免对象迁移后仍被旧组批量驱动。
    for(auto& group : Groups) {
        if(group) static_cast<void>(group->remove(object));
    }

    std::unique_ptr<GameObject> owned = std::move(*found);
    Objects.erase(found);

    // 不保留跨场景父子连接：对象与源场景父节点断开；其子节点留在源场景并成为根。
    object->transform.detachFromParent();
    object->transform.detachAllChildren();

    target.Objects.push_back(std::move(owned));
    object->bindScene(&target);
    return object;
}

bool Scene::containsObject(const GameObject* object) const noexcept {
    if(object == nullptr || isPendingRemove(object)) return false;
    for(const auto& owned : Objects) {
        if(owned.get() == object) return !owned->isDestroyed();
    }
    return false;
}

bool Scene::destroyObject(GameObject* object) {
    if(object == nullptr || object->getScene() != this) return false;
    if(isPendingRemove(object)) return false;

    // 只接受属于本场景 Active Objects 或 Pending Add 的对象。
    bool owned = false;
    for(const auto& candidate : Objects) {
        if(candidate.get() == object) {
            owned = true;
            break;
        }
    }
    if(!owned) {
        for(const auto& candidate : PendingAdd) {
            if(candidate.get() == object) {
                owned = true;
                break;
            }
        }
    }
    if(!owned) return false;

    // 遍历期间只记录 Pending Remove；实际 destroy 延迟到帧边界 Destroy Queue 阶段执行，
    // 避免在其它对象的 update/draw 回调中同步触发 onDetach/onDestroy。
    queuePendingRemove(object);
    if(IterationDepth == 0) {
        static_cast<void>(flushDeferredChanges());
    }
    return true;
}

void Scene::clearObjects() noexcept {
    for(auto& group : Groups) {
        if(group) group->clear();
    }
    for(auto& object : Objects) {
        if(object) queuePendingRemove(object.get());
    }
    for(auto& object : PendingAdd) {
        if(object) queuePendingRemove(object.get());
    }
    if(IterationDepth == 0) {
        static_cast<void>(flushDeferredChanges());
    }
}

std::size_t Scene::getObjectCount() const noexcept {
    std::size_t count = 0;
    for(const auto& object : Objects) {
        if(object && !object->isDestroyed() && !isPendingRemove(object.get())) ++count;
    }
    return count;
}

GameObject* Scene::getObject(std::size_t index) noexcept {
    std::size_t current = 0;
    for(auto& object : Objects) {
        if(!object || object->isDestroyed() || isPendingRemove(object.get())) continue;
        if(current == index) return object.get();
        ++current;
    }
    return nullptr;
}

const GameObject* Scene::getObject(std::size_t index) const noexcept {
    std::size_t current = 0;
    for(const auto& object : Objects) {
        if(!object || object->isDestroyed() || isPendingRemove(object.get())) continue;
        if(current == index) return object.get();
        ++current;
    }
    return nullptr;
}

GameObject* Scene::findObjectByName(const std::string& name) noexcept {
    for(auto& object : Objects) {
        if(object && !object->isDestroyed() && !isPendingRemove(object.get()) &&
           object->name == name) return object.get();
    }
    return nullptr;
}

const GameObject* Scene::findObjectByName(const std::string& name) const noexcept {
    for(const auto& object : Objects) {
        if(object && !object->isDestroyed() && !isPendingRemove(object.get()) &&
           object->name == name) return object.get();
    }
    return nullptr;
}

ObjectGroup& Scene::createGroup(std::string name) {
    if(ObjectGroup* existing = getGroup(name)) return *existing;

    auto group = std::make_unique<ObjectGroup>(std::move(name));
    ObjectGroup& ref = *group;
    Groups.push_back(std::move(group));
    return ref;
}

ObjectGroup* Scene::getGroup(const std::string& name) noexcept {
    for(auto& group : Groups) {
        if(group && group->getName() == name) return group.get();
    }
    return nullptr;
}

const ObjectGroup* Scene::getGroup(const std::string& name) const noexcept {
    for(const auto& group : Groups) {
        if(group && group->getName() == name) return group.get();
    }
    return nullptr;
}

bool Scene::removeGroup(const std::string& name) {
    for(auto it = Groups.begin(); it != Groups.end(); ++it) {
        if(*it && (*it)->getName() == name) {
            Groups.erase(it);
            return true;
        }
    }
    return false;
}

void Scene::completeLoad() {
    if(State == LoadState::Loaded) return;
    const ExecutionPhase previous = Phase;
    State = LoadState::Loaded;
    Phase = ExecutionPhase::Loading;
    try {
        onLoad();
    } catch(...) {
        State = LoadState::Unloaded;
        Phase = previous;
        throw;
    }
    Phase = previous;
}

void Scene::rollbackFailedLoad() noexcept {
    Phase = ExecutionPhase::Unloading;
    clearObjects();
    Groups.clear();
    State = LoadState::Unloaded;
    Phase = ExecutionPhase::Idle;
}

void Scene::load() {
    if(State == LoadState::Loaded) return;
    if(State == LoadState::Loading) {
        completeLoad();
        return;
    }
    State = LoadState::Loading;
    Phase = ExecutionPhase::Loading;
    try {
        completeLoad();
        Phase = ExecutionPhase::Idle;
    } catch(...) {
        rollbackFailedLoad();
        throw;
    }
}

void Scene::beginAsyncLoad() {
    if(State != LoadState::Unloaded) return;
    State = LoadState::Loading;
    Phase = ExecutionPhase::Loading;
    try {
        onPreload();
        Phase = ExecutionPhase::Idle;
    } catch(...) {
        rollbackFailedLoad();
        throw;
    }
}

bool Scene::tickAsyncLoad(float deltaTime) {
    if(State == LoadState::Loaded) return true;
    if(State != LoadState::Loading) return false;

    const ExecutionPhase previous = Phase;
    Phase = ExecutionPhase::Loading;
    bool stepDone = false;
    try {
        stepDone = onAsyncLoadStep(deltaTime);
    } catch(...) {
        Phase = previous;
        rollbackFailedLoad();
        throw;
    }
    if(!stepDone) {
        Phase = previous;
        return false;
    }

    try {
        completeLoad();
    } catch(...) {
        Phase = previous;
        rollbackFailedLoad();
        throw;
    }
    Phase = previous;
    return true;
}

void Scene::unload() noexcept {
    Phase = ExecutionPhase::Unloading;
    setActive(false);

    const LoadState previous = State;
    State = LoadState::Unloaded;
    if(previous == LoadState::Loaded) {
        try { onUnload(); } catch(...) {}
    }

    clearObjects();
    Groups.clear();
    Phase = ExecutionPhase::Idle;
}

void Scene::setActive(bool active) noexcept {
    if(Active == active) return;
    Active = active;
    if(active) onActivate();
    else onDeactivate();
}

void Scene::update(float deltaTime) {
    if(State != LoadState::Loaded) return;

    static_cast<void>(flushDeferredChanges());
    ++UpdateCount;

    const ExecutionPhase previousPhase = Phase;
    Phase = ExecutionPhase::Updating;
    ++IterationDepth;
    try {
        const std::size_t count = Objects.size();
        for(std::size_t index = 0; index < count; ++index) {
            if(index >= Objects.size()) break; // 遍历期间容器不重排，仅防御
            GameObject* object = Objects[index].get();
            if(object == nullptr || object->isDestroyed()) continue;
            if(isPendingRemove(object)) continue;
            object->update(deltaTime);
        }
        onUpdate(deltaTime);
    } catch(...) {
        --IterationDepth;
        Phase = previousPhase;
        if(IterationDepth == 0) static_cast<void>(flushDeferredChanges());
        throw;
    }
    --IterationDepth;
    Phase = previousPhase;

    if(IterationDepth == 0) static_cast<void>(flushDeferredChanges());
}

void Scene::draw(Render2D& renderer) {
    if(State != LoadState::Loaded) return;

    static_cast<void>(flushDeferredChanges());
    ++DrawCount;

    const ExecutionPhase previousPhase = Phase;
    Phase = ExecutionPhase::Drawing;
    ++IterationDepth;
    try {
        const std::size_t count = Objects.size();
        for(std::size_t index = 0; index < count; ++index) {
            if(index >= Objects.size()) break;
            GameObject* object = Objects[index].get();
            if(object == nullptr || object->isDestroyed()) continue;
            if(isPendingRemove(object)) continue;
            object->draw(renderer);
        }
        onDraw(renderer);
    } catch(...) {
        --IterationDepth;
        Phase = previousPhase;
        if(IterationDepth == 0) static_cast<void>(flushDeferredChanges());
        throw;
    }
    --IterationDepth;
    Phase = previousPhase;

    if(IterationDepth == 0) static_cast<void>(flushDeferredChanges());
}

bool Scene::isPendingRemove(const GameObject* object) const noexcept {
    if(object == nullptr) return false;
    for(GameObject* pending : PendingRemove) {
        if(pending == object) return true;
    }
    return false;
}

void Scene::queuePendingRemove(GameObject* object) noexcept {
    if(object == nullptr || isPendingRemove(object)) return;
    try {
        PendingRemove.push_back(object);
    } catch(...) {
        // 分配失败时仍可依赖 flushDeferredChanges 对 isDestroyed() 的扫描完成释放。
    }
}

void Scene::detachFromGroups(GameObject* object) noexcept {
    if(object == nullptr) return;
    for(auto& group : Groups) {
        if(group) static_cast<void>(group->remove(object));
    }
}

std::size_t Scene::flushDeferredChanges() noexcept {
    if(IterationDepth > 0 || FlushingDeferred) return 0;

    FlushingDeferred = true;
    std::size_t released = 0;

    for(;;) {
        bool progressed = false;
        // 处理回调可能再次入队：本轮处理期间禁止直接修改 Active Objects。
        ++IterationDepth;

        // 1) Pending Add -> Active（已被销毁的对象直接进入 Destroy Queue）
        if(!PendingAdd.empty()) {
            std::vector<std::unique_ptr<GameObject>> additions;
            additions.swap(PendingAdd);
            progressed = true;
            try {
                Objects.reserve(Objects.size() + additions.size());
            } catch(...) {
            }
            for(auto& object : additions) {
                if(!object) continue;
                if(object->isDestroyed() || isPendingRemove(object.get())) {
                    detachFromGroups(object.get());
                    try {
                        DestroyQueue.push_back(std::move(object));
                    } catch(...) {
                        object.reset();
                    }
                    continue;
                }
                try {
                    Objects.push_back(std::move(object));
                } catch(...) {
                    detachFromGroups(object.get());
                    object->bindScene(nullptr);
                    object.reset();
                }
            }
        }

        // 2) Pending Remove / 直接 destroy 的对象从 Active 移入 Destroy Queue。
        //    此阶段不调用 destroy()：先进入 DestroyQueue，再在安全阶段执行销毁回调。
        for(auto it = Objects.begin(); it != Objects.end();) {
            GameObject* raw = it->get();
            if(raw == nullptr || raw->isDestroyed() || isPendingRemove(raw)) {
                if(raw != nullptr) {
                    detachFromGroups(raw);
                }
                try {
                    DestroyQueue.push_back(std::move(*it));
                } catch(...) {
                    if(raw != nullptr) raw->bindScene(nullptr);
                    it->reset();
                }
                it = Objects.erase(it);
                progressed = true;
            } else {
                ++it;
            }
        }
        PendingRemove.clear();

        // 3) Destroy Queue：回调期间仍保持 IterationDepth > 0 且保留队列内容，
        //    使 onDestroy 可观察到 DestroyQueue；新的 add/remove 进入下一轮队列。
        if(!DestroyQueue.empty()) {
            progressed = true;
            for(std::size_t index = 0; index < DestroyQueue.size(); ++index) {
                auto& object = DestroyQueue[index];
                if(!object) continue;
                if(!object->isDestroyed()) {
                    try { object->destroy(); } catch(...) {}
                }
                object->bindScene(nullptr);
                object.reset();
                ++released;
                ++DeferredDestroyCount;
            }
            DestroyQueue.clear();
        }

        --IterationDepth;
        if(!progressed) break;
    }

    FlushingDeferred = false;
    return released;
}

std::size_t Scene::flushDestroyed() noexcept {
    return flushDeferredChanges();
}
} // namespace G2E::scene

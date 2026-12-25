#include "scene/Scene.h"

namespace G2E::scene {
Scene::~Scene() {
    unload();
}

GameObject* Scene::addObject(std::unique_ptr<GameObject> object) {
    if(!object || object->isDestroyed()) return nullptr;

    GameObject* raw = object.get();
    if(raw->getScene() == this) return raw; // 已在当前场景，避免重复持有

    raw->bindScene(this);
    Objects.push_back(std::move(object));
    ++CreatedObjectCount;
    return raw;
}

bool Scene::destroyObject(GameObject* object) {
    if(object == nullptr || object->getScene() != this) return false;

    object->destroy();
    if(IterationDepth == 0) flushDestroyed();
    return true;
}

void Scene::clearObjects() noexcept {
    if(IterationDepth > 0) {
        // update / draw 遍历期间：只标记销毁，所有权在本帧结束的 flushDestroyed 中释放，
        // 避免析构正在执行的 GameObject / Component。
        for(auto& object : Objects) {
            if(object && !object->isDestroyed()) object->destroy();
        }
        for(auto& group : Groups) {
            if(group) group->clear();
        }
        return;
    }

    // 先整体移出所有权，销毁回调里对场景的 add/destroy 不会使正在遍历的容器失效。
    std::vector<std::unique_ptr<GameObject>> objects = std::move(Objects);
    Objects.clear();

    ++IterationDepth;
    for(auto& object : objects) {
        if(!object) continue;
        if(!object->isDestroyed()) object->destroy();
        object->bindScene(nullptr);
    }
    --IterationDepth;

    for(auto& group : Groups) {
        if(group) group->clear();
    }
}

std::size_t Scene::getObjectCount() const noexcept {
    std::size_t count = 0;
    for(const auto& object : Objects) {
        if(object && !object->isDestroyed()) ++count;
    }
    return count;
}

GameObject* Scene::getObject(std::size_t index) noexcept {
    std::size_t current = 0;
    for(auto& object : Objects) {
        if(!object || object->isDestroyed()) continue;
        if(current == index) return object.get();
        ++current;
    }
    return nullptr;
}

const GameObject* Scene::getObject(std::size_t index) const noexcept {
    std::size_t current = 0;
    for(const auto& object : Objects) {
        if(!object || object->isDestroyed()) continue;
        if(current == index) return object.get();
        ++current;
    }
    return nullptr;
}

GameObject* Scene::findObjectByName(const std::string& name) noexcept {
    for(auto& object : Objects) {
        if(object && !object->isDestroyed() && object->name == name) return object.get();
    }
    return nullptr;
}

const GameObject* Scene::findObjectByName(const std::string& name) const noexcept {
    for(const auto& object : Objects) {
        if(object && !object->isDestroyed() && object->name == name) return object.get();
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

void Scene::load() {
    if(Loaded) return;
    Loaded = true;
    onLoad();
}

void Scene::unload() noexcept {
    setActive(false);

    const bool wasLoaded = Loaded;
    Loaded = false;
    if(wasLoaded) onUnload();

    clearObjects();
    Groups.clear();
}

void Scene::setActive(bool active) noexcept {
    if(Active == active) return;
    Active = active;
    if(active) onActivate();
    else onDeactivate();
}

void Scene::update(float deltaTime) {
    if(!Loaded) return;

    flushDestroyed();
    ++UpdateCount;

    ++IterationDepth;
    const std::size_t count = Objects.size();
    for(std::size_t index = 0; index < count; ++index) {
        if(index >= Objects.size()) break;
        GameObject* object = Objects[index].get();
        if(object == nullptr || object->isDestroyed()) continue;
        object->update(deltaTime);
    }
    onUpdate(deltaTime);
    --IterationDepth;

    if(IterationDepth == 0) flushDestroyed();
}

void Scene::draw(Render2D& renderer) {
    if(!Loaded) return;

    flushDestroyed();
    ++DrawCount;

    ++IterationDepth;
    const std::size_t count = Objects.size();
    for(std::size_t index = 0; index < count; ++index) {
        if(index >= Objects.size()) break;
        GameObject* object = Objects[index].get();
        if(object == nullptr || object->isDestroyed()) continue;
        object->draw(renderer);
    }
    onDraw(renderer);
    --IterationDepth;

    if(IterationDepth == 0) flushDestroyed();
}

void Scene::flushDestroyed() noexcept {
    if(IterationDepth > 0) return;

    bool removed = false;
    for(auto it = Objects.begin(); it != Objects.end();) {
        if(!*it || (*it)->isDestroyed()) {
            if(*it) (*it)->bindScene(nullptr);
            it = Objects.erase(it);
            removed = true;
        } else {
            ++it;
        }
    }

    if(removed) {
        // 组持有的是非拥有引用：对象释放后立即清理组内失效引用。
        for(auto& group : Groups) {
            if(group) group->compact();
        }
    }
}
} // namespace G2E::scene

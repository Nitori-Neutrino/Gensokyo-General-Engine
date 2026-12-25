#include "scene/ObjectGroup.h"

#include <algorithm>

namespace G2E::scene {
bool ObjectGroup::add(GameObject* object) {
    if(object == nullptr || object->isDestroyed()) return false;
    if(contains(object)) return false;

    Objects.push_back(object);
    return true;
}

bool ObjectGroup::remove(GameObject* object) noexcept {
    if(object == nullptr) return false;

    const auto found = std::find(Objects.begin(), Objects.end(), object);
    if(found == Objects.end()) return false;

    if(IterationDepth > 0) {
        *found = nullptr;
        ++RemovedCount;
    } else {
        Objects.erase(found);
    }
    return true;
}

bool ObjectGroup::contains(const GameObject* object) const noexcept {
    if(object == nullptr) return false;
    for(GameObject* member : Objects) {
        if(member == object) return true;
    }
    return false;
}

void ObjectGroup::clear() noexcept {
    if(IterationDepth > 0) {
        // 遍历中不能改变数组长度：全部置空，结束后 compact 收缩。
        for(GameObject*& object : Objects) {
            if(object != nullptr) {
                object = nullptr;
                ++RemovedCount;
            }
        }
        return;
    }
    Objects.clear();
    RemovedCount = 0;
}

std::size_t ObjectGroup::size() const noexcept {
    return Objects.size() >= RemovedCount ? Objects.size() - RemovedCount : 0;
}

GameObject* ObjectGroup::get(std::size_t index) noexcept {
    compact();
    return index < Objects.size() ? Objects[index] : nullptr;
}

const GameObject* ObjectGroup::get(std::size_t index) const noexcept {
    std::size_t current = 0;
    for(const GameObject* object : Objects) {
        if(object == nullptr || object->isDestroyed()) continue;
        if(current == index) return object;
        ++current;
    }
    return nullptr;
}

GameObject* ObjectGroup::findByName(const std::string& name) noexcept {
    compact();
    return findFirst([&name](const GameObject& object) {return object.name == name;});
}

const GameObject* ObjectGroup::findByName(const std::string& name) const noexcept {
    for(const GameObject* object : Objects) {
        if(object == nullptr || object->isDestroyed()) continue;
        if(object->name == name) return object;
    }
    return nullptr;
}

void ObjectGroup::compact() noexcept {
    if(IterationDepth > 0) return;

    std::size_t write = 0;
    for(std::size_t read = 0; read < Objects.size(); ++read) {
        GameObject* object = Objects[read];
        if(object == nullptr || object->isDestroyed()) continue;
        if(write != read) Objects[write] = object;
        ++write;
    }
    Objects.resize(write);
    RemovedCount = 0;
}

void ObjectGroup::setActive(bool active) noexcept {
    compact();
    for(GameObject* object : Objects) {
        if(object != nullptr && !object->isDestroyed()) object->active = active;
    }
}

void ObjectGroup::setVisible(bool visible) noexcept {
    compact();
    for(GameObject* object : Objects) {
        if(object != nullptr && !object->isDestroyed()) object->visible = visible;
    }
}

void ObjectGroup::killAll() noexcept {
    compact();
    for(GameObject* object : Objects) {
        if(object != nullptr && !object->isDestroyed()) object->kill();
    }
}

void ObjectGroup::reviveAll() noexcept {
    compact();
    for(GameObject* object : Objects) {
        if(object != nullptr && !object->isDestroyed()) object->revive();
    }
}

void ObjectGroup::update(float deltaTime) {
    compact();

    ++IterationDepth;
    const std::size_t count = Objects.size();
    for(std::size_t index = 0; index < count; ++index) {
        if(index >= Objects.size()) break;
        GameObject* object = Objects[index];
        if(object == nullptr || object->isDestroyed()) continue;
        object->update(deltaTime);
    }
    --IterationDepth;

    if(IterationDepth == 0) compact();
}

void ObjectGroup::draw(Render2D& renderer) {
    compact();

    ++IterationDepth;
    const std::size_t count = Objects.size();
    for(std::size_t index = 0; index < count; ++index) {
        if(index >= Objects.size()) break;
        GameObject* object = Objects[index];
        if(object == nullptr || object->isDestroyed()) continue;
        object->draw(renderer);
    }
    --IterationDepth;

    if(IterationDepth == 0) compact();
}

void ObjectGroup::destroyAll() noexcept {
    compact();

    ++IterationDepth;
    // 回调里可能修改组（remove / clear / add），先复制一份指针快照。
    const std::vector<GameObject*> snapshot = Objects;
    for(GameObject* object : snapshot) {
        if(object != nullptr && !object->isDestroyed()) object->destroy();
    }
    --IterationDepth;

    if(IterationDepth == 0) {
        Objects.clear();
        RemovedCount = 0;
    } else {
        for(GameObject*& object : Objects) {
            if(object != nullptr) {
                object = nullptr;
                ++RemovedCount;
            }
        }
    }
}

std::size_t ObjectGroup::countExisting() const noexcept {
    std::size_t count = 0;
    for(const GameObject* object : Objects) {
        if(object != nullptr && !object->isDestroyed()) ++count;
    }
    return count;
}

std::size_t ObjectGroup::countDestroyed() const noexcept {
    std::size_t count = 0;
    for(const GameObject* object : Objects) {
        if(object != nullptr && object->isDestroyed()) ++count;
    }
    return count;
}
} // namespace G2E::scene

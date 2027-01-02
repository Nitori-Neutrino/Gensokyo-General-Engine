#include "scene/ObjectGroup.h"

#include <algorithm>

namespace G2E::scene {
void ObjectGroup::rebuildLookup() noexcept {
    Lookup.clear();
    if(!LookupEnabled) return;
    try {
        Lookup.reserve(Objects.size());
        for(GameObject* object : Objects) {
            if(object != nullptr && !object->isDestroyed()) Lookup.insert(object);
        }
    } catch(...) {
        // 分配失败时退回线性查找，不影响功能。
        Lookup.clear();
        LookupEnabled = false;
    }
}

bool ObjectGroup::add(GameObject* object) {
    if(object == nullptr || object->isDestroyed()) return false;
    if(contains(object)) return false;

    Objects.push_back(object);
    if(LookupEnabled) {
        try {
            Lookup.insert(object);
        } catch(...) {
            Lookup.clear();
            LookupEnabled = false;
        }
    } else if(Objects.size() >= kLookupThreshold) {
        LookupEnabled = true;
        rebuildLookup();
    }
    return true;
}

bool ObjectGroup::remove(GameObject* object) noexcept {
    if(object == nullptr) return false;

    for(std::size_t index = 0; index < Objects.size(); ++index) {
        if(Objects[index] != object) continue;

        if(LookupEnabled) Lookup.erase(object);
        if(IterationDepth > 0) Objects[index] = nullptr;
        else Objects.erase(Objects.begin() + static_cast<std::ptrdiff_t>(index));
        return true;
    }
    return false;
}

bool ObjectGroup::contains(const GameObject* object) const noexcept {
    if(object == nullptr) return false;
    // 先做指针成员检查，再访问对象状态：调用方可能在对象销毁/释放后查询旧指针，
    // 若不在组中必须不 dereference，避免悬空访问。
    bool found = false;
    if(LookupEnabled) {
        found = Lookup.find(const_cast<GameObject*>(object)) != Lookup.end();
    } else {
        for(GameObject* member : Objects) {
            if(member == object) {
                found = true;
                break;
            }
        }
    }
    if(!found) return false;
    return !object->isDestroyed();
}

void ObjectGroup::clear() noexcept {
    Lookup.clear();
    LookupEnabled = false;
    if(IterationDepth > 0) {
        // 遍历中不能改变数组长度：全部置空，结束后 compact 收缩。
        for(GameObject*& object : Objects) object = nullptr;
        return;
    }
    Objects.clear();
}

std::size_t ObjectGroup::size() const noexcept {
    std::size_t count = 0;
    for(const GameObject* object : Objects) {
        if(object != nullptr && !object->isDestroyed()) ++count;
    }
    return count;
}

GameObject* ObjectGroup::get(std::size_t index) noexcept {
    if(IterationDepth == 0) compact();
    std::size_t current = 0;
    for(GameObject* object : Objects) {
        if(object == nullptr || object->isDestroyed()) continue;
        if(current == index) return object;
        ++current;
    }
    return nullptr;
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

    if(LookupEnabled) {
        if(Objects.size() >= kLookupThreshold) {
            rebuildLookup();
        } else {
            Lookup.clear();
            LookupEnabled = false;
        }
    }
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
    try {
        const std::size_t count = Objects.size();
        for(std::size_t index = 0; index < count; ++index) {
            if(index >= Objects.size()) break;
            GameObject* object = Objects[index];
            if(object == nullptr || object->isDestroyed()) continue;
            object->update(deltaTime);
        }
    } catch(...) {
        --IterationDepth;
        if(IterationDepth == 0) compact();
        throw;
    }
    --IterationDepth;

    if(IterationDepth == 0) compact();
}

void ObjectGroup::draw(Render2D& renderer) {
    compact();

    ++IterationDepth;
    try {
        const std::size_t count = Objects.size();
        for(std::size_t index = 0; index < count; ++index) {
            if(index >= Objects.size()) break;
            GameObject* object = Objects[index];
            if(object == nullptr || object->isDestroyed()) continue;
            object->draw(renderer);
        }
    } catch(...) {
        --IterationDepth;
        if(IterationDepth == 0) compact();
        throw;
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

    Lookup.clear();
    LookupEnabled = false;
    if(IterationDepth == 0) {
        Objects.clear();
    } else {
        for(GameObject*& object : Objects) object = nullptr;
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

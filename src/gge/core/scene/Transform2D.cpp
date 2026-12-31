#include "scene/Transform2D.h"

#include <algorithm>
#include <cmath>

namespace G2E::scene {
namespace {
bool validFloat(float value) noexcept {
    // 与 DirtyTransform / Object / Camera2D 共用同一有限性策略。
    return G2E::detail::isFiniteFloat(value);
}
} // namespace

Transform2D::Transform2D(float x, float y) noexcept {
    setPosition(x, y);
}

Transform2D::Transform2D(float x, float y, float rotationRadians) noexcept {
    setPosition(x, y);
    setRotation(rotationRadians);
}

Transform2D::Transform2D(float x, float y, float rotationRadians, float scaleX, float scaleY) noexcept {
    setPosition(x, y);
    setRotation(rotationRadians);
    setScale(scaleX, scaleY);
}

Transform2D::~Transform2D() {
    // 从父节点摘除（O(1) 槽位交换），避免父节点留下悬空指针。
    detachFromParentSlot();

    // 子节点失去父节点：清掉父级缓存依赖，按根节点重新计算世界矩阵。
    for(Transform2D* child : Children) {
        if(child == nullptr) continue;
        child->Parent = nullptr;
        child->ChildIndexInParent = kNoChildIndex;
        child->MatrixState.SetParent(nullptr);
    }
    Children.clear();
}

void Transform2D::syncLocalState() noexcept {
    static_cast<void>(MatrixState.SetLocalTRS(PositionX, PositionY, Rotation, ScaleX, ScaleY));
    static_cast<void>(MatrixState.SetOrigin(OriginX, OriginY));
}

// ---------------------------------------------------------------- 本地参数

void Transform2D::setPosition(float x, float y) noexcept {
    bool changed = false;
    if(validFloat(x) && PositionX != x) {
        PositionX = x;
        changed = true;
    }
    if(validFloat(y) && PositionY != y) {
        PositionY = y;
        changed = true;
    }
    if(changed) syncLocalState();
}

void Transform2D::setX(float x) noexcept {
    if(validFloat(x) && PositionX != x) {
        PositionX = x;
        syncLocalState();
    }
}

void Transform2D::setY(float y) noexcept {
    if(validFloat(y) && PositionY != y) {
        PositionY = y;
        syncLocalState();
    }
}

void Transform2D::move(float deltaX, float deltaY) noexcept {
    bool changed = false;
    if(validFloat(deltaX) && deltaX != 0.0f) {
        const float nextX = PositionX + deltaX;
        if(validFloat(nextX) && nextX != PositionX) {
            PositionX = nextX;
            changed = true;
        }
    }
    if(validFloat(deltaY) && deltaY != 0.0f) {
        const float nextY = PositionY + deltaY;
        if(validFloat(nextY) && nextY != PositionY) {
            PositionY = nextY;
            changed = true;
        }
    }
    if(changed) syncLocalState();
}

void Transform2D::setRotation(float radians) noexcept {
    if(validFloat(radians) && Rotation != radians) {
        Rotation = radians;
        syncLocalState();
    }
}

void Transform2D::setScale(float scaleX, float scaleY) noexcept {
    bool changed = false;
    if(validFloat(scaleX) && ScaleX != scaleX) {
        ScaleX = scaleX;
        changed = true;
    }
    if(validFloat(scaleY) && ScaleY != scaleY) {
        ScaleY = scaleY;
        changed = true;
    }
    if(changed) syncLocalState();
}

void Transform2D::setScaleX(float scaleX) noexcept {
    if(validFloat(scaleX) && ScaleX != scaleX) {
        ScaleX = scaleX;
        syncLocalState();
    }
}

void Transform2D::setScaleY(float scaleY) noexcept {
    if(validFloat(scaleY) && ScaleY != scaleY) {
        ScaleY = scaleY;
        syncLocalState();
    }
}

void Transform2D::setOrigin(float originX, float originY) noexcept {
    bool changed = false;
    if(validFloat(originX) && OriginX != originX) {
        OriginX = originX;
        changed = true;
    }
    if(validFloat(originY) && OriginY != originY) {
        OriginY = originY;
        changed = true;
    }
    if(changed) syncLocalState();
}

void Transform2D::setOriginX(float originX) noexcept {
    if(validFloat(originX) && OriginX != originX) {
        OriginX = originX;
        syncLocalState();
    }
}

void Transform2D::setOriginY(float originY) noexcept {
    if(validFloat(originY) && OriginY != originY) {
        OriginY = originY;
        syncLocalState();
    }
}

void Transform2D::reset() noexcept {
    const bool changed = PositionX != 0.0f || PositionY != 0.0f ||
                         Rotation != 0.0f || ScaleX != 1.0f || ScaleY != 1.0f ||
                         OriginX != 0.0f || OriginY != 0.0f;
    PositionX = 0.0f;
    PositionY = 0.0f;
    Rotation  = 0.0f;
    ScaleX    = 1.0f;
    ScaleY    = 1.0f;
    OriginX   = 0.0f;
    OriginY   = 0.0f;
    if(changed) syncLocalState();
    MatrixState.ClearRenderLocalTransform();
}

// ---------------------------------------------------------------- 层级

bool Transform2D::setParent(Transform2D* newParent) noexcept {
    if(newParent == Parent) return true;
    if(newParent == this) return false;

    // 拒绝形成环：newParent 不能是当前节点的后代。
    for(Transform2D* node = newParent; node != nullptr; node = node->Parent) {
        if(node == this) return false;
    }

    detachFromParentSlot();

    if(newParent != nullptr) {
        try {
            newParent->Children.push_back(this);
        } catch(...) {
            // 分配失败：保持当前节点为根，避免 Parent/Children 半更新。
            Parent = nullptr;
            ChildIndexInParent = kNoChildIndex;
            MatrixState.SetParent(nullptr);
            return false;
        }
        Parent = newParent;
        ChildIndexInParent = newParent->Children.size() - 1;
        MatrixState.SetParent(&newParent->MatrixState);
    } else {
        Parent = nullptr;
        ChildIndexInParent = kNoChildIndex;
        MatrixState.SetParent(nullptr);
    }
    return true;
}

void Transform2D::detachFromParentSlot() noexcept {
    if(Parent == nullptr) {
        ChildIndexInParent = kNoChildIndex;
        return;
    }

    auto& siblings = Parent->Children;
    const std::size_t index = ChildIndexInParent;
    if(index < siblings.size() && siblings[index] == this) {
        const std::size_t last = siblings.size() - 1;
        if(index != last) {
            Transform2D* moved = siblings[last];
            siblings[index] = moved;
            if(moved != nullptr) moved->ChildIndexInParent = index;
        }
        siblings.pop_back();
    } else {
        // 兜底：槽位索引异常时线性查找修复，保证父节点不残留悬空子节点。
        for(std::size_t i = 0; i < siblings.size(); ++i) {
            if(siblings[i] != this) continue;
            const std::size_t last = siblings.size() - 1;
            if(i != last) {
                Transform2D* moved = siblings[last];
                siblings[i] = moved;
                if(moved != nullptr) moved->ChildIndexInParent = i;
            }
            siblings.pop_back();
            break;
        }
    }

    Parent = nullptr;
    ChildIndexInParent = kNoChildIndex;
    MatrixState.SetParent(nullptr);
}

Transform2D* Transform2D::getChild(std::size_t index) const noexcept {
    return index < Children.size() ? Children[index] : nullptr;
}

bool Transform2D::addChild(Transform2D* child) noexcept {
    return child != nullptr && child->setParent(this);
}

bool Transform2D::removeChild(Transform2D* child) noexcept {
    if(child == nullptr || child->Parent != this) return false;
    return child->setParent(nullptr);
}

void Transform2D::detachAllChildren() noexcept {
    if(Children.empty()) return;

    // 先移出容器再修改子节点，避免子节点回调 / 析构引起迭代失效。
    std::vector<Transform2D*> children = std::move(Children);
    Children.clear();
    for(Transform2D* child : children) {
        if(child == nullptr) continue;
        child->Parent = nullptr;
        child->ChildIndexInParent = kNoChildIndex;
        child->MatrixState.SetParent(nullptr);
    }
}

// ---------------------------------------------------------------- 矩阵（由 DirtyTransform 分层缓存）

const G2E::Transform2D& Transform2D::getLocalMatrix() const noexcept {
    return MatrixState.GetLocalTransform();
}

const G2E::Transform2D& Transform2D::getParentWorldMatrix() const noexcept {
    return MatrixState.GetParentWorldTransform();
}

const G2E::Transform2D& Transform2D::getWorldMatrix() const noexcept {
    return MatrixState.GetWorldTransform();
}

const G2E::Transform2D& Transform2D::getRenderMatrix() const noexcept {
    return MatrixState.GetRenderTransform();
}

bool Transform2D::setRenderLocalTransform(const G2E::Transform2D& transform) noexcept {
    return MatrixState.SetRenderLocalTransform(transform);
}

bool Transform2D::setRenderOffset(float offsetX, float offsetY) noexcept {
    return MatrixState.SetRenderOffset(offsetX, offsetY);
}

void Transform2D::clearRenderLocalTransform() noexcept {
    MatrixState.ClearRenderLocalTransform();
}

DirectX::XMFLOAT2 Transform2D::getWorldPosition() const noexcept {
    const G2E::Transform2D& world = getWorldMatrix();
    return {world.m31, world.m32};
}

float Transform2D::getWorldRotation() const noexcept {
    float total = Rotation;
    for(const Transform2D* node = Parent; node != nullptr; node = node->Parent) {
        total += node->Rotation;
    }
    return total;
}

DirectX::XMFLOAT2 Transform2D::getWorldScale() const noexcept {
    float scaleX = ScaleX;
    float scaleY = ScaleY;
    for(const Transform2D* node = Parent; node != nullptr; node = node->Parent) {
        scaleX *= node->ScaleX;
        scaleY *= node->ScaleY;
    }
    return {scaleX, scaleY};
}

DirectX::XMFLOAT2 Transform2D::localToWorld(float x, float y) const noexcept {
    return getWorldMatrix().transformPoint(x, y);
}

DirectX::XMFLOAT2 Transform2D::localToWorld(const DirectX::XMFLOAT2& point) const noexcept {
    return getWorldMatrix().transformPoint(point);
}

bool Transform2D::worldToLocal(const DirectX::XMFLOAT2& world, DirectX::XMFLOAT2& out) const noexcept {
    G2E::Transform2D inverse;
    if(!getWorldMatrix().invert(inverse)) return false;
    out = inverse.transformPoint(world);
    return true;
}
} // namespace G2E::scene

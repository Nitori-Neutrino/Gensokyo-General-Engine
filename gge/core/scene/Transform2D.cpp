#include "scene/Transform2D.h"

#include <algorithm>
#include <cmath>

namespace G2E::scene {
namespace {
bool validFloat(float value) noexcept {
    return std::isfinite(value);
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
    // 从父节点摘除，避免父节点留下悬空指针。
    if(Parent != nullptr) {
        auto& siblings = Parent->Children;
        siblings.erase(std::remove(siblings.begin(), siblings.end(), this), siblings.end());
        Parent = nullptr;
    }

    // 子节点失去父节点：按根节点重新计算世界矩阵。
    for(Transform2D* child : Children) {
        if(child == nullptr) continue;
        child->Parent = nullptr;
        child->WorldDirty = true;
    }
    Children.clear();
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
    if(changed) markDirty();
}

void Transform2D::setX(float x) noexcept {
    if(validFloat(x) && PositionX != x) {
        PositionX = x;
        markDirty();
    }
}

void Transform2D::setY(float y) noexcept {
    if(validFloat(y) && PositionY != y) {
        PositionY = y;
        markDirty();
    }
}

void Transform2D::move(float deltaX, float deltaY) noexcept {
    if(!validFloat(deltaX) && !validFloat(deltaY)) return;
    if(validFloat(deltaX) && deltaX != 0.0f && PositionX + deltaX != PositionX) {
        PositionX += deltaX;
        markDirty();
    }
    if(validFloat(deltaY) && deltaY != 0.0f && PositionY + deltaY != PositionY) {
        PositionY += deltaY;
        markDirty();
    }
}

void Transform2D::setRotation(float radians) noexcept {
    if(validFloat(radians) && Rotation != radians) {
        Rotation = radians;
        markDirty();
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
    if(changed) markDirty();
}

void Transform2D::setScaleX(float scaleX) noexcept {
    if(validFloat(scaleX) && ScaleX != scaleX) {
        ScaleX = scaleX;
        markDirty();
    }
}

void Transform2D::setScaleY(float scaleY) noexcept {
    if(validFloat(scaleY) && ScaleY != scaleY) {
        ScaleY = scaleY;
        markDirty();
    }
}

void Transform2D::reset() noexcept {
    const bool changed = PositionX != 0.0f || PositionY != 0.0f ||
                         Rotation != 0.0f || ScaleX != 1.0f || ScaleY != 1.0f;
    PositionX = 0.0f;
    PositionY = 0.0f;
    Rotation  = 0.0f;
    ScaleX    = 1.0f;
    ScaleY    = 1.0f;
    if(changed) markDirty();
}

// ---------------------------------------------------------------- 层级

bool Transform2D::setParent(Transform2D* newParent) noexcept {
    if(newParent == Parent) return true;
    if(newParent == this) return false;

    // 拒绝形成环：newParent 不能是当前节点的后代。
    for(Transform2D* node = newParent; node != nullptr; node = node->Parent) {
        if(node == this) return false;
    }

    if(Parent != nullptr) {
        auto& siblings = Parent->Children;
        siblings.erase(std::remove(siblings.begin(), siblings.end(), this), siblings.end());
    }

    Parent = newParent;
    if(Parent != nullptr) Parent->Children.push_back(this);
    // 仅世界矩阵失效；局部矩阵不变。
    WorldDirty = true;
    return true;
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
        child->WorldDirty = true;
    }
}

// ---------------------------------------------------------------- 矩阵

void Transform2D::ensureLocal() const noexcept {
    if(!LocalDirty) return;

    LocalMatrix   = G2E::Transform2D::fromTRS(PositionX, PositionY, Rotation, ScaleX, ScaleY);
    LocalDirty    = false;
    ++LocalRevision;
    ++LocalRebuildCount;
}

const G2E::Transform2D& Transform2D::getLocalMatrix() const noexcept {
    ensureLocal();
    return LocalMatrix;
}

const G2E::Transform2D& Transform2D::getWorldMatrix() const noexcept {
    ensureLocal();

    Transform2D* parent = Parent;
    const G2E::Transform2D* parentWorld = nullptr;
    std::uint64_t parentRevision = 0;
    if(parent != nullptr) {
        // 先确保父节点世界矩阵最新，再读取其 revision 判断是否需要重建。
        parentWorld = &parent->getWorldMatrix();
        parentRevision = parent->WorldRevision;
    }

    if(WorldDirty || CachedParent != parent || CachedParentWorldRevision != parentRevision) {
        WorldMatrix = parentWorld != nullptr ? (LocalMatrix * *parentWorld) : LocalMatrix;
        CachedParent = parent;
        CachedParentWorldRevision = parentRevision;
        WorldDirty = false;
        ++WorldRevision;
        ++WorldRebuildCount;
    }
    return WorldMatrix;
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

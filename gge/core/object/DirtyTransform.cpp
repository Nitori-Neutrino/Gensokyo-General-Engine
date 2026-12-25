#include "DirtyTransform.h"

namespace G2E {
bool DirtyTransform::SetParams(float pivotX, float pivotY, float radians,
                               bool flipX, bool flipY) noexcept {
    bool changed = false;
    if(PivotX != pivotX) {
        PivotX = pivotX;
        changed = true;
    }
    if(PivotY != pivotY) {
        PivotY = pivotY;
        changed = true;
    }
    if(Rotation != radians) {
        Rotation = radians;
        changed = true;
    }
    if(FlipX != flipX) {
        FlipX = flipX;
        changed = true;
    }
    if(FlipY != flipY) {
        FlipY = flipY;
        changed = true;
    }
    if(changed) Dirty = true;
    return changed;
}

bool DirtyTransform::SetPivot(float pivotX, float pivotY) noexcept {
    bool changed = false;
    if(PivotX != pivotX) {
        PivotX = pivotX;
        changed = true;
    }
    if(PivotY != pivotY) {
        PivotY = pivotY;
        changed = true;
    }
    if(changed) Dirty = true;
    return changed;
}

bool DirtyTransform::SetRotation(float radians) noexcept {
    if(Rotation == radians) return false;
    Rotation = radians;
    Dirty = true;
    return true;
}

bool DirtyTransform::SetFlip(bool flipX, bool flipY) noexcept {
    bool changed = false;
    if(FlipX != flipX) {
        FlipX = flipX;
        changed = true;
    }
    if(FlipY != flipY) {
        FlipY = flipY;
        changed = true;
    }
    if(changed) Dirty = true;
    return changed;
}

const Transform2D& DirtyTransform::GetTransform() const noexcept {
    if(Dirty) rebuild();
    return Cached;
}

void DirtyTransform::rebuild() const noexcept {
    // 与 Sprite::getLocalTransform 的旧实现一致：FlipX -> FlipY -> Rotation，
    // 全部围绕锚点；无翻转 / 旋转时为单位矩阵。
    Transform2D local = Transform2D::identity();
    if(FlipX) {
        local *= Transform2D::scaleAround(-1.0f, 1.0f, PivotX, PivotY);
    }
    if(FlipY) {
        local *= Transform2D::scaleAround(1.0f, -1.0f, PivotX, PivotY);
    }
    if(Rotation != 0.0f) {
        local *= Transform2D::rotationAround(Rotation, PivotX, PivotY);
    }
    Cached = local;
    Dirty = false;
    ++Revision;
    ++RebuildCount;
}

void DirtyTransform::Assign(const Transform2D& transform) noexcept {
    Cached = transform;
    Dirty = false;
    ++Revision;
}

void DirtyTransform::Reset() noexcept {
    PivotX = 0.0f;
    PivotY = 0.0f;
    Rotation = 0.0f;
    FlipX = false;
    FlipY = false;
    Cached = Transform2D::identity();
    Dirty = false;
    Revision = 0;
    RebuildCount = 0;
}
} // namespace G2E

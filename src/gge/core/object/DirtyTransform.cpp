#include "DirtyTransform.h"

namespace G2E {
namespace {
bool sameTransform(const Transform2D& lhs, const Transform2D& rhs) noexcept {
    return lhs.m11 == rhs.m11 && lhs.m12 == rhs.m12 &&
           lhs.m21 == rhs.m21 && lhs.m22 == rhs.m22 &&
           lhs.m31 == rhs.m31 && lhs.m32 == rhs.m32;
}
} // namespace

bool DirtyTransform::SetParams(float pivotX, float pivotY, float radians,
                               bool flipX, bool flipY) noexcept {
    bool changed = false;
    if(detail::isFiniteFloat(pivotX) && OriginX != pivotX) {
        OriginX = pivotX;
        changed = true;
    }
    if(detail::isFiniteFloat(pivotY) && OriginY != pivotY) {
        OriginY = pivotY;
        changed = true;
    }
    if(detail::isFiniteFloat(radians) && Rotation != radians) {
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
    if(changed) markLocalChanged();
    return changed;
}

bool DirtyTransform::SetRotation(float radians) noexcept {
    if(!detail::isFiniteFloat(radians)) return false;
    if(Rotation == radians) return false;
    Rotation = radians;
    markLocalChanged();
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
    if(changed) markLocalChanged();
    return changed;
}

bool DirtyTransform::SetLocalTRS(float x, float y, float radians,
                                 float scaleX, float scaleY) noexcept {
    bool changed = false;
    if(detail::isFiniteFloat(x) && PositionX != x) {
        PositionX = x;
        changed = true;
    }
    if(detail::isFiniteFloat(y) && PositionY != y) {
        PositionY = y;
        changed = true;
    }
    if(detail::isFiniteFloat(radians) && Rotation != radians) {
        Rotation = radians;
        changed = true;
    }
    if(detail::isFiniteFloat(scaleX) && ScaleX != scaleX) {
        ScaleX = scaleX;
        changed = true;
    }
    if(detail::isFiniteFloat(scaleY) && ScaleY != scaleY) {
        ScaleY = scaleY;
        changed = true;
    }
    if(changed) markLocalChanged();
    return changed;
}

bool DirtyTransform::SetPosition(float x, float y) noexcept {
    bool changed = false;
    if(detail::isFiniteFloat(x) && PositionX != x) {
        PositionX = x;
        changed = true;
    }
    if(detail::isFiniteFloat(y) && PositionY != y) {
        PositionY = y;
        changed = true;
    }
    if(changed) markLocalChanged();
    return changed;
}

bool DirtyTransform::SetX(float x) noexcept {
    if(!detail::isFiniteFloat(x) || PositionX == x) return false;
    PositionX = x;
    markLocalChanged();
    return true;
}

bool DirtyTransform::SetY(float y) noexcept {
    if(!detail::isFiniteFloat(y) || PositionY == y) return false;
    PositionY = y;
    markLocalChanged();
    return true;
}

bool DirtyTransform::SetScale(float scaleX, float scaleY) noexcept {
    bool changed = false;
    if(detail::isFiniteFloat(scaleX) && ScaleX != scaleX) {
        ScaleX = scaleX;
        changed = true;
    }
    if(detail::isFiniteFloat(scaleY) && ScaleY != scaleY) {
        ScaleY = scaleY;
        changed = true;
    }
    if(changed) markLocalChanged();
    return changed;
}

bool DirtyTransform::SetScaleX(float scaleX) noexcept {
    if(!detail::isFiniteFloat(scaleX) || ScaleX == scaleX) return false;
    ScaleX = scaleX;
    markLocalChanged();
    return true;
}

bool DirtyTransform::SetScaleY(float scaleY) noexcept {
    if(!detail::isFiniteFloat(scaleY) || ScaleY == scaleY) return false;
    ScaleY = scaleY;
    markLocalChanged();
    return true;
}

bool DirtyTransform::SetOrigin(float originX, float originY) noexcept {
    bool changed = false;
    if(detail::isFiniteFloat(originX) && OriginX != originX) {
        OriginX = originX;
        changed = true;
    }
    if(detail::isFiniteFloat(originY) && OriginY != originY) {
        OriginY = originY;
        changed = true;
    }
    if(changed) markLocalChanged();
    return changed;
}

bool DirtyTransform::SetParent(DirtyTransform* newParent) noexcept {
    if(newParent == Parent) return true;
    if(newParent == this) return false;
    for(const DirtyTransform* node = newParent; node != nullptr; node = node->Parent) {
        if(node == this) return false;
    }
    Parent = newParent;
    invalidateHierarchyCache();
    return true;
}

bool DirtyTransform::isWorldDirty() const noexcept {
    if(WorldDirty || LocalDirty) return true;
    if(WorldParentSource != Parent) return true;
    if(Parent == nullptr) return false;
    if(WorldParentRevision != Parent->getWorldRevision()) return true;
    return Parent->isWorldDirty();
}

bool DirtyTransform::isRenderDirty() const noexcept {
    if(RenderDirty || RenderWorldRevision != WorldRevision) return true;
    return isWorldDirty();
}

const Transform2D& DirtyTransform::GetLocalTransform() const noexcept {
    if(LocalDirty) rebuildLocal();
    return LocalMatrix;
}

const Transform2D& DirtyTransform::GetParentWorldTransform() const noexcept {
    if(Parent == nullptr) {
        if(!ParentWorldValid || ParentWorldSource != nullptr) {
            ParentWorldMatrix = Transform2D::identity();
            ParentWorldSource = nullptr;
            ParentWorldSourceRevision = 0;
            ParentWorldValid = true;
            ++ParentWorldRevision;
        }
        return ParentWorldMatrix;
    }

    const Transform2D& parentWorld = Parent->GetWorldTransform();
    const std::uint64_t parentRevision = Parent->getWorldRevision();
    if(!ParentWorldValid || ParentWorldSource != Parent ||
       ParentWorldSourceRevision != parentRevision) {
        ParentWorldMatrix = parentWorld;
        ParentWorldSource = Parent;
        ParentWorldSourceRevision = parentRevision;
        ParentWorldValid = true;
        ++ParentWorldRevision;
    }
    return ParentWorldMatrix;
}

const Transform2D& DirtyTransform::GetWorldTransform() const noexcept {
    const Transform2D& local = GetLocalTransform();

    const Transform2D* parentWorld = nullptr;
    std::uint64_t parentRevision = 0;
    if(Parent != nullptr) {
        parentWorld = &GetParentWorldTransform();
        parentRevision = Parent->getWorldRevision();
    }

    if(WorldDirty || WorldParentSource != Parent ||
       WorldParentRevision != parentRevision) {
        WorldMatrix = parentWorld != nullptr ? (local * *parentWorld) : local;
        WorldParentSource = Parent;
        WorldParentRevision = parentRevision;
        WorldDirty = false;
        ++WorldRevision;
        ++WorldRebuildCount;
    }
    return WorldMatrix;
}

const Transform2D& DirtyTransform::GetRenderTransform() const noexcept {
    const Transform2D& world = GetWorldTransform();
    if(RenderDirty || RenderWorldRevision != WorldRevision) {
        RenderMatrix = world * RenderLocal;
        RenderWorldRevision = WorldRevision;
        RenderDirty = false;
        ++RenderRevision;
        ++RenderRebuildCount;
    }
    return RenderMatrix;
}

bool DirtyTransform::SetRenderLocalTransform(const Transform2D& transform) noexcept {
    if(!transform.isFinite()) return false;
    if(sameTransform(RenderLocal, transform)) return false;
    RenderLocal = transform;
    RenderDirty = true;
    return true;
}

bool DirtyTransform::SetRenderOffset(float offsetX, float offsetY) noexcept {
    if(!detail::isFiniteFloat(offsetX) || !detail::isFiniteFloat(offsetY)) return false;
    if(RenderLocal.m31 == offsetX && RenderLocal.m32 == offsetY) return false;
    RenderLocal.m31 = offsetX;
    RenderLocal.m32 = offsetY;
    RenderDirty = true;
    return true;
}

void DirtyTransform::ClearRenderLocalTransform() noexcept {
    if(sameTransform(RenderLocal, Transform2D::identity())) return;
    RenderLocal = Transform2D::identity();
    RenderDirty = true;
}

void DirtyTransform::rebuildLocal() const noexcept {
    // 数学语义：
    //   T(-origin) * S(scale*flip) * R(rotation) * T(origin + position)
    // 当 Position=(0,0)、Scale=(1,1) 时退化为旧 Sprite 语义：
    //   FlipX -> FlipY -> Rotation 全部围绕 origin（pivot）。
    const bool unchangedDefaults =
        PositionX == 0.0f && PositionY == 0.0f &&
        ScaleX == 1.0f && ScaleY == 1.0f &&
        OriginX == 0.0f && OriginY == 0.0f &&
        Rotation == 0.0f && !FlipX && !FlipY;
    if(unchangedDefaults) {
        LocalMatrix = Transform2D::identity();
    } else if(PositionX == 0.0f && PositionY == 0.0f &&
              ScaleX == 1.0f && ScaleY == 1.0f) {
        // 兼容旧 Sprite 局部视觉变换的精确计算顺序（与既有测试/渲染结果逐位一致）：
        // FlipX -> FlipY -> Rotation，全部围绕 Origin（旧称 pivot）。
        Transform2D local = Transform2D::identity();
        if(FlipX) {
            local *= Transform2D::scaleAround(-1.0f, 1.0f, OriginX, OriginY);
        }
        if(FlipY) {
            local *= Transform2D::scaleAround(1.0f, -1.0f, OriginX, OriginY);
        }
        if(Rotation != 0.0f) {
            local *= Transform2D::rotationAround(Rotation, OriginX, OriginY);
        }
        LocalMatrix = local;
    } else {
        const float signedScaleX = FlipX ? -ScaleX : ScaleX;
        const float signedScaleY = FlipY ? -ScaleY : ScaleY;
        Transform2D local = Transform2D::scale(signedScaleX, signedScaleY);
        if(Rotation != 0.0f) {
            local *= Transform2D::rotation(Rotation);
        }
        const float translateX = OriginX + PositionX;
        const float translateY = OriginY + PositionY;
        if(translateX != 0.0f || translateY != 0.0f) {
            local *= Transform2D::translation(translateX, translateY);
        }
        if(OriginX != 0.0f || OriginY != 0.0f) {
            local = Transform2D::translation(-OriginX, -OriginY) * local;
        }
        LocalMatrix = local;
    }
    LocalDirty = false;
    ++LocalRevision;
    ++LocalRebuildCount;
}

bool DirtyTransform::Assign(const Transform2D& transform) noexcept {
    if(!transform.isFinite()) return false;
    LocalMatrix = transform;
    LocalDirty = false;
    WorldDirty = true;
    RenderDirty = true;
    ++LocalRevision;
    return true;
}

void DirtyTransform::Reset() noexcept {
    PositionX = 0.0f;
    PositionY = 0.0f;
    Rotation  = 0.0f;
    ScaleX    = 1.0f;
    ScaleY    = 1.0f;
    OriginX   = 0.0f;
    OriginY   = 0.0f;
    FlipX     = false;
    FlipY     = false;
    Parent = nullptr;

    LocalMatrix = Transform2D::identity();
    LocalDirty = false;
    LocalRevision = 0;
    LocalRebuildCount = 0;

    ParentWorldMatrix = Transform2D::identity();
    ParentWorldSource = nullptr;
    ParentWorldSourceRevision = 0;
    ParentWorldValid = false;
    ParentWorldRevision = 0;

    WorldMatrix = Transform2D::identity();
    WorldParentSource = nullptr;
    WorldParentRevision = 0;
    WorldDirty = false;
    WorldRevision = 0;
    WorldRebuildCount = 0;

    RenderLocal = Transform2D::identity();
    RenderMatrix = Transform2D::identity();
    RenderDirty = false;
    RenderWorldRevision = 0;
    RenderRevision = 0;
    RenderRebuildCount = 0;
}
} // namespace G2E

#ifndef GENSOKYO_GENERAL_ENGINE_DIRTY_TRANSFORM_OBJECT
#define GENSOKYO_GENERAL_ENGINE_DIRTY_TRANSFORM_OBJECT
#pragma once

#include "Transform2D.h"

#include <cstdint>

namespace G2E {
// 分层 2D 变换缓存：
//
//     Local Transform (本地 TRS + 原点/锚点 + 翻转)
//            ↓
//     Parent World Transform (父级世界矩阵缓存)
//            ↓
//     World Transform = Local * ParentWorld
//            ↓
//     Render Transform = World * RenderLocal (渲染期附加变换)
//
// 设计目标：
//   * 任何本地参数变化（位置 / 旋转 / 缩放 / 原点 / 翻转）只置脏，不立即重算；
//     对应的 Local / World / Render 缓存全部失效；
//   * 父级变化通过“父级指针 + 父级 WorldRevision”惰性检测：
//     isWorldDirty() 沿父链检查，但无需向下遍历子节点；后代首次访问 World/Render
//     时按需重建，父级未变化时命中缓存；
//   * 父级指针变化（SetParent）会同时失效 ParentWorld / World / Render；
//   * Render 阶段独立的 RenderLocal（例如渲染插值偏移）变化只失效 Render，
//     不影响 World；World 变化（本地或父级）自动使 Render 失效；
//   * 有限性策略与 Transform2D / Object / scene::Transform2D 统一：NaN / ±Inf 被忽略，
//     非法输入不修改参数、不置脏、不递增 revision，返回 false；
//   * 兼容旧 Sprite 局部视觉变换语义：SetParams/GetTransform 等价于
//     Origin=pivot、Position=0、Scale=1 时的 Local Transform（FlipX -> FlipY -> Rotation
//     均围绕原点），保持既有渲染路径与测试的矩阵结果；
//   * 线程模型：调用线程独占，不做跨线程同步。
class DirtyTransform {
public:
    DirtyTransform() = default;

    // ------------------------------------------------------------ 本地参数（兼容旧接口）
    // 同步锚点/旋转/翻转（Sprite 局部视觉变换入口；不影响 Position/Scale）。
    bool SetParams(float pivotX, float pivotY, float radians, bool flipX, bool flipY) noexcept;
    // 分项设置（值实际变化时置脏并返回 true）。
    bool SetPivot(float pivotX, float pivotY) noexcept {return SetOrigin(pivotX, pivotY);}
    bool SetRotation(float radians) noexcept;
    bool SetFlip(bool flipX, bool flipY) noexcept;

    // 完整本地 TRS + 原点；仅合法分量生效，返回是否发生变化。
    bool SetLocalTRS(float x, float y, float radians,
                     float scaleX = 1.0f, float scaleY = 1.0f) noexcept;
    bool SetPosition(float x, float y) noexcept;
    bool SetX(float x) noexcept;
    bool SetY(float y) noexcept;
    bool SetScale(float scaleX, float scaleY) noexcept;
    bool SetScaleX(float scaleX) noexcept;
    bool SetScaleY(float scaleY) noexcept;
    // 原点/锚点：本地变换围绕该点进行（默认 (0,0)）。
    bool SetOrigin(float originX, float originY) noexcept;

    // 强制使本地缓存失效（同时失效 World / Render）。
    void MarkDirty() noexcept {
        LocalDirty = true;
        WorldDirty = true;
        RenderDirty = true;
    }
    [[nodiscard]] bool isDirty() const noexcept {return LocalDirty;}
    [[nodiscard]] bool isLocalDirty() const noexcept {return LocalDirty;}
    // 检查自身或父链缓存是否已过期（不触发重建）。
    [[nodiscard]] bool isWorldDirty() const noexcept;
    [[nodiscard]] bool isRenderDirty() const noexcept;

    // ------------------------------------------------------------ 父子关系（缓存依赖）
    // 仅登记缓存依赖，不拥有父节点，也不维护子节点列表（场景层级由 scene::Transform2D 管理）。
    // 拒绝形成环（newParent 为自身或后代）返回 false；同一父节点重复设置返回 true 且不置脏。
    bool SetParent(DirtyTransform* newParent) noexcept;
    [[nodiscard]] const DirtyTransform* getParent() const noexcept {return Parent;}

    // ------------------------------------------------------------ 分层矩阵读取（惰性重建）
    // Local Transform：本地 TRS + 原点 + 翻转。
    [[nodiscard]] const Transform2D& GetLocalTransform() const noexcept;
    // 兼容旧名：等价于 GetLocalTransform()。
    [[nodiscard]] const Transform2D& GetTransform() const noexcept {return GetLocalTransform();}
    // Parent World Transform：父级世界矩阵缓存（无父级时为单位矩阵）。
    [[nodiscard]] const Transform2D& GetParentWorldTransform() const noexcept;
    // World Transform = Local * ParentWorld。
    [[nodiscard]] const Transform2D& GetWorldTransform() const noexcept;
    // Render Transform = World * RenderLocal。
    [[nodiscard]] const Transform2D& GetRenderTransform() const noexcept;

    // ------------------------------------------------------------ 渲染期附加变换
    // 仅影响 Render 阶段；World 缓存保持有效。非有限矩阵被拒绝。
    bool SetRenderLocalTransform(const Transform2D& transform) noexcept;
    bool SetRenderOffset(float offsetX, float offsetY) noexcept;
    void ClearRenderLocalTransform() noexcept;
    [[nodiscard]] const Transform2D& getRenderLocalTransform() const noexcept {return RenderLocal;}

    // 直接写入本地变换（清除本地脏标记；不计入 rebuildCount，但 revision 自增）。
    // 非有限矩阵被拒绝并返回 false（不修改缓存、revision 不变）。
    bool Assign(const Transform2D& transform) noexcept;

    // 清空参数/层级/渲染附加参数与全部缓存，所有诊断计数归零。
    void Reset() noexcept;

    // ------------------------------------------------------------ 参数查询
    [[nodiscard]] float getPositionX() const noexcept {return PositionX;}
    [[nodiscard]] float getPositionY() const noexcept {return PositionY;}
    [[nodiscard]] float getScaleX() const noexcept {return ScaleX;}
    [[nodiscard]] float getScaleY() const noexcept {return ScaleY;}
    [[nodiscard]] float getOriginX() const noexcept {return OriginX;}
    [[nodiscard]] float getOriginY() const noexcept {return OriginY;}
    // 兼容旧命名。
    [[nodiscard]] float getPivotX() const noexcept {return OriginX;}
    [[nodiscard]] float getPivotY() const noexcept {return OriginY;}
    [[nodiscard]] float getRotation() const noexcept {return Rotation;}
    [[nodiscard]] bool  getFlipX() const noexcept {return FlipX;}
    [[nodiscard]] bool  getFlipY() const noexcept {return FlipY;}

    // ------------------------------------------------------------ 诊断计数
    // 旧接口：本地缓存每次变化（重建 / Assign）自增 / 本地重建次数。
    [[nodiscard]] std::uint64_t getRevision() const noexcept {return LocalRevision;}
    [[nodiscard]] std::uint64_t getRebuildCount() const noexcept {return LocalRebuildCount;}
    [[nodiscard]] std::uint64_t getLocalRevision() const noexcept {return LocalRevision;}
    [[nodiscard]] std::uint64_t getLocalRebuildCount() const noexcept {return LocalRebuildCount;}
    [[nodiscard]] std::uint64_t getParentWorldRevision() const noexcept {return ParentWorldRevision;}
    [[nodiscard]] std::uint64_t getWorldRevision() const noexcept {return WorldRevision;}
    [[nodiscard]] std::uint64_t getWorldRebuildCount() const noexcept {return WorldRebuildCount;}
    [[nodiscard]] std::uint64_t getRenderRevision() const noexcept {return RenderRevision;}
    [[nodiscard]] std::uint64_t getRenderRebuildCount() const noexcept {return RenderRebuildCount;}

private:
    void markLocalChanged() noexcept {
        LocalDirty = true;
        WorldDirty = true;
        RenderDirty = true;
    }
    void invalidateHierarchyCache() noexcept {
        ParentWorldValid = false;
        ParentWorldSource = nullptr;
        ParentWorldSourceRevision = 0;
        WorldParentSource = nullptr;
        WorldParentRevision = 0;
        WorldDirty = true;
        RenderDirty = true;
    }
    void rebuildLocal() const noexcept;

    // 本地 TRS + 原点 + 翻转
    float PositionX = 0.0f;
    float PositionY = 0.0f;
    float Rotation  = 0.0f;
    float ScaleX    = 1.0f;
    float ScaleY    = 1.0f;
    float OriginX   = 0.0f;
    float OriginY   = 0.0f;
    bool  FlipX     = false;
    bool  FlipY     = false;

    const DirtyTransform* Parent = nullptr;

    // 本地阶段
    mutable Transform2D   LocalMatrix{};
    mutable bool          LocalDirty = false;
    mutable std::uint64_t LocalRevision = 0;
    mutable std::uint64_t LocalRebuildCount = 0;

    // 父级世界阶段
    mutable Transform2D   ParentWorldMatrix{};
    mutable const DirtyTransform* ParentWorldSource = nullptr;
    mutable std::uint64_t ParentWorldSourceRevision = 0;
    mutable bool          ParentWorldValid = false;
    mutable std::uint64_t ParentWorldRevision = 0;

    // 世界阶段
    mutable Transform2D   WorldMatrix{};
    mutable const DirtyTransform* WorldParentSource = nullptr;
    mutable std::uint64_t WorldParentRevision = 0;
    mutable bool          WorldDirty = false;
    mutable std::uint64_t WorldRevision = 0;
    mutable std::uint64_t WorldRebuildCount = 0;

    // 渲染阶段
    mutable Transform2D   RenderLocal{};
    mutable Transform2D   RenderMatrix{};
    mutable bool          RenderDirty = false;
    mutable std::uint64_t RenderWorldRevision = 0;
    mutable std::uint64_t RenderRevision = 0;
    mutable std::uint64_t RenderRebuildCount = 0;
};
} // namespace G2E
#endif

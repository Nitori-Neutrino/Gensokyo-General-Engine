#ifndef GENSOKYO_GENERAL_ENGINE_DIRTY_TRANSFORM_OBJECT
#define GENSOKYO_GENERAL_ENGINE_DIRTY_TRANSFORM_OBJECT
#pragma once

#include "Transform2D.h"

#include <cstdint>

namespace G2E {
// 带脏标记的 2D 局部变换缓存：为 Sprite 等对象缓存“围绕锚点的翻转 + 旋转”
// 仿射变换，只在参数真正变化时重建矩阵（含三角函数），稳定帧直接复用缓存。
//
// 输入参数：
//   pivotX / pivotY  锚点（世界坐标，对应 Sprite::getOriginPoint()）；
//   rotation         旋转弧度；
//   flipX / flipY    翻转开关。
// 组合顺序与渲染实现保持一致：FlipX -> FlipY -> Rotation（均围绕 pivot）。
//
// 行为：
//   * SetParams / Set* 逐字段比较，只有值实际变化时才置脏（每帧同步参数的
//     快路径只是若干浮点比较，不触发重建）；
//   * MarkDirty 强制失效（调用方确信参数已变化时使用）；
//   * GetTransform 仅在脏时重建并递增 revision / rebuildCount，否则直接返回缓存；
//   * Assign 直接写入已算好的变换（清除脏标记并递增 revision）；
//   * Reset 恢复单位变换与默认参数，诊断计数归零。
//   * 线程模型与对象/渲染器一致：调用线程独占，不做跨线程同步。
class DirtyTransform {
public:
    DirtyTransform() = default;

    // 一次性同步全部参数；任一字段变化时置脏并返回 true，否则返回 false。
    bool SetParams(float pivotX, float pivotY, float radians, bool flipX, bool flipY) noexcept;
    // 分项设置参数（值变化时置脏并返回 true）。
    bool SetPivot(float pivotX, float pivotY) noexcept;
    bool SetRotation(float radians) noexcept;
    bool SetFlip(bool flipX, bool flipY) noexcept;

    // 强制标记为脏（下次 GetTransform 重新计算）。
    void MarkDirty() noexcept {Dirty = true;}
    [[nodiscard]] bool isDirty() const noexcept {return Dirty;}

    // 读取局部变换（脏时重建；首次查询前为单位矩阵）。
    [[nodiscard]] const Transform2D& GetTransform() const noexcept;

    // 直接写入变换（清除脏标记；不计入 rebuildCount，但 revision 自增）。
    void Assign(const Transform2D& transform) noexcept;

    // 清空参数与缓存（单位矩阵、非脏），revision / rebuildCount 归零。
    void Reset() noexcept;

    [[nodiscard]] float getPivotX()   const noexcept {return PivotX;}
    [[nodiscard]] float getPivotY()   const noexcept {return PivotY;}
    [[nodiscard]] float getRotation() const noexcept {return Rotation;}
    [[nodiscard]] bool  getFlipX()    const noexcept {return FlipX;}
    [[nodiscard]] bool  getFlipY()    const noexcept {return FlipY;}

    // 缓存矩阵每次变化（重建 / Assign）自增，可用于下游缓存失效判定。
    [[nodiscard]] std::uint64_t getRevision() const noexcept {return Revision;}
    // GetTransform 触发的实际重建次数（缓存命中不增加）。
    [[nodiscard]] std::uint64_t getRebuildCount() const noexcept {return RebuildCount;}

private:
    void rebuild() const noexcept;

    float PivotX   = 0.0f;
    float PivotY   = 0.0f;
    float Rotation = 0.0f;
    bool  FlipX    = false;
    bool  FlipY    = false;

    mutable Transform2D   Cached{};
    mutable bool          Dirty = false;
    mutable std::uint64_t Revision = 0;
    mutable std::uint64_t RebuildCount = 0;
};
} // namespace G2E
#endif

#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_TRANSFORM2D_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_TRANSFORM2D_HEADER
#pragma once

#include "object/Transform2D.h"

#include <cstddef>
#include <cstdint>
#include <vector>

namespace G2E::scene {
class GameObject;

// 场景节点的 2D 变换：位置 / 旋转 / 缩放 + 父子层级。
//
// 矩阵约定：
//   局部矩阵 = S(scale) * R(rotation) * T(position)（与 G2E::Transform2D::fromTRS 一致，
//   行向量约定：先缩放、再旋转、最后平移）；
//   世界矩阵 = 局部矩阵 * 父节点世界矩阵（先应用子节点局部变换，再应用父节点变换）。
//
// 缓存与脏标记：
//   * 位置 / 旋转 / 缩放 / 父节点变化只置脏，不立即重算矩阵；
//   * getLocalMatrix() / getWorldMatrix() 仅在脏时重建并递增对应 revision；
//   * 子节点通过父节点世界矩阵 revision 检测父级变化，无需向下传播脏标记；
//   * 父节点参数变化后，后代首次 getWorldMatrix() 会自动重建（按需）。
//
// 线程模型：与对象/场景系统一致，调用线程独占。
class Transform2D {
public:
    Transform2D() = default;
    Transform2D(float x, float y) noexcept;
    Transform2D(float x, float y, float rotationRadians) noexcept;
    Transform2D(float x, float y, float rotationRadians, float scaleX, float scaleY) noexcept;
    ~Transform2D();

    Transform2D(const Transform2D&)            = delete;
    Transform2D& operator=(const Transform2D&) = delete;
    Transform2D(Transform2D&&)                 = delete;
    Transform2D& operator=(Transform2D&&)      = delete;

    // ------------------------------------------------------------ 本地参数
    [[nodiscard]] float getX() const noexcept {return PositionX;}
    [[nodiscard]] float getY() const noexcept {return PositionY;}
    [[nodiscard]] DirectX::XMFLOAT2 getPosition() const noexcept {return {PositionX, PositionY};}
    // 弧度制（与 G2E::Transform2D::rotation 一致）。
    [[nodiscard]] float getRotation() const noexcept {return Rotation;}
    [[nodiscard]] float getScaleX() const noexcept {return ScaleX;}
    [[nodiscard]] float getScaleY() const noexcept {return ScaleY;}
    [[nodiscard]] DirectX::XMFLOAT2 getScale() const noexcept {return {ScaleX, ScaleY};}

    // 非法值（NaN / 无穷）会被忽略；缩放允许负值（镜像）与 0。
    void setPosition(float x, float y) noexcept;
    void setX(float x) noexcept;
    void setY(float y) noexcept;
    void move(float deltaX, float deltaY) noexcept;
    void setRotation(float radians) noexcept;
    void setScale(float scaleX, float scaleY) noexcept;
    void setScaleX(float scaleX) noexcept;
    void setScaleY(float scaleY) noexcept;

    // 重置为默认参数（位置 / 旋转 0，缩放 1）；保留父节点关系，仅参数变化时置脏。
    void reset() noexcept;

    // ------------------------------------------------------------ 层级
    // 设置父节点（nullptr 断开）；newParent 是自身或后代（形成环）时拒绝并返回 false。
    // 同一父节点重复设置返回 true 且不置脏。
    bool setParent(Transform2D* newParent) noexcept;
    void detachFromParent() noexcept {static_cast<void>(setParent(nullptr));}
    [[nodiscard]] Transform2D* getParent() const noexcept {return Parent;}
    [[nodiscard]] std::size_t getChildCount() const noexcept {return Children.size();}
    [[nodiscard]] Transform2D* getChild(std::size_t index) const noexcept;
    // 直接挂接 / 解除子节点（等价于 child->setParent(this) / child->setParent(nullptr)）。
    bool addChild(Transform2D* child) noexcept;
    bool removeChild(Transform2D* child) noexcept;
    // 断开全部子节点（不销毁子节点；子节点按根节点重新计算世界矩阵）。
    void detachAllChildren() noexcept;

    // 所属 GameObject（由 GameObject 构造时绑定；可为空）。
    [[nodiscard]] GameObject* getOwner() const noexcept {return Owner;}

    // ------------------------------------------------------------ 矩阵
    [[nodiscard]] const G2E::Transform2D& getLocalMatrix() const noexcept;
    [[nodiscard]] const G2E::Transform2D& getWorldMatrix() const noexcept;

    // 世界空间下的位置（世界矩阵平移分量）。
    [[nodiscard]] DirectX::XMFLOAT2 getWorldPosition() const noexcept;
    // 沿父链累加旋转 / 逐分量相乘缩放（非均匀缩放叠加旋转时仅为近似，精确结果请用矩阵）。
    [[nodiscard]] float getWorldRotation() const noexcept;
    [[nodiscard]] DirectX::XMFLOAT2 getWorldScale() const noexcept;

    // 局部 -> 世界 / 世界 -> 局部点变换。
    [[nodiscard]] DirectX::XMFLOAT2 localToWorld(float x, float y) const noexcept;
    [[nodiscard]] DirectX::XMFLOAT2 localToWorld(const DirectX::XMFLOAT2& point) const noexcept;
    // 世界矩阵不可逆时返回 false 且不修改 out。
    [[nodiscard]] bool worldToLocal(const DirectX::XMFLOAT2& world, DirectX::XMFLOAT2& out) const noexcept;

    // ------------------------------------------------------------ 诊断
    [[nodiscard]] bool isLocalDirty() const noexcept {return LocalDirty;}
    [[nodiscard]] bool isWorldDirty() const noexcept {return WorldDirty;}
    [[nodiscard]] std::uint64_t getLocalRevision() const noexcept {return LocalRevision;}
    [[nodiscard]] std::uint64_t getWorldRevision() const noexcept {return WorldRevision;}
    [[nodiscard]] std::uint64_t getLocalRebuildCount() const noexcept {return LocalRebuildCount;}
    [[nodiscard]] std::uint64_t getWorldRebuildCount() const noexcept {return WorldRebuildCount;}

    // 强制标脏（例如外部直接修改了矩阵缓存时）。
    void markDirty() noexcept {
        LocalDirty = true;
        WorldDirty = true;
    }

private:
    friend class GameObject;
    void bindOwner(GameObject* owner) noexcept {Owner = owner;}
    void ensureLocal() const noexcept;

    float PositionX = 0.0f;
    float PositionY = 0.0f;
    float Rotation  = 0.0f; // 弧度
    float ScaleX    = 1.0f;
    float ScaleY    = 1.0f;

    Transform2D*              Parent = nullptr;
    std::vector<Transform2D*> Children;
    GameObject*               Owner = nullptr;

    mutable G2E::Transform2D LocalMatrix{};
    mutable G2E::Transform2D WorldMatrix{};
    mutable bool             LocalDirty = false;
    mutable bool             WorldDirty = false;
    mutable Transform2D*     CachedParent = nullptr;
    mutable std::uint64_t    CachedParentWorldRevision = 0;
    mutable std::uint64_t    LocalRevision = 0;
    mutable std::uint64_t    WorldRevision = 0;
    mutable std::uint64_t    LocalRebuildCount = 0;
    mutable std::uint64_t    WorldRebuildCount = 0;
};
} // namespace G2E::scene
#endif

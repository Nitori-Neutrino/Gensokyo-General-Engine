#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_TRANSFORM2D_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_TRANSFORM2D_HEADER
#pragma once

#include "object/DirtyTransform.h"
#include "object/Transform2D.h"

#include <cstddef>
#include <cstdint>
#include <vector>

namespace G2E::scene {
class GameObject;

// 场景节点的 2D 变换：位置 / 旋转 / 缩放 / 原点 + 父子层级。
//
// 与 object/Transform2D 的关系（3.4）：
//   * object/Transform2D.h 是唯一 2D 仿射数学实现（构造函数、operator*、求逆、点/向量变换）；
//   * 本类是场景图层面的节点封装：保存可编辑本地参数与父子节点列表（Children 槽位），
//     并把全部矩阵计算交给 G2E::DirtyTransform（其内部只调用 G2E::Transform2D 的运算）；
//     不要在场景层重复实现矩阵乘法/旋转/求逆，避免乘法顺序或旋转方向不一致；
//   * Object 的本地变换缓存同样使用 G2E::DirtyTransform，因此 Object / Sprite /
//     scene::Transform2D 共享同一套行向量约定与数值语义。
//
// 分层矩阵链（由 G2E::DirtyTransform 缓存）：
//   Local Transform = T(-origin) * S(scale * flip) * R(rotation) * T(origin + position)
//   Parent World Transform = 父节点 World Transform（无父节点时为单位矩阵）
//   World Transform = Local * ParentWorld
//   Render Transform = World * RenderLocal（渲染期附加偏移）
//
// 矩阵约定：行向量（与 G2E::Transform2D 一致，先应用左侧矩阵）。
//
// 脏标记与传播：
//   * 位置 / 旋转 / 缩放 / 原点变化 -> LocalDirty + WorldDirty + RenderDirty；
//   * 父节点指针变化（setParent/detach/析构）-> ParentWorld / World / Render 失效；
//   * 父节点自身参数变化无需向下遍历：isWorldDirty() 沿父链检查，
//     后代首次 getWorldMatrix()/getRenderMatrix() 按需重建；
//   * getLocalMatrix() / getParentWorldMatrix() / getWorldMatrix() / getRenderMatrix()
//     仅在脏时重建并递增对应 revision/rebuildCount；
//   * RenderLocal 变化只失效 Render 阶段，不影响 World。
//   * 子节点在父节点中记录槽位，父节点销毁 / 重挂时自动摘除并变为根节点；
//     父节点析构不会销毁子节点，子节点下一次查询按自身局部矩阵重新计算世界矩阵。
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
    [[nodiscard]] float getOriginX() const noexcept {return OriginX;}
    [[nodiscard]] float getOriginY() const noexcept {return OriginY;}
    [[nodiscard]] DirectX::XMFLOAT2 getOrigin() const noexcept {return {OriginX, OriginY};}

    // 非法值（NaN / 无穷）会被忽略；缩放允许负值（镜像）与 0。
    void setPosition(float x, float y) noexcept;
    void setX(float x) noexcept;
    void setY(float y) noexcept;
    void move(float deltaX, float deltaY) noexcept;
    void setRotation(float radians) noexcept;
    void setScale(float scaleX, float scaleY) noexcept;
    void setScaleX(float scaleX) noexcept;
    void setScaleY(float scaleY) noexcept;
    // 本地原点（旋转/缩放中心，默认 (0,0)）；变化会传播到 World / Render 失效。
    void setOrigin(float originX, float originY) noexcept;
    void setOriginX(float originX) noexcept;
    void setOriginY(float originY) noexcept;

    // 重置本地参数（位置 / 旋转 / 原点 0，缩放 1）与渲染附加偏移；
    // 保留父节点关系，仅参数实际变化时置脏。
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

    // ------------------------------------------------------------ 矩阵（分层缓存）
    [[nodiscard]] const G2E::Transform2D& getLocalMatrix() const noexcept;
    [[nodiscard]] const G2E::Transform2D& getParentWorldMatrix() const noexcept;
    [[nodiscard]] const G2E::Transform2D& getWorldMatrix() const noexcept;
    [[nodiscard]] const G2E::Transform2D& getRenderMatrix() const noexcept;

    // 渲染期附加变换（不改变 World；仅 Render 阶段重建）。
    bool setRenderLocalTransform(const G2E::Transform2D& transform) noexcept;
    bool setRenderOffset(float offsetX, float offsetY) noexcept;
    void clearRenderLocalTransform() noexcept;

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
    [[nodiscard]] bool isLocalDirty() const noexcept {return MatrixState.isLocalDirty();}
    // 检查自身或父链缓存是否已过期（不会触发重建）。
    [[nodiscard]] bool isWorldDirty() const noexcept {return MatrixState.isWorldDirty();}
    [[nodiscard]] bool isRenderDirty() const noexcept {return MatrixState.isRenderDirty();}
    [[nodiscard]] std::uint64_t getLocalRevision() const noexcept {return MatrixState.getLocalRevision();}
    [[nodiscard]] std::uint64_t getParentWorldRevision() const noexcept {return MatrixState.getParentWorldRevision();}
    [[nodiscard]] std::uint64_t getWorldRevision() const noexcept {return MatrixState.getWorldRevision();}
    [[nodiscard]] std::uint64_t getRenderRevision() const noexcept {return MatrixState.getRenderRevision();}
    [[nodiscard]] std::uint64_t getLocalRebuildCount() const noexcept {return MatrixState.getLocalRebuildCount();}
    [[nodiscard]] std::uint64_t getWorldRebuildCount() const noexcept {return MatrixState.getWorldRebuildCount();}
    [[nodiscard]] std::uint64_t getRenderRebuildCount() const noexcept {return MatrixState.getRenderRebuildCount();}

    // 强制标脏（例如外部直接修改了矩阵缓存时）。
    void markDirty() noexcept {MatrixState.MarkDirty();}

private:
    friend class GameObject;
    static constexpr std::size_t kNoChildIndex = static_cast<std::size_t>(-1);

    void bindOwner(GameObject* owner) noexcept {Owner = owner;}
    void detachFromParentSlot() noexcept;
    void syncLocalState() noexcept;

    float PositionX = 0.0f;
    float PositionY = 0.0f;
    float Rotation  = 0.0f; // 弧度
    float ScaleX    = 1.0f;
    float ScaleY    = 1.0f;
    float OriginX   = 0.0f;
    float OriginY   = 0.0f;

    Transform2D*              Parent = nullptr;
    std::vector<Transform2D*> Children;
    std::size_t               ChildIndexInParent = kNoChildIndex;
    GameObject*               Owner = nullptr;

    mutable G2E::DirtyTransform MatrixState;
};
} // namespace G2E::scene
#endif

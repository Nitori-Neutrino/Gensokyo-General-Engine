#ifndef GENSOKYO_GENERAL_ENGINE_GENERAL_OBJECT
#define GENSOKYO_GENERAL_ENGINE_GENERAL_OBJECT
#pragma once

#include "interface/IDestroyable.h"
#include "interface/IUpdatable.h"

#include "Basic.h"
#include "DirtyTransform.h"

#include <cstdint>

namespace G2E {
// Object = Basic（标识/存活状态）+ Transform（位置/角度局部矩阵缓存）
//        + Lifecycle（IDestroyable/IUpdatable）+ Object 属性（位置/尺寸/角度）。
// 对象拥有自己的本地变换缓存（DirtyTransform）：位置/角度变化只置脏，
// 首次 getTransform() 时惰性重建；不参与渲染提交、场景树所有权或资源管理；
// Sprite 在此基础上扩展纹理与渲染数据（渲染数据与逻辑/生命周期数据分离）。
//
// 职责边界（3.4）：
//   * Object 不持有 Scene* / OwnerScene，也不负责加入、迁移或销毁场景对象；
//     场景归属只存在于 scene::GameObject::OwnerScene（由 Scene 拥有该 GameObject）；
//   * Object 不拥有 GPU 资源；它只是逻辑/变换数据，Texture 资源由 Sprite 的共享视图持有，
//     真正上传/生命周期由 Renderer/SpriteRenderer 按设备代次管理；
//   * Object 的本地矩阵缓存与 scene::Transform2D 共用 G2E::DirtyTransform -> Transform2D，
//     不另写一套矩阵运算。
class Object:public Basic,public IDestroyable,public IUpdatable {
public:
    Object();
    void destroy() noexcept override;
    void update(float deltaTime) override;

    [[nodiscard]] bool isDestroyed() const noexcept override {return getDestroyed();}

    // 左上角位置（世界坐标）。
    [[nodiscard]] float getX()      const noexcept {return x;}
    [[nodiscard]] float getY()      const noexcept {return y;}
    [[nodiscard]] float getWidth()  const noexcept {return width;}
    [[nodiscard]] float getHeight() const noexcept {return height;}
    // 弧度制；正值为世界坐标下的逆时针方向。
    [[nodiscard]] float getAngle()  const noexcept {return angle;}

    // 非法值（NaN / 无穷 / 负尺寸）会被忽略。
    void setPosition(float x, float y) noexcept;
    void setX(float x) noexcept;
    void setY(float y) noexcept;
    void setSize(float width, float height) noexcept;
    void setWidth(float width) noexcept;
    void setHeight(float height) noexcept;
    void setAngle(float radians) noexcept;

    // Object 局部变换：以对象原点 (x, y) 为平移、angle 为旋转的 TRS 矩阵
    // （行向量约定：先旋转局部坐标，再平移到对象位置）。尺寸属于对象属性，
    // 不进入该矩阵；Sprite 的锚点/翻转/缩放局部矩阵仍由 Sprite::getLocalTransform() 提供。
    // 仅在位置或角度实际变化后惰性重建，并缓存结果。
    [[nodiscard]] const Transform2D& getTransform() const noexcept;
    // 对象本地变换缓存所有权（供派生类/诊断使用，不转移所有权）。
    [[nodiscard]] const DirtyTransform& getTransformState() const noexcept {return LocalTransformState;}
    [[nodiscard]] bool isTransformDirty() const noexcept {return LocalTransformState.isLocalDirty();}
    [[nodiscard]] std::uint64_t getTransformRevision() const noexcept {
        return LocalTransformState.getLocalRevision();
    }
    [[nodiscard]] std::uint64_t getTransformRebuildCount() const noexcept {
        return LocalTransformState.getLocalRebuildCount();
    }
protected:
    void invalidateTransform() noexcept {LocalTransformState.MarkDirty();}

    float x      = 0.0f;
    float y      = 0.0f;
    float width  = 0.0f;
    float height = 0.0f;
    float angle  = 0.0f;

    DirtyTransform LocalTransformState;
};
}
#endif
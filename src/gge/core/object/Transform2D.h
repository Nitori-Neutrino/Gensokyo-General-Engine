#ifndef GENSOKYO_GENERAL_ENGINE_TRANSFORM_2D_OBJECT
#define GENSOKYO_GENERAL_ENGINE_TRANSFORM_2D_OBJECT
#pragma once

#include <DirectXMath.h>

#include <cmath>

namespace G2E {
namespace detail {
// Object/Camera2D/DirtyTransform/scene::Transform2D 共用的有限性策略：
// NaN / ±Inf 一律视为非法输入，由调用方忽略单个非法分量而不是污染缓存。
[[nodiscard]] inline bool isFiniteFloat(float value) noexcept {
    return std::isfinite(value);
}
[[nodiscard]] inline bool isPositiveFiniteFloat(float value) noexcept {
    return std::isfinite(value) && value > 0.0f;
}
[[nodiscard]] inline bool isNonNegativeFiniteFloat(float value) noexcept {
    return std::isfinite(value) && value >= 0.0f;
}
} // namespace detail

// 2D 仿射变换（6 元组，行向量约定，字段顺序与 D2D1_MATRIX_3X2_F 一致）：
//   x' = x * m11 + y * m21 + m31
//   y' = x * m12 + y * m22 + m32
//
// 组合语义：A * B 表示先应用 A，再应用 B，即对于点 p：
//   p * (A * B) == (p * A) * B
// 因此局部变换与相机/投影变换组合时写作 local * camera。
//
// 该类型只做数学运算，不持有 D2D/渲染对象；Object、Camera2D、Sprite、DirtyTransform、
// scene::Transform2D 与渲染器统一复用本文件的矩阵表示与计算逻辑（唯一数学来源）。
// scene::Transform2D 仅是“场景节点 + 父子层级 + 脏缓存”的封装，矩阵构造/乘法/求逆
// 全部委托 G2E::DirtyTransform 与本类型，不要在 scene 层另写一份矩阵公式。
// 注意：旋转正方向在 Y 向下屏幕坐标系中表现为顺时针（与 D2D1::Matrix3x2F::Rotation 一致）。
class Transform2D {
public:
    float m11 = 1.0f;
    float m12 = 0.0f;
    float m21 = 0.0f;
    float m22 = 1.0f;
    float m31 = 0.0f;
    float m32 = 0.0f;

    Transform2D() noexcept = default;
    Transform2D(float m11Value, float m12Value, float m21Value,
                float m22Value, float m31Value, float m32Value) noexcept;

    [[nodiscard]] static Transform2D identity() noexcept;
    [[nodiscard]] static Transform2D translation(float x, float y) noexcept;
    [[nodiscard]] static Transform2D translation(const DirectX::XMFLOAT2& offset) noexcept;
    // 弧度制；矩阵定义与 D2D1::Matrix3x2F::Rotation 一致：
    //   x' = x * cos - y * sin
    //   y' = x * sin + y * cos
    // 在 Y 轴向下的屏幕坐标系中，正角度表现为顺时针旋转。
    [[nodiscard]] static Transform2D rotation(float radians) noexcept;
    [[nodiscard]] static Transform2D scale(float scaleX, float scaleY) noexcept;
    [[nodiscard]] static Transform2D scale(float uniformScale) noexcept;

    // 围绕 pivot（当前坐标空间中的点）缩放 / 旋转：
    //   T(-pivot) * op * T(pivot)
    [[nodiscard]] static Transform2D scaleAround(float scaleX, float scaleY,
                                                 float pivotX, float pivotY) noexcept;
    [[nodiscard]] static Transform2D rotationAround(float radians,
                                                    float pivotX, float pivotY) noexcept;

    // 标准 TRS 组合：先缩放，再旋转，最后平移（v * S * R * T）。
    [[nodiscard]] static Transform2D fromTRS(float x, float y, float radians,
                                             float scaleX = 1.0f,
                                             float scaleY = 1.0f) noexcept;

    // 先应用 this，再应用 rhs。
    [[nodiscard]] Transform2D operator*(const Transform2D& rhs) const noexcept;
    Transform2D& operator*=(const Transform2D& rhs) noexcept;

    [[nodiscard]] DirectX::XMFLOAT2 transformPoint(float x, float y) const noexcept;
    [[nodiscard]] DirectX::XMFLOAT2 transformPoint(const DirectX::XMFLOAT2& point) const noexcept;
    // 仅变换方向/向量，忽略平移分量。
    [[nodiscard]] DirectX::XMFLOAT2 transformVector(float x, float y) const noexcept;
    [[nodiscard]] DirectX::XMFLOAT2 transformVector(const DirectX::XMFLOAT2& vector) const noexcept;

    [[nodiscard]] float determinant() const noexcept;
    [[nodiscard]] bool isInvertible() const noexcept;
    // 求逆；矩阵奇异或结果非有限时返回 false 且不修改 out。
    [[nodiscard]] bool invert(Transform2D& out) const noexcept;

    [[nodiscard]] bool isFinite() const noexcept;
    // 默认按精确值判断；需要容差时显式传入 epsilon。
    [[nodiscard]] bool isIdentity(float epsilon = 0.0f) const noexcept;
    [[nodiscard]] bool approximatelyEquals(const Transform2D& other,
                                           float epsilon = 1e-5f) const noexcept;
    [[nodiscard]] DirectX::XMFLOAT2 getTranslation() const noexcept {return {m31, m32};}
};
} // namespace G2E
#endif

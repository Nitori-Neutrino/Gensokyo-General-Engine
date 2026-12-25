#include "Transform2D.h"

#include <cmath>

namespace G2E {
Transform2D::Transform2D(float m11Value, float m12Value, float m21Value,
                         float m22Value, float m31Value, float m32Value) noexcept
    : m11(m11Value), m12(m12Value), m21(m21Value),
      m22(m22Value), m31(m31Value), m32(m32Value) {}

Transform2D Transform2D::identity() noexcept {
    return Transform2D{};
}

Transform2D Transform2D::translation(float x, float y) noexcept {
    Transform2D result;
    result.m31 = x;
    result.m32 = y;
    return result;
}

Transform2D Transform2D::translation(const DirectX::XMFLOAT2& offset) noexcept {
    return translation(offset.x, offset.y);
}

Transform2D Transform2D::rotation(float radians) noexcept {
    float sine = 0.0f;
    float cosine = 1.0f;
    DirectX::XMScalarSinCos(&sine, &cosine, radians);

    Transform2D result;
    result.m11 = cosine;
    result.m12 = sine;
    result.m21 = -sine;
    result.m22 = cosine;
    return result;
}

Transform2D Transform2D::scale(float scaleX, float scaleY) noexcept {
    Transform2D result;
    result.m11 = scaleX;
    result.m22 = scaleY;
    return result;
}

Transform2D Transform2D::scale(float uniformScale) noexcept {
    return scale(uniformScale, uniformScale);
}

Transform2D Transform2D::scaleAround(float scaleX, float scaleY,
                                     float pivotX, float pivotY) noexcept {
    Transform2D result;
    result.m11 = scaleX;
    result.m22 = scaleY;
    result.m31 = pivotX * (1.0f - scaleX);
    result.m32 = pivotY * (1.0f - scaleY);
    return result;
}

Transform2D Transform2D::rotationAround(float radians,
                                        float pivotX, float pivotY) noexcept {
    const Transform2D rotated = rotation(radians);

    Transform2D result = rotated;
    result.m31 = pivotX - (pivotX * rotated.m11 + pivotY * rotated.m21);
    result.m32 = pivotY - (pivotX * rotated.m12 + pivotY * rotated.m22);
    return result;
}

Transform2D Transform2D::fromTRS(float x, float y, float radians,
                                 float scaleX, float scaleY) noexcept {
    return scale(scaleX, scaleY) * rotation(radians) * translation(x, y);
}

Transform2D Transform2D::operator*(const Transform2D& rhs) const noexcept {
    Transform2D result;
    result.m11 = m11 * rhs.m11 + m12 * rhs.m21;
    result.m12 = m11 * rhs.m12 + m12 * rhs.m22;
    result.m21 = m21 * rhs.m11 + m22 * rhs.m21;
    result.m22 = m21 * rhs.m12 + m22 * rhs.m22;
    result.m31 = m31 * rhs.m11 + m32 * rhs.m21 + rhs.m31;
    result.m32 = m31 * rhs.m12 + m32 * rhs.m22 + rhs.m32;
    return result;
}

Transform2D& Transform2D::operator*=(const Transform2D& rhs) noexcept {
    *this = *this * rhs;
    return *this;
}

DirectX::XMFLOAT2 Transform2D::transformPoint(float x, float y) const noexcept {
    return {
        x * m11 + y * m21 + m31,
        x * m12 + y * m22 + m32
    };
}

DirectX::XMFLOAT2 Transform2D::transformPoint(const DirectX::XMFLOAT2& point) const noexcept {
    return transformPoint(point.x, point.y);
}

DirectX::XMFLOAT2 Transform2D::transformVector(float x, float y) const noexcept {
    return {
        x * m11 + y * m21,
        x * m12 + y * m22
    };
}

DirectX::XMFLOAT2 Transform2D::transformVector(const DirectX::XMFLOAT2& vector) const noexcept {
    return transformVector(vector.x, vector.y);
}

float Transform2D::determinant() const noexcept {
    return m11 * m22 - m12 * m21;
}

bool Transform2D::isInvertible() const noexcept {
    const float det = determinant();
    return std::isfinite(det) && det != 0.0f;
}

bool Transform2D::invert(Transform2D& out) const noexcept {
    const float det = determinant();
    if(!std::isfinite(det) || det == 0.0f) return false;

    const float invDet = 1.0f / det;
    Transform2D result;
    result.m11 = m22 * invDet;
    result.m12 = -m12 * invDet;
    result.m21 = -m21 * invDet;
    result.m22 = m11 * invDet;
    result.m31 = (m21 * m32 - m31 * m22) * invDet;
    result.m32 = (m31 * m12 - m32 * m11) * invDet;

    if(!result.isFinite()) return false;
    out = result;
    return true;
}

bool Transform2D::isFinite() const noexcept {
    return std::isfinite(m11) && std::isfinite(m12) &&
           std::isfinite(m21) && std::isfinite(m22) &&
           std::isfinite(m31) && std::isfinite(m32);
}

bool Transform2D::isIdentity(float epsilon) const noexcept {
    const float tolerance = std::fabs(epsilon);
    return std::fabs(m11 - 1.0f) <= tolerance &&
           std::fabs(m12)        <= tolerance &&
           std::fabs(m21)        <= tolerance &&
           std::fabs(m22 - 1.0f) <= tolerance &&
           std::fabs(m31)        <= tolerance &&
           std::fabs(m32)        <= tolerance;
}

bool Transform2D::approximatelyEquals(const Transform2D& other, float epsilon) const noexcept {
    const float tolerance = std::fabs(epsilon);
    return std::fabs(m11 - other.m11) <= tolerance &&
           std::fabs(m12 - other.m12) <= tolerance &&
           std::fabs(m21 - other.m21) <= tolerance &&
           std::fabs(m22 - other.m22) <= tolerance &&
           std::fabs(m31 - other.m31) <= tolerance &&
           std::fabs(m32 - other.m32) <= tolerance;
}
} // namespace G2E

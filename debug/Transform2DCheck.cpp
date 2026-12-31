#include "object/Transform2D.h"

#include <cassert>
#include <cmath>
#include <iostream>

using G2E::Transform2D;

namespace {
bool near(float a, float b, float epsilon = 1e-5f) noexcept {
    return std::fabs(a - b) <= epsilon;
}

bool nearPoint(const DirectX::XMFLOAT2& point, float x, float y, float epsilon = 1e-5f) noexcept {
    return near(point.x, x, epsilon) && near(point.y, y, epsilon);
}
} // namespace

int main() {
    // 单位变换。
    const Transform2D identity;
    assert(identity.isIdentity());
    assert(identity.isFinite() && identity.isInvertible());
    assert(near(identity.determinant(), 1.0f));
    assert(nearPoint(identity.transformPoint(3.0f, -4.0f), 3.0f, -4.0f));

    // 平移与向量变换。
    const Transform2D translation = Transform2D::translation(10.0f, 20.0f);
    assert(nearPoint(translation.transformPoint(1.0f, 2.0f), 11.0f, 22.0f));
    assert(nearPoint(translation.transformVector(1.0f, 2.0f), 1.0f, 2.0f));

    // 旋转 90°：行向量矩阵定义与 D2D1::Matrix3x2F::Rotation 一致。
    const float halfPi = DirectX::XM_PIDIV2;
    const Transform2D rotation = Transform2D::rotation(halfPi);
    assert(nearPoint(rotation.transformPoint(1.0f, 0.0f), 0.0f, 1.0f));
    assert(nearPoint(rotation.transformPoint(0.0f, 1.0f), -1.0f, 0.0f));

    // 缩放与绕 pivot 缩放：pivot 保持不变。
    const Transform2D scale = Transform2D::scale(2.0f, 3.0f);
    assert(nearPoint(scale.transformPoint(2.0f, 4.0f), 4.0f, 12.0f));

    const Transform2D scaleAround = Transform2D::scaleAround(2.0f, 3.0f, 10.0f, 20.0f);
    assert(nearPoint(scaleAround.transformPoint(10.0f, 20.0f), 10.0f, 20.0f));
    assert(nearPoint(scaleAround.transformPoint(20.0f, 20.0f), 30.0f, 20.0f));
    assert(nearPoint(scaleAround.transformPoint(10.0f, 30.0f), 10.0f, 50.0f));

    // 绕 pivot 旋转：pivot 保持不变。
    const Transform2D rotationAround = Transform2D::rotationAround(halfPi, 10.0f, 20.0f);
    assert(nearPoint(rotationAround.transformPoint(10.0f, 20.0f), 10.0f, 20.0f));
    assert(nearPoint(rotationAround.transformPoint(20.0f, 20.0f), 10.0f, 30.0f));

    // 组合语义：A * B 先应用 A 再应用 B。
    const Transform2D translateThenScale = Transform2D::translation(10.0f, 0.0f) * Transform2D::scale(2.0f, 2.0f);
    const Transform2D scaleThenTranslate = Transform2D::scale(2.0f, 2.0f) * Transform2D::translation(10.0f, 0.0f);
    assert(nearPoint(translateThenScale.transformPoint(1.0f, 0.0f), 22.0f, 0.0f));
    assert(nearPoint(scaleThenTranslate.transformPoint(1.0f, 0.0f), 12.0f, 0.0f));

    // TRS：先缩放，再旋转，最后平移。
    const Transform2D trs = Transform2D::fromTRS(10.0f, 20.0f, halfPi, 2.0f, 2.0f);
    assert(nearPoint(trs.transformPoint(1.0f, 0.0f), 10.0f, 22.0f));

    // 逆变换：任意可逆仿射矩阵正反变换一致。
    const Transform2D combined = Transform2D::translation(5.0f, -7.0f) *
                                 Transform2D::rotation(0.37f) *
                                 Transform2D::scale(1.5f, -0.75f);
    Transform2D inverse;
    assert(combined.invert(inverse));
    const DirectX::XMFLOAT2 p = combined.transformPoint(3.25f, -8.5f);
    assert(nearPoint(inverse.transformPoint(p), 3.25f, -8.5f, 1e-4f));
    const Transform2D roundTrip = combined * inverse;
    assert(roundTrip.isIdentity(1e-5f));

    // 奇异矩阵不可逆，且不修改输出参数。
    const Transform2D singular = Transform2D::scale(0.0f, 1.0f);
    assert(!singular.isInvertible());
    Transform2D untouched = Transform2D::translation(1.0f, 2.0f);
    const Transform2D original = untouched;
    assert(!singular.invert(untouched));
    assert(untouched.approximatelyEquals(original));

    // 非有限值诊断。
    const Transform2D invalid = Transform2D::translation(std::nanf(""), 0.0f);
    assert(!invalid.isFinite());

    // 与 Camera2D 现有的世界 → 屏幕公式保持一致：
    //   worldToView = T(-position) * S(zoom) * R(rotation)
    //   viewToScreen = S(1, -1) * T(viewportX, viewportY + viewportHeight)
    const float positionX = 100.0f;
    const float positionY = 50.0f;
    const float zoom = 2.0f;
    const float rotationRadians = 0.37f;
    const float viewportX = 10.0f;
    const float viewportY = 20.0f;
    const float viewportWidth = 800.0f;
    const float viewportHeight = 600.0f;

    const Transform2D worldToView =
        Transform2D::translation(-positionX, -positionY) *
        Transform2D::scale(zoom, zoom) *
        Transform2D::rotation(rotationRadians);
    const Transform2D viewToScreen =
        Transform2D::scale(1.0f, -1.0f) *
        Transform2D::translation(viewportX, viewportY + viewportHeight);
    const Transform2D screen = worldToView * viewToScreen;

    const float cosine = std::cos(rotationRadians);
    const float sine = std::sin(rotationRadians);
    const float zCos = zoom * cosine;
    const float zSin = zoom * sine;

    assert(near(screen.m11, zCos));
    assert(near(screen.m12, -zSin));
    assert(near(screen.m21, -zSin));
    assert(near(screen.m22, -zCos));
    assert(near(screen.m31, viewportX - (positionX * zCos - positionY * zSin)));
    assert(near(screen.m32, viewportY + viewportHeight + (positionX * zSin + positionY * zCos)));

    Transform2D screenInverse;
    assert(screen.invert(screenInverse));
    const DirectX::XMFLOAT2 world = {123.0f, 77.0f};
    const DirectX::XMFLOAT2 screenPoint = screen.transformPoint(world);
    assert(nearPoint(screenInverse.transformPoint(screenPoint), world.x, world.y, 1e-4f));

    std::cout << "Transform2D core check passed\n";
    return 0;
}

// Object 模块独立检查：Basic/Object/Camera2D/DirtyTransform/Transform2D。
// Camera2D::apply 在完整引擎中由 Render2D::SetCamera 实现；本检查不初始化渲染器，
// 仅提供一个最小链接桩，避免引入 D3D/D2D 运行时依赖。
#include "object/Basic.h"
#include "object/Camera2D.h"
#include "object/DirtyTransform.h"
#include "object/Object.h"
#include "object/Transform2D.h"

#include "graphic/Render2D.h"

#ifdef near
#undef near
#endif
#ifdef far
#undef far
#endif

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>

namespace G2E {
// 独立测试桩：Camera2D.cpp 的 apply() 在当前 CPU-only 检查中不会被调用。
HRESULT Render2D::SetCamera(Camera2D*) {
    return S_OK;
}
} // namespace G2E

using G2E::Basic;
using G2E::Camera2D;
using G2E::DirtyTransform;
using G2E::Object;
using G2E::Transform2D;

namespace {
bool near(float a, float b, float epsilon = 1e-4f) noexcept {
    return std::fabs(a - b) <= epsilon;
}

bool nearPoint(const DirectX::XMFLOAT2& point, float x, float y, float epsilon = 1e-3f) noexcept {
    return near(point.x, x, epsilon) && near(point.y, y, epsilon);
}

bool nearMatrix(const Transform2D& matrix, const Transform2D& expected, float epsilon = 1e-4f) noexcept {
    return matrix.approximatelyEquals(expected, epsilon);
}

class TestBasic : public Basic {
public:
    void destroyForTest() noexcept {markDestroyed();}
};

void testBasic() {
    TestBasic first;
    TestBasic second;
    assert(first.getRuntimeID() != 0 && second.getRuntimeID() != 0);
    assert(first.getRuntimeID() != second.getRuntimeID());
    assert(first.getExists() && !first.getDestroyed());
    assert(first.isAlive() && !first.isDestroyed());
    assert(!first.hasPersistentID()); // 持久 UUID 必须惰性生成
    assert(!G2E::UUIDGenerator::isNull(first.getID()));
    assert(first.hasPersistentID());
    assert(first.getUUID() == first.getID());
    assert(first.getID() != second.getID());

    first.destroyForTest();
    assert(!first.getExists() && first.getDestroyed());
    assert(!first.isAlive() && first.isDestroyed());
    first.destroyForTest(); // 幂等
    assert(!first.getExists() && first.getDestroyed());
    assert(second.getExists() && !second.getDestroyed());
}

void testObjectTransformAndLifecycle() {
    Object object;
    assert(!object.isDestroyed());
    assert(object.getExists() && !object.getDestroyed());
    assert(object.getTransformRevision() == 0 && object.getTransformRebuildCount() == 0);
    assert(object.isTransformDirty());
    assert(object.getTransformState().isLocalDirty());

    const Transform2D& initial = object.getTransform();
    assert(initial.isIdentity());
    assert(!object.isTransformDirty());
    assert(!object.getTransformState().isLocalDirty());
    assert(object.getTransformRevision() == 1 && object.getTransformRebuildCount() == 1);
    assert(&object.getTransform() == &initial);
    assert(object.getTransformRevision() == 1);

    object.setPosition(10.0f, 20.0f);
    assert(object.getX() == 10.0f && object.getY() == 20.0f);
    assert(object.isTransformDirty());
    const Transform2D& moved = object.getTransform();
    assert(nearMatrix(moved, Transform2D::fromTRS(10.0f, 20.0f, 0.0f)));
    assert(object.getTransformRevision() == 2);

    // 非法分量按统一策略单独忽略。
    const float nan = std::numeric_limits<float>::quiet_NaN();
    const float inf = std::numeric_limits<float>::infinity();
    object.setPosition(nan, 25.0f);
    assert(object.getX() == 10.0f && object.getY() == 25.0f);
    object.setX(inf);
    assert(object.getX() == 10.0f);
    object.setY(-inf);
    assert(object.getY() == 25.0f);

    // 尺寸属于 Object 属性，不影响位置/旋转矩阵缓存。
    static_cast<void>(object.getTransform());
    const std::uint64_t revisionBeforeSize = object.getTransformRevision();
    object.setSize(100.0f, 50.0f);
    assert(object.getWidth() == 100.0f && object.getHeight() == 50.0f);
    assert(!object.isTransformDirty() && object.getTransformRevision() == revisionBeforeSize);
    object.setSize(-1.0f, nan);
    assert(object.getWidth() == 100.0f && object.getHeight() == 50.0f);

    object.setAngle(0.5f);
    assert(object.isTransformDirty());
    assert(nearMatrix(object.getTransform(), Transform2D::fromTRS(10.0f, 25.0f, 0.5f)));
    object.setAngle(nan);
    object.setAngle(inf);
    assert(object.getAngle() == 0.5f && !object.isTransformDirty());
    const std::uint64_t revisionBeforeSameAngle = object.getTransformRevision();
    object.setAngle(0.5f);
    assert(object.getTransformRevision() == revisionBeforeSameAngle);

    // Transform 与点变换一致：局部点先旋转，再平移到对象位置。
    const Transform2D expected = Transform2D::fromTRS(10.0f, 25.0f, 0.5f);
    const DirectX::XMFLOAT2 transformed = object.getTransform().transformPoint(4.0f, -2.0f);
    const DirectX::XMFLOAT2 expectedPoint = expected.transformPoint(4.0f, -2.0f);
    assert(nearPoint(transformed, expectedPoint.x, expectedPoint.y));

    object.destroy();
    assert(object.getDestroyed());
    assert(!object.getExists());
    assert(object.isDestroyed());
    object.destroy();
    assert(object.isDestroyed());
}

void testDirtyTransformFinite() {
    DirtyTransform transform;
    const float nan = std::numeric_limits<float>::quiet_NaN();
    const float inf = std::numeric_limits<float>::infinity();

    assert(transform.SetParams(2.0f, 3.0f, 0.25f, false, false));
    static_cast<void>(transform.GetTransform());
    const std::uint64_t revision = transform.getRevision();

    assert(!transform.SetRotation(nan));
    assert(!transform.SetRotation(inf));
    assert(transform.getRotation() == 0.25f);
    assert(!transform.isDirty());
    assert(!transform.Assign(Transform2D::translation(inf, 0.0f)));
    assert(transform.getRevision() == revision);
    assert(transform.Assign(Transform2D::translation(4.0f, 5.0f)));
    assert(transform.getRevision() == revision + 1);
}

void testCameraCachingAndCoordinates() {
    Camera2D camera;
    assert(!camera.isDestroyed());
    const Camera2D::CameraDirtyFlags initialDirty = camera.getDirtyFlags();
    assert(initialDirty.view && initialDirty.projection && initialDirty.screenTransform);
    assert(camera.isDirty());
    assert(camera.getViewRevision() == 0);
    assert(camera.getProjectionRevision() == 0);
    assert(camera.getScreenTransformRevision() == 0);

    // getViewMatrix/getProjectionMatrix 会惰性更新对应缓存，而不是返回陈旧矩阵。
    const DirectX::XMFLOAT4X4& view = camera.getViewMatrix();
    assert(near(view.m[3][0], 0.0f) && near(view.m[3][1], 0.0f) && near(view.m[3][2], 0.0f));
    assert(camera.getViewRevision() == 1);
    assert(camera.getProjectionRevision() == 1);
    assert(!camera.isViewDirty() && !camera.isProjectionDirty());
    assert(camera.isScreenTransformDirty());
    assert(camera.isDirty());

    static_cast<void>(camera.getViewMatrix());
    static_cast<void>(camera.getProjectionMatrix());
    assert(camera.getViewRevision() == 1 && camera.getProjectionRevision() == 1);

    const auto defaultTransform = camera.getScreenTransform();
    assert(camera.getScreenTransformRevision() == 1);
    assert(!camera.isScreenTransformDirty() && !camera.isDirty());
    assert(camera.isScreenTransformInvertible());
    // 默认视口 640x480：世界 (0,0) 经 Y 翻转映射到屏幕左下角 (0,480)。
    assert(nearMatrix(defaultTransform, Transform2D::scale(1.0f, -1.0f) *
                                         Transform2D::translation(0.0f, 480.0f)));
    assert(nearPoint(camera.worldToScreen({0.0f, 0.0f}), 0.0f, 480.0f));
    assert(nearPoint(camera.screenToWorld({0.0f, 480.0f}), 0.0f, 0.0f));

    // 修改参数只置相关脏标记；非法值不置脏。
    camera.setPosition(100.0f, 50.0f);
    assert(camera.isViewDirty() && camera.isScreenTransformDirty());
    assert(!camera.isProjectionDirty());
    const std::uint64_t viewRev1 = camera.getViewRevision();
    static_cast<void>(camera.getViewMatrix());
    assert(camera.getViewRevision() == viewRev1 + 1);
    assert(camera.getProjectionRevision() == 1);
    static_cast<void>(camera.getScreenTransform());
    assert(camera.getScreenTransformRevision() == 2);
    assert(!camera.isDirty());

    const float nan = std::numeric_limits<float>::quiet_NaN();
    const float inf = std::numeric_limits<float>::infinity();
    camera.setPosition(nan, 999.0f); // 仅更新合法 y 分量
    assert(camera.getPosition().x == 100.0f && camera.getPosition().y == 999.0f);
    assert(camera.isViewDirty() && camera.isScreenTransformDirty());
    static_cast<void>(camera.getViewMatrix());
    static_cast<void>(camera.getScreenTransform());
    camera.setPosition(inf, nan);
    assert(camera.getPosition().x == 100.0f && camera.getPosition().y == 999.0f);
    assert(!camera.isDirty());

    camera.setZoom(0.0f);
    camera.setZoom(-1.0f);
    camera.setZoom(nan);
    camera.setZoom(inf);
    assert(camera.getZoom() == 1.0f && !camera.isDirty());
    camera.setRotation(nan);
    camera.setRotation(inf);
    assert(camera.getRotation() == 0.0f && !camera.isDirty());

    // 视口：投影与屏幕变换失效，视图矩阵保持干净。
    camera.setViewport(10.0f, 20.0f, 800.0f, 600.0f);
    assert(!camera.isViewDirty() && camera.isProjectionDirty() && camera.isScreenTransformDirty());
    const std::uint64_t projectionRev1 = camera.getProjectionRevision();
    static_cast<void>(camera.getProjectionMatrix());
    assert(camera.getProjectionRevision() == projectionRev1 + 1);
    static_cast<void>(camera.getScreenTransform());

    camera.setViewport(nan, 0.0f, 800.0f, 600.0f);
    camera.setViewport(0.0f, 0.0f, 0.0f, 600.0f);
    camera.setViewportSize(-10.0f, 10.0f);
    assert(camera.getViewport().x == 10.0f && camera.getViewport().y == 20.0f);
    assert(camera.getViewport().width == 800.0f && camera.getViewport().height == 600.0f);
    assert(!camera.isDirty());

    // 坐标语义：screen 包含视口偏移；viewport 以视口左上角为原点。
    // 当前相机公式下 position 映射到视口左下角 (viewportX, viewportY + height)。
    assert(nearPoint(camera.worldToScreen(camera.getPosition()), 10.0f, 620.0f));
    assert(nearPoint(camera.worldToViewport(camera.getPosition()), 0.0f, 600.0f));
    const DirectX::XMFLOAT2 viewportPoint{123.0f, 45.0f};
    const DirectX::XMFLOAT2 worldPoint = camera.viewportToWorld(viewportPoint);
    assert(nearPoint(camera.worldToViewport(worldPoint), viewportPoint.x, viewportPoint.y));

    // zoom / rotation 会同时更新 view 与 screenTransform，并保持往返一致。
    camera.setPosition(100.0f, 50.0f);
    camera.setZoom(2.0f);
    camera.setRotation(0.37f);
    assert(camera.isViewDirty() && camera.isScreenTransformDirty() && !camera.isProjectionDirty());
    static_cast<void>(camera.getViewMatrix());
    static_cast<void>(camera.getScreenTransform());
    const DirectX::XMFLOAT2 originOnScreen = camera.worldToScreen({100.0f, 50.0f});
    const DirectX::XMFLOAT2 axisOnScreen = camera.worldToScreen({150.0f, 50.0f});
    assert(near(std::hypot(axisOnScreen.x - originOnScreen.x, axisOnScreen.y - originOnScreen.y), 100.0f));
    const DirectX::XMFLOAT2 probeScreen{321.0f, 222.0f};
    const DirectX::XMFLOAT2 probeWorld = camera.screenToWorld(probeScreen);
    assert(nearPoint(camera.worldToScreen(probeWorld), probeScreen.x, probeScreen.y));
    assert(nearPoint(camera.worldToViewport(probeWorld),
                     probeScreen.x - 10.0f, probeScreen.y - 20.0f));
    assert(nearPoint(camera.screenToWorld({nan, 1.0f}), 0.0f, 0.0f));

    // clip plane 只影响 projection。
    camera.setClipPlane(0.1f, 1000.0f);
    assert(camera.isProjectionDirty() && !camera.isViewDirty() && !camera.isScreenTransformDirty());
    const std::uint64_t projectionRev2 = camera.getProjectionRevision();
    static_cast<void>(camera.getProjectionMatrix());
    assert(camera.getProjectionRevision() == projectionRev2 + 1);
    camera.setClipPlane(10.0f, 5.0f);
    camera.setClipPlane(0.0f, 10.0f);
    camera.setClipPlane(nan, 10.0f);
    assert(!camera.isDirty() && camera.getProjectionRevision() == projectionRev2 + 1);

    // 视口尺寸变化保留 viewport 偏移。
    camera.setViewportSize(320.0f, 240.0f);
    assert(!camera.isViewDirty() && camera.isProjectionDirty() && camera.isScreenTransformDirty());
    assert(camera.getViewport().x == 10.0f && camera.getViewport().y == 20.0f);
    assert(camera.getViewport().width == 320.0f && camera.getViewport().height == 240.0f);
    static_cast<void>(camera.getProjectionMatrix());
    static_cast<void>(camera.getScreenTransform());

    // Camera Shake：世界偏移叠加到 view / screen，衰减结束后自动归零。
    assert(!camera.isShaking());
    camera.startShake(0.0f, 1.0f);
    camera.startShake(nan, 1.0f);
    camera.startShake(5.0f, 0.0f);
    assert(!camera.isShaking() && !camera.isDirty());
    camera.startShake(5.0f, 1.0f);
    assert(camera.isShaking() && camera.isViewDirty() && camera.isScreenTransformDirty());
    camera.update(0.25f);
    assert(camera.isShaking());
    const DirectX::XMFLOAT2 offset = camera.getShakeOffset();
    assert(std::isfinite(offset.x) && std::isfinite(offset.y));
    static_cast<void>(camera.getViewMatrix());
    static_cast<void>(camera.getScreenTransform());
    camera.update(2.0f);
    assert(!camera.isShaking());
    assert(camera.getShakeOffset().x == 0.0f && camera.getShakeOffset().y == 0.0f);
    static_cast<void>(camera.getViewMatrix());
    static_cast<void>(camera.getScreenTransform());

    camera.destroy();
    assert(camera.isDestroyed() && camera.getDestroyed() && !camera.getExists());
}
} // namespace

int main() {
    testBasic();
    testObjectTransformAndLifecycle();
    testDirtyTransformFinite();
    testCameraCachingAndCoordinates();
    std::cout << "ObjectCoreCheck passed\n";
    return 0;
}

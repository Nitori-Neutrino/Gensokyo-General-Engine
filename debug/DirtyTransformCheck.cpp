#include "object/DirtyTransform.h"
#include "object/Sprite.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>

using G2E::DirtyTransform;
using G2E::Sprite;
using G2E::SpriteRect;
using G2E::Transform2D;

namespace {
bool near(float a, float b, float epsilon = 1e-5f) noexcept {
    return std::fabs(a - b) <= epsilon;
}

bool nearPoint(const DirectX::XMFLOAT2& a, const DirectX::XMFLOAT2& b,
               float epsilon = 1e-4f) noexcept {
    return near(a.x, b.x, epsilon) && near(a.y, b.y, epsilon);
}
} // namespace

int main() {
    // ---------------------------------------------------------------- DirtyTransform 基础
    {
        DirtyTransform transform;
        assert(!transform.isDirty());
        assert(transform.getRebuildCount() == 0 && transform.getRevision() == 0);
        assert(transform.GetTransform().isIdentity());
        // 默认参数与默认值相同：同步不变，不置脏也不重建。
        assert(!transform.SetParams(0.0f, 0.0f, 0.0f, false, false));
        assert(!transform.isDirty());
        assert(transform.GetTransform().isIdentity());
        assert(transform.getRebuildCount() == 0 && transform.getRevision() == 0);
    }

    // SetParams 仅在值实际变化时置脏；GetTransform 仅在脏时重建。
    {
        DirtyTransform transform;
        assert(transform.SetParams(10.0f, 20.0f, 0.0f, false, false));
        assert(transform.isDirty());
        assert(transform.getPivotX() == 10.0f && transform.getPivotY() == 20.0f);
        const Transform2D& first = transform.GetTransform();
        assert(!transform.isDirty());
        assert(first.isIdentity()); // 只有 pivot 时局部变换仍为单位矩阵
        assert(transform.getRebuildCount() == 1 && transform.getRevision() == 1);

        const Transform2D& again = transform.GetTransform();
        assert(&again == &first);
        assert(transform.getRebuildCount() == 1 && transform.getRevision() == 1);

        // 相同参数重复同步：不置脏、不重建。
        assert(!transform.SetParams(10.0f, 20.0f, 0.0f, false, false));
        assert(!transform.isDirty());
        assert(transform.GetTransform().isIdentity());
        assert(transform.getRebuildCount() == 1);

        // 旋转变化：围绕 pivot 旋转。
        assert(transform.SetRotation(0.25f));
        assert(!transform.SetRotation(0.25f));
        assert(transform.isDirty());
        assert(transform.GetTransform().approximatelyEquals(
            Transform2D::rotationAround(0.25f, 10.0f, 20.0f)));
        assert(transform.getRebuildCount() == 2 && transform.getRevision() == 2);

        // 锚点变化：三角函数的旋转中心随之变化。
        assert(transform.SetPivot(0.0f, 0.0f));
        assert(transform.GetTransform().approximatelyEquals(Transform2D::rotation(0.25f)));
        assert(transform.getRebuildCount() == 3);

        // 翻转：FlipX -> FlipY -> Rotation（当前 pivot 为 (0,0)，旋转为 0.25 rad）。
        assert(transform.SetFlip(true, false));
        assert(!transform.SetFlip(true, false));
        assert(transform.isDirty());
        const Transform2D expectedFlipped =
            Transform2D::scaleAround(-1.0f, 1.0f, 0.0f, 0.0f) * Transform2D::rotation(0.25f);
        assert(transform.GetTransform().approximatelyEquals(expectedFlipped));
        assert(transform.getRebuildCount() == 4 && transform.getRevision() == 4);
    }

    // ---------------------------------------------------------------- 翻转顺序与组合
    {
        DirtyTransform transform;
        assert(transform.SetPivot(4.0f, 6.0f));
        assert(transform.SetRotation(0.5f));
        assert(transform.SetFlip(true, false));
        assert(transform.isDirty());

        const Transform2D expected =
            Transform2D::scaleAround(-1.0f, 1.0f, 4.0f, 6.0f) *
            Transform2D::rotationAround(0.5f, 4.0f, 6.0f);
        const Transform2D& actual = transform.GetTransform();
        assert(actual.approximatelyEquals(expected));

        // 同时翻转 X / Y。
        assert(transform.SetFlip(true, true));
        const Transform2D expectedBoth =
            Transform2D::scaleAround(-1.0f, 1.0f, 4.0f, 6.0f) *
            Transform2D::scaleAround(1.0f, -1.0f, 4.0f, 6.0f) *
            Transform2D::rotationAround(0.5f, 4.0f, 6.0f);
        assert(transform.GetTransform().approximatelyEquals(expectedBoth));

        // 关闭翻转与旋转后回到单位矩阵。
        assert(transform.SetFlip(false, false));
        assert(transform.SetRotation(0.0f));
        assert(transform.GetTransform().isIdentity());
    }

    // MarkDirty / Assign / Reset。
    {
        DirtyTransform transform;
        assert(transform.SetParams(2.0f, 3.0f, 0.25f, true, false));
        static_cast<void>(transform.GetTransform());
        const std::uint64_t beforeRev = transform.getRevision();
        const std::uint64_t beforeRebuild = transform.getRebuildCount();
        assert(beforeRev == 1 && beforeRebuild == 1);

        transform.MarkDirty();
        assert(transform.isDirty());
        static_cast<void>(transform.GetTransform());
        assert(!transform.isDirty());
        assert(transform.getRevision() == beforeRev + 1);
        assert(transform.getRebuildCount() == beforeRebuild + 1);

        const Transform2D custom = Transform2D::translation(7.0f, 8.0f);
        assert(transform.Assign(custom));
        assert(!transform.isDirty());
        assert(transform.getRevision() == beforeRev + 2);
        assert(transform.getRebuildCount() == beforeRebuild + 1); // Assign 不计入重建
        assert(transform.GetTransform().approximatelyEquals(custom));
        assert(transform.getRebuildCount() == beforeRebuild + 1);

        transform.Reset();
        assert(!transform.isDirty());
        assert(transform.getPivotX() == 0.0f && transform.getPivotY() == 0.0f);
        assert(transform.getRotation() == 0.0f);
        assert(!transform.getFlipX() && !transform.getFlipY());
        assert(transform.getRevision() == 0 && transform.getRebuildCount() == 0);
        assert(transform.GetTransform().isIdentity());
    }

    // ---------------------------------------------------------------- 有限性验证
    {
        const float nan = std::numeric_limits<float>::quiet_NaN();
        const float inf = std::numeric_limits<float>::infinity();

        DirtyTransform transform;
        assert(transform.SetParams(10.0f, 20.0f, 0.25f, true, false));
        static_cast<void>(transform.GetTransform());
        const std::uint64_t revision = transform.getRevision();
        const std::uint64_t rebuilds = transform.getRebuildCount();

        // 非法旋转/锚点被忽略，不置脏、不修改已有参数。
        assert(!transform.SetRotation(nan));
        assert(!transform.SetRotation(inf));
        assert(!transform.SetRotation(-inf));
        assert(transform.getRotation() == 0.25f);
        assert(!transform.isDirty());

        assert(!transform.SetPivot(nan, inf));
        assert(transform.getPivotX() == 10.0f && transform.getPivotY() == 20.0f);
        assert(!transform.isDirty());
        assert(!transform.SetParams(nan, inf, nan, true, false));
        assert(transform.getPivotX() == 10.0f && transform.getPivotY() == 20.0f);
        assert(transform.getRotation() == 0.25f);
        assert(!transform.isDirty());

        // 与 scene::Transform2D 一致：合法分量仍然生效，非法分量单独忽略。
        assert(transform.SetParams(nan, 30.0f, 0.5f, true, false));
        assert(transform.getPivotX() == 10.0f);
        assert(transform.getPivotY() == 30.0f);
        assert(transform.getRotation() == 0.5f);
        assert(transform.isDirty());
        static_cast<void>(transform.GetTransform());
        assert(transform.getRevision() == revision + 1);

        // 非有限矩阵不可 Assign，缓存与 revision 保持不变。
        const Transform2D invalid = Transform2D::translation(inf, 0.0f);
        assert(!transform.Assign(invalid));
        assert(transform.getRevision() == revision + 1);
        assert(!transform.isDirty());
        assert(transform.GetTransform().approximatelyEquals(
            Transform2D::scaleAround(-1.0f, 1.0f, 10.0f, 30.0f) *
            Transform2D::rotationAround(0.5f, 10.0f, 30.0f)));

        assert(transform.getRebuildCount() == rebuilds + 1);
    }

    // ---------------------------------------------------------------- Sprite 集成
    {
        Sprite sprite;
        sprite.setSize(10.0f, 20.0f);
        sprite.setPosition(100.0f, 200.0f);
        sprite.setOrigin(0.5f, 0.5f); // 锚点世界坐标 = (105, 210)

        // 首次访问：pivot 从 (0,0) 变为 (105,210)，触发一次重建（结果仍为单位矩阵）。
        const Transform2D& initial = sprite.getLocalTransform();
        assert(initial.isIdentity());
        assert(sprite.getLocalTransformRebuildCount() == 1);
        assert(sprite.getLocalTransformRevision() == 1);

        // 参数不变：命中缓存（同一地址且不增加重建次数）。
        const Transform2D& again = sprite.getLocalTransform();
        assert(&again == &initial);
        assert(sprite.getLocalTransformRebuildCount() == 1);
        assert(sprite.getLocalTransformRevision() == 1);

        // 旋转：围绕当前锚点。
        sprite.setAngle(0.5f);
        const Transform2D& rotated = sprite.getLocalTransform();
        assert(rotated.approximatelyEquals(Transform2D::rotationAround(0.5f, 105.0f, 210.0f)));
        assert(sprite.getLocalTransformRebuildCount() == 2);
        assert(sprite.getLocalTransformRevision() == 2);

        // 翻转 X：FlipX -> Rotation。
        sprite.setFlipX(true);
        const Transform2D& flipped = sprite.getLocalTransform();
        const Transform2D expectedFlipped =
            Transform2D::scaleAround(-1.0f, 1.0f, 105.0f, 210.0f) *
            Transform2D::rotationAround(0.5f, 105.0f, 210.0f);
        assert(flipped.approximatelyEquals(expectedFlipped));
        assert(sprite.getLocalTransformRebuildCount() == 3);
        // 抽样点验证与旧实现顺序一致。
        assert(nearPoint(flipped.transformPoint(0.0f, 0.0f),
                         expectedFlipped.transformPoint(0.0f, 0.0f), 1e-3f));
        assert(nearPoint(flipped.transformPoint(105.0f, 210.0f), {105.0f, 210.0f}, 1e-3f));

        // 缩放不影响局部变换（只影响目标矩形），不应触发重建。
        sprite.setScale(2.0f, 3.0f);
        static_cast<void>(sprite.getLocalTransform());
        assert(sprite.getLocalTransformRebuildCount() == 3);
        const SpriteRect dest = sprite.getDestinationRect();
        assert(near(dest.width, 20.0f) && near(dest.height, 60.0f));

        // 位置变化改变锚点 → 重建。
        sprite.setPosition(110.0f, 220.0f); // 锚点 = (115, 230)
        const Transform2D& moved = sprite.getLocalTransform();
        const Transform2D expectedMoved =
            Transform2D::scaleAround(-1.0f, 1.0f, 115.0f, 230.0f) *
            Transform2D::rotationAround(0.5f, 115.0f, 230.0f);
        assert(moved.approximatelyEquals(expectedMoved));
        assert(sprite.getLocalTransformRebuildCount() == 4);

        // 尺寸 / 锚点比例变化同样改变锚点 → 重建。
        sprite.setSize(20.0f, 40.0f); // 锚点 = (120, 240)
        static_cast<void>(sprite.getLocalTransform());
        assert(sprite.getLocalTransformRebuildCount() == 5);

        sprite.setOrigin(0.25f, 0.75f); // 锚点 = (115, 250)
        const Transform2D& originChanged = sprite.getLocalTransform();
        const Transform2D expectedOrigin =
            Transform2D::scaleAround(-1.0f, 1.0f, 115.0f, 250.0f) *
            Transform2D::rotationAround(0.5f, 115.0f, 250.0f);
        assert(originChanged.approximatelyEquals(expectedOrigin));
        assert(sprite.getLocalTransformRebuildCount() == 6);

        // 关闭翻转 / 旋转后回到单位矩阵。
        sprite.setFlipX(false);
        sprite.setAngle(0.0f);
        const Transform2D& identity = sprite.getLocalTransform();
        assert(identity.isIdentity());
        assert(sprite.getLocalTransformRebuildCount() == 7);

        // 重复查询命中缓存。
        for(int i = 0; i < 8; ++i) {
            assert(sprite.getLocalTransform().isIdentity());
        }
        assert(sprite.getLocalTransformRebuildCount() == 7);
    }

    // ---------------------------------------------------------------- 分层缓存：Local -> ParentWorld -> World -> Render
    {
        DirtyTransform root;
        root.SetLocalTRS(10.0f, 20.0f, 0.25f, 2.0f, 3.0f);
        root.SetOrigin(1.0f, 2.0f);
        assert(root.isLocalDirty() && root.isWorldDirty() && root.isRenderDirty());

        const Transform2D& local = root.GetLocalTransform();
        const Transform2D expectedLocal =
            Transform2D::translation(-1.0f, -2.0f) *
            Transform2D::scale(2.0f, 3.0f) *
            Transform2D::rotation(0.25f) *
            Transform2D::translation(11.0f, 22.0f);
        assert(local.approximatelyEquals(expectedLocal, 1e-4f));
        assert(root.getLocalRevision() == 1 && root.getLocalRebuildCount() == 1);
        assert(root.getRevision() == 1 && root.getRebuildCount() == 1);

        assert(root.GetParentWorldTransform().isIdentity());
        assert(root.getParentWorldRevision() == 1);
        const Transform2D& world = root.GetWorldTransform();
        assert(world.approximatelyEquals(local, 1e-4f));
        assert(root.getWorldRevision() == 1 && root.getWorldRebuildCount() == 1);
        const Transform2D& render = root.GetRenderTransform();
        assert(render.approximatelyEquals(world, 1e-4f));
        assert(root.getRenderRevision() == 1 && root.getRenderRebuildCount() == 1);
        assert(!root.isLocalDirty() && !root.isWorldDirty() && !root.isRenderDirty());
        assert(&root.GetLocalTransform() == &local);
        assert(&root.GetWorldTransform() == &world);
        assert(&root.GetRenderTransform() == &render);

        DirtyTransform child;
        child.SetLocalTRS(1.0f, 2.0f, 0.5f, 1.5f, 0.5f);
        assert(child.SetParent(&root));
        assert(child.isWorldDirty() && child.isRenderDirty());
        const Transform2D& childWorld = child.GetWorldTransform();
        assert(childWorld.approximatelyEquals(
            child.GetLocalTransform() * root.GetWorldTransform(), 1e-4f));
        assert(child.GetParentWorldTransform().approximatelyEquals(
            root.GetWorldTransform(), 1e-4f));
        const Transform2D& childRender = child.GetRenderTransform();
        assert(childRender.approximatelyEquals(childWorld, 1e-4f));

        const std::uint64_t childWorldRevision = child.getWorldRevision();
        const std::uint64_t childRenderRevision = child.getRenderRevision();

        // 渲染附加偏移只失效 Render，不影响本地/世界缓存。
        assert(child.SetRenderOffset(5.0f, 6.0f));
        assert(child.isRenderDirty() && !child.isWorldDirty() && !child.isLocalDirty());
        const Transform2D& shiftedRender = child.GetRenderTransform();
        assert(shiftedRender.approximatelyEquals(
            childWorld * Transform2D::translation(5.0f, 6.0f), 1e-4f));
        assert(child.getWorldRevision() == childWorldRevision);
        assert(child.getRenderRevision() == childRenderRevision + 1);

        // 父级 RenderLocal 不参与子级 World/Render 计算。
        assert(root.SetRenderOffset(-2.0f, 3.0f));
        assert(root.isRenderDirty() && !root.isWorldDirty());
        assert(!child.isWorldDirty() && !child.isRenderDirty());
        static_cast<void>(root.GetRenderTransform());

        auto expectChildInvalidated = [&]() {
            assert(child.isWorldDirty() && child.isRenderDirty());
            const std::uint64_t worldBefore = child.getWorldRevision();
            const std::uint64_t renderBefore = child.getRenderRevision();
            const Transform2D& childWorldNow = child.GetWorldTransform();
            assert(child.getWorldRevision() == worldBefore + 1);
            assert(childWorldNow.approximatelyEquals(
                child.GetLocalTransform() * root.GetWorldTransform(), 1e-4f));
            assert(child.getRenderRevision() == renderBefore);
            static_cast<void>(child.GetRenderTransform());
            assert(child.getRenderRevision() == renderBefore + 1);
            assert(!child.isWorldDirty() && !child.isRenderDirty());
        };

        // 位置 / 旋转 / 缩放 / 原点 / 翻转都必须传播到后代 World 与 Render。
        root.SetPosition(20.0f, 30.0f);
        expectChildInvalidated();
        root.SetRotation(0.75f);
        expectChildInvalidated();
        root.SetScale(1.25f, 0.75f);
        expectChildInvalidated();
        root.SetOrigin(3.0f, 4.0f);
        expectChildInvalidated();
        root.SetFlip(true, false);
        expectChildInvalidated();

        // 父级指针变化只失效 World/Render。
        static_cast<void>(child.GetRenderTransform());
        assert(child.SetParent(nullptr));
        assert(child.isWorldDirty() && !child.isLocalDirty());
        assert(child.GetWorldTransform().approximatelyEquals(child.GetLocalTransform(), 1e-4f));
        assert(child.SetParent(&root));
        static_cast<void>(child.GetWorldTransform());

        // 环检测。
        assert(!root.SetParent(&child));
        assert(!root.SetParent(&root));

        // 非法输入被忽略。
        static_cast<void>(root.GetRenderTransform());
        const float positionYBefore = root.getPositionY();
        assert(!root.SetPosition(std::numeric_limits<float>::quiet_NaN(),
                                 std::numeric_limits<float>::infinity()));
        assert(root.getPositionY() == positionYBefore);
        assert(!root.isLocalDirty());
        const float originXBefore = root.getOriginX();
        assert(root.SetOrigin(std::numeric_limits<float>::quiet_NaN(), 999.0f));
        assert(root.getOriginX() == originXBefore && root.getOriginY() == 999.0f);

        // Reset 清空全部阶段、参数和父级缓存依赖。
        assert(child.SetParent(nullptr));
        root.SetRenderOffset(1.0f, 2.0f);
        root.Reset();
        assert(root.getParent() == nullptr);
        assert(root.getLocalRevision() == 0 && root.getLocalRebuildCount() == 0);
        assert(root.getWorldRevision() == 0 && root.getWorldRebuildCount() == 0);
        assert(root.getRenderRevision() == 0 && root.getRenderRebuildCount() == 0);
        assert(root.GetLocalTransform().isIdentity());
        assert(root.GetWorldTransform().isIdentity());
        assert(root.GetRenderTransform().isIdentity());
        assert(!root.isLocalDirty() && !root.isWorldDirty() && !root.isRenderDirty());
    }

    // ---------------------------------------------------------------- 重点场景：父子失效 / 父旋转 / 批量修改 / 重挂 / 多层
    {
        // 1) 父对象移动：子/孙世界矩阵在查询时失效并只重建一次。
        DirtyTransform root, child, grandchild;
        root.SetPosition(10.0f, 20.0f);
        child.SetPosition(5.0f, 0.0f);
        grandchild.SetPosition(0.0f, 3.0f);
        assert(child.SetParent(&root));
        assert(grandchild.SetParent(&child));

        const Transform2D& before = grandchild.GetWorldTransform();
        const auto beforePoint = before.transformPoint(1.0f, 2.0f);
        const auto rootWorldRev = root.getWorldRevision();
        const auto childWorldRev = child.getWorldRevision();
        const auto grandWorldRev = grandchild.getWorldRevision();
        const auto childWorldRebuilds = child.getWorldRebuildCount();
        const auto grandWorldRebuilds = grandchild.getWorldRebuildCount();
        const auto childLocalRebuilds = child.getLocalRebuildCount();
        const auto grandLocalRebuilds = grandchild.getLocalRebuildCount();

        root.SetPosition(30.0f, 50.0f);
        assert(root.isLocalDirty() && root.isWorldDirty() && root.isRenderDirty());
        assert(!child.isLocalDirty() && !grandchild.isLocalDirty());
        assert(child.isWorldDirty() && child.isRenderDirty());
        assert(grandchild.isWorldDirty() && grandchild.isRenderDirty());
        assert(child.getWorldRevision() == childWorldRev && grandchild.getWorldRevision() == grandWorldRev);
        assert(child.getWorldRebuildCount() == childWorldRebuilds);
        assert(grandchild.getWorldRebuildCount() == grandWorldRebuilds);

        const Transform2D& after = grandchild.GetWorldTransform();
        assert(root.getWorldRevision() == rootWorldRev + 1);
        assert(child.getWorldRevision() == childWorldRev + 1);
        assert(grandchild.getWorldRevision() == grandWorldRev + 1);
        assert(child.getWorldRebuildCount() == childWorldRebuilds + 1);
        assert(grandchild.getWorldRebuildCount() == grandWorldRebuilds + 1);
        assert(child.getLocalRebuildCount() == childLocalRebuilds);
        assert(grandchild.getLocalRebuildCount() == grandLocalRebuilds);
        assert(after.approximatelyEquals(
            grandchild.GetLocalTransform() * child.GetLocalTransform() * root.GetLocalTransform(), 1e-4f));
        const auto afterPoint = after.transformPoint(1.0f, 2.0f);
        assert(near(afterPoint.x, beforePoint.x + 20.0f, 1e-4f));
        assert(near(afterPoint.y, beforePoint.y + 30.0f, 1e-4f));
        static_cast<void>(grandchild.GetWorldTransform());
        assert(grandchild.getWorldRevision() == grandWorldRev + 1);
        assert(grandchild.getWorldRebuildCount() == grandWorldRebuilds + 1);
    }
    {
        // 2) 父对象旋转：子世界矩阵按 Local * ParentWorld 组合（含 90 度显式坐标校验）。
        constexpr float kHalfPi = 1.5707963267948966f;
        DirtyTransform parent;
        parent.SetPosition(100.0f, 200.0f);
        parent.SetRotation(kHalfPi);
        DirtyTransform child;
        child.SetPosition(10.0f, 0.0f);
        child.SetRotation(kHalfPi);
        assert(child.SetParent(&parent));
        const Transform2D& world = child.GetWorldTransform();
        const Transform2D expected = child.GetLocalTransform() * parent.GetWorldTransform();
        assert(world.approximatelyEquals(expected, 1e-4f));
        assert(nearPoint(world.transformPoint(0.0f, 0.0f), {100.0f, 210.0f}, 1e-3f));
        assert(nearPoint(world.transformPoint(1.0f, 0.0f), {99.0f, 210.0f}, 1e-3f));

        parent.SetRotation(0.0f);
        assert(child.isWorldDirty());
        const Transform2D& upright = child.GetWorldTransform();
        assert(upright.approximatelyEquals(child.GetLocalTransform() * parent.GetWorldTransform(), 1e-4f));
        assert(nearPoint(upright.transformPoint(1.0f, 0.0f), {110.0f, 201.0f}, 1e-3f));
    }
    {
        // 3) 连续修改多个属性：查询前合并为一次 Local/World/Render 重建。
        DirtyTransform transform;
        transform.SetLocalTRS(1.0f, 2.0f, 0.0f, 1.0f, 1.0f);
        static_cast<void>(transform.GetWorldTransform());
        static_cast<void>(transform.GetRenderTransform());
        const auto localBefore = transform.getLocalRebuildCount();
        const auto worldBefore = transform.getWorldRebuildCount();
        const auto renderBefore = transform.getRenderRebuildCount();

        assert(transform.SetPosition(5.0f, 6.0f));
        assert(transform.SetX(7.0f));
        assert(transform.SetY(8.0f));
        assert(transform.SetRotation(0.5f));
        assert(transform.SetScale(2.0f, 3.0f));
        assert(transform.SetOrigin(1.0f, 2.0f));
        assert(transform.SetFlip(true, false));
        assert(transform.isDirty() && transform.isWorldDirty() && transform.isRenderDirty());
        assert(transform.getLocalRebuildCount() == localBefore);
        assert(transform.getWorldRebuildCount() == worldBefore);
        assert(transform.getRenderRebuildCount() == renderBefore);

        static_cast<void>(transform.GetLocalTransform());
        assert(transform.getLocalRebuildCount() == localBefore + 1);
        static_cast<void>(transform.GetWorldTransform());
        assert(transform.getWorldRebuildCount() == worldBefore + 1);
        assert(transform.getLocalRebuildCount() == localBefore + 1); // World 查询不重复重建 Local
        static_cast<void>(transform.GetRenderTransform());
        assert(transform.getRenderRebuildCount() == renderBefore + 1);

        assert(transform.SetRenderOffset(1.0f, 2.0f));
        assert(transform.SetRenderOffset(3.0f, 4.0f));
        assert(transform.isRenderDirty() && !transform.isWorldDirty());
        assert(transform.getRenderRebuildCount() == renderBefore + 1);
        static_cast<void>(transform.GetRenderTransform());
        assert(transform.getRenderRebuildCount() == renderBefore + 2);
        assert(!transform.SetPosition(7.0f, 8.0f));
        assert(!transform.isDirty());
    }
    {
        // 4) 父子关系变化：重挂/断开父节点只失效相关缓存，不重建旧父，后代按祖先链脏检测。
        DirtyTransform oldParent, newParent, node, leaf;
        oldParent.SetPosition(50.0f, 0.0f);
        newParent.SetPosition(0.0f, 60.0f);
        node.SetPosition(5.0f, 0.0f);
        leaf.SetPosition(0.0f, 2.0f);
        assert(node.SetParent(&oldParent));
        assert(leaf.SetParent(&node));
        static_cast<void>(oldParent.GetWorldTransform());
        static_cast<void>(newParent.GetWorldTransform());
        static_cast<void>(leaf.GetWorldTransform());
        const auto oldWorldRev = oldParent.getWorldRevision();
        const auto nodeLocalRev = node.getLocalRevision();
        const auto nodeWorldRev = node.getWorldRevision();
        const auto leafWorldRev = leaf.getWorldRevision();
        const auto nodeWorldRebuilds = node.getWorldRebuildCount();
        const auto leafWorldRebuilds = leaf.getWorldRebuildCount();

        assert(node.SetParent(&newParent));
        assert(node.getParent() == &newParent);
        assert(!oldParent.isWorldDirty() && oldParent.getWorldRevision() == oldWorldRev);
        assert(!node.isLocalDirty() && node.getLocalRevision() == nodeLocalRev);
        assert(node.isWorldDirty() && node.isRenderDirty());
        assert(leaf.isWorldDirty() && leaf.isRenderDirty());
        assert(node.getWorldRevision() == nodeWorldRev && leaf.getWorldRevision() == leafWorldRev);
        const Transform2D& leafWorldNew = leaf.GetWorldTransform();
        assert(leafWorldNew.approximatelyEquals(
            leaf.GetLocalTransform() * node.GetLocalTransform() * newParent.GetWorldTransform(), 1e-4f));
        assert(node.getWorldRevision() == nodeWorldRev + 1);
        assert(leaf.getWorldRevision() == leafWorldRev + 1);
        assert(node.getWorldRebuildCount() == nodeWorldRebuilds + 1);
        assert(leaf.getWorldRebuildCount() == leafWorldRebuilds + 1);

        // 断开父节点后节点/后代回到自身局部矩阵；重复设置同一父节点不置脏。
        assert(node.SetParent(nullptr));
        assert(node.isWorldDirty() && leaf.isWorldDirty());
        const Transform2D& rootLeafWorld = leaf.GetWorldTransform();
        assert(rootLeafWorld.approximatelyEquals(leaf.GetLocalTransform() * node.GetLocalTransform(), 1e-4f));
        static_cast<void>(node.GetRenderTransform());
        static_cast<void>(leaf.GetRenderTransform());
        assert(node.SetParent(nullptr));
        assert(!node.isWorldDirty() && !leaf.isWorldDirty());

        // 祖先重挂同样传播到后代。
        assert(node.SetParent(&oldParent));
        static_cast<void>(leaf.GetWorldTransform());
        const auto nodeWorldBeforeAncestor = node.getWorldRevision();
        const auto leafWorldBeforeAncestor = leaf.getWorldRevision();
        assert(oldParent.SetParent(&newParent));
        assert(node.isWorldDirty() && leaf.isWorldDirty());
        const Transform2D& descendantNew = leaf.GetWorldTransform();
        assert(descendantNew.approximatelyEquals(
            leaf.GetLocalTransform() * node.GetLocalTransform() *
            oldParent.GetLocalTransform() * newParent.GetWorldTransform(), 1e-4f));
        assert(node.getWorldRevision() == nodeWorldBeforeAncestor + 1);
        assert(leaf.getWorldRevision() == leafWorldBeforeAncestor + 1);

        // 环检测拒绝且保持原父级不变。
        assert(!node.SetParent(&leaf));
        assert(node.getParent() == &oldParent);
    }
    {
        // 5) 多层嵌套（root -> a -> b -> c）：一次查询每层只重建一次，重复查询零重建。
        DirtyTransform root, a, b, c;
        root.SetPosition(10.0f, 20.0f);
        a.SetPosition(3.0f, 4.0f);
        a.SetRotation(0.2f);
        b.SetPosition(0.0f, 5.0f);
        b.SetScale(2.0f, 2.0f);
        c.SetPosition(1.0f, -2.0f);
        c.SetRotation(-0.1f);
        assert(a.SetParent(&root));
        assert(b.SetParent(&a));
        assert(c.SetParent(&b));
        static_cast<void>(c.GetWorldTransform());
        const auto rootLocal = root.getLocalRebuildCount();
        const auto aLocal = a.getLocalRebuildCount();
        const auto bLocal = b.getLocalRebuildCount();
        const auto cLocal = c.getLocalRebuildCount();
        const auto rootWorld = root.getWorldRebuildCount();
        const auto aWorld = a.getWorldRebuildCount();
        const auto bWorld = b.getWorldRebuildCount();
        const auto cWorld = c.getWorldRebuildCount();
        assert(rootWorld == 1 && aWorld == 1 && bWorld == 1 && cWorld == 1);
        static_cast<void>(c.GetWorldTransform());
        assert(root.getWorldRebuildCount() == rootWorld);
        assert(a.getWorldRebuildCount() == aWorld);
        assert(b.getWorldRebuildCount() == bWorld);
        assert(c.getWorldRebuildCount() == cWorld);

        root.SetPosition(100.0f, 200.0f);
        static_cast<void>(c.GetWorldTransform());
        assert(root.getLocalRebuildCount() == rootLocal + 1);
        assert(a.getLocalRebuildCount() == aLocal && b.getLocalRebuildCount() == bLocal &&
               c.getLocalRebuildCount() == cLocal);
        assert(root.getWorldRebuildCount() == rootWorld + 1);
        assert(a.getWorldRebuildCount() == aWorld + 1);
        assert(b.getWorldRebuildCount() == bWorld + 1);
        assert(c.getWorldRebuildCount() == cWorld + 1);
        assert(c.GetWorldTransform().approximatelyEquals(
            c.GetLocalTransform() * b.GetLocalTransform() * a.GetLocalTransform() * root.GetLocalTransform(), 1e-4f));

        a.SetRotation(0.75f);
        static_cast<void>(c.GetWorldTransform());
        assert(root.getWorldRebuildCount() == rootWorld + 1); // root 未变化，不重建
        assert(a.getLocalRebuildCount() == aLocal + 1);
        assert(a.getWorldRebuildCount() == aWorld + 2);
        assert(b.getWorldRebuildCount() == bWorld + 2);
        assert(c.getWorldRebuildCount() == cWorld + 2);
        assert(b.getLocalRebuildCount() == bLocal && c.getLocalRebuildCount() == cLocal);

        // World 查询不触发 Render；Render 仅在查询时按 WorldRevision 重建一次。
        c.SetRenderOffset(1.0f, 2.0f);
        const auto cRenderBefore = c.getRenderRebuildCount();
        static_cast<void>(c.GetWorldTransform());
        assert(c.getRenderRebuildCount() == cRenderBefore);
        static_cast<void>(c.GetRenderTransform());
        assert(c.getRenderRebuildCount() == cRenderBefore + 1);
        static_cast<void>(c.GetRenderTransform());
        assert(c.getRenderRebuildCount() == cRenderBefore + 1);
    }

    // ---------------------------------------------------------------- Sprite 渲染数据与逻辑数据分离
    {
        Sprite sprite;
        sprite.setSize(10.0f, 20.0f);
        sprite.setPosition(100.0f, 200.0f);
        static_cast<void>(sprite.getTransform());
        const std::uint64_t objectTransformRevision = sprite.getTransformRevision();
        assert(!sprite.isTransformDirty());

        sprite.setScale(2.0f, 3.0f);
        sprite.setOrigin(0.25f, 0.75f);
        sprite.setFlipX(true);
        sprite.setFlipY(false);
        sprite.setOpacity(0.5f);
        sprite.setEmission(0.75f);
        sprite.setColor(0x11223344u);
        sprite.setBlendMode(2);
        sprite.setAntialiasing(true);
        sprite.setScrollFactor(0.25f, 0.5f);
        sprite.setFrame(1.0f, 2.0f, 3.0f, 4.0f);

        const G2E::SpriteRenderData& renderData = sprite.getRenderData();
        assert(renderData.scaleX == 2.0f && renderData.scaleY == 3.0f);
        assert(renderData.originX == 0.25f && renderData.originY == 0.75f);
        assert(renderData.flipX && !renderData.flipY);
        assert(renderData.opacity == 0.5f && renderData.emission == 0.75f);
        assert(renderData.color == 0x11223344u);
        assert(renderData.blendMode == 2);
        assert(renderData.antialiasing);
        assert(renderData.scrollFactorX == 0.25f && renderData.scrollFactorY == 0.5f);
        assert(renderData.frame.x == 1.0f && renderData.frame.y == 2.0f);
        assert(renderData.frame.width == 3.0f && renderData.frame.height == 4.0f);

        // 渲染数据变化不会污染 Object 本地逻辑变换缓存。
        assert(sprite.getTransformRevision() == objectTransformRevision);
        assert(!sprite.isTransformDirty());
        assert(sprite.getScaleX() == 2.0f && sprite.getScaleY() == 3.0f);
        assert(sprite.getOriginX() == 0.25f && sprite.getOriginY() == 0.75f);
        assert(sprite.getFrame().width == 3.0f && sprite.getFrame().height == 4.0f);

        // 局部视觉变换仍由 DirtyTransform 缓存并随原点/翻转变化重建。
        const std::uint64_t rebuildBefore = sprite.getLocalTransformRebuildCount();
        const Transform2D& local = sprite.getLocalTransform();
        assert(sprite.getLocalTransformRebuildCount() == rebuildBefore + 1);
        assert(local.approximatelyEquals(
            Transform2D::scaleAround(-1.0f, 1.0f, 102.5f, 215.0f) *
            Transform2D::rotationAround(sprite.getAngle(), 102.5f, 215.0f), 1e-4f));
        static_cast<void>(sprite.getLocalTransform());
        assert(sprite.getLocalTransformRebuildCount() == rebuildBefore + 1);
    }

    std::cout << "DirtyTransformCheck passed\n";
    return 0;
}

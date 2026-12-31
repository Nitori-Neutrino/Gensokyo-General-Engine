#include "scene/Component.h"
#include "scene/GameObject.h"
#include "scene/ObjectGroup.h"
#include "scene/Scene.h"
#include "scene/SceneManager.h"
#include "scene/Transform2D.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>

namespace G2E {
class Render2D; // 测试只比较地址，不实际解引用渲染器
}

using G2E::scene::Component;
using G2E::scene::GameObject;
using G2E::scene::ObjectGroup;
using G2E::scene::Scene;
using G2E::scene::SceneManager;
using G2E::scene::Transform2D;
using MathTransform = G2E::Transform2D;

namespace {
bool near(float a, float b, float epsilon = 1e-4f) noexcept {
    return std::fabs(a - b) <= epsilon;
}

bool nearPoint(const DirectX::XMFLOAT2& point, float x, float y, float epsilon = 1e-3f) noexcept {
    return near(point.x, x, epsilon) && near(point.y, y, epsilon);
}

// 用于 draw 测试的假渲染器地址（scene 层不访问 Render2D 成员，只转发引用）。
G2E::Render2D* fakeRenderer() noexcept {
    return reinterpret_cast<G2E::Render2D*>(static_cast<std::uintptr_t>(0x1000));
}

// ---------------------------------------------------------------- 测试组件
class TestComponent:public Component {
public:
    inline static int liveCount = 0;
    inline static int destroyHookCount = 0;

    int value = 0;
    int attachCount = 0;
    int startCount = 0;
    int updateCount = 0;
    int drawCount = 0;
    int detachCount = 0;
    int destroyCount = 0;
    float lastDelta = 0.0f;
    const void* lastRenderer = nullptr;
    bool lookupAvailableInAttach = false;

    explicit TestComponent(int value_ = 0):value(value_) {++liveCount;}
    ~TestComponent() override {--liveCount;}

    void onAttach(GameObject& owner) override {
        ++attachCount;
        lookupAvailableInAttach = owner.getComponent<TestComponent>() == this;
    }
    void onStart() override {++startCount;}
    void onUpdate(float deltaTime) override {
        ++updateCount;
        lastDelta = deltaTime;
    }
    void onDraw(G2E::Render2D& renderer) override {
        ++drawCount;
        lastRenderer = &renderer;
    }
    void onDetach() override {++detachCount;}
    void onDestroy() override {
        ++destroyCount;
        ++destroyHookCount;
    }
};

// 在 onUpdate 中移除自己：应延迟到本次遍历结束后析构，不能悬空。
class SelfRemovingComponent:public Component {
public:
    inline static int liveCount = 0;
    inline static int updateCount = 0;
    inline static int detachCount = 0;

    SelfRemovingComponent() {++liveCount;}
    ~SelfRemovingComponent() override {--liveCount;}

    void onUpdate(float) override {
        ++updateCount;
        getOwner()->removeComponent<SelfRemovingComponent>();
    }
    void onDetach() override {++detachCount;}
};

// 在 onUpdate 中销毁宿主：应延迟清理，结束后宿主进入 destroyed 状态。
class OwnerDestroyingComponent:public Component {
public:
    inline static int liveCount = 0;
    inline static int updateCount = 0;
    inline static int destroyCount = 0;

    OwnerDestroyingComponent() {++liveCount;}
    ~OwnerDestroyingComponent() override {--liveCount;}

    void onUpdate(float) override {
        ++updateCount;
        getOwner()->destroy();
    }
    void onDestroy() override {++destroyCount;}
};

// 记录 onStart / onUpdate / onDraw 时机：用于验证 draw 不会启动组件。
class LifecycleProbeComponent:public Component {
public:
    inline static int liveCount = 0;
    inline static int startCount = 0;
    inline static int updateCount = 0;
    inline static int drawCount = 0;
    inline static int detachCount = 0;
    inline static int destroyCount = 0;

    LifecycleProbeComponent() {++liveCount;}
    ~LifecycleProbeComponent() override {--liveCount;}

    void onStart() override {++startCount;}
    void onUpdate(float) override {++updateCount;}
    void onDraw(G2E::Render2D&) override {++drawCount;}
    void onDetach() override {++detachCount;}
    void onDestroy() override {++destroyCount;}
};

class SelfRemovingOnAttachComponent:public Component {
public:
    inline static int liveCount = 0;
    SelfRemovingOnAttachComponent() {++liveCount;}
    ~SelfRemovingOnAttachComponent() override {--liveCount;}
    void onAttach(GameObject& owner) override {
        owner.removeComponent<SelfRemovingOnAttachComponent>();
    }
};

class OwnerDestroyingOnAttachComponent:public Component {
public:
    inline static int liveCount = 0;
    OwnerDestroyingOnAttachComponent() {++liveCount;}
    ~OwnerDestroyingOnAttachComponent() override {--liveCount;}
    void onAttach(GameObject& owner) override {owner.destroy();}
};

class ExtraProbeComponent:public Component {
public:
    inline static int liveCount = 0;
    int updateCount = 0;
    ExtraProbeComponent() {++liveCount;}
    ~ExtraProbeComponent() override {--liveCount;}
    void onUpdate(float) override {++updateCount;}
};

class AddDuringDestroyProbe:public Component {
public:
    inline static int attempts = 0;
    inline static int rejected = 0;
    void onDetach() override {
        ++attempts;
        if(getOwner() != nullptr && getOwner()->tryAddComponent<ExtraProbeComponent>() == nullptr) ++rejected;
    }
    void onDestroy() override {
        ++attempts;
        if(getOwner() != nullptr && getOwner()->tryAddComponent<ExtraProbeComponent>() == nullptr) ++rejected;
    }
};

// ---------------------------------------------------------------- 计数对象
class CountingObject:public GameObject {
public:
    int updateCount = 0;
    int drawCount = 0;
    int destroyCount = 0;
    float lastDelta = 0.0f;

    void onUpdate(float deltaTime) override {
        ++updateCount;
        lastDelta = deltaTime;
    }
    void onDraw(G2E::Render2D&) override {++drawCount;}
    void onDestroy() noexcept override {++destroyCount;}
};

// update 时把自己从组里移除的对象（验证遍历期间 remove 安全）。
class GroupRemovingObject:public GameObject {
public:
    ObjectGroup* group = nullptr;
    int updateCount = 0;

    void onUpdate(float) override {
        ++updateCount;
        if(group != nullptr) group->remove(this);
    }
};

// ---------------------------------------------------------------- 测试场景
class TestScene:public Scene {
public:
    inline static int totalLoads = 0;
    inline static int totalUnloads = 0;
    inline static int totalActivates = 0;
    inline static int totalDeactivates = 0;

    TestScene() = default;
    explicit TestScene(std::string name):Scene(std::move(name)) {}

    int updateHookCount = 0;
    int drawHookCount = 0;

    void onLoad() override {++totalLoads;}
    void onUnload() override {++totalUnloads;}
    void onActivate() override {++totalActivates;}
    void onDeactivate() override {++totalDeactivates;}
    void onUpdate(float) override {++updateHookCount;}
    void onDraw(G2E::Render2D&) override {++drawHookCount;}

    static void resetCounters() {
        totalLoads = totalUnloads = totalActivates = totalDeactivates = 0;
    }
};

class AsyncScene:public TestScene {
public:
    int preloadCount = 0;
    int stepCount = 0;
    int stepsRemaining = 2;

    explicit AsyncScene(std::string name):TestScene(std::move(name)) {}

    void onPreload() override {++preloadCount;}
    bool onAsyncLoadStep(float) override {
        ++stepCount;
        return --stepsRemaining <= 0;
    }
};

class LifecycleScene:public Scene {
public:
    int loadHookCount = 0;
    int unloadHookCount = 0;
    int objectsAtUnload = -1;

    LifecycleScene():Scene("lifecycle") {}

    void onLoad() override {
        ++loadHookCount;
        auto& object = createObject<CountingObject>();
        object.name = "Auto";
    }
    void onUnload() override {
        ++unloadHookCount;
        objectsAtUnload = static_cast<int>(getObjectCount());
    }
};

class SwitchingScene:public Scene {
public:
    SceneManager* manager = nullptr;
    int updateCount = 0;

    SwitchingScene():Scene("switching") {}

    void onUpdate(float) override {
        ++updateCount;
        if(updateCount == 1 && manager != nullptr) {
            manager->switchTo(std::make_unique<TestScene>("next"));
        }
    }
};

// 在组件 update 中清空整个场景：所有权应延迟到本次遍历结束后释放。
class SceneClearingComponent:public Component {
public:
    inline static int updateCount = 0;
    inline static int detachCount = 0;

    void onUpdate(float) override {
        ++updateCount;
        if(getOwner() != nullptr && getOwner()->getScene() != nullptr) {
            getOwner()->getScene()->clearObjects();
        }
    }
    void onDetach() override {++detachCount;}
};

// ---------------------------------------------------------------- 延迟队列 / 事务测试辅助

class QueueProbeObject:public GameObject {
public:
    inline static int liveCount = 0;
    inline static int totalDestroyCount = 0;
    inline static int maxDestroyQueueObserved = 0;
    QueueProbeObject() {++liveCount;}
    ~QueueProbeObject() override {--liveCount;}

    void onUpdate(float) override {
        ++updateCount;
        if(scene == nullptr) return;
        sawUpdatingPhase = scene->getExecutionPhase() == Scene::ExecutionPhase::Updating;
        if(!spawnOnce || spawned) return;
        spawned = true;
        auto& first = scene->createObject<QueueProbeObject>();
        first.name = "SpawnA";
        first.scene = scene;
        auto& second = scene->createObject<QueueProbeObject>();
        second.name = "SpawnB";
        second.scene = scene;
        pendingAddObserved = static_cast<int>(scene->getPendingAddCount());
        if(target != nullptr) {
            destroyedTargetAccepted = scene->destroyObject(target);
            pendingRemoveObserved = static_cast<int>(scene->getPendingRemoveCount());
            targetStillQueryable = scene->containsObject(target);
            pendingAddMember = &first;
            pendingAddSecond = &second;
        }
    }

    void onDraw(G2E::Render2D&) override {
        ++drawCount;
        if(scene != nullptr) {
            sawDrawingPhase = scene->getExecutionPhase() == Scene::ExecutionPhase::Drawing;
        }
    }

    void onDestroy() noexcept override {
        ++destroyCount;
        ++totalDestroyCount;
        if(scene != nullptr) {
            destroyQueueObservedInDestroy = static_cast<int>(scene->getDestroyQueueCount());
            if(destroyQueueObservedInDestroy > maxDestroyQueueObserved) {
                maxDestroyQueueObserved = destroyQueueObservedInDestroy;
            }
        }
    }

    Scene* scene = nullptr;
    QueueProbeObject* target = nullptr;
    int updateCount = 0;
    int drawCount = 0;
    int destroyCount = 0;
    bool spawnOnce = false;
    bool spawned = false;
    bool sawUpdatingPhase = false;
    bool sawDrawingPhase = false;
    bool destroyedTargetAccepted = false;
    bool targetStillQueryable = false;
    int pendingAddObserved = 0;
    int pendingRemoveObserved = 0;
    int destroyQueueObservedInDestroy = 0;
    QueueProbeObject* pendingAddMember = nullptr;
    QueueProbeObject* pendingAddSecond = nullptr;
};

class PhaseProbeScene:public Scene {
public:
    int loadPhase = -1;
    int activatePhase = -1;
    int updatePhase = -1;
    int drawPhase = -1;
    int deactivatePhase = -1;
    int unloadPhase = -1;

    PhaseProbeScene():Scene("phase") {}

    void onLoad() override {loadPhase = static_cast<int>(getExecutionPhase());}
    void onActivate() override {activatePhase = static_cast<int>(getExecutionPhase());}
    void onUpdate(float) override {updatePhase = static_cast<int>(getExecutionPhase());}
    void onDraw(G2E::Render2D&) override {drawPhase = static_cast<int>(getExecutionPhase());}
    void onDeactivate() override {deactivatePhase = static_cast<int>(getExecutionPhase());}
    void onUnload() override {unloadPhase = static_cast<int>(getExecutionPhase());}
};

class ThrowingPreloadScene:public TestScene {
public:
    explicit ThrowingPreloadScene(std::string name):TestScene(std::move(name)) {}
    void onPreload() override {
        ++preloadCount;
        throw std::runtime_error("preload failed");
    }
    int preloadCount = 0;
};

class ThrowingLoadScene:public TestScene {
public:
    ThrowingLoadScene():TestScene("throwing-load") {}
    void onLoad() override {
        auto& partial = createObject<CountingObject>();
        partial.name = "Partial";
        createGroup("partial-group");
        ++loadCalls;
        throw std::runtime_error("load failed");
    }
    int loadCalls = 0;
};

class ThrowingAsyncScene:public TestScene {
public:
    explicit ThrowingAsyncScene(std::string name):TestScene(std::move(name)) {}
    bool onAsyncLoadStep(float) override {
        ++stepCalls;
        throw std::runtime_error("async step failed");
    }
    int stepCalls = 0;
};

// ---------------------------------------------------------------- Transform2D
void testTransform2D() {
    Transform2D root;
    assert(root.getX() == 0.0f && root.getY() == 0.0f);
    assert(root.getRotation() == 0.0f);
    assert(root.getScaleX() == 1.0f && root.getScaleY() == 1.0f);
    assert(root.getParent() == nullptr && root.getChildCount() == 0);
    assert(root.getOwner() == nullptr);
    assert(root.getLocalMatrix().isIdentity() && root.getWorldMatrix().isIdentity());
    assert(root.getLocalRebuildCount() == 0 && root.getWorldRebuildCount() == 0);

    // 参数变化 -> 置脏；读取缓存 -> 重建一次。
    root.setPosition(10.0f, 20.0f);
    assert(root.isLocalDirty() && root.isWorldDirty());
    const MathTransform& local = root.getLocalMatrix();
    assert(!root.isLocalDirty());
    assert(local.approximatelyEquals(MathTransform::translation(10.0f, 20.0f)));
    assert(root.getLocalRebuildCount() == 1 && root.getLocalRevision() == 1);

    const MathTransform& world = root.getWorldMatrix();
    assert(world.approximatelyEquals(MathTransform::translation(10.0f, 20.0f)));
    assert(!root.isWorldDirty());
    assert(root.getWorldRebuildCount() == 1 && root.getWorldRevision() == 1);

    // 未变化时命中缓存（同一地址且不增加重建次数）。
    assert(&root.getLocalMatrix() == &local);
    assert(&root.getWorldMatrix() == &world);
    assert(root.getLocalRebuildCount() == 1 && root.getWorldRebuildCount() == 1);

    // 非法值被忽略；move 累加。
    root.setPosition(std::numeric_limits<float>::quiet_NaN(), 50.0f);
    assert(root.getX() == 10.0f && root.getY() == 50.0f);
    root.move(5.0f, -10.0f);
    assert(root.getX() == 15.0f && root.getY() == 40.0f);

    // 旋转 + 缩放：与 fromTRS 一致。
    root.reset();
    assert(near(root.getX(), 0.0f) && near(root.getY(), 0.0f));
    assert(near(root.getRotation(), 0.0f) && near(root.getScaleX(), 1.0f) && near(root.getScaleY(), 1.0f));
    root.setPosition(3.0f, 4.0f);
    root.setRotation(0.5f);
    root.setScale(2.0f, 3.0f);
    assert(root.getLocalMatrix().approximatelyEquals(
        MathTransform::fromTRS(3.0f, 4.0f, 0.5f, 2.0f, 3.0f)));
    assert(near(root.getWorldRotation(), 0.5f));
    assert(near(root.getWorldScale().x, 2.0f) && near(root.getWorldScale().y, 3.0f));

    // 父子层级：世界矩阵 = 局部矩阵 * 父节点世界矩阵。
    Transform2D parent;
    parent.setPosition(100.0f, 50.0f);
    parent.setRotation(0.25f);
    parent.setScale(2.0f, 2.0f);

    Transform2D child;
    child.setPosition(10.0f, 0.0f);
    assert(child.setParent(&parent));
    assert(child.getParent() == &parent);
    assert(parent.getChildCount() == 1 && parent.getChild(0) == &child);
    assert(parent.getChild(1) == nullptr);

    const MathTransform& childWorld = child.getWorldMatrix();
    assert(childWorld.approximatelyEquals(child.getLocalMatrix() * parent.getWorldMatrix()));

    // 子节点局部点经世界变换：先子局部，再父变换。
    const DirectX::XMFLOAT2 localPoint{3.0f, 4.0f};
    const DirectX::XMFLOAT2 manual = parent.getWorldMatrix().transformPoint(
        child.getLocalMatrix().transformPoint(localPoint));
    const DirectX::XMFLOAT2 transformed = child.localToWorld(localPoint);
    assert(near(transformed.x, manual.x) && near(transformed.y, manual.y));

    DirectX::XMFLOAT2 roundTrip{};
    assert(child.worldToLocal(transformed, roundTrip));
    assert(near(roundTrip.x, localPoint.x) && near(roundTrip.y, localPoint.y));

    // 父节点变化后，子节点世界矩阵按需重建（revision 自动变化）。
    const std::uint64_t childWorldRevisionBefore = child.getWorldRevision();
    const std::uint64_t childWorldRebuildsBefore = child.getWorldRebuildCount();
    parent.setPosition(200.0f, 60.0f);
    const MathTransform& rebuilt = child.getWorldMatrix();
    assert(child.getWorldRevision() == childWorldRevisionBefore + 1);
    assert(child.getWorldRebuildCount() == childWorldRebuildsBefore + 1);
    assert(rebuilt.approximatelyEquals(child.getLocalMatrix() * parent.getWorldMatrix()));
    static_cast<void>(child.getWorldMatrix());
    assert(child.getWorldRevision() == childWorldRevisionBefore + 1);

    // 世界位置：子局部原点经父变换后的位置。
    const DirectX::XMFLOAT2 worldPos = child.getWorldPosition();
    const DirectX::XMFLOAT2 expectedPos = parent.getWorldMatrix().transformPoint(10.0f, 0.0f);
    assert(near(worldPos.x, expectedPos.x) && near(worldPos.y, expectedPos.y));

    // 环检测：不能把父节点挂到自己的后代上。
    assert(!parent.setParent(&child));
    assert(!parent.setParent(&parent));
    assert(parent.getParent() == nullptr);
    assert(!parent.addChild(&parent));

    // 断开 / 重新挂接。
    assert(child.setParent(nullptr));
    assert(child.getParent() == nullptr && parent.getChildCount() == 0);
    assert(child.getWorldMatrix().approximatelyEquals(child.getLocalMatrix()));

    assert(parent.addChild(&child));
    assert(child.getParent() == &parent);
    assert(parent.removeChild(&child));
    assert(child.getParent() == nullptr);
    assert(!parent.removeChild(&child));

    // 父节点析构后，子节点自动变为根节点并按自身局部矩阵计算世界矩阵。
    {
        Transform2D survivingChild;
        survivingChild.setPosition(1.0f, 2.0f);
        {
            Transform2D temporaryParent;
            temporaryParent.setPosition(5.0f, 5.0f);
            assert(survivingChild.setParent(&temporaryParent));
            assert(nearPoint(survivingChild.getWorldPosition(), 6.0f, 7.0f));
        }
        assert(survivingChild.getParent() == nullptr);
        assert(nearPoint(survivingChild.getWorldPosition(), 1.0f, 2.0f));
    }

    // detachAllChildren。
    {
        Transform2D p;
        Transform2D c1;
        Transform2D c2;
        assert(c1.setParent(&p) && c2.setParent(&p));
        assert(p.getChildCount() == 2);
        p.detachAllChildren();
        assert(p.getChildCount() == 0);
        assert(c1.getParent() == nullptr && c2.getParent() == nullptr);
    }

    // 构造器。
    {
        Transform2D t(1.0f, 2.0f, 0.25f, 3.0f, 4.0f);
        assert(t.getX() == 1.0f && t.getY() == 2.0f);
        assert(t.getRotation() == 0.25f && t.getScaleX() == 3.0f && t.getScaleY() == 4.0f);
    }
}

// ---------------------------------------------------------------- GameObject / Component
void testGameObjectAndComponents() {
    TestComponent::liveCount = 0;
    TestComponent::destroyHookCount = 0;

    GameObject object;
    object.name = "Player";
    assert(object.transform.getOwner() == &object);
    assert(object.getComponentCount() == 0 && !object.hasComponent<TestComponent>());
    assert(object.getComponent<TestComponent>() == nullptr);
    assert(object.getComponentAt(0) == nullptr);

    TestComponent& first = object.addComponent<TestComponent>(42);
    assert(first.value == 42 && first.getOwner() == &object);
    assert(first.attachCount == 1 && first.lookupAvailableInAttach);
    assert(object.hasComponent<TestComponent>() && object.getComponent<TestComponent>() == &first);
    const GameObject& constObject = object;
    assert(constObject.getComponent<TestComponent>() == &first);
    assert(object.getComponentCount() == 1 && object.getComponentAt(0) == &first);

    // 重复添加同类型组件：替换旧实例（旧组件 onDetach + onDestroy + 析构）。
    TestComponent& second = object.addComponent<TestComponent>(7);
    assert(second.value == 7);
    assert(object.getComponentCount() == 1 && object.getComponent<TestComponent>() == &second);
    assert(TestComponent::liveCount == 1 && TestComponent::destroyHookCount == 1);

    // update：首次驱动触发 onStart 一次，之后每次 onUpdate。
    object.update(0.5f);
    assert(second.startCount == 1 && second.updateCount == 1 && near(second.lastDelta, 0.5f));
    object.update(0.25f);
    assert(second.startCount == 1 && second.updateCount == 2 && near(second.lastDelta, 0.25f));

    // 禁用组件：跳过 update / draw。
    second.setEnabled(false);
    object.update(1.0f);
    object.draw(*fakeRenderer());
    assert(second.updateCount == 2 && second.drawCount == 0);
    second.setEnabled(true);

    // draw：组件 onDraw 收到渲染器引用。
    object.draw(*fakeRenderer());
    assert(second.drawCount == 1 && second.lastRenderer == fakeRenderer());
    object.visible = false;
    object.draw(*fakeRenderer());
    assert(second.drawCount == 1);
    object.visible = true;

    // active=false 跳过 update。
    object.active = false;
    object.update(1.0f);
    assert(second.updateCount == 2);
    object.active = true;

    // 移除组件：立即 onDetach + onDestroy + 析构，查询表同步清除。
    assert(object.removeComponent<TestComponent>());
    assert(!object.hasComponent<TestComponent>() && object.getComponentCount() == 0);
    assert(TestComponent::liveCount == 0 && TestComponent::destroyHookCount == 2);
    assert(!object.removeComponent<TestComponent>());

    // 组件在 onUpdate 中移除自己：本次遍历安全，结束后才析构。
    SelfRemovingComponent::liveCount = SelfRemovingComponent::updateCount = SelfRemovingComponent::detachCount = 0;
    object.addComponent<SelfRemovingComponent>();
    assert(SelfRemovingComponent::liveCount == 1);
    object.update(0.1f);
    assert(SelfRemovingComponent::updateCount == 1);
    assert(SelfRemovingComponent::detachCount == 1);
    assert(SelfRemovingComponent::liveCount == 0);
    assert(object.getComponentCount() == 0 && !object.hasComponent<SelfRemovingComponent>());

    // 组件在 onUpdate 中销毁宿主：延迟到本次遍历结束后清理。
    OwnerDestroyingComponent::liveCount = OwnerDestroyingComponent::updateCount = OwnerDestroyingComponent::destroyCount = 0;
    {
        GameObject doomed;
        doomed.addComponent<OwnerDestroyingComponent>();
        doomed.update(0.1f);
        assert(OwnerDestroyingComponent::updateCount == 1);
        assert(doomed.isDestroyed());
        assert(OwnerDestroyingComponent::destroyCount == 1);
        assert(OwnerDestroyingComponent::liveCount == 0);
        assert(doomed.getComponentCount() == 0);
        // 销毁后 update / draw 均为 no-op。
        doomed.update(0.1f);
        doomed.draw(*fakeRenderer());
        assert(OwnerDestroyingComponent::updateCount == 1);
    }

    // 层级 active / visible 继承。
    {
        GameObject root;
        GameObject child;
        child.setParent(&root);
        assert(child.getParent() == &root);
        assert(child.isActiveInHierarchy() && child.isVisibleInHierarchy());

        TestComponent& childComponent = child.addComponent<TestComponent>();

        root.active = false;
        assert(!child.isActiveInHierarchy());
        child.update(0.5f); // 父级 inactive -> 子级不更新
        assert(childComponent.updateCount == 0);

        root.active = true;
        assert(child.isActiveInHierarchy());
        child.update(0.5f);
        assert(childComponent.updateCount == 1);

        root.visible = false;
        assert(!child.isVisibleInHierarchy());
        child.draw(*fakeRenderer());
        assert(childComponent.drawCount == 0);
        root.visible = true;

        // 销毁父对象：子对象变根节点。
        root.destroy();
        assert(root.isDestroyed());
        assert(child.getParent() == nullptr);
        assert(childComponent.updateCount == 1);
    }

    // 普通子类钩子 onUpdate / onDraw / onDestroy 也会被调用。
    CountingObject counted;
    counted.update(0.5f);
    counted.draw(*fakeRenderer());
    assert(counted.updateCount == 1 && counted.drawCount == 1);
    counted.destroy();
    assert(counted.destroyCount == 1 && counted.isDestroyed());

    // 同类型组件替换 / 移除后对象继续可用。
    object.addComponent<TestComponent>(1);
    object.addComponent<TestComponent>(2);
    assert(object.getComponent<TestComponent>()->value == 2);
    object.destroy();
    assert(TestComponent::liveCount == 0);
}

// ---------------------------------------------------------------- ObjectGroup
void testObjectGroup() {
    GameObject a;
    GameObject b;
    GameObject c;
    a.name = "a";
    b.name = "b";
    c.name = "c";

    ObjectGroup group("enemies");
    assert(group.getName() == "enemies");
    assert(group.isEmpty() && group.size() == 0);
    assert(group.add(&a) && group.add(&b) && group.add(&c));
    assert(!group.add(&a)); // 重复添加忽略
    assert(!group.add(nullptr));
    assert(group.size() == 3 && !group.isEmpty());
    assert(group.contains(&a) && group.contains(&c));
    assert(group.get(0) == &a && group.get(1) == &b && group.get(2) == &c);
    assert(group.get(3) == nullptr);
    assert(group.findByName("b") == &b && group.findByName("missing") == nullptr);
    assert(group.findFirst([](const GameObject& o) {return o.name == "c";}) == &c);
    int visited = 0;
    group.forEach([&visited](const GameObject&) {++visited;});
    assert(visited == 3);

    // 批量状态修改。
    group.setActive(false);
    assert(!a.active && !b.active && !c.active);
    group.setActive(true);
    group.setVisible(false);
    assert(!a.visible && !b.visible && !c.visible);
    group.setVisible(true);
    group.killAll();
    assert(!a.exists() && !b.exists() && !c.exists());
    group.reviveAll();
    assert(a.exists() && b.exists() && c.exists());

    // 批量 update / draw。
    CountingObject o1;
    CountingObject o2;
    ObjectGroup counters("counters");
    assert(counters.add(&o1) && counters.add(&o2));
    counters.update(0.5f);
    counters.draw(*fakeRenderer());
    assert(o1.updateCount == 1 && o1.drawCount == 1 && near(o1.lastDelta, 0.5f));
    assert(o2.updateCount == 1 && o2.drawCount == 1);

    // 遍历期间移除成员（含 clear）：安全延迟压缩。
    GroupRemovingObject remover;
    remover.group = &counters;
    assert(counters.add(&remover));
    counters.update(0.1f);
    assert(remover.updateCount == 1);
    assert(!counters.contains(&remover));
    assert(counters.size() == 2); // o1 / o2

    // removeDestroyed 清理已销毁对象。
    o1.destroy();
    assert(counters.countDestroyed() == 1);
    counters.removeDestroyed();
    assert(counters.size() == 1 && counters.get(0) == &o2 && !counters.contains(&o1));

    // destroyAll：销毁全部成员并清空组引用。
    CountingObject d1;
    CountingObject d2;
    ObjectGroup doomed("doomed");
    assert(doomed.add(&d1) && doomed.add(&d2));
    doomed.destroyAll();
    assert(d1.isDestroyed() && d2.isDestroyed());
    assert(d1.destroyCount == 1 && d2.destroyCount == 1);
    assert(doomed.isEmpty() && doomed.size() == 0);

    // 成员在 update 中 clear 整个组：不越界，结束后为空。
    class ClearsGroupObject:public GameObject {
    public:
        ObjectGroup* group = nullptr;
        void onUpdate(float) override {if(group != nullptr) group->clear();}
    };
    ClearsGroupObject clearer;
    clearer.group = &counters;
    assert(counters.add(&clearer));
    counters.update(0.1f);
    assert(counters.isEmpty() && counters.size() == 0);

    // remove 后重新添加。
    ObjectGroup simple;
    assert(simple.add(&a) && simple.remove(&a) && !simple.contains(&a) && simple.isEmpty());
    assert(!simple.remove(&a));
    assert(simple.add(&a) && simple.size() == 1);
    simple.clear();
    assert(simple.isEmpty());
}

// ---------------------------------------------------------------- Scene
void testScene() {
    TestScene::resetCounters();
    TestScene scene("main");
    assert(scene.getName() == "main");
    assert(!scene.isLoaded() && !scene.isActive());
    assert(scene.getObjectCount() == 0 && scene.getGroupCount() == 0);

    CountingObject* autoCreated = nullptr;
    ObjectGroup* enemies = nullptr;

    // onLoad 之前可先手动创建？这里按正常流程：先 load()，在钩子外创建对象。
    scene.load();
    assert(scene.isLoaded() && TestScene::totalLoads == 1);
    scene.load(); // 幂等
    assert(TestScene::totalLoads == 1);

    CountingObject& player = scene.createObject<CountingObject>();
    player.name = "Player";
    CountingObject& weapon = scene.createObject<CountingObject>();
    weapon.name = "Weapon";
    weapon.setParent(&player);
    assert(scene.getObjectCount() == 2);
    assert(scene.findObjectByName("Player") == &player);
    assert(scene.findObjectByName("Weapon") == &weapon);
    assert(scene.findObjectByName("missing") == nullptr);
    assert(scene.getObject(0) == &player && scene.getObject(1) == &weapon && scene.getObject(2) == nullptr);
    const Scene& constScene = scene;
    assert(constScene.getObject(0) == &player && constScene.findObjectByName("Player") == &player);

    enemies = &scene.createGroup("enemies");
    assert(scene.getGroup("enemies") == enemies && scene.getGroupCount() == 1);
    assert(&scene.createGroup("enemies") == enemies); // 同名复用
    assert(scene.getGroup("missing") == nullptr);
    ObjectGroup& enemiesRef = scene.createGroup("allies");
    assert(scene.getGroupCount() == 2);
    assert(enemies->add(&player) && enemies->add(&weapon));
    assert(enemiesRef.add(&player));

    scene.setActive(true);
    assert(scene.isActive() && TestScene::totalActivates == 1);
    scene.setActive(true);
    assert(TestScene::totalActivates == 1);
    scene.setActive(false);
    assert(!scene.isActive() && TestScene::totalDeactivates == 1);
    scene.setActive(true);
    assert(scene.isActive() && TestScene::totalActivates == 2);

    scene.update(0.5f);
    assert(scene.getUpdateCount() == 1 && scene.updateHookCount == 1);
    assert(player.updateCount == 1 && weapon.updateCount == 1);
    assert(near(player.lastDelta, 0.5f) && near(weapon.lastDelta, 0.5f));

    scene.draw(*fakeRenderer());
    assert(scene.getDrawCount() == 1 && scene.drawHookCount == 1);
    assert(player.drawCount == 1 && weapon.drawCount == 1);

    // 父对象 active=false：父与子都不更新。
    player.active = false;
    scene.update(0.5f);
    assert(player.updateCount == 1 && weapon.updateCount == 1);
    assert(scene.updateHookCount == 2); // 场景钩子仍执行
    player.active = true;

    // 父对象 visible=false：父与子都不绘制。
    player.visible = false;
    scene.draw(*fakeRenderer());
    assert(player.drawCount == 1 && weapon.drawCount == 1);
    player.visible = true;

    // 组件在场景对象 update 中销毁自身宿主：对象在帧边界移除。
    {
        auto& doomed = scene.createObject<CountingObject>();
        doomed.name = "Doomed";
        doomed.addComponent<OwnerDestroyingComponent>();
        OwnerDestroyingComponent::updateCount = 0;
        OwnerDestroyingComponent::destroyCount = 0;
        scene.update(0.1f);
        assert(OwnerDestroyingComponent::updateCount == 1);
        assert(OwnerDestroyingComponent::destroyCount == 1);
    }
    assert(scene.findObjectByName("Doomed") == nullptr);
    assert(scene.getObjectCount() == 2);

    // destroyObject：立即标记并（非遍历中）移除所有权。
    GameObject* weaponPtr = &weapon;
    assert(enemies->contains(weaponPtr));
    assert(scene.destroyObject(weaponPtr));
    assert(scene.getObjectCount() == 1);
    assert(scene.findObjectByName("Weapon") == nullptr);
    assert(!enemies->contains(weaponPtr)); // 场景已通知组清理失效引用
    assert(!scene.destroyObject(weaponPtr)); // 已不在场景

    // 移除分组。
    assert(scene.removeGroup("allies") && scene.getGroupCount() == 1);
    assert(!scene.removeGroup("allies"));

    // onLoad / onUnload 钩子与对象生命周期。
    TestScene::resetCounters();
    LifecycleScene lifecycle;
    lifecycle.load();
    assert(lifecycle.loadHookCount == 1 && lifecycle.getObjectCount() == 1);
    assert(lifecycle.findObjectByName("Auto") != nullptr);
    lifecycle.setActive(true);
    lifecycle.update(0.1f);
    lifecycle.unload();
    assert(lifecycle.unloadHookCount == 1 && lifecycle.objectsAtUnload == 1);
    assert(!lifecycle.isLoaded() && lifecycle.getObjectCount() == 0);
    // 析构 / 重复 unload 幂等。
    lifecycle.unload();
    assert(lifecycle.unloadHookCount == 1);

    // clearObjects 与 unload。
    scene.unload();
    assert(!scene.isLoaded() && scene.getObjectCount() == 0 && scene.getGroupCount() == 0);
    assert(TestScene::totalUnloads == 1 && !scene.isActive());
    scene.clearObjects();
    static_cast<void>(autoCreated);

    // 在 onUpdate 中请求创建对象：新对象下一帧才会被驱动。
    {
        TestScene dynamicScene("dynamic");
        dynamicScene.load();
        auto& holder = dynamicScene.createObject<CountingObject>();
        holder.name = "Holder";
        class SpawnerComponent:public Component {
        public:
            int updates = 0;
            void onUpdate(float) override {
                if(updates++ == 0) {
                    auto& spawned = getOwner()->getScene()->createObject<CountingObject>();
                    spawned.name = "Spawned";
                }
            }
        };
        holder.addComponent<SpawnerComponent>();
        dynamicScene.update(0.1f);
        assert(dynamicScene.getObjectCount() == 2);
        assert(dynamicScene.findObjectByName("Spawned") != nullptr);
        dynamicScene.unload();
    }

    // 组件 update 中调用 Scene::clearObjects()：当前对象延迟到本次 update 结束后清理。
    {
        SceneClearingComponent::updateCount = 0;
        SceneClearingComponent::detachCount = 0;
        TestScene clearScene("clearDuringUpdate");
        clearScene.load();
        auto& first = clearScene.createObject<CountingObject>();
        first.name = "First";
        first.addComponent<SceneClearingComponent>();
        auto& second = clearScene.createObject<CountingObject>();
        second.name = "Second";
        clearScene.update(0.1f);
        assert(SceneClearingComponent::updateCount == 1);
        assert(SceneClearingComponent::detachCount == 1);
        assert(clearScene.getObjectCount() == 0);
        clearScene.unload();
    }
}

// ---------------------------------------------------------------- SceneManager
void testSceneManager() {
    TestScene::resetCounters();

    SceneManager manager;
    assert(!manager.hasScene() && !manager.hasPendingSwitch());
    assert(manager.getCurrentScene() == nullptr && manager.getPendingScene() == nullptr);

    // 空切换 / nullptr 忽略。
    manager.switchTo(std::unique_ptr<Scene>());
    assert(!manager.hasPendingSwitch());
    manager.update(0.016f);
    assert(!manager.hasScene());

    // 延迟切换：update 开头应用 load + activate，并驱动新场景一次。
    manager.switchTo(std::make_unique<TestScene>("first"));
    assert(manager.hasPendingSwitch() && !manager.hasScene());
    assert(manager.getPendingScene() != nullptr && manager.getPendingScene()->getName() == "first");

    manager.update(0.016f);
    assert(manager.hasScene() && !manager.hasPendingSwitch());
    assert(manager.getLoadCount() == 1 && manager.getSwitchCount() == 1 && manager.getUnloadCount() == 0);
    assert(TestScene::totalLoads == 1 && TestScene::totalActivates == 1);

    Scene* current = manager.getCurrentScene();
    assert(current != nullptr && current->getName() == "first");
    assert(current->isLoaded() && current->isActive() && current->getUpdateCount() == 1);
    auto* firstScene = static_cast<TestScene*>(current);
    assert(firstScene->updateHookCount == 1);

    manager.draw(*fakeRenderer());
    assert(firstScene->getDrawCount() == 1 && firstScene->drawHookCount == 1);

    // 连续 switchTo：只保留最后一个待切换场景（旧 pending 直接销毁，不加载）。
    manager.switchTo(std::make_unique<TestScene>("discarded"));
    manager.switchTo(std::make_unique<TestScene>("second"));
    assert(manager.hasPendingSwitch());
    assert(manager.getPendingScene()->getName() == "second");
    assert(!manager.getPendingScene()->isLoaded());

    manager.update(0.016f);
    // 旧场景 deactivate + unload，新场景 load + activate + update。
    assert(TestScene::totalLoads == 2 && TestScene::totalActivates == 2);
    assert(TestScene::totalUnloads == 1 && TestScene::totalDeactivates == 1);
    assert(manager.getLoadCount() == 2 && manager.getUnloadCount() == 1 && manager.getSwitchCount() == 2);
    Scene* secondScene = manager.getCurrentScene();
    assert(secondScene != nullptr && secondScene->getName() == "second");
    assert(secondScene->isLoaded() && secondScene->isActive() && secondScene->getUpdateCount() == 1);

    // 在 update 中请求切换：当帧继续驱动旧场景，下一帧才切换。
    SceneManager switchingManager;
    auto switching = std::make_unique<SwitchingScene>();
    switching->manager = &switchingManager;
    switchingManager.switchTo(std::move(switching));
    switchingManager.update(0.016f);
    assert(switchingManager.getCurrentScene() != nullptr);
    assert(switchingManager.getCurrentScene()->getName() == "switching");
    assert(switchingManager.hasPendingSwitch());
    assert(switchingManager.getPendingScene()->getName() == "next");
    switchingManager.update(0.016f);
    assert(switchingManager.getCurrentScene() != nullptr);
    assert(switchingManager.getCurrentScene()->getName() == "next");
    assert(!switchingManager.hasPendingSwitch());
    assert(switchingManager.getSwitchCount() == 2);

    // clear：卸载当前场景并丢弃待切换场景。
    switchingManager.switchTo(std::make_unique<TestScene>("pending"));
    assert(switchingManager.hasPendingSwitch());
    switchingManager.clear();
    assert(!switchingManager.hasScene() && !switchingManager.hasPendingSwitch());

    manager.clear();
    assert(!manager.hasScene() && manager.getCurrentScene() == nullptr);
    const std::uint64_t unloadsBefore = manager.getUnloadCount();
    manager.clear(); // 幂等
    assert(manager.getUnloadCount() == unloadsBefore);
}
// ---------------------------------------------------------------- 组件生命周期约定
void testComponentLifecycleRules() {
    LifecycleProbeComponent::liveCount = 0;
    LifecycleProbeComponent::startCount = 0;
    LifecycleProbeComponent::updateCount = 0;
    LifecycleProbeComponent::drawCount = 0;
    LifecycleProbeComponent::detachCount = 0;
    LifecycleProbeComponent::destroyCount = 0;

    {
        GameObject object;
        LifecycleProbeComponent& probe = object.addComponent<LifecycleProbeComponent>();

        // 先 draw 后 update：draw 不得触发 onStart，也不得调用未 Start 组件的 onDraw。
        object.draw(*fakeRenderer());
        assert(probe.startCount == 0 && probe.updateCount == 0 && probe.drawCount == 0);

        // 非活跃对象/非活跃层级不启动；首次逻辑 update 才 onStart 并紧接着 onUpdate。
        object.active = false;
        object.update(0.1f);
        assert(probe.startCount == 0);
        object.active = true;
        object.update(0.1f);
        assert(probe.startCount == 1 && probe.updateCount == 1);
        object.draw(*fakeRenderer());
        assert(probe.drawCount == 1);

        // 禁用跳过 update / draw；重新启用不会二次 Start。
        probe.setEnabled(false);
        object.update(0.1f);
        object.draw(*fakeRenderer());
        assert(probe.updateCount == 1 && probe.drawCount == 1);
        probe.setEnabled(true);
        object.update(0.1f);
        object.draw(*fakeRenderer());
        assert(probe.startCount == 1 && probe.updateCount == 2 && probe.drawCount == 2);

        // 幂等 destroy：onDetach / onDestroy 只执行一次。
        object.destroy();
        object.destroy();
        assert(LifecycleProbeComponent::detachCount == 1);
        assert(LifecycleProbeComponent::destroyCount == 1);
        assert(LifecycleProbeComponent::liveCount == 0);
        assert(!object.canAddComponent());
    }

    // 禁用状态下先 draw 再启用 update：Start 仍只在逻辑 update 触发。
    {
        LifecycleProbeComponent::startCount = 0;
        LifecycleProbeComponent::updateCount = 0;
        LifecycleProbeComponent::drawCount = 0;
        GameObject object;
        LifecycleProbeComponent& probe = object.addComponent<LifecycleProbeComponent>();
        probe.setEnabled(false);
        object.draw(*fakeRenderer());
        object.update(0.1f);
        assert(probe.startCount == 0);
        probe.setEnabled(true);
        object.draw(*fakeRenderer());
        assert(probe.startCount == 0 && probe.drawCount == 0);
        object.update(0.1f);
        assert(probe.startCount == 1 && probe.updateCount == 1);
    }

    // update 中新增组件：本帧不处理，下一帧才 onStart / onUpdate。
    {
        ExtraProbeComponent::liveCount = 0;
        class AddOnUpdateComponent:public Component {
        public:
            int calls = 0;
            ExtraProbeComponent* extra = nullptr;
            void onUpdate(float) override {
                if(calls++ == 0) extra = getOwner()->tryAddComponent<ExtraProbeComponent>();
            }
        };

        GameObject object;
        auto& adder = object.addComponent<AddOnUpdateComponent>();
        object.update(0.1f);
        assert(adder.calls == 1 && adder.extra != nullptr);
        assert(ExtraProbeComponent::liveCount == 1);
        assert(adder.extra->updateCount == 0); // 新组件下一帧才参与 update
        object.update(0.1f);
        assert(adder.extra->updateCount == 1);
        object.destroy();
        assert(ExtraProbeComponent::liveCount == 0);
    }

    // onAttach 中移除自身：安装回滚，不留下悬挂组件，也不返回已析构引用。
    {
        SelfRemovingOnAttachComponent::liveCount = 0;
        GameObject object;
        SelfRemovingOnAttachComponent* added =
            object.tryAddComponent<SelfRemovingOnAttachComponent>();
        assert(added == nullptr);
        assert(object.getComponentCount() == 0 && !object.hasComponent<SelfRemovingOnAttachComponent>());
        assert(SelfRemovingOnAttachComponent::liveCount == 0);
    }

    // onAttach 中销毁宿主：延迟清理，tryAdd 返回 nullptr。
    {
        OwnerDestroyingOnAttachComponent::liveCount = 0;
        OwnerDestroyingOnAttachComponent* added = nullptr;
        {
            GameObject object;
            added = object.tryAddComponent<OwnerDestroyingOnAttachComponent>();
            assert(added == nullptr);
            assert(object.isDestroyed());
            assert(object.getComponentCount() == 0);
            assert(OwnerDestroyingOnAttachComponent::liveCount == 0);
        }
    }

    // Destroy / onDetach / onDestroy 期间禁止继续添加组件；tryAdd 返回 nullptr。
    {
        AddDuringDestroyProbe::attempts = 0;
        AddDuringDestroyProbe::rejected = 0;
        ExtraProbeComponent::liveCount = 0;
        {
            GameObject object;
            object.addComponent<AddDuringDestroyProbe>();
            object.destroy();
            assert(object.getComponentCount() == 0);
            assert(AddDuringDestroyProbe::attempts == 2);
            assert(AddDuringDestroyProbe::rejected == 2);
            assert(ExtraProbeComponent::liveCount == 0);
            assert(!object.canAddComponent());
            assert(object.tryAddComponent<ExtraProbeComponent>() == nullptr);
            bool threw = false;
            try {
                object.addComponent<ExtraProbeComponent>();
            } catch(const std::logic_error&) {
                threw = true;
            }
            assert(threw);
            assert(ExtraProbeComponent::liveCount == 0);
        }
    }

    // 父销毁时子对象保留、组件不销毁，子对象脱根后可继续 update / draw。
    {
        LifecycleProbeComponent::startCount = 0;
        LifecycleProbeComponent::updateCount = 0;
        LifecycleProbeComponent::drawCount = 0;
        LifecycleProbeComponent::destroyCount = 0;
        GameObject parent;
        GameObject child;
        child.setParent(&parent);
        LifecycleProbeComponent& childProbe = child.addComponent<LifecycleProbeComponent>();
        child.update(0.1f);
        child.draw(*fakeRenderer());
        assert(childProbe.startCount == 1 && childProbe.updateCount == 1 && childProbe.drawCount == 1);

        parent.destroy();
        assert(parent.isDestroyed());
        assert(!child.isDestroyed() && child.exists());
        assert(child.getParent() == nullptr);
        assert(childProbe.destroyCount == 0 && LifecycleProbeComponent::liveCount > 0);

        child.update(0.1f);
        child.draw(*fakeRenderer());
        assert(childProbe.updateCount == 2 && childProbe.drawCount == 2);
        child.destroy();
        assert(childProbe.destroyCount == 1 && LifecycleProbeComponent::liveCount == 0);
    }
}

// ---------------------------------------------------------------- ObjectGroup 自适应查找与销毁清理
void testObjectGroupAdaptiveLookup() {
    constexpr int kSmall = 16;
    constexpr int kLarge = 96;
    std::vector<std::unique_ptr<GameObject>> storage;
    storage.reserve(kLarge);

    ObjectGroup group("adaptive");
    for(int i = 0; i < kSmall; ++i) {
        storage.push_back(std::make_unique<GameObject>());
        storage.back()->name = "o" + std::to_string(i);
        assert(group.add(storage.back().get()));
    }
    assert(!group.usesLookupIndex());
    assert(group.contains(storage[0].get()) && group.contains(storage[kSmall - 1].get()));
    assert(group.size() == kSmall);

    for(int i = kSmall; i < kLarge; ++i) {
        storage.push_back(std::make_unique<GameObject>());
        storage.back()->name = "o" + std::to_string(i);
        assert(group.add(storage.back().get()));
    }
    assert(group.usesLookupIndex());
    assert(group.contains(storage[0].get()) && group.contains(storage[kLarge - 1].get()));
    GameObject missing;
    assert(!group.contains(&missing));

    // 已销毁对象不计入 size / contains，但仍可 remove 或 removeDestroyed 清理。
    storage[3]->destroy();
    assert(!group.contains(storage[3].get()));
    assert(group.size() == kLarge - 1);
    assert(group.countDestroyed() == 1);
    assert(group.remove(storage[0].get()));
    assert(!group.contains(storage[0].get()));
    assert(group.size() == kLarge - 2);
    group.removeDestroyed();
    assert(group.size() == kLarge - 2);
    assert(group.contains(storage[1].get()));
    assert(group.usesLookupIndex());

    // 缩容到阈值以下自动退回线性模式。
    for(int i = kSmall; i < kLarge - 10; ++i) {
        static_cast<void>(group.remove(storage[i].get()));
    }
    group.compact();
    assert(group.size() < 64);
    assert(!group.usesLookupIndex());
    assert(group.contains(storage[1].get()));
    assert(!group.contains(storage[3].get()));

    // destroyAll 清理全部引用并关闭索引。
    group.destroyAll();
    assert(group.isEmpty() && group.size() == 0);
    assert(!group.usesLookupIndex());
    assert(!group.contains(storage[1].get())); // storage[1] 已被 destroyAll 销毁
}

// ---------------------------------------------------------------- Scene 迁移 / 引用检查 / 回收
void testSceneMigrationAndReferences() {
    {
        Scene source("source");
        Scene target("target");
        source.load();
        target.load();

        auto& parent = source.createObject<CountingObject>();
        parent.name = "Parent";
        auto& child = source.createObject<CountingObject>();
        child.name = "Child";
        child.setParent(&parent);
        auto& item = source.createObject<CountingObject>();
        item.name = "Item";
        item.setParent(&parent);
        auto& sub = source.createObject<CountingObject>();
        sub.name = "Sub";
        sub.setParent(&item);

        ObjectGroup& sourceGroup = source.createGroup("g");
        assert(sourceGroup.add(&parent) && sourceGroup.add(&item) && sourceGroup.add(&sub));
        assert(source.getObjectCount() == 4 && target.getObjectCount() == 0);
        assert(source.containsObject(&item) && !target.containsObject(&item));

        // 非法迁移：空 / 同场景 / 不属于源场景。
        CountingObject foreign;
        assert(source.transferObject(nullptr, target) == nullptr);
        assert(source.transferObject(&item, source) == nullptr);
        assert(source.transferObject(&foreign, target) == nullptr);
        assert(source.containsObject(&item) && target.getObjectCount() == 0);

        // 明确迁移：源场景移出所有权、清理组引用并断开跨场景层级。
        GameObject* moved = source.transferObject(&item, target);
        assert(moved == &item);
        assert(!source.containsObject(&item) && target.containsObject(&item));
        assert(item.getScene() == &target);
        assert(source.findObjectByName("Item") == nullptr);
        assert(target.findObjectByName("Item") == &item);
        assert(source.getObjectCount() == 3 && target.getObjectCount() == 1);
        assert(!sourceGroup.contains(&item));
        assert(item.getParent() == nullptr);
        assert(sub.getParent() == nullptr && sub.getScene() == &source && !sub.isDestroyed());
        assert(item.transform.getChildCount() == 0);
        assert(source.containsObject(&sub));

        // 目标组需要显式重新加入迁移对象。
        ObjectGroup& targetGroup = target.createGroup("tg");
        assert(targetGroup.add(&item));

        // 源场景卸载不得影响已迁移对象的生命周期。
        source.unload();
        assert(!source.containsObject(&item) && source.getObjectCount() == 0);
        assert(target.containsObject(&item) && !item.isDestroyed());
        assert(item.getScene() == &target);
        assert(targetGroup.contains(&item));

        // 目标卸载后对象/组全部释放，引用查询返回无效结果。
        target.unload();
        assert(target.getObjectCount() == 0);
        assert(target.getGroupCount() == 0);
        assert(target.findObjectByName("Item") == nullptr);
        assert(!target.containsObject(nullptr));
        (void)child;
        (void)parent;
        (void)sub;
    }

    // 直接 destroy 后的引用检查与 reap（无需等待 Scene::update/draw）。
    {
        Scene scene("reap");
        scene.load();
        auto& a = scene.createObject<CountingObject>();
        a.name = "A";
        auto& b = scene.createObject<CountingObject>();
        b.name = "B";
        ObjectGroup& group = scene.createGroup("g");
        assert(group.add(&a) && group.add(&b));
        assert(scene.getObjectCount() == 2 && group.size() == 2);

        a.destroy();
        assert(!scene.containsObject(&a));
        assert(!group.contains(&a));
        assert(group.size() == 1);
        assert(group.countDestroyed() == 1);
        assert(scene.getObjectCount() == 1);

        const std::size_t reaped = scene.reapDestroyedObjects();
        assert(reaped == 1);
        assert(scene.getObjectCount() == 1);
        assert(scene.findObjectByName("A") == nullptr);
        assert(scene.findObjectByName("B") == &b);
        assert(group.size() == 1 && group.contains(&b) && !group.contains(&a));

        scene.unload();
        assert(scene.getObjectCount() == 0 && scene.getGroupCount() == 0);
    }
}

// ---------------------------------------------------------------- Scene 协作式异步加载 / 切换预加载
void testSceneAsyncLoading() {
    TestScene::resetCounters();
    SceneManager manager;
    manager.switchTo(std::make_unique<TestScene>("current"));
    manager.update(0.1f);
    auto* current = static_cast<TestScene*>(manager.getCurrentScene());
    assert(current != nullptr && current->isLoaded() && current->isActive());
    assert(current->updateHookCount == 1);
    assert(TestScene::totalLoads == 1 && TestScene::totalActivates == 1);

    auto asyncOwner = std::make_unique<AsyncScene>("async");
    AsyncScene* async = asyncOwner.get();
    manager.switchTo(std::move(asyncOwner));
    assert(async != nullptr && async->preloadCount == 1);
    assert(async->isLoading() && !async->isLoaded());
    assert(async->stepCount == 0);
    assert(manager.getCurrentScene() == current); // 当前场景继续运行
    assert(TestScene::totalLoads == 1); // onLoad 尚未调用

    // 第一步预加载：尚未完成，当前场景继续 update。
    manager.update(0.1f);
    assert(async->stepCount == 1 && async->isLoading() && !async->isLoaded());
    assert(manager.getCurrentScene() == current);
    assert(current->updateHookCount == 2);
    assert(TestScene::totalLoads == 1 && TestScene::totalUnloads == 0);

    // 第二步完成：帧边界切换并卸载旧场景，新场景同帧开始 update。
    manager.update(0.1f);
    assert(async->stepCount == 2 && async->isLoaded() && !async->isLoading());
    assert(manager.getCurrentScene() == async);
    assert(async->isActive());
    assert(async->updateHookCount == 1);
    assert(TestScene::totalLoads == 2 && TestScene::totalUnloads == 1);
    assert(TestScene::totalActivates == 2 && TestScene::totalDeactivates == 1);
    assert(manager.getSwitchCount() == 2);

    // 同步加载路径仍然完整可用。
    TestScene syncScene("sync");
    assert(syncScene.getLoadState() == Scene::LoadState::Unloaded);
    syncScene.load();
    assert(syncScene.isLoaded() && !syncScene.isLoading());
    syncScene.load(); // 幂等
    assert(TestScene::totalLoads == 3);
    syncScene.unload();
    assert(TestScene::totalUnloads == 2);

    manager.clear();
}

void testTransformHierarchyPropagation() {
    using T = G2E::scene::Transform2D;

    T root;
    root.setPosition(100.0f, 200.0f);

    T a;
    a.setPosition(10.0f, 0.0f);
    a.setRotation(0.25f);

    T b;
    b.setPosition(0.0f, 5.0f);
    b.setScale(2.0f, 2.0f);

    T c;
    c.setPosition(3.0f, 4.0f);
    c.setRotation(-0.1f);

    assert(a.setParent(&root));
    assert(b.setParent(&a));
    assert(c.setParent(&b));
    assert(root.getChildCount() == 1 && root.getChild(0) == &a);
    assert(a.getChildCount() == 1 && a.getChild(0) == &b);
    assert(b.getChildCount() == 1 && b.getChild(0) == &c);

    const MathTransform cLocal = c.getLocalMatrix();
    const MathTransform bLocal = b.getLocalMatrix();
    const MathTransform aLocal = a.getLocalMatrix();
    const MathTransform rootWorld = root.getWorldMatrix();
    const MathTransform expectedWorld =
        cLocal * bLocal * aLocal * rootWorld;

    // Root -> A -> B -> C：首次查询逐级重建，世界矩阵组合正确。
    const MathTransform& initialWorld = c.getWorldMatrix();
    assert(initialWorld.approximatelyEquals(expectedWorld, 1e-4f));

    const std::uint64_t rootRev = root.getWorldRevision();
    const std::uint64_t aRev = a.getWorldRevision();
    const std::uint64_t bRev = b.getWorldRevision();
    const std::uint64_t cRev = c.getWorldRevision();
    const std::uint64_t rootRebuild = root.getWorldRebuildCount();
    const std::uint64_t aRebuild = a.getWorldRebuildCount();
    const std::uint64_t bRebuild = b.getWorldRebuildCount();
    const std::uint64_t cRebuild = c.getWorldRebuildCount();
    assert(!root.isWorldDirty() && !a.isWorldDirty() && !b.isWorldDirty() && !c.isWorldDirty());

    const DirectX::XMFLOAT2 beforePoint = c.localToWorld(2.0f, -1.0f);

    // 修改 Root 位置后，A/B/C 的缓存都通过父链 revision 检测为脏，但不会触发向下遍历。
    root.setPosition(250.0f, 300.0f);
    assert(root.isWorldDirty());
    assert(a.isWorldDirty() && b.isWorldDirty() && c.isWorldDirty());
    assert(a.getWorldRevision() == aRev); // 尚未查询，不重建

    const MathTransform& updatedWorld = c.getWorldMatrix();
    assert(updatedWorld.approximatelyEquals(
        cLocal * bLocal * aLocal * root.getWorldMatrix(), 1e-4f));
    assert(root.getWorldRevision() == rootRev + 1);
    assert(a.getWorldRevision() == aRev + 1);
    assert(b.getWorldRevision() == bRev + 1);
    assert(c.getWorldRevision() == cRev + 1);
    assert(root.getWorldRebuildCount() == rootRebuild + 1);
    assert(a.getWorldRebuildCount() == aRebuild + 1);
    assert(b.getWorldRebuildCount() == bRebuild + 1);
    assert(c.getWorldRebuildCount() == cRebuild + 1);
    assert(!root.isWorldDirty() && !a.isWorldDirty() && !b.isWorldDirty() && !c.isWorldDirty());
    const DirectX::XMFLOAT2 afterPoint = c.localToWorld(2.0f, -1.0f);
    assert(nearPoint(afterPoint, beforePoint.x + 150.0f, beforePoint.y + 100.0f, 1e-2f));
    assert(&c.getWorldMatrix() == &updatedWorld); // 再次查询命中缓存
    assert(c.getWorldRevision() == cRev + 1);
    assert(c.getWorldRebuildCount() == cRebuild + 1);

    // 修改中间节点 A 的旋转：其自身与后代 B/C 全部在查询时更新。
    a.setRotation(0.75f);
    assert(!root.isWorldDirty() && a.isWorldDirty() && b.isWorldDirty() && c.isWorldDirty());
    const std::uint64_t rootRevBeforeA = root.getWorldRevision();
    const MathTransform& afterRotation = c.getWorldMatrix();
    assert(afterRotation.approximatelyEquals(
        cLocal * bLocal * a.getLocalMatrix() * root.getWorldMatrix(), 1e-4f));
    assert(root.getWorldRevision() == rootRevBeforeA); // Root 无需重建
    assert(a.getWorldRevision() == aRev + 2);
    assert(b.getWorldRevision() == bRev + 2);
    assert(c.getWorldRevision() == cRev + 2);

    // 父节点析构：子节点脱离为根，后代保留在子节点下并按新的根重新计算世界矩阵。
    T child;
    child.setPosition(1.0f, 2.0f);
    T grandchild;
    grandchild.setPosition(3.0f, 4.0f);
    {
        T temporaryParent;
        temporaryParent.setPosition(50.0f, 60.0f);
        assert(child.setParent(&temporaryParent));
        assert(grandchild.setParent(&child));
        static_cast<void>(grandchild.getWorldMatrix());
        assert(grandchild.getParent() == &child);
    }
    assert(child.getParent() == nullptr);
    assert(child.getChildCount() == 1 && child.getChild(0) == &grandchild);
    assert(grandchild.getParent() == &child);
    assert(child.isWorldDirty() && grandchild.isWorldDirty());
    assert(child.getWorldMatrix().approximatelyEquals(child.getLocalMatrix()));
    assert(grandchild.getWorldMatrix().approximatelyEquals(
        grandchild.getLocalMatrix() * child.getLocalMatrix()));

    // 重挂 / 槽位交换：移除中间子节点后，其余兄弟的父指针与索引保持有效。
    T parent;
    T nodeA;
    T nodeB;
    T nodeC;
    T otherParent;
    assert(nodeA.setParent(&parent));
    assert(nodeB.setParent(&parent));
    assert(nodeC.setParent(&parent));
    assert(parent.getChildCount() == 3);
    assert(nodeB.setParent(&otherParent)); // 从中间摘除，末尾节点补位
    assert(parent.getChildCount() == 2);
    assert(nodeA.getParent() == &parent && nodeC.getParent() == &parent);
    assert(nodeB.getParent() == &otherParent && otherParent.getChildCount() == 1);
    assert(otherParent.getChild(0) == &nodeB);
    nodeA.detachFromParent();
    nodeC.detachFromParent();
    assert(parent.getChildCount() == 0);
    nodeB.detachFromParent();
    assert(otherParent.getChildCount() == 0);

    // 有限性边界：非法分量被忽略，溢出结果为非有限时整轴拒绝。
    T finiteTest;
    finiteTest.setPosition(1.0f, 2.0f);
    static_cast<void>(finiteTest.getWorldMatrix());
    const float nan = std::numeric_limits<float>::quiet_NaN();
    const float inf = std::numeric_limits<float>::infinity();
    finiteTest.move(nan, 3.0f);
    assert(finiteTest.getX() == 1.0f && finiteTest.getY() == 5.0f);
    finiteTest.move(inf, nan);
    assert(finiteTest.getX() == 1.0f && finiteTest.getY() == 5.0f);
    finiteTest.setPosition(std::numeric_limits<float>::max(), 0.0f);
    finiteTest.move(std::numeric_limits<float>::max(), 0.0f);
    assert(finiteTest.getX() == std::numeric_limits<float>::max());
    finiteTest.setRotation(inf);
    finiteTest.setScale(nan, 2.0f);
    assert(std::isfinite(finiteTest.getRotation()));
    assert(finiteTest.getScaleY() == 2.0f);
}

// ---------------------------------------------------------------- Transform 分层缓存 / Origin / Render
void testTransformLayeredCacheAndOrigin() {
    using T = G2E::scene::Transform2D;

    T root;
    root.setPosition(10.0f, 20.0f);
    root.setRotation(DirectX::XM_PIDIV2);
    root.setScale(2.0f, 2.0f);
    root.setOrigin(5.0f, 0.0f);

    const MathTransform expectedLocal =
        MathTransform::translation(-5.0f, 0.0f) *
        MathTransform::scale(2.0f, 2.0f) *
        MathTransform::rotation(DirectX::XM_PIDIV2) *
        MathTransform::translation(15.0f, 20.0f);
    assert(root.getLocalMatrix().approximatelyEquals(expectedLocal, 1e-4f));
    assert(nearPoint(root.getLocalMatrix().transformPoint(5.0f, 0.0f), 15.0f, 20.0f, 1e-3f));

    const MathTransform& rootWorld = root.getWorldMatrix();
    assert(rootWorld.approximatelyEquals(root.getLocalMatrix(), 1e-4f));

    T child;
    child.setPosition(1.0f, 2.0f);
    child.setRotation(0.25f);
    child.setScale(1.5f, 0.5f);
    assert(child.setParent(&root));
    assert(child.getParentWorldMatrix().approximatelyEquals(rootWorld, 1e-4f));
    const MathTransform& childWorld = child.getWorldMatrix();
    assert(childWorld.approximatelyEquals(child.getLocalMatrix() * rootWorld, 1e-4f));
    assert(child.getRenderMatrix().approximatelyEquals(childWorld, 1e-4f));
    assert(child.getRenderRevision() == 1 && child.getRenderRebuildCount() == 1);
    assert(!child.isWorldDirty() && !child.isRenderDirty());

    const std::uint64_t childWorldRev = child.getWorldRevision();
    const std::uint64_t childRenderRev = child.getRenderRevision();

    // 渲染附加偏移只失效 Render 阶段，不改变自身/子节点 World 缓存。
    assert(root.setRenderOffset(3.0f, 4.0f));
    assert(root.isRenderDirty() && !root.isWorldDirty());
    assert(!child.isWorldDirty() && !child.isRenderDirty());
    const MathTransform& rootRender = root.getRenderMatrix();
    assert(rootRender.approximatelyEquals(
        root.getWorldMatrix() * MathTransform::translation(3.0f, 4.0f), 1e-4f));
    assert(child.getRenderMatrix().approximatelyEquals(childWorld, 1e-4f));
    assert(child.getWorldRevision() == childWorldRev);
    assert(child.getRenderRevision() == childRenderRev);

    auto expectChildDirtyAfterLocalChange = [&]() {
        assert(root.isLocalDirty() && root.isWorldDirty() && root.isRenderDirty());
        assert(child.isWorldDirty() && child.isRenderDirty());
        const std::uint64_t worldBefore = child.getWorldRevision();
        const std::uint64_t renderBefore = child.getRenderRevision();
        const MathTransform& world = child.getWorldMatrix();
        assert(child.getWorldRevision() == worldBefore + 1);
        assert(world.approximatelyEquals(child.getLocalMatrix() * root.getWorldMatrix(), 1e-4f));
        assert(child.getRenderRevision() == renderBefore); // World 查询不会提前重建 Render
        static_cast<void>(child.getRenderMatrix());
        assert(child.getRenderRevision() == renderBefore + 1);
        assert(!child.isWorldDirty() && !child.isRenderDirty());
    };

    // 位置 / 旋转 / 缩放 / 原点变化都必须传播到后代 World 与 Render。
    root.setPosition(30.0f, 40.0f);
    expectChildDirtyAfterLocalChange();
    root.setRotation(0.75f);
    expectChildDirtyAfterLocalChange();
    root.setScale(1.25f, 0.75f);
    expectChildDirtyAfterLocalChange();
    root.setOrigin(2.0f, 3.0f);
    expectChildDirtyAfterLocalChange();

    // 父级指针变化：只失效 World/Render，不失效 Local。
    const MathTransform childLocalBefore = child.getLocalMatrix();
    assert(child.setParent(nullptr));
    assert(child.isWorldDirty() && child.isRenderDirty() && !child.isLocalDirty());
    assert(child.getWorldMatrix().approximatelyEquals(childLocalBefore, 1e-4f));
    assert(child.getRenderMatrix().approximatelyEquals(childLocalBefore, 1e-4f));
    assert(child.setParent(&root));
    assert(child.isWorldDirty() && child.isRenderDirty());
    static_cast<void>(child.getWorldMatrix());
    assert(child.getWorldMatrix().approximatelyEquals(
        childLocalBefore * root.getWorldMatrix(), 1e-4f));

    // 原点非法分量单独忽略；层级环检测。
    const float originXBefore = root.getOriginX();
    root.setOrigin(std::numeric_limits<float>::quiet_NaN(), 100.0f);
    assert(root.getOriginX() == originXBefore && root.getOriginY() == 100.0f);
    assert(!root.setParent(&child));
    assert(!root.setParent(&root));

    // reset 清空 origin 与渲染附加偏移（保留父节点关系）。
    root.setRenderOffset(1.0f, 2.0f);
    root.reset();
    assert(root.getOriginX() == 0.0f && root.getOriginY() == 0.0f);
    assert(root.getRenderMatrix().isIdentity(1e-5f));
    assert(root.getParent() == nullptr);
}

// ---------------------------------------------------------------- Transform 重点脏标记场景
void testTransformDirtyScenarios() {
    using T = G2E::scene::Transform2D;

    // 1 + 5) 父对象移动与多层嵌套：后代沿祖先链检测为脏，但查询前不重建；
    //        首次查询每层只重建一次，重复查询零重建。
    T root;
    root.setPosition(10.0f, 20.0f);
    T mid;
    mid.setPosition(5.0f, 0.0f);
    T leaf;
    leaf.setPosition(0.0f, 3.0f);
    assert(mid.setParent(&root));
    assert(leaf.setParent(&mid));

    const MathTransform initial = leaf.getWorldMatrix();
    assert(initial.approximatelyEquals(
        leaf.getLocalMatrix() * mid.getLocalMatrix() * root.getLocalMatrix(), 1e-4f));
    const std::uint64_t rootRev = root.getWorldRevision();
    const std::uint64_t midRev = mid.getWorldRevision();
    const std::uint64_t leafRev = leaf.getWorldRevision();
    const std::uint64_t rootRebuild = root.getWorldRebuildCount();
    const std::uint64_t midRebuild = mid.getWorldRebuildCount();
    const std::uint64_t leafRebuild = leaf.getWorldRebuildCount();
    const std::uint64_t midLocal = mid.getLocalRebuildCount();
    const std::uint64_t leafLocal = leaf.getLocalRebuildCount();
    assert(rootRebuild == 1 && midRebuild == 1 && leafRebuild == 1);

    root.setPosition(30.0f, 50.0f);
    assert(root.isLocalDirty() && root.isWorldDirty());
    assert(!mid.isLocalDirty() && !leaf.isLocalDirty());
    assert(mid.isWorldDirty() && leaf.isWorldDirty());
    assert(mid.getWorldRevision() == midRev && leaf.getWorldRevision() == leafRev);
    assert(mid.getWorldRebuildCount() == midRebuild && leaf.getWorldRebuildCount() == leafRebuild);
    const MathTransform& moved = leaf.getWorldMatrix();
    assert(moved.approximatelyEquals(
        leaf.getLocalMatrix() * mid.getLocalMatrix() * root.getLocalMatrix(), 1e-4f));
    assert(near(moved.transformPoint(1.0f, 2.0f).x, initial.transformPoint(1.0f, 2.0f).x + 20.0f, 1e-3f));
    assert(root.getWorldRevision() == rootRev + 1);
    assert(mid.getWorldRevision() == midRev + 1);
    assert(leaf.getWorldRevision() == leafRev + 1);
    assert(root.getWorldRebuildCount() == rootRebuild + 1);
    assert(mid.getWorldRebuildCount() == midRebuild + 1);
    assert(leaf.getWorldRebuildCount() == leafRebuild + 1);
    assert(mid.getLocalRebuildCount() == midLocal && leaf.getLocalRebuildCount() == leafLocal);
    static_cast<void>(leaf.getWorldMatrix());
    assert(leaf.getWorldRebuildCount() == leafRebuild + 1);

    // 2) 父对象旋转：显式验证 90 度旋转下子节点的世界坐标。
    T parent;
    parent.setPosition(100.0f, 200.0f);
    parent.setRotation(DirectX::XM_PIDIV2);
    T child;
    child.setPosition(10.0f, 0.0f);
    child.setRotation(DirectX::XM_PIDIV2);
    assert(child.setParent(&parent));
    assert(nearPoint(child.localToWorld(0.0f, 0.0f), 100.0f, 210.0f, 1e-3f));
    assert(nearPoint(child.localToWorld(1.0f, 0.0f), 99.0f, 210.0f, 1e-3f));
    assert(child.getWorldMatrix().approximatelyEquals(
        child.getLocalMatrix() * parent.getWorldMatrix(), 1e-4f));
    parent.setRotation(0.0f);
    assert(child.isWorldDirty());
    assert(nearPoint(child.localToWorld(1.0f, 0.0f), 110.0f, 201.0f, 1e-3f));

    // 3) 连续修改多个属性：查询前不重建，查询后每个阶段只重建一次。
    T batch;
    batch.setPosition(1.0f, 2.0f);
    batch.setRotation(0.1f);
    batch.setScale(2.0f, 2.0f);
    batch.setOrigin(1.0f, 1.0f);
    static_cast<void>(batch.getWorldMatrix());
    static_cast<void>(batch.getRenderMatrix());
    const std::uint64_t batchLocal = batch.getLocalRebuildCount();
    const std::uint64_t batchWorld = batch.getWorldRebuildCount();
    const std::uint64_t batchRender = batch.getRenderRebuildCount();

    batch.setPosition(5.0f, 6.0f);
    batch.setX(7.0f);
    batch.setY(8.0f);
    batch.setRotation(0.5f);
    batch.setScale(2.0f, 3.0f);
    batch.setOrigin(1.0f, 2.0f);
    assert(batch.isLocalDirty() && batch.isWorldDirty() && batch.isRenderDirty());
    assert(batch.getLocalRebuildCount() == batchLocal);
    assert(batch.getWorldRebuildCount() == batchWorld);
    assert(batch.getRenderRebuildCount() == batchRender);

    static_cast<void>(batch.getLocalMatrix());
    assert(batch.getLocalRebuildCount() == batchLocal + 1);
    static_cast<void>(batch.getWorldMatrix());
    assert(batch.getWorldRebuildCount() == batchWorld + 1);
    assert(batch.getLocalRebuildCount() == batchLocal + 1);
    static_cast<void>(batch.getRenderMatrix());
    assert(batch.getRenderRebuildCount() == batchRender + 1);

    assert(batch.setRenderOffset(1.0f, 2.0f));
    assert(batch.setRenderOffset(3.0f, 4.0f));
    assert(batch.isRenderDirty() && !batch.isWorldDirty());
    assert(batch.getRenderRebuildCount() == batchRender + 1);
    static_cast<void>(batch.getRenderMatrix());
    assert(batch.getRenderRebuildCount() == batchRender + 2);

    // 4) 父子关系变化：重挂/断开只失效相关缓存，旧父不脏，后代沿祖先链传播；
    //    同父重复设置不置脏，环检测拒绝并保持原父级。
    T oldParent;
    oldParent.setPosition(50.0f, 0.0f);
    T newParent;
    newParent.setPosition(0.0f, 60.0f);
    T node;
    node.setPosition(5.0f, 0.0f);
    T tail;
    tail.setPosition(0.0f, 2.0f);
    assert(node.setParent(&oldParent));
    assert(tail.setParent(&node));
    static_cast<void>(oldParent.getWorldMatrix());
    static_cast<void>(newParent.getWorldMatrix());
    static_cast<void>(tail.getWorldMatrix());
    const std::uint64_t oldRev = oldParent.getWorldRevision();
    const std::uint64_t nodeLocalRev = node.getLocalRevision();
    const std::uint64_t nodeRev = node.getWorldRevision();
    const std::uint64_t tailRev = tail.getWorldRevision();
    const std::uint64_t nodeRebuild = node.getWorldRebuildCount();
    const std::uint64_t tailRebuild = tail.getWorldRebuildCount();

    assert(node.setParent(&newParent));
    assert(node.getParent() == &newParent && oldParent.getChildCount() == 0);
    assert(newParent.getChildCount() == 1 && newParent.getChild(0) == &node);
    assert(!oldParent.isWorldDirty() && oldParent.getWorldRevision() == oldRev);
    assert(!node.isLocalDirty() && node.getLocalRevision() == nodeLocalRev);
    assert(node.isWorldDirty() && node.isRenderDirty());
    assert(tail.isWorldDirty() && tail.isRenderDirty());
    assert(node.getWorldRevision() == nodeRev && tail.getWorldRevision() == tailRev);
    const MathTransform& tailWorld = tail.getWorldMatrix();
    assert(tailWorld.approximatelyEquals(
        tail.getLocalMatrix() * node.getLocalMatrix() * newParent.getWorldMatrix(), 1e-4f));
    assert(node.getWorldRevision() == nodeRev + 1 && tail.getWorldRevision() == tailRev + 1);
    assert(node.getWorldRebuildCount() == nodeRebuild + 1);
    assert(tail.getWorldRebuildCount() == tailRebuild + 1);

    assert(node.setParent(nullptr));
    assert(node.isWorldDirty() && tail.isWorldDirty());
    assert(tail.getWorldMatrix().approximatelyEquals(
        tail.getLocalMatrix() * node.getLocalMatrix(), 1e-4f));
    static_cast<void>(node.getRenderMatrix());
    static_cast<void>(tail.getRenderMatrix());
    assert(node.setParent(nullptr));
    assert(!node.isWorldDirty() && !tail.isWorldDirty());

    // 祖先重挂同样传播到后代；旧父重新挂到新父下。
    assert(node.setParent(&oldParent));
    static_cast<void>(tail.getWorldMatrix());
    const std::uint64_t nodeRevBeforeAncestor = node.getWorldRevision();
    const std::uint64_t tailRevBeforeAncestor = tail.getWorldRevision();
    assert(oldParent.setParent(&newParent));
    assert(node.isWorldDirty() && tail.isWorldDirty());
    assert(tail.getWorldMatrix().approximatelyEquals(
        tail.getLocalMatrix() * node.getLocalMatrix() *
        oldParent.getLocalMatrix() * newParent.getWorldMatrix(), 1e-4f));
    assert(node.getWorldRevision() == nodeRevBeforeAncestor + 1);
    assert(tail.getWorldRevision() == tailRevBeforeAncestor + 1);
    assert(!node.setParent(&tail));
    assert(node.getParent() == &oldParent);
}

// ---------------------------------------------------------------- Scene 延迟队列 / 阶段
void testSceneDeferredQueues() {
    QueueProbeObject::liveCount = 0;
    QueueProbeObject::totalDestroyCount = 0;
    QueueProbeObject::maxDestroyQueueObserved = 0;

    {
        TestScene scene("queues");
        scene.load();
        assert(scene.getExecutionPhase() == Scene::ExecutionPhase::Idle);

        auto& probe = scene.createObject<QueueProbeObject>();
        probe.name = "Probe";
        probe.scene = &scene;
        auto& target = scene.createObject<QueueProbeObject>();
        target.name = "Target";
        target.scene = &scene;

        ObjectGroup& group = scene.createGroup("g");
        assert(group.add(&probe) && group.add(&target));

        probe.spawnOnce = true;
        probe.target = &target;
        assert(scene.getPendingAddCount() == 0);
        assert(scene.getPendingRemoveCount() == 0);
        assert(scene.getDestroyQueueCount() == 0);

        scene.update(0.016f);
        assert(probe.updateCount == 1);
        assert(probe.sawUpdatingPhase);
        assert(probe.spawned);
        assert(probe.pendingAddObserved == 2);
        assert(probe.pendingRemoveObserved == 1);
        assert(probe.destroyedTargetAccepted);
        // Pending Remove 对象立即对场景查询不可见（但所有权/销毁延迟到边界）。
        assert(!probe.targetStillQueryable);
        assert(probe.pendingAddMember != nullptr && probe.pendingAddSecond != nullptr);
        assert(probe.pendingAddMember->updateCount == 0);
        assert(probe.pendingAddSecond->updateCount == 0);
        assert(probe.pendingAddMember->scene == &scene);
        assert(QueueProbeObject::totalDestroyCount == 1);
        assert(QueueProbeObject::maxDestroyQueueObserved > 0);
        assert(scene.getPendingAddCount() == 0);
        assert(scene.getPendingRemoveCount() == 0);
        assert(scene.getDestroyQueueCount() == 0);
        assert(scene.getObjectCount() == 3); // Probe + SpawnA + SpawnB
        assert(scene.findObjectByName("Target") == nullptr);
        assert(scene.findObjectByName("SpawnA") == probe.pendingAddMember);
        assert(scene.findObjectByName("SpawnB") == probe.pendingAddSecond);
        assert(!group.contains(&target)); // 释放前已从组中摘除

        // Pending Add 在下一帧开始参与 update。
        scene.update(0.016f);
        assert(probe.updateCount == 2);
        assert(probe.pendingAddMember->updateCount == 1);
        assert(probe.pendingAddSecond->updateCount == 1);

        scene.draw(*fakeRenderer());
        assert(probe.sawDrawingPhase);
        assert(probe.drawCount == 1);

        // 直接 destroy + reap：组引用在释放前清理，避免悬挂引用。
        auto& doomed = scene.createObject<QueueProbeObject>();
        doomed.name = "Doomed";
        doomed.scene = &scene;
        assert(group.add(&doomed));
        doomed.destroy();
        assert(!scene.containsObject(&doomed));
        const std::size_t reaped = scene.reapDestroyedObjects();
        assert(reaped == 1);
        assert(scene.findObjectByName("Doomed") == nullptr);
        assert(!group.contains(&doomed));

        scene.unload();
        assert(scene.getObjectCount() == 0);
        assert(scene.getPendingAddCount() == 0);
        assert(scene.getPendingRemoveCount() == 0);
        assert(scene.getDestroyQueueCount() == 0);
        assert(scene.getExecutionPhase() == Scene::ExecutionPhase::Idle);
        assert(QueueProbeObject::liveCount == 0);
    }
    assert(QueueProbeObject::liveCount == 0);
}

// ---------------------------------------------------------------- SceneManager 事务 / 场景阶段
void testSceneManagerTransaction() {
    TestScene::resetCounters();
    SceneManager manager;
    manager.switchTo(std::make_unique<TestScene>("base"));
    manager.update(0.016f);
    Scene* baseScene = manager.getCurrentScene();
    assert(baseScene != nullptr && baseScene->isLoaded() && baseScene->isActive());
    auto* baseTest = static_cast<TestScene*>(baseScene);
    const int baseUpdates = baseTest->updateHookCount;

    // switchTo 失败：新场景 beginAsyncLoad 抛异常时，旧 Current/Pending 保持原状。
    auto pendingOwner = std::make_unique<TestScene>("pending-ok");
    Scene* pendingRaw = pendingOwner.get();
    manager.switchTo(std::move(pendingOwner));
    assert(manager.hasPendingSwitch() && manager.getPendingScene() == pendingRaw);
    bool preloadThrew = false;
    try {
        manager.switchTo(std::make_unique<ThrowingPreloadScene>("bad-preload"));
    } catch(const std::runtime_error&) {
        preloadThrew = true;
    }
    assert(preloadThrew);
    assert(manager.getCurrentScene() == baseScene);
    assert(manager.hasPendingSwitch() && manager.getPendingScene() == pendingRaw);
    assert(manager.getSwitchFailureCount() == 1);

    // processPendingChanges 加载失败：先加载 Pending，失败时保留当前场景并丢弃失败请求。
    manager.switchTo(std::make_unique<ThrowingLoadScene>());
    assert(manager.hasPendingSwitch());
    bool loadThrew = false;
    try {
        manager.processPendingChanges();
    } catch(const std::runtime_error&) {
        loadThrew = true;
    }
    assert(loadThrew);
    assert(manager.getCurrentScene() == baseScene);
    assert(!manager.hasPendingSwitch());
    assert(manager.getSwitchFailureCount() == 2);
    assert(baseScene->isLoaded() && baseScene->isActive());

    // 当前场景继续正常驱动。
    manager.update(0.016f);
    assert(manager.getCurrentScene() == baseScene);
    assert(baseTest->updateHookCount >= baseUpdates + 1);

    // 异步步骤抛异常：update 丢弃 Pending，当前场景不被卸载。
    manager.switchTo(std::make_unique<ThrowingAsyncScene>("bad-async"));
    bool asyncThrew = false;
    try {
        manager.update(0.016f);
    } catch(const std::runtime_error&) {
        asyncThrew = true;
    }
    assert(asyncThrew);
    assert(manager.getCurrentScene() == baseScene);
    assert(!manager.hasPendingSwitch());
    assert(manager.getSwitchFailureCount() == 3);

    // 失败后仍可正常切换。
    manager.switchTo(std::make_unique<TestScene>("after"));
    manager.update(0.016f);
    assert(manager.getCurrentScene() != baseScene);
    assert(manager.getCurrentScene() != nullptr);
    assert(manager.getCurrentScene()->getName() == "after");
    assert(manager.getCurrentScene()->isActive());

    // 直接 load 的 onLoad 抛异常：回滚对象与组，状态回到 Unloaded。
    ThrowingLoadScene direct;
    bool directThrew = false;
    try {
        direct.load();
    } catch(const std::runtime_error&) {
        directThrew = true;
    }
    assert(directThrew);
    assert(direct.getLoadState() == Scene::LoadState::Unloaded);
    assert(direct.getObjectCount() == 0);
    assert(direct.getGroupCount() == 0);
    assert(direct.getExecutionPhase() == Scene::ExecutionPhase::Idle);

    // 场景执行阶段可观测：Loading / Updating / Drawing / Unloading。
    PhaseProbeScene phaseScene;
    phaseScene.load();
    phaseScene.setActive(true);
    phaseScene.update(0.016f);
    phaseScene.draw(*fakeRenderer());
    phaseScene.unload();
    assert(phaseScene.loadPhase == static_cast<int>(Scene::ExecutionPhase::Loading));
    assert(phaseScene.activatePhase == static_cast<int>(Scene::ExecutionPhase::Idle));
    assert(phaseScene.updatePhase == static_cast<int>(Scene::ExecutionPhase::Updating));
    assert(phaseScene.drawPhase == static_cast<int>(Scene::ExecutionPhase::Drawing));
    assert(phaseScene.deactivatePhase == static_cast<int>(Scene::ExecutionPhase::Unloading));
    assert(phaseScene.unloadPhase == static_cast<int>(Scene::ExecutionPhase::Unloading));
    assert(phaseScene.getExecutionPhase() == Scene::ExecutionPhase::Idle);
}
} // namespace

int main() {
    testTransform2D();
    testTransformHierarchyPropagation();
    testTransformLayeredCacheAndOrigin();
    testTransformDirtyScenarios();
    testComponentLifecycleRules();
    testGameObjectAndComponents();
    testObjectGroup();
    testObjectGroupAdaptiveLookup();
    testScene();
    testSceneDeferredQueues();
    testSceneMigrationAndReferences();
    testSceneAsyncLoading();
    testSceneManager();
    testSceneManagerTransaction();

    std::cout << "SceneSystemCheck passed\n";
    return 0;
}

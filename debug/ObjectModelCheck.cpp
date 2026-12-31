#include "object/Basic.h"
#include "object/Object.h"
#include "object/Sprite.h"
#include "object/Transform2D.h"
#include "object/DirtyTransform.h"
#include "game/GameObject.h"
#include "game/GameState.h"
#include "scene/Component.h"
#include "scene/GameObject.h"
#include "scene/Transform2D.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <type_traits>
#include <utility>

namespace {
template <typename T, typename = void>
struct HasGetScene : std::false_type {};
template <typename T>
struct HasGetScene<T, std::void_t<decltype(std::declval<const T&>().getScene())>> : std::true_type {};

template <typename T, typename = void>
struct HasTextureResource : std::false_type {};
template <typename T>
struct HasTextureResource<T,
    std::void_t<decltype(std::declval<const T&>().getTextureResource())>> : std::true_type {};

template <typename T, typename = void>
struct HasGpuResourceMetadata : std::false_type {};
template <typename T>
struct HasGpuResourceMetadata<T,
    std::void_t<decltype(std::declval<const T&>().getGpuResourceMetadata())>> : std::true_type {};

template <typename T, typename = void>
struct HasRuntimeID : std::false_type {};
template <typename T>
struct HasRuntimeID<T, std::void_t<decltype(std::declval<const T&>().getRuntimeID())>> : std::true_type {};

template <typename T, typename = void>
struct HasGetTransform : std::false_type {};
template <typename T>
struct HasGetTransform<T, std::void_t<decltype(std::declval<const T&>().getTransform())>>
    : std::true_type {};

template <typename T, typename = void>
struct HasTransformMember : std::false_type {};
template <typename T>
struct HasTransformMember<T, std::void_t<decltype(std::declval<T&>().transform)>>
    : std::true_type {};

// ---------------------------------------------------------------- 对象体系边界
// 核心对象链：Basic -> Object -> Sprite。
static_assert(std::is_base_of_v<G2E::Basic, G2E::Object>, "Object must derive from Basic");
static_assert(std::is_base_of_v<G2E::Object, G2E::Sprite>, "Sprite must derive from Object");
static_assert(!HasGetTransform<G2E::Basic>::value, "Basic must not carry Transform");
static_assert(HasGetTransform<G2E::Object>::value, "Object must provide Transform");
static_assert(!HasTextureResource<G2E::Basic>::value, "Basic must not carry Texture");
static_assert(!HasTextureResource<G2E::Object>::value, "Object must not carry Texture");
static_assert(HasTextureResource<G2E::Sprite>::value, "Sprite must carry Texture");
static_assert(!HasGetScene<G2E::Object>::value, "Object must not own/query Scene");
static_assert(!HasGetScene<G2E::Object>::value, "Object must not automatically take Scene ownership");

// Scene 实体：场景层独立模型，私有复用 Basic 身份，但不继承对象/GPU 资源类型。
static_assert(std::is_base_of_v<G2E::Basic, G2E::scene::GameObject>,
              "scene::GameObject reuses Basic identity/lifecycle");
static_assert(std::is_base_of_v<G2E::IDestroyable, G2E::scene::GameObject>,
              "scene::GameObject implements IDestroyable");
static_assert(!std::is_base_of_v<G2E::Object, G2E::scene::GameObject>,
              "scene::GameObject must not derive core Object");
static_assert(!std::is_base_of_v<G2E::Sprite, G2E::scene::GameObject>,
              "scene::GameObject must not derive core Sprite");
static_assert(!std::is_base_of_v<G2E::scene::GameObject, G2E::Object>,
              "core Object must not derive scene::GameObject");
static_assert(HasGetScene<G2E::scene::GameObject>::value,
              "scene::GameObject exposes non-owning Scene association");
static_assert(HasTransformMember<G2E::scene::GameObject>::value,
              "scene::GameObject carries built-in Transform2D node");
static_assert(!HasGetTransform<G2E::scene::GameObject>::value,
              "scene::GameObject uses transform member instead of core Object getTransform");
static_assert(!HasTextureResource<G2E::scene::GameObject>::value,
              "scene::GameObject must not directly own GPU Texture");
static_assert(!HasGpuResourceMetadata<G2E::scene::GameObject>::value,
              "scene::GameObject must not couple to GPU resource metadata");
static_assert(!HasGpuResourceMetadata<G2E::scene::Component>::value,
              "Component base must not couple to GPU resource metadata");
static_assert(!HasGpuResourceMetadata<G2E::Object>::value,
              "core Object must not couple to GPU resource metadata");
static_assert(!HasGpuResourceMetadata<G2E::Sprite>::value,
              "core Sprite exposes Texture view, not GPU resource lifecycle");
static_assert(HasRuntimeID<G2E::scene::GameObject>::value,
              "scene::GameObject exposes Basic RuntimeId");

// 两套 GameObject / 两套组件体系保持独立，不互相继承。
static_assert(!std::is_base_of_v<G2E::Basic, G2E::GameObject>,
              "core/game::GameObject is an independent Flixel member model");
static_assert(!std::is_base_of_v<G2E::Object, G2E::GameObject>,
              "core/game::GameObject must not derive core Object");
static_assert(!std::is_base_of_v<G2E::scene::GameObject, G2E::GameObject>,
              "core/game::GameObject must not derive scene::GameObject");
static_assert(!std::is_base_of_v<G2E::GameObject, G2E::scene::GameObject>,
              "scene::GameObject must not derive core/game::GameObject");
static_assert(!std::is_base_of_v<G2E::scene::Component, G2E::GameComponent>,
              "scene::Component must not derive GameComponent");
static_assert(!std::is_base_of_v<G2E::GameComponent, G2E::scene::Component>,
              "GameComponent must not derive scene::Component");
static_assert(!std::is_base_of_v<G2E::Object, G2E::scene::Component>,
              "scene::Component must not derive core Object");
static_assert(!std::is_base_of_v<G2E::Object, G2E::GameState>,
              "GameState must not derive core Object");
static_assert(!std::is_base_of_v<G2E::Basic, G2E::GameState>,
              "GameState must not derive Basic");

bool near(float a, float b, float epsilon = 1e-5f) noexcept {
    return std::fabs(a - b) <= epsilon;
}

bool nearPoint(const DirectX::XMFLOAT2& point, float x, float y, float epsilon = 1e-5f) noexcept {
    return near(point.x, x, epsilon) && near(point.y, y, epsilon);
}

void testTransformMathSharing() {
    const float x = 10.0f;
    const float y = 20.0f;
    const float rotation = 0.5f;
    const float scaleX = 2.0f;
    const float scaleY = 3.0f;
    const float originX = 4.0f;
    const float originY = 5.0f;

    // scene::Transform2D 的本地矩阵必须与共享数学原语组合完全一致。
    G2E::scene::Transform2D node;
    node.setPosition(x, y);
    node.setRotation(rotation);
    node.setScale(scaleX, scaleY);
    node.setOrigin(originX, originY);

    const G2E::Transform2D expectedLocal =
        G2E::Transform2D::translation(-originX, -originY) *
        G2E::Transform2D::scale(scaleX, scaleY) *
        G2E::Transform2D::rotation(rotation) *
        G2E::Transform2D::translation(originX + x, originY + y);
    assert(node.getLocalMatrix().approximatelyEquals(expectedLocal, 1e-5f));
    assert(nearPoint(node.getLocalMatrix().transformPoint(1.0f, 2.0f),
                     expectedLocal.transformPoint(1.0f, 2.0f).x,
                     expectedLocal.transformPoint(1.0f, 2.0f).y));

    // DirtyTransform（Object/Sprite/scene::Transform2D 共用缓存）走同一套数学。
    G2E::DirtyTransform cache;
    cache.SetLocalTRS(x, y, rotation, scaleX, scaleY);
    cache.SetOrigin(originX, originY);
    assert(cache.GetLocalTransform().approximatelyEquals(expectedLocal, 1e-5f));

    // Object 的本地变换（位置 + 角度）与 G2E::Transform2D 旋转/平移组合一致。
    G2E::Object object;
    object.setPosition(x, y);
    object.setAngle(rotation);
    const G2E::Transform2D expectedObject =
        G2E::Transform2D::rotation(rotation) * G2E::Transform2D::translation(x, y);
    assert(object.getTransform().approximatelyEquals(expectedObject, 1e-5f));

    // 父子层级：World = Local * ParentWorld，且 localToWorld/worldToLocal 往返一致。
    G2E::scene::Transform2D parent;
    parent.setPosition(100.0f, 50.0f);
    parent.setRotation(0.25f);
    G2E::scene::Transform2D child;
    child.setPosition(10.0f, 0.0f);
    child.setRotation(-0.1f);
    child.setScale(0.5f, 2.0f);
    assert(child.setParent(&parent));
    const G2E::Transform2D expectedWorld = child.getLocalMatrix() * parent.getWorldMatrix();
    assert(child.getWorldMatrix().approximatelyEquals(expectedWorld, 1e-5f));
    const DirectX::XMFLOAT2 childPoint = child.localToWorld(3.0f, 4.0f);
    const DirectX::XMFLOAT2 expectedPoint = expectedWorld.transformPoint(3.0f, 4.0f);
    assert(nearPoint(childPoint, expectedPoint.x, expectedPoint.y));
    DirectX::XMFLOAT2 roundTrip{};
    assert(child.worldToLocal(childPoint, roundTrip));
    assert(nearPoint(roundTrip, 3.0f, 4.0f));

    // 旋转方向与 G2E::Transform2D::rotation 完全一致（Y 向下屏幕坐标，正角度顺时针）。
    G2E::scene::Transform2D rotated;
    rotated.setRotation(rotation);
    const DirectX::XMFLOAT2 rotatedRight = rotated.localToWorld(1.0f, 0.0f);
    const DirectX::XMFLOAT2 expectedRight =
        G2E::Transform2D::rotation(rotation).transformPoint(1.0f, 0.0f);
    assert(nearPoint(rotatedRight, expectedRight.x, expectedRight.y));
}

void testSceneGameObjectIdentityAndComponentBoundary() {
    G2E::scene::GameObject first;
    G2E::scene::GameObject second;
    assert(first.getRuntimeID() != 0 && second.getRuntimeID() != 0);
    assert(first.getRuntimeID() != second.getRuntimeID());
    assert(!first.hasPersistentID()); // UUID 惰性生成
    const G2E::PersistentId& id = first.getID();
    assert(first.hasPersistentID() && !id.isNil());
    assert(first.getUUID() == id);
    assert(first.exists() && !first.isDestroyed());
    assert(!first.isInScene() && first.getScene() == nullptr);

    first.kill();
    assert(!first.exists());
    first.revive();
    assert(first.exists());
    first.destroy();
    assert(first.isDestroyed() && !first.exists());
    first.destroy(); // 幂等终态
    assert(first.isDestroyed());

    struct CountingComponent : G2E::scene::Component {
        int updates = 0;
        int starts = 0;
        void onStart() override { ++starts; }
        void onUpdate(float) override { ++updates; }
    };

    G2E::scene::GameObject host;
    auto* component = host.tryAddComponent<CountingComponent>();
    assert(component != nullptr && component->getOwner() == &host);
    host.update(0.016f);
    assert(component->starts == 1 && component->updates == 1);
    host.removeComponent<CountingComponent>();
    assert(host.getComponent<CountingComponent>() == nullptr);
}

void testCoreObjectLifecycle() {
    G2E::Object object;
    assert(object.getRuntimeID() != 0);
    assert(object.getExists() && !object.isDestroyed());
    object.setPosition(12.0f, 34.0f);
    object.setAngle(0.25f);
    assert(near(object.getX(), 12.0f) && near(object.getY(), 34.0f));
    (void)object.getTransform(); // 首次访问惰性重建
    assert(!object.isTransformDirty());
    object.destroy();
    assert(object.isDestroyed() && !object.getExists());
    object.destroy();
    assert(object.isDestroyed());
}
} // namespace

int main() {
    testTransformMathSharing();
    testSceneGameObjectIdentityAndComponentBoundary();
    testCoreObjectLifecycle();
    std::cout << "ObjectModelCheck passed\n";
    return 0;
}

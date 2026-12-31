#include "abi/game/ABIGameObject.h"

#include "abi/Common.h"
#include "game/GameObject.h"
#include "graphic/Render2D.h"

namespace {
using G2E::GameObject;
using G2E::Render2D;

class AbiGameObject final:public GameObject {
public:
    AbiGameObject(ABIGameObjectUpdateCallback onUpdate, ABIGameObjectDrawCallback onDraw,
                  ABIGameObjectDestroyCallback onDestroy, ABIHandle userData) noexcept
        :UpdateCallback(onUpdate),DrawCallback(onDraw),OnDestroyCallback(onDestroy),UserData(userData) {}

    ~AbiGameObject() override {
        // 直接 delete（未先调用 CallDestroy）时也必须触发且只触发一次 onDestroy；
        // GameObject::destroy 是幂等的，已销毁对象不会再次回调。
        destroy();
        abi::invalidatePointer(this);
    }

    void setUpdateEnabled(bool enabled) noexcept {OnUpdate = enabled ? UpdateCallback : nullptr;}
    void setDrawEnabled(bool enabled) noexcept {OnDraw = enabled ? DrawCallback : nullptr;}

    void update(float deltaTime) override {
        if(OnUpdate != nullptr) {
            // 回调期间临时借用：回调内重入 abiGameObjectDestroy 被拒绝，避免删除正在执行方法的对象。
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, deltaTime]() {
                OnUpdate(UserData, static_cast<double>(deltaTime));
            });
        }
    }

    void draw(Render2D& renderer) override {
        if(OnDraw != nullptr) {
            auto rendererHandle = abi::transientHandle(renderer, abi::HandleKind::Render2D);
            // 渲染回调同样可能重入销毁对象；借用保护覆盖整个回调调用。
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, &rendererHandle]() {
                OnDraw(UserData, rendererHandle.get());
            });
        }
    }

    void callUpdate(float deltaTime) {
        update(deltaTime);
    }

    void callDraw(Render2D& renderer) {
        draw(renderer);
    }

    [[nodiscard]] ABIHandle getUserData() const noexcept {return UserData;}

protected:
    void onDestroy() noexcept override {
        // 先清空回调，避免重入销毁再次触发同一回调；
        // ScopedBorrowGuard 在回调期间临时借用仍为 Owned 的句柄，拒绝回调内 destroy 正在执行的对象。
        const ABIGameObjectDestroyCallback callback = OnDestroyCallback;
        OnDestroyCallback = nullptr;
        if(callback != nullptr) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, callback]() { callback(UserData); });
        }
    }

private:
    ABIGameObjectUpdateCallback  UpdateCallback;
    ABIGameObjectDrawCallback    DrawCallback;
    ABIGameObjectDestroyCallback OnDestroyCallback;
    ABIHandle                    UserData;
    ABIGameObjectUpdateCallback  OnUpdate = nullptr;
    ABIGameObjectDrawCallback    OnDraw = nullptr;
};

GameObject* objectOf(ABIHandle handle) noexcept {
    return abi::toPointer<GameObject>(handle, abi::HandleKind::GameObject);
}

AbiGameObject* wrapperOf(GameObject* object) noexcept {
    if(object == nullptr) return nullptr;
    AbiGameObject* wrapper = dynamic_cast<AbiGameObject*>(object);
    if(wrapper == nullptr) abi::setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
    return wrapper;
}

Render2D* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<Render2D>(handle, abi::HandleKind::Render2D);
}
} // namespace

extern "C" {

ABIHandle abiGameObjectCreate(ABIGameObjectUpdateCallback onUpdate, ABIGameObjectDrawCallback onDraw,
                              ABIGameObjectDestroyCallback onDestroy, ABIHandle userData) noexcept {
    return abi::guard([onUpdate, onDraw, onDestroy, userData]() -> ABIHandle {
        return abi::createOwnedHandle(std::make_unique<AbiGameObject>(onUpdate, onDraw, onDestroy, userData),
                                      abi::HandleKind::GameObject);
    }, ABI_HANDLE_INVALID);
}

void abiGameObjectDestroy(ABIHandle object) noexcept {
    abi::destroyHandle<GameObject>(object, abi::HandleKind::GameObject);
}

std::uint8_t abiGameObjectIsValid(ABIHandle object) noexcept {
    return objectOf(object) != nullptr ? 1 : 0;
}

ABIHandle abiGameObjectGetUserData(ABIHandle object) noexcept {
    const AbiGameObject* self = wrapperOf(objectOf(object));
    return self ? self->getUserData() : ABI_HANDLE_INVALID;
}

void abiGameObjectSetUpdateEnabled(ABIHandle object, std::uint8_t enabled) noexcept {
    if(AbiGameObject* self = wrapperOf(objectOf(object))) self->setUpdateEnabled(enabled != 0);
}

void abiGameObjectSetDrawEnabled(ABIHandle object, std::uint8_t enabled) noexcept {
    if(AbiGameObject* self = wrapperOf(objectOf(object))) self->setDrawEnabled(enabled != 0);
}

std::uint8_t abiGameObjectGetActive(ABIHandle object) noexcept {
    const GameObject* self = objectOf(object);
    return (self && self->active) ? 1 : 0;
}

void abiGameObjectSetActive(ABIHandle object, std::uint8_t active) noexcept {
    if(GameObject* self = objectOf(object)) self->active = active != 0;
}

std::uint8_t abiGameObjectGetVisible(ABIHandle object) noexcept {
    const GameObject* self = objectOf(object);
    return (self && self->visible) ? 1 : 0;
}

void abiGameObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept {
    if(GameObject* self = objectOf(object)) self->visible = visible != 0;
}

std::uint8_t abiGameObjectExists(ABIHandle object) noexcept {
    const GameObject* self = objectOf(object);
    return (self && self->exists()) ? 1 : 0;
}

std::uint8_t abiGameObjectIsDestroyed(ABIHandle object) noexcept {
    const GameObject* self = objectOf(object);
    return (self && self->isDestroyed()) ? 1 : 0;
}

std::uint8_t abiGameObjectCanUpdate(ABIHandle object) noexcept {
    const GameObject* self = objectOf(object);
    return (self && self->canUpdate()) ? 1 : 0;
}

std::uint8_t abiGameObjectCanDraw(ABIHandle object) noexcept {
    const GameObject* self = objectOf(object);
    return (self && self->canDraw()) ? 1 : 0;
}

void abiGameObjectKill(ABIHandle object) noexcept {
    if(GameObject* self = objectOf(object)) self->kill();
}

void abiGameObjectRevive(ABIHandle object) noexcept {
    if(GameObject* self = objectOf(object)) self->revive();
}

void abiGameObjectCallDestroy(ABIHandle object) noexcept {
    if(GameObject* self = objectOf(object)) {
        abi::guardVoid([self]() { self->destroy(); });
    }
}

void abiGameObjectCallUpdate(ABIHandle object, float deltaTime) noexcept {
    if(AbiGameObject* self = wrapperOf(objectOf(object))) {
        abi::guardVoid([self, deltaTime]() { self->callUpdate(deltaTime); });
    }
}

void abiGameObjectCallDraw(ABIHandle object, ABIHandle renderer) noexcept {
    AbiGameObject* self = wrapperOf(objectOf(object));
    Render2D* target = rendererOf(renderer);
    if(self == nullptr || target == nullptr) return;

    abi::guardVoid([self, target]() { self->callDraw(*target); });
}

} // extern "C"

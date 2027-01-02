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

AbiGameObject* wrapperOf(GameObject& object) noexcept {
    AbiGameObject* wrapper = dynamic_cast<AbiGameObject*>(&object);
    if(wrapper == nullptr) abi::setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
    return wrapper;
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
    return abi::isValidObject<GameObject>(object, abi::HandleKind::GameObject);
}

ABIHandle abiGameObjectGetUserData(ABIHandle object) noexcept {
    ABIHandle userData = ABI_HANDLE_INVALID;
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject, [&](GameObject& base) {
        if(const AbiGameObject* self = wrapperOf(base)) userData = self->getUserData();
    });
    return userData;
}

void abiGameObjectSetUpdateEnabled(ABIHandle object, std::uint8_t enabled) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject, [enabled](GameObject& base) {
        if(AbiGameObject* self = wrapperOf(base)) self->setUpdateEnabled(enabled != 0);
    });
}

void abiGameObjectSetDrawEnabled(ABIHandle object, std::uint8_t enabled) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject, [enabled](GameObject& base) {
        if(AbiGameObject* self = wrapperOf(base)) self->setDrawEnabled(enabled != 0);
    });
}

std::uint8_t abiGameObjectGetActive(ABIHandle object) noexcept {
    return abi::withObjectFlag<GameObject>(object, abi::HandleKind::GameObject,
        [](const GameObject& self) { return self.active; });
}

void abiGameObjectSetActive(ABIHandle object, std::uint8_t active) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject,
        [active](GameObject& self) { self.active = active != 0; });
}

std::uint8_t abiGameObjectGetVisible(ABIHandle object) noexcept {
    return abi::withObjectFlag<GameObject>(object, abi::HandleKind::GameObject,
        [](const GameObject& self) { return self.visible; });
}

void abiGameObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject,
        [visible](GameObject& self) { self.visible = visible != 0; });
}

std::uint8_t abiGameObjectExists(ABIHandle object) noexcept {
    return abi::withObjectFlag<GameObject>(object, abi::HandleKind::GameObject,
        [](const GameObject& self) { return self.exists(); });
}

std::uint8_t abiGameObjectIsDestroyed(ABIHandle object) noexcept {
    return abi::withObjectFlag<GameObject>(object, abi::HandleKind::GameObject,
        [](const GameObject& self) { return self.isDestroyed(); });
}

std::uint8_t abiGameObjectCanUpdate(ABIHandle object) noexcept {
    return abi::withObjectFlag<GameObject>(object, abi::HandleKind::GameObject,
        [](const GameObject& self) { return self.canUpdate(); });
}

std::uint8_t abiGameObjectCanDraw(ABIHandle object) noexcept {
    return abi::withObjectFlag<GameObject>(object, abi::HandleKind::GameObject,
        [](const GameObject& self) { return self.canDraw(); });
}

void abiGameObjectKill(ABIHandle object) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject,
        [](GameObject& self) { self.kill(); });
}

void abiGameObjectRevive(ABIHandle object) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject,
        [](GameObject& self) { self.revive(); });
}

void abiGameObjectCallDestroy(ABIHandle object) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject,
        [](GameObject& self) { self.destroy(); });
}

void abiGameObjectCallUpdate(ABIHandle object, float deltaTime) noexcept {
    abi::withObject<GameObject>(object, abi::HandleKind::GameObject, [deltaTime](GameObject& base) {
        if(AbiGameObject* self = wrapperOf(base)) self->callUpdate(deltaTime);
    });
}

void abiGameObjectCallDraw(ABIHandle object, ABIHandle renderer) noexcept {
    abi::ABIHandleGuard<GameObject> objectGuard(object, abi::HandleKind::GameObject);
    abi::ABIHandleGuard<Render2D> rendererGuard(renderer, abi::HandleKind::Render2D);
    GameObject* base = objectGuard.get();
    Render2D* target = rendererGuard.get();
    if(base == nullptr || target == nullptr) return;
    AbiGameObject* self = wrapperOf(*base);
    if(self == nullptr) return;

    abi::guardVoid([self, target]() { self->callDraw(*target); });
}

} // extern "C"

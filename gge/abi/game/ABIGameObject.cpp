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

    ~AbiGameObject() override {abi::invalidatePointer(this);}

    void setUpdateEnabled(bool enabled) noexcept {OnUpdate = enabled ? UpdateCallback : nullptr;}
    void setDrawEnabled(bool enabled) noexcept {OnDraw = enabled ? DrawCallback : nullptr;}

    void update(float deltaTime) override {
        if(OnUpdate != nullptr) OnUpdate(UserData, static_cast<double>(deltaTime));
    }

    void draw(Render2D& renderer) override {
        if(OnDraw != nullptr) OnDraw(UserData, abi::borrowHandle(renderer));
    }

    void callUpdate(float deltaTime) {
        if(OnUpdate != nullptr) OnUpdate(UserData, static_cast<double>(deltaTime));
    }

    void callDraw(Render2D& renderer) {
        if(OnDraw != nullptr) OnDraw(UserData, abi::borrowHandle(renderer));
    }

    [[nodiscard]] ABIHandle getUserData() const noexcept {return UserData;}

protected:
    void onDestroy() noexcept override {
        if(OnDestroyCallback != nullptr) OnDestroyCallback(UserData);
    }

private:
    ABIGameObjectUpdateCallback  UpdateCallback;
    ABIGameObjectDrawCallback    DrawCallback;
    ABIGameObjectDestroyCallback OnDestroyCallback;
    ABIHandle                    UserData;
    ABIGameObjectUpdateCallback  OnUpdate = nullptr;
    ABIGameObjectDrawCallback    OnDraw = nullptr;
};

AbiGameObject* objectOf(ABIHandle handle) noexcept {
    return abi::toPointer<AbiGameObject>(handle);
}

Render2D* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<Render2D>(handle);
}
} // namespace

extern "C" {

ABIHandle abiGameObjectCreate(ABIGameObjectUpdateCallback onUpdate, ABIGameObjectDrawCallback onDraw,
                              ABIGameObjectDestroyCallback onDestroy, ABIHandle userData) noexcept {
    return abi::guard([onUpdate, onDraw, onDestroy, userData]() -> ABIHandle {
        return abi::toHandle(new AbiGameObject(onUpdate, onDraw, onDestroy, userData));
    }, ABI_HANDLE_INVALID);
}

void abiGameObjectDestroy(ABIHandle object) noexcept {
    abi::destroyHandle<AbiGameObject>(object);
}

std::uint8_t abiGameObjectIsValid(ABIHandle object) noexcept {
    return objectOf(object) != nullptr ? 1 : 0;
}

ABIHandle abiGameObjectGetUserData(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return self ? self->getUserData() : ABI_HANDLE_INVALID;
}

void abiGameObjectSetUpdateEnabled(ABIHandle object, std::uint8_t enabled) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->setUpdateEnabled(enabled != 0);
}

void abiGameObjectSetDrawEnabled(ABIHandle object, std::uint8_t enabled) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->setDrawEnabled(enabled != 0);
}

std::uint8_t abiGameObjectGetActive(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return (self && self->active) ? 1 : 0;
}

void abiGameObjectSetActive(ABIHandle object, std::uint8_t active) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->active = active != 0;
}

std::uint8_t abiGameObjectGetVisible(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return (self && self->visible) ? 1 : 0;
}

void abiGameObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->visible = visible != 0;
}

std::uint8_t abiGameObjectExists(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return (self && self->exists()) ? 1 : 0;
}

std::uint8_t abiGameObjectIsDestroyed(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return (self && self->isDestroyed()) ? 1 : 0;
}

std::uint8_t abiGameObjectCanUpdate(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return (self && self->canUpdate()) ? 1 : 0;
}

std::uint8_t abiGameObjectCanDraw(ABIHandle object) noexcept {
    const AbiGameObject* self = objectOf(object);
    return (self && self->canDraw()) ? 1 : 0;
}

void abiGameObjectKill(ABIHandle object) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->kill();
}

void abiGameObjectRevive(ABIHandle object) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->revive();
}

void abiGameObjectCallDestroy(ABIHandle object) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->destroy();
}

void abiGameObjectCallUpdate(ABIHandle object, float deltaTime) noexcept {
    if(AbiGameObject* self = objectOf(object)) self->callUpdate(deltaTime);
}

void abiGameObjectCallDraw(ABIHandle object, ABIHandle renderer) noexcept {
    AbiGameObject* self = objectOf(object);
    Render2D* target = rendererOf(renderer);
    if(self == nullptr || target == nullptr) return;

    self->callDraw(*target);
}

} // extern "C"

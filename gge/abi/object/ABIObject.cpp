#include "abi/object/ABIObject.h"

#include "abi/Common.h"
#include "interface/UUID.h"
#include "object/Object.h"

#include <string>
#include <vector>

namespace {
using G2E::Object;

Object* objectOf(ABIHandle handle) noexcept {
    return abi::toPointer<Object>(handle);
}
} // namespace

extern "C" {

ABIHandle abiObjectCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::toHandle(new Object());
    }, ABI_HANDLE_INVALID);
}

void abiObjectDestroy(ABIHandle object) noexcept {
    abi::destroyHandle<Object>(object);
}

std::uint8_t abiObjectIsValid(ABIHandle object) noexcept {
    return objectOf(object) != nullptr ? 1 : 0;
}

float abiObjectGetX(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return self ? self->getX() : 0.0f;
}

float abiObjectGetY(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return self ? self->getY() : 0.0f;
}

float abiObjectGetWidth(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return self ? self->getWidth() : 0.0f;
}

float abiObjectGetHeight(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return self ? self->getHeight() : 0.0f;
}

float abiObjectGetAngle(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return self ? self->getAngle() : 0.0f;
}

void abiObjectSetPosition(ABIHandle object, float x, float y) noexcept {
    if(Object* self = objectOf(object)) self->setPosition(x, y);
}

void abiObjectSetPositions(const ABIHandle* objects, const float* x, const float* y,
                           std::uint32_t count) noexcept {
    if(objects == nullptr || x == nullptr || y == nullptr || count == 0) return;
    abi::guardVoid([&]() {
        thread_local std::vector<Object*> targets;
        targets.resize(count);
        abi::toPointers(objects, count, targets.data());
        for(std::uint32_t index = 0; index < count; ++index) {
            if(targets[index] != nullptr) targets[index]->setPosition(x[index], y[index]);
        }
    });
}

void abiObjectSetX(ABIHandle object, float x) noexcept {
    if(Object* self = objectOf(object)) self->setX(x);
}

void abiObjectSetY(ABIHandle object, float y) noexcept {
    if(Object* self = objectOf(object)) self->setY(y);
}

void abiObjectSetSize(ABIHandle object, float width, float height) noexcept {
    if(Object* self = objectOf(object)) self->setSize(width, height);
}

void abiObjectSetWidth(ABIHandle object, float width) noexcept {
    if(Object* self = objectOf(object)) self->setWidth(width);
}

void abiObjectSetHeight(ABIHandle object, float height) noexcept {
    if(Object* self = objectOf(object)) self->setHeight(height);
}

void abiObjectSetAngle(ABIHandle object, float radians) noexcept {
    if(Object* self = objectOf(object)) self->setAngle(radians);
}

void abiObjectSetAngles(const ABIHandle* objects, const float* radians, std::uint32_t count) noexcept {
    if(objects == nullptr || radians == nullptr || count == 0) return;
    abi::guardVoid([&]() {
        thread_local std::vector<Object*> targets;
        targets.resize(count);
        abi::toPointers(objects, count, targets.data());
        for(std::uint32_t index = 0; index < count; ++index) {
            if(targets[index] != nullptr) targets[index]->setAngle(radians[index]);
        }
    });
}

void abiObjectCallDestroy(ABIHandle object) noexcept {
    if(Object* self = objectOf(object)) self->destroy();
}

void abiObjectCallUpdate(ABIHandle object, float deltaTime) noexcept {
    if(Object* self = objectOf(object)) self->update(deltaTime);
}

std::uint8_t abiObjectGetActive(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return (self && self->Active) ? 1 : 0;
}

void abiObjectSetActive(ABIHandle object, std::uint8_t active) noexcept {
    if(Object* self = objectOf(object)) self->Active = active != 0;
}

std::uint8_t abiObjectGetVisible(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return (self && self->Visible) ? 1 : 0;
}

void abiObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept {
    if(Object* self = objectOf(object)) self->Visible = visible != 0;
}

std::uint8_t abiObjectGetExists(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return (self && self->getExists()) ? 1 : 0;
}

std::uint8_t abiObjectIsDestroyed(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return (self && self->isDestroyed()) ? 1 : 0;
}

std::int32_t abiObjectGetRuntimeID(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    return self ? self->getRuntimeID() : 0;
}

const char* abiObjectGetPersistentID(ABIHandle object) noexcept {
    const Object* self = objectOf(object);
    if(self == nullptr) return abi::utf8CString(std::string());

    return abi::guard([self]() -> const char* {
        return abi::utf8CString(G2E::UUIDGenerator::toString(self->getID()));
    }, abi::utf8CString(std::string()));
}

} // extern "C"

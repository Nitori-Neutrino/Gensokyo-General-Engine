#include "abi/object/ABIObject.h"

#include "abi/Common.h"
#include "interface/UUID.h"
#include "object/Object.h"

#include <string>

namespace {
using G2E::Object;
constexpr abi::HandleKind ObjectKind = abi::HandleKind::Object;
} // namespace

extern "C" {

ABIHandle abiObjectCreate() noexcept {
    return abi::createObject<Object>(ObjectKind);
}

void abiObjectDestroy(ABIHandle object) noexcept {
    abi::destroyHandle<Object>(object, ObjectKind);
}

std::uint8_t abiObjectIsValid(ABIHandle object) noexcept {
    return abi::isValidObject<Object>(object, ObjectKind);
}

float abiObjectGetX(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, float>(object, ObjectKind, 0.0f,
        [](const Object& self) { return self.getX(); });
}

float abiObjectGetY(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, float>(object, ObjectKind, 0.0f,
        [](const Object& self) { return self.getY(); });
}

float abiObjectGetWidth(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, float>(object, ObjectKind, 0.0f,
        [](const Object& self) { return self.getWidth(); });
}

float abiObjectGetHeight(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, float>(object, ObjectKind, 0.0f,
        [](const Object& self) { return self.getHeight(); });
}

float abiObjectGetAngle(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, float>(object, ObjectKind, 0.0f,
        [](const Object& self) { return self.getAngle(); });
}

void abiObjectSetPosition(ABIHandle object, float x, float y) noexcept {
    abi::withObject<Object>(object, ObjectKind, [x, y](Object& self) { self.setPosition(x, y); });
}

void abiObjectSetPositions(const ABIHandle* objects, const float* x, const float* y,
                           std::uint32_t count) noexcept {
    if(count == 0) return;
    if(x == nullptr || y == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    abi::withObjects<Object>(objects, count, ObjectKind,
        [x, y](Object& self, std::uint32_t index) { self.setPosition(x[index], y[index]); });
}

void abiObjectSetTransformsMany(const ABIHandle* objects, const float* x, const float* y,
                                const float* width, const float* height, const float* angleRadians,
                                const std::uint8_t* masks, std::uint32_t count) noexcept {
    if(count == 0) return;
    if(masks == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    // HandleKind::Object 兼容 Sprite（Sprite 派生自 Object）。
    abi::withObjects<Object>(objects, count, ObjectKind,
        [x, y, width, height, angleRadians, masks](Object& self, std::uint32_t index) {
            const std::uint8_t mask = masks[index];
            const bool hasX = (mask & 1u) != 0;
            const bool hasY = (mask & 2u) != 0;
            if(hasX && hasY) {
                if(x != nullptr && y != nullptr) self.setPosition(x[index], y[index]);
            } else if(hasX) {
                if(x != nullptr) self.setX(x[index]);
            } else if(hasY) {
                if(y != nullptr) self.setY(y[index]);
            }

            const bool hasWidth = (mask & 4u) != 0;
            const bool hasHeight = (mask & 8u) != 0;
            if(hasWidth && hasHeight) {
                if(width != nullptr && height != nullptr) self.setSize(width[index], height[index]);
            } else if(hasWidth) {
                if(width != nullptr) self.setWidth(width[index]);
            } else if(hasHeight) {
                if(height != nullptr) self.setHeight(height[index]);
            }

            if((mask & 16u) != 0 && angleRadians != nullptr) self.setAngle(angleRadians[index]);
        });
}

void abiObjectSetX(ABIHandle object, float x) noexcept {
    abi::withObject<Object>(object, ObjectKind, [x](Object& self) { self.setX(x); });
}

void abiObjectSetY(ABIHandle object, float y) noexcept {
    abi::withObject<Object>(object, ObjectKind, [y](Object& self) { self.setY(y); });
}

void abiObjectSetSize(ABIHandle object, float width, float height) noexcept {
    abi::withObject<Object>(object, ObjectKind,
        [width, height](Object& self) { self.setSize(width, height); });
}

void abiObjectSetWidth(ABIHandle object, float width) noexcept {
    abi::withObject<Object>(object, ObjectKind, [width](Object& self) { self.setWidth(width); });
}

void abiObjectSetHeight(ABIHandle object, float height) noexcept {
    abi::withObject<Object>(object, ObjectKind, [height](Object& self) { self.setHeight(height); });
}

void abiObjectSetAngle(ABIHandle object, float radians) noexcept {
    abi::withObject<Object>(object, ObjectKind, [radians](Object& self) { self.setAngle(radians); });
}

void abiObjectSetAngles(const ABIHandle* objects, const float* radians, std::uint32_t count) noexcept {
    if(count == 0) return;
    if(radians == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    abi::withObjects<Object>(objects, count, ObjectKind,
        [radians](Object& self, std::uint32_t index) { self.setAngle(radians[index]); });
}

void abiObjectCallDestroy(ABIHandle object) noexcept {
    abi::withObject<Object>(object, ObjectKind, [](Object& self) { self.destroy(); });
}

void abiObjectCallUpdate(ABIHandle object, float deltaTime) noexcept {
    abi::withObject<Object>(object, ObjectKind, [deltaTime](Object& self) { self.update(deltaTime); });
}

std::uint8_t abiObjectGetActive(ABIHandle object) noexcept {
    return abi::withObjectFlag<Object>(object, ObjectKind, [](const Object& self) { return self.Active; });
}

void abiObjectSetActive(ABIHandle object, std::uint8_t active) noexcept {
    abi::withObject<Object>(object, ObjectKind, [active](Object& self) { self.Active = active != 0; });
}

std::uint8_t abiObjectGetVisible(ABIHandle object) noexcept {
    return abi::withObjectFlag<Object>(object, ObjectKind, [](const Object& self) { return self.Visible; });
}

void abiObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept {
    abi::withObject<Object>(object, ObjectKind, [visible](Object& self) { self.Visible = visible != 0; });
}

std::uint8_t abiObjectGetExists(ABIHandle object) noexcept {
    return abi::withObjectFlag<Object>(object, ObjectKind, [](const Object& self) { return self.getExists(); });
}

std::uint8_t abiObjectIsDestroyed(ABIHandle object) noexcept {
    return abi::withObjectFlag<Object>(object, ObjectKind, [](const Object& self) { return self.isDestroyed(); });
}

std::int32_t abiObjectGetRuntimeID(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, std::int32_t>(object, ObjectKind, 0,
        [](const Object& self) { return static_cast<std::int32_t>(self.getRuntimeID()); });
}

const char* abiObjectGetPersistentID(ABIHandle object) noexcept {
    return abi::withObjectOr<Object, const char*>(object, ObjectKind, abi::utf8CString(std::string()),
        [](const Object& self) {
            return abi::utf8CString(G2E::UUIDGenerator::toString(self.getID()));
        });
}

} // extern "C"

#include "Object.h"

namespace G2E {
Object::Object() {
    // Object 的本地变换初始为脏：首次 getTransform() 才重建单位矩阵并计一次 rebuild，
    // 与旧缓存语义（TransformDirty=true）保持一致。
    LocalTransformState.MarkDirty();
}

void Object::destroy() noexcept {
    if(getDestroyed()) return;
    LocalTransformState.MarkDirty();
    markDestroyed();
}

void Object::update(float deltaTime) {
    if(isDestroyed() || !Active) return;
    (void)deltaTime;
}

void Object::setPosition(float newX, float newY) noexcept {
    bool changed = false;
    if(detail::isFiniteFloat(newX) && x != newX) {
        x = newX;
        changed = true;
    }
    if(detail::isFiniteFloat(newY) && y != newY) {
        y = newY;
        changed = true;
    }
    if(changed) static_cast<void>(LocalTransformState.SetPosition(x, y));
}

void Object::setX(float value) noexcept {
    if(detail::isFiniteFloat(value) && x != value) {
        x = value;
        static_cast<void>(LocalTransformState.SetX(x));
    }
}

void Object::setY(float value) noexcept {
    if(detail::isFiniteFloat(value) && y != value) {
        y = value;
        static_cast<void>(LocalTransformState.SetY(y));
    }
}

void Object::setSize(float newWidth, float newHeight) noexcept {
    if(detail::isNonNegativeFiniteFloat(newWidth)) width = newWidth;
    if(detail::isNonNegativeFiniteFloat(newHeight)) height = newHeight;
}

void Object::setWidth(float value) noexcept {
    if(detail::isNonNegativeFiniteFloat(value)) width = value;
}

void Object::setHeight(float value) noexcept {
    if(detail::isNonNegativeFiniteFloat(value)) height = value;
}

void Object::setAngle(float radians) noexcept {
    if(detail::isFiniteFloat(radians) && angle != radians) {
        angle = radians;
        static_cast<void>(LocalTransformState.SetRotation(angle));
    }
}

const Transform2D& Object::getTransform() const noexcept {
    return LocalTransformState.GetLocalTransform();
}
}
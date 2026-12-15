#include "Object.h"

#include <cmath>

namespace G2E {
void Object::destroy() {
    if(!Exists) return;
    Exists = false;
}

void Object::update(float deltaTime) {
    if(!Exists || !Active) return;
    (void)deltaTime;
}

void Object::setPosition(float newX, float newY) noexcept {
    if(std::isfinite(newX)) x = newX;
    if(std::isfinite(newY)) y = newY;
}

void Object::setX(float value) noexcept {
    if(std::isfinite(value)) x = value;
}

void Object::setY(float value) noexcept {
    if(std::isfinite(value)) y = value;
}

void Object::setSize(float newWidth, float newHeight) noexcept {
    if(std::isfinite(newWidth) && newWidth >= 0.0f)   width  = newWidth;
    if(std::isfinite(newHeight) && newHeight >= 0.0f) height = newHeight;
}

void Object::setWidth(float value) noexcept {
    if(std::isfinite(value) && value >= 0.0f) width = value;
}

void Object::setHeight(float value) noexcept {
    if(std::isfinite(value) && value >= 0.0f) height = value;
}

void Object::setAngle(float radians) noexcept {
    if(std::isfinite(radians)) angle = radians;
}
}
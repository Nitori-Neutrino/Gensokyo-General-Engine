#ifndef GENSOKYO_GENERAL_ENGINE_GENERAL_OBJECT
#define GENSOKYO_GENERAL_ENGINE_GENERAL_OBJECT
#pragma once

#include "interface/IDestroyable.h"
#include "interface/IUpdatable.h"

#include "Basic.h"

namespace G2E {
class Object:public Basic,public IDestroyable,public IUpdatable {
public:
    void destroy() override;
    void update(float deltaTime) override;

    [[nodiscard]] bool isDestroyed() const noexcept override {return !getExists();}

    // 左上角位置（世界坐标）。
    [[nodiscard]] float getX()      const noexcept {return x;}
    [[nodiscard]] float getY()      const noexcept {return y;}
    [[nodiscard]] float getWidth()  const noexcept {return width;}
    [[nodiscard]] float getHeight() const noexcept {return height;}
    // 弧度制；正值为世界坐标下的逆时针方向。
    [[nodiscard]] float getAngle()  const noexcept {return angle;}

    // 非法值（NaN / 无穷 / 负尺寸）会被忽略。
    void setPosition(float x, float y) noexcept;
    void setX(float x) noexcept;
    void setY(float y) noexcept;
    void setSize(float width, float height) noexcept;
    void setWidth(float width) noexcept;
    void setHeight(float height) noexcept;
    void setAngle(float radians) noexcept;
protected:
    float x      = 0.0f;
    float y      = 0.0f;
    float width  = 0.0f;
    float height = 0.0f;
    float angle  = 0.0f;
};
}
#endif
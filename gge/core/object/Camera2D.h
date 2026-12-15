#ifndef GENSOKYO_GENERAL_ENGINE_CAMERA_2D_OBJECT
#define GENSOKYO_GENERAL_ENGINE_CAMERA_2D_OBJECT
#pragma once

#include "interface/Camera.h"

#include <DirectXMath.h>
#include <intsafe.h>

namespace G2E {
class Camera2D final:public Camera {
public:
    // 世界坐标 -> 屏幕像素的 2x3 仿射矩阵（行向量约定，字段顺序与 D2D1_MATRIX_3X2_F 一致）：
    //   screenX = worldX * m11 + worldY * m21 + m31
    //   screenY = worldX * m12 + worldY * m22 + m32
    struct ScreenTransform {
        float m11 = 1.0f;
        float m12 = 0.0f;
        float m21 = 0.0f;
        float m22 = 1.0f;
        float m31 = 0.0f;
        float m32 = 0.0f;
    };

    void destroy() override;
    void update(float deltaTime) override;

    // Camera2D 是 final 的，必须自带 isDestroyed 实现，否则整个类保持抽象、无法实例化。
    [[nodiscard]] bool isDestroyed() const noexcept override {return !getExists();}

    [[nodiscard]] const DirectX::XMFLOAT4X4& getViewMatrix() const noexcept {return viewMatrix;}
    [[nodiscard]] const DirectX::XMFLOAT4X4& getProjectionMatrix() const noexcept {return projectionMatrix;}

    [[nodiscard]] float getZoom() const noexcept {return zoom;}
    [[nodiscard]] float getRotation() const noexcept {return rotation;}
    [[nodiscard]] DirectX::XMFLOAT2 getPosition() const noexcept {return position;}

    void setZoom(float zoom);
    void setRotation(float rotation);
    void setPosition(float x, float y);
    void setViewport(float x, float y, float width, float height);
    void setViewportSize(float width, float height);
    void setClipPlane(float nearZ, float farZ);

    // 屏幕参数一律使用视口像素坐标（包含视口偏移），与 Render2D 的相机变换完全一致。
    [[nodiscard]] DirectX::XMFLOAT2 screenToWorld(DirectX::XMFLOAT2 screen) const;
    [[nodiscard]] DirectX::XMFLOAT2 worldToScreen(DirectX::XMFLOAT2 world) const;

    // 缓存的仿射变换：相机参数变化后首次访问时重建，之后每个场景 / 每帧复用。
    // 可直接用于 D2D1::Matrix3x2F，避免重复做矩阵乘法与求逆。
    [[nodiscard]] const ScreenTransform& getScreenTransform() const noexcept;

    void updateMatrices() override;
protected:
    HRESULT updateViewMatrix() override;
    HRESULT updateProjectionMatrix() override;
private:
    [[nodiscard]] const ScreenTransform& ensureScreenTransform() const noexcept;
    void invalidateScreenTransform() noexcept {screenTransformDirty = true;}

    DirectX::XMFLOAT2 position = {0.0f,0.0f};

    float zoom     = 1.0f;
    float rotation = 0.0f;

    float nearZ = 0.0f;
    float farZ = 1.0f;

    mutable ScreenTransform screenTransform{};
    mutable bool            screenTransformDirty = true;
};
}
#endif
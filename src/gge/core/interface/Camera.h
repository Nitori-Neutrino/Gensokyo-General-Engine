#ifndef GENSOKYO_GENERAL_ENGINE_CAMERA_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_CAMERA_INTERFACE
#pragma once

#include "IDestroyable.h"
#include "IUpdatable.h"

#include "object/Basic.h"

#include <DirectXMath.h> // Math support //
#include <cmath>
#include <intsafe.h>

namespace G2E {
class Renderer;

struct CameraViewport {
    float x = 0.0f;
    float y = 0.0f;
    float width = 640.0f;
    float height = 480.0f;

    [[nodiscard]] bool isValid() const noexcept {
        return std::isfinite(x) && std::isfinite(y) && std::isfinite(width) && std::isfinite(height) &&
               width > 0.0f && height > 0.0f;
    }
};

// 相机视图接口：Camera 是渲染视图，不要求成为场景中的可绘制对象（不继承 GameObject）。
// 本接口刻意保持独立：不继承 IUpdatable / IDestroyable 等生命周期或场景对象接口，
// 只暴露视图操作（更新、应用到渲染器、视口与矩阵查询）；派生类可自行额外实现生命周期接口。
// 插件/工具可以通过 ICamera 统一 Update / Apply，而不依赖具体 Camera2D 类型。
class ICamera {
public:
    virtual ~ICamera() = default;
    virtual void update(float deltaTime) = 0;
    virtual void apply(Renderer& renderer) = 0;
    [[nodiscard]] virtual CameraViewport getViewport() const noexcept = 0;
    virtual void setViewport(float x, float y, float width, float height) = 0;
    // 矩阵 getter 返回当前缓存的最新矩阵（实现应保证惰性重建）。
    [[nodiscard]] virtual const DirectX::XMFLOAT4X4& getViewMatrix() const noexcept = 0;
    [[nodiscard]] virtual const DirectX::XMFLOAT4X4& getProjectionMatrix() const noexcept = 0;
    // 评审建议中的命名别名；派生类只需实现小写接口。
    void Update(float deltaTime) { update(deltaTime); }
    void Apply(Renderer& renderer) { apply(renderer); }
};

class Camera:public Basic,public IUpdatable,public IDestroyable,public ICamera {
public:
    virtual ~Camera() = default;
    void destroy() noexcept override = 0;
    void update(float) override = 0;
    void apply(Renderer& renderer) override = 0;
    virtual void updateMatrices() = 0;
    void setViewport(float x,float y,float width,float height) override {
        // NaN 参与比较恒为 false，必须用 !(width > 0) 的写法才能拦住。
        if(!(width > 0.0f) || !(height > 0.0f)) return;
        if(!std::isfinite(x) || !std::isfinite(y) || !std::isfinite(width) || !std::isfinite(height)) return;

        if(viewportX == x && viewportY == y &&
           viewportWidth == width && viewportHeight == height) {
            return;
        }

        viewportX = x;
        viewportY = y;
        viewportWidth = width;
        viewportHeight = height;

        projectionIsDirty = true;
    }

    // 矩阵 getter 惰性同步脏标记：即使调用方忘记先 updateMatrices()，返回的也是最新缓存。
    [[nodiscard]] const DirectX::XMFLOAT4X4& getViewMatrix() const noexcept override {
        const_cast<Camera*>(this)->updateMatrices();
        return viewMatrix;
    }
    [[nodiscard]] const DirectX::XMFLOAT4X4& getProjectionMatrix() const noexcept override {
        const_cast<Camera*>(this)->updateMatrices();
        return projectionMatrix;
    }
    [[nodiscard]] CameraViewport getViewport() const noexcept override {
        return {viewportX,viewportY,viewportWidth,viewportHeight};
    }
protected:
    virtual HRESULT updateViewMatrix() = 0;
    virtual HRESULT updateProjectionMatrix() = 0;

    DirectX::XMFLOAT4X4 viewMatrix;
    DirectX::XMFLOAT4X4 projectionMatrix;

    Camera() {
        DirectX::XMStoreFloat4x4(&viewMatrix,DirectX::XMMatrixIdentity());
        DirectX::XMStoreFloat4x4(&projectionMatrix,DirectX::XMMatrixIdentity());
    }

    bool viewIsDirty = true;
    bool projectionIsDirty = true;

    float viewportX      = 0.0f;
    float viewportY      = 0.0f;
    float viewportWidth  = 640.0f;
    float viewportHeight = 480.0f;
};
}
#endif
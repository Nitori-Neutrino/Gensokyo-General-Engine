#ifndef GENSOKYO_GENERAL_ENGINE_CAMERA_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_CAMERA_INTERFACE
#pragma once

#include "IDestroyable.h"
#include "IUpdatable.h"

#include "object/Basic.h"

#include <DirectXMath.h> // Math support //
#include <intsafe.h>

namespace G2E {
struct CameraViewport {
    float x;
    float y;
    float width;
    float height;
};

class Camera:public Basic,public IUpdatable,public IDestroyable {
public:
    virtual ~Camera() = default;
    void destroy() = 0;
    void update(float) = 0;
    virtual void updateMatrices() = 0;
    virtual void setViewport(float x,float y,float width,float height)  {
        if(width <= 0.0f || height <= 0.0f) return;

        viewportX = x;
        viewportY = y;
        viewportWidth = width;
        viewportHeight = height;

        projectionIsDirty = true;
    }

    [[nodiscard]] const DirectX::XMFLOAT4X4& getViewMatrix()       const noexcept {return viewMatrix;}
    [[nodiscard]] const DirectX::XMFLOAT4X4& getProjectionMatrix() const noexcept {return projectionMatrix;}
    [[nodiscard]] CameraViewport getViewport() const noexcept {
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
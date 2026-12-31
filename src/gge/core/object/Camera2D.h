#ifndef GENSOKYO_GENERAL_ENGINE_CAMERA_2D_OBJECT
#define GENSOKYO_GENERAL_ENGINE_CAMERA_2D_OBJECT
#pragma once

#include "interface/Camera.h"
#include "object/Transform2D.h"

#include <DirectXMath.h>
#include <intsafe.h>

#include <cstdint>

namespace G2E {
class Camera2D final:public Camera {
public:
    // 世界坐标 -> 屏幕像素的 2D 仿射变换（行向量约定，字段顺序与 D2D1_MATRIX_3X2_F 一致）。
    // 保留 ScreenTransform 别名以兼容既有调用方。
    using ScreenTransform = Transform2D;

    // 相机缓存脏标记快照：view / projection / screenTransform 分别缓存并独立失效。
    struct CameraDirtyFlags {
        bool view = true;
        bool projection = true;
        bool screenTransform = true;

        [[nodiscard]] bool any() const noexcept {return view || projection || screenTransform;}
        [[nodiscard]] bool none() const noexcept {return !any();}
    };

    void destroy() noexcept override;
    // 推进相机自身时间相关状态（目前用于 Camera Shake；不影响位置/缩放等静态参数）。
    void update(float deltaTime) override;
    // ICamera：把本相机应用到渲染器（Renderer 继承 Render2D，调用 SetCamera）。
    void apply(Renderer& renderer) override;

    // Camera2D 是 final 的，必须自带 isDestroyed 实现，否则整个类保持抽象、无法实例化。
    [[nodiscard]] bool isDestroyed() const noexcept override {return getDestroyed();}

    // 视图矩阵：世界 -> 相机视图空间；投影矩阵：正交投影到 NDC。
    // getter 会按需触发布局惰性更新；参数未变化时直接返回缓存。
    [[nodiscard]] float getZoom() const noexcept {return zoom;}
    [[nodiscard]] float getRotation() const noexcept {return rotation;}
    [[nodiscard]] DirectX::XMFLOAT2 getPosition() const noexcept {return position;}

    void setZoom(float zoom);
    void setRotation(float rotation);
    void setPosition(float x, float y);
    void setViewport(float x, float y, float width, float height) override;
    void setViewportSize(float width, float height);
    void setClipPlane(float nearZ, float farZ);

    // ------------------------------------------------------------ 坐标语义
    // * position / zoom / rotation 是相机在世界空间中的位姿；当前视图公式为
    //   view = T(-position) * S(zoom) * R(rotation)，随后沿 Y 翻转并映射到视口。
    // * screenToWorld / worldToScreen 使用完整屏幕像素坐标（含 viewportX/Y 偏移），
    //   与 Render2D 的 D2D 相机变换完全一致。
    // * viewportToWorld / worldToViewport 使用视口内局部像素坐标（以视口左上角为原点，
    //   范围约 [0,width] x [0,height]），两者仅相差 viewport 偏移。
    [[nodiscard]] DirectX::XMFLOAT2 screenToWorld(DirectX::XMFLOAT2 screen) const;
    [[nodiscard]] DirectX::XMFLOAT2 worldToScreen(DirectX::XMFLOAT2 world) const;
    [[nodiscard]] DirectX::XMFLOAT2 viewportToWorld(DirectX::XMFLOAT2 viewport) const;
    [[nodiscard]] DirectX::XMFLOAT2 worldToViewport(DirectX::XMFLOAT2 world) const;

    // 缓存的仿射变换：相机参数变化后首次访问时重建，随后每个场景 / 每帧复用。
    // 可直接用于 D2D1::Matrix3x2F，避免重复做矩阵乘法与求逆。
    [[nodiscard]] const ScreenTransform& getScreenTransform() const noexcept;
    [[nodiscard]] bool isScreenTransformInvertible() const noexcept;

    // ------------------------------------------------------------ 脏标记 / 缓存诊断
    [[nodiscard]] CameraDirtyFlags getDirtyFlags() const noexcept {
        return {viewIsDirty, projectionIsDirty, screenTransformDirty};
    }
    [[nodiscard]] bool isDirty() const noexcept {
        return viewIsDirty || projectionIsDirty || screenTransformDirty;
    }
    [[nodiscard]] bool isViewDirty() const noexcept {return viewIsDirty;}
    [[nodiscard]] bool isProjectionDirty() const noexcept {return projectionIsDirty;}
    [[nodiscard]] bool isScreenTransformDirty() const noexcept {return screenTransformDirty;}
    // 各缓存矩阵每次实际重建自增；缓存命中不变。
    [[nodiscard]] std::uint64_t getViewRevision() const noexcept {return ViewRevision;}
    [[nodiscard]] std::uint64_t getProjectionRevision() const noexcept {return ProjectionRevision;}
    [[nodiscard]] std::uint64_t getScreenTransformRevision() const noexcept {return ScreenTransformRevision;}

    // ------------------------------------------------------------ Camera Shake（可选）
    // 震动以世界坐标偏移叠加到 view / screenTransform，不修改 position 本身；
    // update(deltaTime) 线性衰减，到期自动归零并清脏。非法参数被忽略。
    [[nodiscard]] bool isShaking() const noexcept {return ShakeRemaining > 0.0f;}
    [[nodiscard]] DirectX::XMFLOAT2 getShakeOffset() const noexcept {return ShakeOffset;}
    void startShake(float intensity, float durationSeconds) noexcept;
    void stopShake() noexcept;

    void updateMatrices() override;
protected:
    HRESULT updateViewMatrix() override;
    HRESULT updateProjectionMatrix() override;
private:
    [[nodiscard]] DirectX::XMFLOAT2 effectivePosition() const noexcept;
    [[nodiscard]] const ScreenTransform& ensureScreenTransform() const noexcept;
    void invalidateScreenTransform() noexcept {screenTransformDirty = true;}
    void invalidateViewAndScreen() noexcept {
        viewIsDirty = true;
        invalidateScreenTransform();
    }
    void advanceShake(float deltaTime) noexcept;

    DirectX::XMFLOAT2 position = {0.0f,0.0f};

    float zoom     = 1.0f;
    float rotation = 0.0f;

    float nearZ = 0.0f;
    float farZ = 1.0f;

    mutable ScreenTransform        screenTransform{};
    mutable ScreenTransform        inverseScreenTransform{};
    mutable bool                   screenTransformInvertible = false;
    mutable bool                   screenTransformDirty = true;
    mutable std::uint64_t          ScreenTransformRevision = 0;
    std::uint64_t                  ViewRevision = 0;
    std::uint64_t                  ProjectionRevision = 0;

    float                  ShakeIntensity = 0.0f;
    float                  ShakeDuration = 0.0f;
    float                  ShakeRemaining = 0.0f;
    std::uint32_t          ShakeRandomState = 0x9E3779B9u;
    DirectX::XMFLOAT2      ShakeOffset = {0.0f, 0.0f};
};
}
#endif
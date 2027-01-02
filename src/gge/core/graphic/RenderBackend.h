#ifndef GENSOKYO_GENERAL_ENGINE_RENDER_BACKEND_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDER_BACKEND_HEADER
#pragma once

#include <windows.h>

#include <cstdint>

namespace G2E {
// 渲染后端类型：渲染器抽象（Renderer）与具体后端分离。
//   * Direct3D11D2D：默认后端（D3D11 帧流程 + D2D1 2D 绘制 + GPU instancing 批处理）；
//   * OpenGL：可选旧后端（OpenGLRenderer，独立生命周期 / 帧接口）。
enum class RenderBackendKind : std::uint8_t {
    Unknown = 0,
    Direct3D11D2D,
    OpenGL
};

// 所有渲染后端共享的最小接口（生命周期 + 帧提交），不绑定具体图形 API。
// Renderer（D3D11/D2D）与 OpenGLRenderer 均实现本接口；具体后端的设备查询 /
// 状态管理扩展接口仍保留在各自类型上。
class IRenderBackend {
public:
    virtual ~IRenderBackend() = default;

    [[nodiscard]] virtual RenderBackendKind getBackendKind() const noexcept = 0;
    [[nodiscard]] virtual bool isBackendInitialized() const noexcept = 0;
    [[nodiscard]] virtual HRESULT Resize(UINT width, UINT height) = 0;
    [[nodiscard]] virtual HRESULT BeginFrame() = 0;
    [[nodiscard]] virtual HRESULT EndFrame() = 0;
    virtual void Release() noexcept = 0;
};
} // namespace G2E
#endif

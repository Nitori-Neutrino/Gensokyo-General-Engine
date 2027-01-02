#ifndef GENSOKYO_GENERAL_ENGINE_OPENGL_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_OPENGL_RENDERER_HEADER
#pragma once

#include <windows.h>

#include "RenderBackend.h"

namespace G2E {
// OpenGL 后端（可选旧后端）：与 Renderer 实现同一 IRenderBackend 最小生命周期接口，
// 后端标识为 RenderBackendKind::OpenGL。
class OpenGLRenderer : public IRenderBackend {
public:
    OpenGLRenderer() = default;
    ~OpenGLRenderer() override;

    OpenGLRenderer(const OpenGLRenderer&) = delete;
    OpenGLRenderer& operator=(const OpenGLRenderer&) = delete;

    [[nodiscard]] HRESULT Init(HWND window);
    [[nodiscard]] HRESULT Resize(UINT width, UINT height) override;
    [[nodiscard]] HRESULT BeginFrame() override;
    [[nodiscard]] HRESULT EndFrame() override;
    void Release() noexcept override;

    void SetClearColor(float red, float green, float blue, float alpha = 1.0f) noexcept;
    bool isInitialized() const noexcept {return Context != nullptr;}

    [[nodiscard]] RenderBackendKind getBackendKind() const noexcept override {
        return RenderBackendKind::OpenGL;
    }
    [[nodiscard]] bool isBackendInitialized() const noexcept override {
        return Context != nullptr;
    }

private:
    HWND Window = nullptr;
    HDC DeviceContext = nullptr;
    HGLRC Context = nullptr;
    UINT Width = 0;
    UINT Height = 0;
    float ClearColor[4] = {0.05f, 0.05f, 0.08f, 1.0f};
};
}
#endif
#ifndef GENSOKYO_GENERAL_ENGINE_OPENGL_RENDERER_HEADER
#define GENSOKYO_GENERAL_ENGINE_OPENGL_RENDERER_HEADER
#pragma once

#include <windows.h>

namespace G2E {
class OpenGLRenderer {
public:
    OpenGLRenderer() = default;
    ~OpenGLRenderer();

    OpenGLRenderer(const OpenGLRenderer&) = delete;
    OpenGLRenderer& operator=(const OpenGLRenderer&) = delete;

    [[nodiscard]] HRESULT Init(HWND window);
    [[nodiscard]] HRESULT Resize(UINT width, UINT height);
    [[nodiscard]] HRESULT BeginFrame();
    [[nodiscard]] HRESULT EndFrame();
    void Release() noexcept;

    void SetClearColor(float red, float green, float blue, float alpha = 1.0f) noexcept;
    bool isInitialized() const noexcept {return Context != nullptr;}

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
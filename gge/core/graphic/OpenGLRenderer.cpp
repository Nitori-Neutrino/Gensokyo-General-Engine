#include "graphic/OpenGLRenderer.h"

#include <GL/gl.h>

namespace G2E {
namespace {
HRESULT lastWin32Error() noexcept {
    const DWORD error = GetLastError();
    return error == ERROR_SUCCESS ? E_FAIL : HRESULT_FROM_WIN32(error);
}
}

OpenGLRenderer::~OpenGLRenderer() {
    Release();
}

HRESULT OpenGLRenderer::Init(HWND window) {
    if(!window) return E_INVALIDARG;
    if(Context) return E_UNEXPECTED;

    HDC deviceContext = GetDC(window);
    if(!deviceContext) return lastWin32Error();

    PIXELFORMATDESCRIPTOR descriptor{};
    descriptor.nSize = sizeof(descriptor);
    descriptor.nVersion = 1;
    descriptor.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    descriptor.iPixelType = PFD_TYPE_RGBA;
    descriptor.cColorBits = 32;
    descriptor.cDepthBits = 24;
    descriptor.cStencilBits = 8;
    descriptor.iLayerType = PFD_MAIN_PLANE;

    int pixelFormat = GetPixelFormat(deviceContext);
    if(pixelFormat == 0) {
        pixelFormat = ChoosePixelFormat(deviceContext, &descriptor);
        if(pixelFormat == 0 || !SetPixelFormat(deviceContext, pixelFormat, &descriptor)) {
            const HRESULT hr = lastWin32Error();
            ReleaseDC(window, deviceContext);
            return hr;
        }
    }

    HGLRC context = wglCreateContext(deviceContext);
    if(!context) {
        const HRESULT hr = lastWin32Error();
        ReleaseDC(window, deviceContext);
        return hr;
    }

    if(!wglMakeCurrent(deviceContext, context)) {
        const HRESULT hr = lastWin32Error();
        wglDeleteContext(context);
        ReleaseDC(window, deviceContext);
        return hr;
    }

    Window = window;
    DeviceContext = deviceContext;
    Context = context;
    glEnable(GL_DEPTH_TEST);

    RECT client{};
    if(!GetClientRect(window, &client)) {
        const HRESULT hr = lastWin32Error();
        Release();
        return hr;
    }
    return Resize(
        static_cast<UINT>(client.right - client.left),
        static_cast<UINT>(client.bottom - client.top)
    );
}

HRESULT OpenGLRenderer::Resize(UINT width, UINT height) {
    if(!Context || !DeviceContext) return E_UNEXPECTED;
    if(width == 0 || height == 0) return S_FALSE;
    if(!wglMakeCurrent(DeviceContext, Context)) return lastWin32Error();

    Width = width;
    Height = height;
    glViewport(0, 0, static_cast<GLsizei>(Width), static_cast<GLsizei>(Height));
    return S_OK;
}

HRESULT OpenGLRenderer::BeginFrame() {
    if(!Context || !DeviceContext) return E_UNEXPECTED;
    if(Width == 0 || Height == 0) return S_FALSE;
    if(!wglMakeCurrent(DeviceContext, Context)) return lastWin32Error();

    glViewport(0, 0, static_cast<GLsizei>(Width), static_cast<GLsizei>(Height));
    glClearColor(ClearColor[0], ClearColor[1], ClearColor[2], ClearColor[3]);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT);
    return S_OK;
}

HRESULT OpenGLRenderer::EndFrame() {
    if(!Context || !DeviceContext) return E_UNEXPECTED;
    if(!SwapBuffers(DeviceContext)) return lastWin32Error();
    return S_OK;
}

void OpenGLRenderer::Release() noexcept {
    if(Context) {
        if(wglGetCurrentContext() == Context) wglMakeCurrent(nullptr, nullptr);
        wglDeleteContext(Context);
        Context = nullptr;
    }
    if(DeviceContext && Window) ReleaseDC(Window, DeviceContext);
    DeviceContext = nullptr;
    Window = nullptr;
    Width = 0;
    Height = 0;
}

void OpenGLRenderer::SetClearColor(float red, float green, float blue, float alpha) noexcept {
    ClearColor[0] = red;
    ClearColor[1] = green;
    ClearColor[2] = blue;
    ClearColor[3] = alpha;
}
}
#ifndef GENSOKYO_GENERAL_ENGINE_WINDOW_RENDER_HOST_HEADER
#define GENSOKYO_GENERAL_ENGINE_WINDOW_RENDER_HOST_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include "graphic/OpenGLRenderer.h"
#include "graphic/Renderer.h"

#include <cstdint>
#include <memory>
#include <windows.h>

namespace G2E {

// 窗口渲染后端选择（与 ABI 数值保持一致）。
// Direct3D11 / OpenGL 为内建后端；Vulkan 等未来后端通过注册 IWindowRenderBackend
// 工厂或直接注入实例接入，Window 与窗口消息处理无需了解后端细节。
enum class RenderBackend : std::int8_t {
    Direct3D11 = 0,
    OpenGL = 1,
    Vulkan = 2
};

class WindowRenderHost;

// 与窗口消息/几何逻辑解耦的渲染生命周期接口：
//   Initialize -> Resize -> RenderFrame(BeginFrame/Present) -> Release
// 新增 Vulkan 或其他图形后端只需实现本接口并通过
// WindowRenderHost::registerBackendFactory / initialize(HWND, unique_ptr) 注入。
class IWindowRenderBackend {
public:
    virtual ~IWindowRenderBackend() = default;

    [[nodiscard]] virtual RenderBackend getBackendKind() const noexcept = 0;
    [[nodiscard]] virtual HRESULT initialize(HWND handle) = 0;
    virtual void release() noexcept = 0;
    [[nodiscard]] virtual bool resize(std::uint32_t width, std::uint32_t height) = 0;
    [[nodiscard]] virtual HRESULT renderFrame(float interpolationAlpha) = 0;
};

// 窗口渲染宿主：只负责 Renderer / Swapchain / Resize / Present 的生命周期，
// 不处理任何 Win32 消息、DPI、焦点或输入路由。窗口消息由 WindowMessageHandler 处理，
// 消息处理只通过窄 API 请求 resize/renderFrame，不直接触碰具体图形 API 对象。
class WindowRenderHost {
public:
    using BackendFactory = std::unique_ptr<IWindowRenderBackend>(*)(WindowRenderHost& host) noexcept;

    WindowRenderHost() = default;
    ~WindowRenderHost();

    WindowRenderHost(const WindowRenderHost&)            = delete;
    WindowRenderHost& operator=(const WindowRenderHost&) = delete;

    // 后端扩展注册：可为保留枚举值（如 Vulkan）或内建后端覆盖工厂。
    // 工厂在 initialize 调用时执行；无需在 Window/消息层增加条件分支。
    static bool registerBackendFactory(RenderBackend backend, BackendFactory factory) noexcept;
    static bool unregisterBackendFactory(RenderBackend backend) noexcept;
    [[nodiscard]] static bool isValidBackend(RenderBackend backend) noexcept;
    [[nodiscard]] static bool isBackendAvailable(RenderBackend backend) noexcept;

    [[nodiscard]] HRESULT initialize(HWND handle, RenderBackend backend);
    // 直接注入自定义后端实例（高级集成/测试）；成功后由 Host 独占生命周期。
    [[nodiscard]] HRESULT initialize(HWND handle, std::unique_ptr<IWindowRenderBackend> backend);
    void release() noexcept;
    [[nodiscard]] bool resize(std::uint32_t width, std::uint32_t height);
    [[nodiscard]] HRESULT renderFrame(float interpolationAlpha);

    [[nodiscard]] RenderBackend getBackend() const noexcept {return Backend;}
    [[nodiscard]] bool isInitialized() const noexcept {return Initialized;}
    [[nodiscard]] bool hasActiveBackend() const noexcept {return ActiveBackend != nullptr;}
    [[nodiscard]] Renderer& getRenderer() noexcept {return D3DRenderer;}
    [[nodiscard]] const Renderer& getRenderer() const noexcept {return D3DRenderer;}
    [[nodiscard]] OpenGLRenderer& getOpenGLRenderer() noexcept {return OpenGLRender;}
    [[nodiscard]] const OpenGLRenderer& getOpenGLRenderer() const noexcept {return OpenGLRender;}

private:
    // 内建渲染器声明在 ActiveBackend 之前，确保异常路径下后端适配器先析构。
    Renderer D3DRenderer;
    OpenGLRenderer OpenGLRender;
    RenderBackend Backend = RenderBackend::Direct3D11;
    bool Initialized = false;
    std::unique_ptr<IWindowRenderBackend> ActiveBackend;
};

} // namespace G2E
#endif

#include "win32/WindowRenderHost.h"

#include "log/Logger.h"

#include <mutex>
#include <unordered_map>
#include <utility>

namespace G2E {
namespace {

class Direct3D11RenderBackend final : public IWindowRenderBackend {
public:
    explicit Direct3D11RenderBackend(Renderer& renderer) noexcept : D3D(renderer) {}

    [[nodiscard]] RenderBackend getBackendKind() const noexcept override {
        return RenderBackend::Direct3D11;
    }
    [[nodiscard]] HRESULT initialize(HWND handle) override {
        return D3D.Init(handle);
    }
    void release() noexcept override {
        D3D.Release();
    }
    [[nodiscard]] bool resize(std::uint32_t width, std::uint32_t height) override {
        if(width == 0 || height == 0) return false;
        // 尺寸没变且渲染器就绪时不重建交换链（WM_SIZE 可能因样式变化重复触发）；
        // 若上次 Resize 失败导致视图缺失，即使尺寸相同也要重新尝试恢复。
        if(D3D.isReady() && D3D.getWidth() == width && D3D.getHeight() == height) return true;
        const HRESULT hr = D3D.Resize(width, height);
        if(FAILED(hr)) {
            Logger::instance().logf(LogLevel::Warning, LogModule::Window,
                "Renderer resize failed: %ux%u hr=0x%08X",
                width, height, static_cast<unsigned>(hr));
            return false;
        }
        return true;
    }
    [[nodiscard]] HRESULT renderFrame(float /*interpolationAlpha*/) override {
        HRESULT hr = D3D.BeginFrame();
        if(FAILED(hr) || hr == S_FALSE) return hr;
        return D3D.EndFrame();
    }

private:
    Renderer& D3D;
};

class OpenGLWindowRenderBackend final : public IWindowRenderBackend {
public:
    explicit OpenGLWindowRenderBackend(OpenGLRenderer& renderer) noexcept : GL(renderer) {}

    [[nodiscard]] RenderBackend getBackendKind() const noexcept override {
        return RenderBackend::OpenGL;
    }
    [[nodiscard]] HRESULT initialize(HWND handle) override {
        return GL.Init(handle);
    }
    void release() noexcept override {
        GL.Release();
    }
    [[nodiscard]] bool resize(std::uint32_t width, std::uint32_t height) override {
        if(width == 0 || height == 0) return false;
        const HRESULT hr = GL.Resize(width, height);
        if(FAILED(hr)) {
            Logger::instance().logf(LogLevel::Warning, LogModule::Window,
                "OpenGL renderer resize failed: %ux%u hr=0x%08X",
                width, height, static_cast<unsigned>(hr));
            return false;
        }
        return true;
    }
    [[nodiscard]] HRESULT renderFrame(float /*interpolationAlpha*/) override {
        HRESULT hr = GL.BeginFrame();
        if(FAILED(hr) || hr == S_FALSE) return hr;
        return GL.EndFrame();
    }

private:
    OpenGLRenderer& GL;
};

using BackendFactoryMap = std::unordered_map<int, WindowRenderHost::BackendFactory>;

std::mutex& backendFactoryMutex() {
    static std::mutex mutex;
    return mutex;
}

BackendFactoryMap& backendFactories() {
    static BackendFactoryMap factories;
    return factories;
}

WindowRenderHost::BackendFactory findBackendFactory(RenderBackend backend) noexcept {
    try {
        std::lock_guard<std::mutex> lock(backendFactoryMutex());
        const auto found = backendFactories().find(static_cast<int>(backend));
        return found != backendFactories().end() ? found->second : nullptr;
    } catch(...) {
        return nullptr;
    }
}

std::unique_ptr<IWindowRenderBackend> createBuiltinBackend(
    WindowRenderHost& host, RenderBackend backend) {
    switch(backend) {
    case RenderBackend::Direct3D11:
        return std::make_unique<Direct3D11RenderBackend>(host.getRenderer());
    case RenderBackend::OpenGL:
        return std::make_unique<OpenGLWindowRenderBackend>(host.getOpenGLRenderer());
    default:
        return nullptr;
    }
}

} // namespace

WindowRenderHost::~WindowRenderHost() {
    release();
}

bool WindowRenderHost::registerBackendFactory(RenderBackend backend, BackendFactory factory) noexcept {
    if(!isValidBackend(backend) || factory == nullptr) return false;
    try {
        std::lock_guard<std::mutex> lock(backendFactoryMutex());
        backendFactories()[static_cast<int>(backend)] = factory;
        return true;
    } catch(...) {
        return false;
    }
}

bool WindowRenderHost::unregisterBackendFactory(RenderBackend backend) noexcept {
    if(!isValidBackend(backend)) return false;
    try {
        std::lock_guard<std::mutex> lock(backendFactoryMutex());
        return backendFactories().erase(static_cast<int>(backend)) > 0;
    } catch(...) {
        return false;
    }
}

bool WindowRenderHost::isValidBackend(RenderBackend backend) noexcept {
    return backend == RenderBackend::Direct3D11 ||
           backend == RenderBackend::OpenGL ||
           backend == RenderBackend::Vulkan;
}

bool WindowRenderHost::isBackendAvailable(RenderBackend backend) noexcept {
    if(!isValidBackend(backend)) return false;
    if(backend == RenderBackend::Direct3D11 || backend == RenderBackend::OpenGL) return true;
    return findBackendFactory(backend) != nullptr;
}

HRESULT WindowRenderHost::initialize(HWND handle, RenderBackend backend) {
    if(Initialized) return E_UNEXPECTED;
    if(handle == nullptr) return E_INVALIDARG;
    if(!isValidBackend(backend)) return E_INVALIDARG;
    std::unique_ptr<IWindowRenderBackend> created;
    try {
        if(auto factory = findBackendFactory(backend)) {
            created = factory(*this);
        } else {
            created = createBuiltinBackend(*this, backend);
        }
    } catch(const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    } catch(...) {
        return E_FAIL;
    }
    if(created == nullptr) return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);
    return initialize(handle, std::move(created));
}

HRESULT WindowRenderHost::initialize(HWND handle, std::unique_ptr<IWindowRenderBackend> backend) {
    if(Initialized) return E_UNEXPECTED;
    if(handle == nullptr || backend == nullptr) return E_INVALIDARG;
    const RenderBackend kind = backend->getBackendKind();
    if(!isValidBackend(kind)) return E_INVALIDARG;

    Backend = kind;
    ActiveBackend = std::move(backend);
    const HRESULT hr = ActiveBackend->initialize(handle);
    if(FAILED(hr)) {
        // 失败时清理半初始化后端，避免共享的 D3D/OpenGL 对象残留设备或上下文。
        release();
        return hr;
    }
    Initialized = true;
    return S_OK;
}

void WindowRenderHost::release() noexcept {
    // 先释放活动后端（D3D 内部按 Swapchain -> RTV/DSV -> Device 顺序清理）；
    // 再对两个内建渲染器执行幂等释放，保证错误回滚/半初始化状态不泄漏。
    if(ActiveBackend != nullptr) {
        ActiveBackend->release();
        ActiveBackend.reset();
    }
    OpenGLRender.Release();
    D3DRenderer.Release();
    Initialized = false;
}

bool WindowRenderHost::resize(std::uint32_t width, std::uint32_t height) {
    if(width == 0 || height == 0) return false;
    if(!Initialized || ActiveBackend == nullptr) return false;
    return ActiveBackend->resize(width, height);
}

HRESULT WindowRenderHost::renderFrame(float interpolationAlpha) {
    if(!Initialized || ActiveBackend == nullptr) return S_FALSE;
    return ActiveBackend->renderFrame(interpolationAlpha);
}

} // namespace G2E

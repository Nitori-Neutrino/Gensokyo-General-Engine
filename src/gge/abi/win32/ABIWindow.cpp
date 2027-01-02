#include "abi/win32/ABIWindow.h"

#include "abi/Common.h"
#include "win32/Window.h"

#include <windows.h>

namespace {
// 把 core 的 protected 虚函数转发到 ABI 回调。
class AbiWindow final:public G2E::Window {
public:
    AbiWindow(ABIWindowUpdateCallback onUpdate, ABIWindowRenderCallback onRender,
              ABIWindowResizeCallback onResize, ABIWindowDpiChangedCallback onDpiChanged,
              ABIHandle userData) noexcept
        :Update(onUpdate), Render(onRender), Resize(onResize), DpiChanged(onDpiChanged), UserData(userData) {
    }

    ~AbiWindow() override {
        // 先失效由 Renderer 派生出的借用句柄，再失效 Renderer / OpenGLRenderer / Window 本身。
        abi::invalidatePointer(&getRenderer().getDeviceManager());
        abi::invalidatePointer(&getRenderer().getSwapchain());
        abi::invalidatePointer(&getRenderer());
        abi::invalidatePointer(&getOpenGLRenderer());
        abi::invalidatePointer(this);
    }

protected:
    void onUpdate(float fixedDeltaSeconds) override {
        if(Update) {
            // 回调期间临时借用：回调内重入 abiWindowDestroy 被拒绝，避免删除正在执行消息/帧的窗口。
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, fixedDeltaSeconds]() {
                Update(UserData, static_cast<double>(fixedDeltaSeconds));
            });
        }
    }

    HRESULT onRender(float interpolationAlpha) override {
        if(Render == nullptr) return G2E::Window::onRender(interpolationAlpha);
        abi::ScopedBorrowGuard borrowGuard(this);
        // 回调抛异常时按「跳过本帧渲染」处理，避免异常越过 noexcept 边界终止进程。
        return static_cast<HRESULT>(abi::guard([this, interpolationAlpha]() -> std::int32_t {
            return static_cast<std::int32_t>(Render(UserData, static_cast<double>(interpolationAlpha)));
        }, static_cast<std::int32_t>(S_FALSE)));
    }

    void onResize(std::uint32_t width, std::uint32_t height) override {
        if(Resize) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, width, height]() {
                Resize(UserData, width, height);
            });
        }
    }

    void onDpiChanged(UINT dpi, float scale) override {
        if(DpiChanged) {
            abi::ScopedBorrowGuard borrowGuard(this);
            abi::guardVoid([this, dpi, scale]() {
                DpiChanged(UserData, static_cast<std::uint32_t>(dpi), static_cast<double>(scale));
            });
        }
    }

private:
    ABIWindowUpdateCallback     Update     = nullptr;
    ABIWindowRenderCallback     Render     = nullptr;
    ABIWindowResizeCallback     Resize     = nullptr;
    ABIWindowDpiChangedCallback DpiChanged = nullptr;
    ABIHandle                   UserData   = ABI_HANDLE_INVALID;
};

AbiWindow* windowOf(ABIHandle handle) noexcept {
    return abi::toPointer<AbiWindow>(handle, abi::HandleKind::Window);
}

G2E::FrameSchedule toCore(const ABIFrameSchedule& frame) noexcept {
    G2E::FrameSchedule core{};
    core.logicSteps        = frame.logicSteps;
    core.fixedDeltaSeconds = frame.fixedDeltaSeconds;
    core.interpolationAlpha= frame.interpolationAlpha;
    core.render            = frame.render != 0;
    core.waitMilliseconds  = static_cast<DWORD>(frame.waitMilliseconds);
    return core;
}

bool isValidBackend(std::int8_t backend) noexcept {
    const std::int8_t low  = static_cast<std::int8_t>(G2E::RenderBackend::Direct3D11);
    const std::int8_t high = static_cast<std::int8_t>(G2E::RenderBackend::Vulkan);
    return backend >= low && backend <= high;
}

bool isValidMode(std::int8_t mode) noexcept {
    const std::int8_t low  = static_cast<std::int8_t>(G2E::WindowMode::Windowed);
    const std::int8_t high = static_cast<std::int8_t>(G2E::WindowMode::ExclusiveFullscreen);
    return mode >= low && mode <= high;
}
} // namespace

extern "C" {

ABIWin32Handle abiWindowGetModuleInstance() noexcept {
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(::GetModuleHandleW(nullptr)));
}

ABIHandle abiWindowCreate(ABIWindowUpdateCallback onUpdate, ABIWindowRenderCallback onRender,
                          ABIWindowResizeCallback onResize, ABIWindowDpiChangedCallback onDpiChanged,
                          ABIHandle userData) noexcept {
    return abi::guard([onUpdate, onRender, onResize, onDpiChanged, userData]() -> ABIHandle {
        return abi::createOwnedHandle(
            std::make_unique<AbiWindow>(onUpdate, onRender, onResize, onDpiChanged, userData),
            abi::HandleKind::Window);
    }, ABI_HANDLE_INVALID);
}

void abiWindowDestroy(ABIHandle window) noexcept {
    abi::destroyHandle<AbiWindow>(window, abi::HandleKind::Window);
}

std::uint8_t abiWindowIsValid(ABIHandle window) noexcept {
    return windowOf(window) != nullptr ? 1 : 0;
}

std::int32_t abiWindowCreateWindow(ABIHandle window, ABIWin32Handle instance, std::uint16_t clientWidth,
                                   std::uint16_t clientHeight, const char* title, std::int32_t nCmdShow,
                                   std::int8_t backend) noexcept {
    AbiWindow* self = windowOf(window);
    if(self == nullptr) return abi::toABIResult(E_HANDLE);
    if(clientWidth == 0 || clientHeight == 0) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
    if(!isValidBackend(backend)) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);

    return abi::guard([&]() -> std::int32_t {
        const std::wstring wideTitle = abi::toWide(title);
        HINSTANCE instanceHandle =
            reinterpret_cast<HINSTANCE>(static_cast<std::uintptr_t>(instance));
        if(instanceHandle == nullptr) instanceHandle = ::GetModuleHandleW(nullptr);

        return static_cast<std::int32_t>(self->Create(
            instanceHandle,
            clientWidth,
            clientHeight,
            wideTitle.empty() ? L"Gensokyo General Engine" : wideTitle.c_str(),
            nCmdShow,
            static_cast<G2E::RenderBackend>(backend)));
    }, abi::toABIResult(E_FAIL));
}

std::uint8_t abiWindowProcessMsg(ABIHandle window) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return 0;
    return abi::guard([self]() -> std::uint8_t {
        return self->ProcessMsg() ? 1 : 0;
    }, static_cast<std::uint8_t>(0));
}

std::int32_t abiWindowRunFrame(ABIHandle window, ABIFrameSchedule frame) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([&]() -> std::int32_t {
        return static_cast<std::int32_t>(self->RunFrame(toCore(frame)));
    }, abi::toABIResult(E_FAIL));
}

void abiWindowWaitForMessages(ABIHandle window, std::uint32_t timeoutMilliseconds) noexcept {
    if(AbiWindow* self = windowOf(window)) {
        self->WaitForMessages(static_cast<DWORD>(timeoutMilliseconds));
    }
}

std::int32_t abiWindowSetWindowMode(ABIHandle window, std::int8_t mode) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return abi::toABIResult(E_HANDLE);
    if(!isValidMode(mode)) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);

    return abi::guard([&]() -> std::int32_t {
        return static_cast<std::int32_t>(self->setWindowMode(static_cast<G2E::WindowMode>(mode)));
    }, abi::toABIResult(E_FAIL));
}

std::int32_t abiWindowSetResolution(ABIHandle window, std::uint16_t width, std::uint16_t height) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return abi::toABIResult(E_HANDLE);
    if(width == 0 || height == 0) return abi::fail(ABI_ERROR_INVALID_ARGUMENT);

    return abi::guard([&]() -> std::int32_t {
        return static_cast<std::int32_t>(self->setResolution(width, height));
    }, abi::toABIResult(E_FAIL));
}

std::int32_t abiWindowSetTitle(ABIHandle window, const char* title) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return abi::toABIResult(E_HANDLE);

    return abi::guard([&]() -> std::int32_t {
        const std::wstring wideTitle = abi::toWide(title);
        return static_cast<std::int32_t>(self->setTitle(wideTitle.c_str()));
    }, abi::toABIResult(E_FAIL));
}

ABIWin32Handle abiWindowGetHandle(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    if(self == nullptr) return ABI_WIN32_HANDLE_NULL;
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(self->getHandle()));
}

std::int8_t abiWindowGetCurrentWindowMode(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return self ? static_cast<std::int8_t>(self->getCurrentWindowMode()) : 0;
}

std::int32_t abiWindowGetClientWidth(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return self ? self->getClientWidth() : 0;
}

std::int32_t abiWindowGetClientHeight(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return self ? self->getClientHeight() : 0;
}

std::int32_t abiWindowGetDpi(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return self ? static_cast<std::uint32_t>(self->getDpi()) : 0;
}

float abiWindowGetDpiScale(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return self ? self->getDpiScale() : 0.0f;
}

std::uint8_t abiWindowIsMinimized(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return (self && self->isMinimized()) ? 1 : 0;
}

std::uint8_t abiWindowIsActive(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return (self && self->isActive()) ? 1 : 0;
}

std::int8_t abiWindowGetRenderBackend(ABIHandle window) noexcept {
    const AbiWindow* self = windowOf(window);
    return self ? static_cast<std::int8_t>(self->getRenderBackend()) : 0;
}

ABIHandle abiWindowGetRenderer(ABIHandle window) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return ABI_HANDLE_INVALID;
    if(self->getRenderBackend() != G2E::RenderBackend::Direct3D11) {
        abi::setLastError(ABI_ERROR_INVALID_STATE);
        return ABI_HANDLE_INVALID;
    }
    return abi::borrowHandle(self->getRenderer(), abi::HandleKind::Renderer);
}

ABIHandle abiWindowGetOpenGLRenderer(ABIHandle window) noexcept {
    abi::ABIHandleGuard<AbiWindow> windowGuard(window, abi::HandleKind::Window);
    AbiWindow* self = windowGuard.get();
    if(self == nullptr) return ABI_HANDLE_INVALID;
    if(self->getRenderBackend() != G2E::RenderBackend::OpenGL) {
        abi::setLastError(ABI_ERROR_INVALID_STATE);
        return ABI_HANDLE_INVALID;
    }
    return abi::borrowHandle(self->getOpenGLRenderer(), abi::HandleKind::OpenGLRenderer);
}

} // extern "C"

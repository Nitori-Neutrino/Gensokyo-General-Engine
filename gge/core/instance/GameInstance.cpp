#include "GameInstance.h"

#include <cmath>

namespace G2E {
namespace {
constexpr float kMaxTargetRate = 1000.0f;

// 最小化时只泵消息，用较小的等待间隔保持对恢复 / 关闭的响应。
constexpr DWORD kMinimizedWaitMilliseconds = 16;
}

GameInstance::~GameInstance() {
    shutdown();
}

HRESULT GameInstance::init() {
    const HINSTANCE hInstance = GetModuleHandleW(nullptr);
    return init(hInstance, 1280, 720, L"Gensokyo General Engine", SW_SHOWDEFAULT);
}

HRESULT GameInstance::init(HINSTANCE hInstance,std::uint16_t width,std::uint16_t height,const wchar_t* title,int nCmdShow) {
    if(Initialized || Running) return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);
    if(!hInstance || width == 0 || height == 0) return E_INVALIDARG;

    // 清理上一次运行可能遗留的部分资源（例如 init 失败后重试）。
    shutdown();

    Resources = std::make_unique<ResourceManager>();

    // Window::Create 会创建并初始化唯一的 Direct3D11 渲染器（含 swapchain），
    // GameInstance 不再单独创建 Renderer，避免同一 HWND 绑定两个交换链。
    Window = std::make_unique<::G2E::Window>();
    HRESULT hr = Window->Create(
        hInstance,
        width,
        height,
        title,
        nCmdShow,
        RenderBackend::Direct3D11
    );
    if(FAILED(hr)) {
        shutdown();
        return hr;
    }

    State = std::make_unique<StateManager>();

    FrameCount = 0;
    Scheduler.reset();
    FrameTimes.Reset();

    Initialized = true;
    return S_OK;
}

HRESULT GameInstance::run() {
    if(!Initialized || !Window || !State) return E_NOT_VALID_STATE;
    if(Running) return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);

    Running       = true;
    ExitRequested = false;
    ExitReason    = S_OK;
    FrameCount    = 0;

    // 从干净的时间基准开始，避免 init 到 run 之间的间隔被当作一帧。
    Scheduler.reset();
    FrameTimes.Reset();

    HRESULT result = S_OK;

    while(Running) {
        if(!Window->ProcessMsg()) break; // 收到 WM_QUIT / 窗口已销毁
        if(ExitRequested) {
            result = ExitReason;
            break;
        }

        const FrameSchedule frame = Scheduler.advance();

        if(Window->isMinimized()) {
            // 丢弃累计时间，恢复窗口时不会补跑大量逻辑步，统计也随之归零。
            Scheduler.reset();
            Window->WaitForMessages(kMinimizedWaitMilliseconds);
            continue;
        }

        // 帧耗时只在真正渲染的迭代计入：起点在逻辑步之前，终点在 Present 之后
        // （不含 ProcessMsg 与 WaitForMessages 的消息/帧间等待）。
        if(frame.render) FrameTimes.BeginFrame();

        if(!Paused) {
            for(std::uint32_t step = 0; step < frame.logicSteps; ++step) {
                update(frame.fixedDeltaSeconds);
                if(ExitRequested) break;
            }
        }
        if(ExitRequested) {
            FrameTimes.CancelFrame();
            result = ExitReason;
            break;
        }

        if(frame.render) {
            const HRESULT hr = renderFrame();
            if(hr == S_OK) {
                Renderer* renderer = getRenderer();
                const double gpuMs = renderer != nullptr ? renderer->getGpuFrameTimeMs() : -1.0;
                FrameTimes.EndFrame(gpuMs);
            } else {
                FrameTimes.CancelFrame();
            }
            if(FAILED(hr)) {
                result = hr;
                break;
            }
        }

        Window->WaitForMessages(frame.waitMilliseconds);
    }

    Running = false;
    shutdown();
    return result;
}

void GameInstance::requestExit(HRESULT reason) noexcept {
    // 已有失败原因时保留；只有新的失败或首次请求才覆盖。
    if(FAILED(reason) || !ExitRequested) ExitReason = reason;
    ExitRequested = true;
}

bool GameInstance::setFrameRate(float targetTPS, float targetFPS) noexcept {
    if(!std::isfinite(targetTPS) || !std::isfinite(targetFPS)) return false;
    if(targetTPS <= 0.0f || targetFPS <= 0.0f) return false;
    if(targetTPS > kMaxTargetRate || targetFPS > kMaxTargetRate) return false;

    const float previousTPS = Scheduler.getTargetTPS();
    if(!Scheduler.setTPS(targetTPS)) return false;

    if(!Scheduler.setFPS(targetFPS)) {
        static_cast<void>(Scheduler.setTPS(previousTPS));
        return false;
    }

    return true;
}

void GameInstance::update(float deltaTime) {
    if(State) State->update(deltaTime);
}

void GameInstance::render() {
    if(!Initialized) return;
    FrameTimes.BeginFrame();
    const HRESULT hr = renderFrame();
    if(hr == S_OK) {
        Renderer* renderer = getRenderer();
        const double gpuMs = renderer != nullptr ? renderer->getGpuFrameTimeMs() : -1.0;
        FrameTimes.EndFrame(gpuMs);
    } else {
        FrameTimes.CancelFrame();
    }
}

void GameInstance::shutdown() noexcept {
    Running       = false;
    Initialized   = false;
    Paused        = false;
    ExitRequested = false;
    ExitReason    = S_OK;
    FrameTimes.CancelFrame();

    // 释放顺序：状态 -> 资源管理器 -> 窗口。
    // 状态可能还持有资源，必须先释放；资源可能引用图形设备，必须早于 Window 销毁。
    State.reset();
    Resources.reset();
    Window.reset();
}

HRESULT GameInstance::renderFrame() {
    Renderer* renderer = getRenderer();
    if(!State || !renderer) return E_NOT_VALID_STATE;
    if(!renderer->isInitialized()) return E_NOT_VALID_STATE;

    HRESULT hr = renderer->BeginFrame();
    if(FAILED(hr) || hr == S_FALSE) return hr;

    State->draw(*renderer);

    hr = renderer->EndFrame();
    if(hr == S_OK) ++FrameCount; // S_FALSE 表示未真正 Present，不计入帧数

    return hr;
}
}
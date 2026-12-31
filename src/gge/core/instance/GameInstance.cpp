#include "GameInstance.h"

#include "FrameGuard.h"
#include "win32/GameTimer.h"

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

void GameInstance::releaseSubsystems() noexcept {
    // 释放顺序：状态 -> 资源管理器 -> 窗口。
    // 状态可能还持有资源，必须先释放；资源可能引用图形设备，必须早于 Window 销毁。
    State.reset();
    Resources.reset();
    Window.reset();
}

void GameInstance::stopSessionIfNeeded() noexcept {
    if(Session.hasBackend() || Session.getState() == SessionState::Active ||
       Session.getState() == SessionState::Starting || Session.getState() == SessionState::Suspended ||
       Session.getState() == SessionState::Stopping) {
        Session.stop();
    }
}

HRESULT GameInstance::failInitialization(HRESULT reason, bool rollback) noexcept {
    if(rollback) ++RollbackCount;
    ++InitFailureCount;
    LastInitResult = reason;
    Initialized = false;
    Running = false;
    Paused = false;
    releaseSubsystems();
    Lifecycle = GameLifecycleState::Failed;
    return reason;
}

HRESULT GameInstance::init(HINSTANCE hInstance,std::uint16_t width,std::uint16_t height,const wchar_t* title,int nCmdShow) {
    if(Initialized || Running || Lifecycle == GameLifecycleState::Initializing ||
       Lifecycle == GameLifecycleState::Ready || Lifecycle == GameLifecycleState::Running) {
        return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);
    }
    if(!hInstance || width == 0 || height == 0) {
        ++InitFailureCount;
        LastInitResult = E_INVALIDARG;
        Lifecycle = GameLifecycleState::Failed;
        return E_INVALIDARG;
    }

    // 新初始化周期清理上一轮错误状态；随后 shutdown() 中触发的 onExit/onDestroy
    // 非致命异常仍会被记录到新的错误现场/日志。
    resetErrorState();
    // 清理上一次运行 / 失败尝试可能遗留的资源（内部已有局部事务保证不会留半初始化状态）。
    shutdown();
    Lifecycle = GameLifecycleState::Initializing;
    LastInitResult = E_FAIL;

    try {
        // 事务式初始化：先创建局部对象，全部成功后再提交到成员；
        // 任一步失败或抛异常都会随作用域析构回滚，不留下半初始化的 Window/State/Resources。
        auto resources = std::make_unique<ResourceManager>();

        // Window::Create 会创建并初始化唯一的 Direct3D11 渲染器（含 swapchain），
        // GameInstance 不再单独创建 Renderer，避免同一 HWND 绑定两个交换链。
        auto window = std::make_unique<::G2E::Window>();
        HRESULT hr = window->Create(
            hInstance,
            width,
            height,
            title,
            nCmdShow,
            RenderBackend::Direct3D11
        );
        if(FAILED(hr)) return failInitialization(hr, true);

        auto state = std::make_unique<StateManager>();

        // 全部子系统创建成功，提交所有权。
        Resources = std::move(resources);
        Window = std::move(window);
        State = std::move(state);
        // 生命周期异常（StateManager 捕获的 create/onEnter/onExit/onDestroy）统一上报到
        // GameInstance 错误状态；安装失败会随 init 事务回滚。
        bindStateExceptionHandler();

        // 新实例默认时间缩放 1.0，并按当前目标 TPS/FPS 同步固定步长配置；
        // 插值总开关以 GameLoop 配置为准（配置可跨 init 保留）。
        TimeState = GameTime{};
        TimeState.SetInterpolationEnabled(Loop.isInterpolationEnabled());
        Paused = false;
        // 会话后端保留（若已注入），仅复位生命周期状态到 Created。
        (void)Session.reset();
        resetRunState();
        syncTimeConfiguration();

        Initialized = true;
        Lifecycle = GameLifecycleState::Ready;
        LastInitResult = S_OK;
        return S_OK;
    } catch(const std::bad_alloc&) {
        return failInitialization(E_OUTOFMEMORY, true);
    } catch(...) {
        return failInitialization(E_FAIL, true);
    }
}

HRESULT GameInstance::run() {
    if(!Initialized || !Window || !State || Lifecycle != GameLifecycleState::Ready) {
        return E_NOT_VALID_STATE;
    }
    if(Running || Loop.isRunning()) return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);

    // 进入 run 之前已有致命错误（例如 setInitialState/switchState 构造异常）：
    // 不启动主循环，按错误状态清理并返回失败（需 clearError() 或重新 init() 才能再运行）。
    if(ErrorState) {
        const HRESULT failure = FAILED(ErrorResult) ? ErrorResult : kGameExceptionHResult;
        Lifecycle = GameLifecycleState::Stopping;
        shutdown();
        Lifecycle = GameLifecycleState::Failed;
        return failure;
    }

    Running = true;
    Lifecycle = GameLifecycleState::Running;

    // 从干净的时间基准开始，避免 init 到 run 之间的间隔被当作一帧；
    // 时间缩放等用户配置由 GameTime::Reset 保留。
    resetRunState();

    const HRESULT result = Loop.run(*this);
    const bool runtimeFatalError = ErrorState;

    Lifecycle = GameLifecycleState::Stopping;
    Running = false;
    shutdown(); // run() 是一次性入口：下次运行必须重新 init() 重建所有子系统。
    if(runtimeFatalError) {
        // C++ 异常转为引擎错误状态后，运行结束生命周期标记为 Failed；
        // 错误现场保留在 getLastError() 中直到下次 init()/clearError()。
        Lifecycle = GameLifecycleState::Failed;
    }
    return result;
}

void GameInstance::clearError() noexcept {
    resetErrorState();
}

void GameInstance::resetErrorState() noexcept {
    ErrorState = false;
    ErrorResult = S_OK;
    LastError = GameInstanceError{};
    ExceptionCount = 0;
}

void GameInstance::bindStateExceptionHandler() {
    if(!State) return;
    State->setExceptionHandler([this](const GameExceptionInfo& info) noexcept {
        recordException(info, info.fatal ? kGameExceptionHResult : S_OK);
    });
}

void GameInstance::recordException(const GameExceptionInfo& info, HRESULT result) noexcept {
    ++ExceptionCount;
    logGameException(info, "GameInstance");

    // 非致命生命周期/UI 异常保留调用方传入的结果（通常 S_OK），不升级为退出原因。
    const HRESULT effectiveResult =
        info.fatal ? (FAILED(result) ? result : kGameExceptionHResult) : result;

    const bool firstFatal = info.fatal && !ErrorState;
    if(info.fatal) {
        ErrorState = true;
        if(firstFatal) ErrorResult = effectiveResult;
    }

    // 首次致命异常或尚未出现致命错误时记录现场；首个致命错误之后保留其来源/消息/堆栈，
    // 仅更新 occurrenceCount，避免后续清理异常覆盖根因。
    if(firstFatal || !ErrorState) {
        try {
            LastError.source      = info.source;
            LastError.message     = info.message;
            LastError.stackTrace  = info.stackTrace;
            LastError.result      = effectiveResult;
            LastError.frame       = FrameCount;
            LastError.logicStep   = LogicStepCount;
            LastError.fatal       = info.fatal;
        } catch(...) {
            // 分配失败时至少保留来源、致命性与错误码。
            LastError.source = info.source;
            LastError.fatal  = info.fatal;
            LastError.result = effectiveResult;
        }
    }
    LastError.occurrenceCount = ExceptionCount;

    if(info.fatal) {
        Loop.requestExit(effectiveResult);
    }
}

void GameInstance::requestExit(HRESULT reason) noexcept {
    Loop.requestExit(reason);
}

void GameInstance::setPaused(bool paused) noexcept {
    if(Paused == paused) return;

    // 先按旧状态累计到切换时刻的运行间隔，再重置逻辑调度器与时间基准，
    // 恢复后不会把暂停期间的时间补跑成大量逻辑步。
    captureElapsedTime();
    Paused = paused;
    resetTimeBase();
}

bool GameInstance::setFrameRate(float targetTPS, float targetFPS) noexcept {
    if(!std::isfinite(targetTPS) || !std::isfinite(targetFPS)) return false;
    if(targetTPS <= 0.0f || targetFPS <= 0.0f) return false;
    if(targetTPS > kMaxTargetRate || targetFPS > kMaxTargetRate) return false;

    FrameScheduler& scheduler = Loop.getScheduler();
    const float previousTPS = scheduler.getTargetTPS();
    if(!scheduler.setTPS(targetTPS)) return false;

    if(!scheduler.setFPS(targetFPS)) {
        static_cast<void>(scheduler.setTPS(previousTPS));
        return false;
    }

    syncTimeConfiguration();
    return true;
}

bool GameInstance::setMaxCatchUpSteps(std::uint32_t maxSteps) noexcept {
    return Loop.getScheduler().setMaxCatchUpSteps(maxSteps);
}

void GameInstance::update(float deltaTime) {
    if(!State || ErrorState) return;
    // 游戏逻辑回调边界：捕获 GameState 成员/onUpdate 或状态切换/生命周期异常，
    // 转为引擎错误状态（StateUpdate 默认来源；StateManager 内部处理的切换/生命周期
    // 异常会保持各自来源）并请求主循环以失败 HRESULT 退出。
    try {
        State->update(deltaTime);
    } catch(...) {
        recordException(
            captureCurrentException(GameExceptionSource::StateUpdate, true, 1),
            kGameExceptionHResult
        );
    }
}

HRESULT GameInstance::render() {
    if(!Initialized) return E_NOT_VALID_STATE;

    // 手动渲染路径：不推进调度器/时间，只做一次渲染提交并记录帧耗时。
    FrameTimes.BeginFrame();
    const HRESULT hr = renderFrame();
    if(hr == S_OK) {
        Renderer* renderer = getRenderer();
        const double gpuMs = renderer != nullptr ? renderer->getGpuFrameTimeMs() : -1.0;
        FrameTimes.EndFrame(gpuMs);
    } else {
        FrameTimes.CancelFrame();
    }
    return hr;
}

void GameInstance::shutdown() noexcept {
    const bool hadActiveLifecycle =
        Lifecycle == GameLifecycleState::Ready || Lifecycle == GameLifecycleState::Running ||
        Lifecycle == GameLifecycleState::Stopping || Lifecycle == GameLifecycleState::Initializing;

    Running     = false;
    Initialized = false;
    Paused      = false;
    Loop.stop();
    Loop.clearExit();
    FrameTimes.CancelFrame();
    stopSessionIfNeeded();

    // 运行统计（FrameCount / LogicStepCount / Scheduler / TimeState / Loop 迭代数）
    // 保留到下一次 init()/run() 的 resetRunState()，便于在 run() 返回后读取。
    LastClockSeconds = 0.0;
    LastIntervalPaused = false;
    LastIntervalMinimized = false;
    WasMinimized = false;

    releaseSubsystems();

    if(hadActiveLifecycle) {
        Lifecycle = GameLifecycleState::Stopped;
    } else if(Lifecycle != GameLifecycleState::Failed && Lifecycle != GameLifecycleState::Uninitialized &&
              Lifecycle != GameLifecycleState::Stopped) {
        Lifecycle = GameLifecycleState::Stopped;
    }
}

void GameInstance::resetRunState() noexcept {
    Loop.reset();
    FrameCount = 0;
    LogicStepCount = 0;
    FrameTimes.Reset();
    TimeState.Reset();
    LastClockSeconds = GameTimer::getTimestampSeconds();
    LastIntervalPaused = Paused;
    LastIntervalMinimized = Window ? Window->isMinimized() : false;
    WasMinimized = LastIntervalMinimized;
}

void GameInstance::syncTimeConfiguration() noexcept {
    const float tps = Loop.getScheduler().getTargetTPS();
    const float fps = Loop.getScheduler().getTargetFPS();
    if(tps > 0.0f) (void)TimeState.SetFixedDeltaSeconds(1.0 / static_cast<double>(tps));
    if(fps > 0.0f) (void)TimeState.SetRenderIntervalSeconds(1.0 / static_cast<double>(fps));
}

void GameInstance::resetTimeBase() noexcept {
    Loop.getScheduler().resetTimeBase();
    TimeState.ResetTimeBase();
    LastClockSeconds = GameTimer::getTimestampSeconds();
    LastIntervalPaused = Paused;
    LastIntervalMinimized = Window ? Window->isMinimized() : false;
}

// ---------------------------------------------------------------- IGameLoopHost
bool GameInstance::processMessages() noexcept {
    if(!Window) return false;
    return Window->ProcessMsg();
}

void GameInstance::captureElapsedTime() noexcept {
    if(!Window) return;

    const double now = GameTimer::getTimestampSeconds();
    double elapsed = now - LastClockSeconds;
    if(!std::isfinite(elapsed) || elapsed < 0.0) elapsed = 0.0;
    LastClockSeconds = now;

    // 以“上一轮区间”的状态归类这段时间；状态切换时由 setPaused / handleMinimized
    // / resetTimeBase 在边界处写入下一轮的状态标志。
    TimeState.Tick(elapsed, LastIntervalPaused, LastIntervalMinimized);
    LastIntervalPaused = Paused;
    LastIntervalMinimized = Window->isMinimized();
}

bool GameInstance::isMinimized() const noexcept {
    return Window ? Window->isMinimized() : true;
}

void GameInstance::handleMinimized() noexcept {
    if(!WasMinimized) {
        WasMinimized = true;
        resetTimeBase();
    }
    if(Window) Window->WaitForMessages(kMinimizedWaitMilliseconds);
}

void GameInstance::onResumedFromMinimized() noexcept {
    if(WasMinimized) {
        WasMinimized = false;
        resetTimeBase();
    }
}

bool GameInstance::isBackgrounded() const noexcept {
    // 非最小化但失去前台激活视为后台；最小化仍由 handleMinimized 专门处理。
    return Window && !Window->isMinimized() && !Window->isActive();
}

void GameInstance::setInterpolationAlpha(float alpha) noexcept {
    (void)TimeState.SetInterpolationAlpha(alpha);
}

void GameInstance::updateUI(float realDeltaSeconds) noexcept {
    if(ErrorState) return;
    try {
        // 先应用挂起的状态/子状态切换并驱动暂停菜单覆盖层，再通知应用层 UI 回调。
        if(State) State->updatePausedUI(realDeltaSeconds);
        if(ErrorState) return;
        if(UIUpdateCallback) UIUpdateCallback(realDeltaSeconds);
    } catch(...) {
        // 暂停期间的 UI 异常策略：非致命，记录来源/堆栈后继续主循环。
        recordException(
            captureCurrentException(GameExceptionSource::UIUpdate, false, 1),
            S_OK
        );
    }
}

void GameInstance::updateAudio(float realDeltaSeconds) noexcept {
    if(ErrorState) return;
    try {
        if(AudioUpdateCallback) AudioUpdateCallback(realDeltaSeconds);
    } catch(...) {
        // 音频更新异常策略：非致命，记录来源/堆栈后继续主循环。
        recordException(
            captureCurrentException(GameExceptionSource::AudioUpdate, false, 1),
            S_OK
        );
    }
}

void GameInstance::beginFrameTiming() noexcept {
    FrameTimes.BeginFrame();
}

void GameInstance::cancelFrameTiming() noexcept {
    FrameTimes.CancelFrame();
}

void GameInstance::endFrameTiming(HRESULT renderResult) noexcept {
    if(renderResult == S_OK) {
        Renderer* renderer = getRenderer();
        const double gpuMs = renderer != nullptr ? renderer->getGpuFrameTimeMs() : -1.0;
        FrameTimes.EndFrame(gpuMs);
    } else {
        FrameTimes.CancelFrame();
    }
}

void GameInstance::fixedUpdate(float fixedDeltaSeconds) noexcept {
    if(Paused || ErrorState) return;
    try {
        const float scaledDelta = fixedDeltaSeconds * TimeState.getTimeScale();
        // update() 自身已有异常边界；此处的 catch 额外覆盖派生类覆写 update() 抛异常，
        // 保证异常绝不会穿过 IGameLoopHost::fixedUpdate 的 noexcept 边界触发 terminate。
        update(scaledDelta);
        if(!ErrorState) ++LogicStepCount;
    } catch(...) {
        recordException(
            captureCurrentException(GameExceptionSource::StateUpdate, true, 1),
            kGameExceptionHResult
        );
    }
}

HRESULT GameInstance::renderLoopFrame() noexcept {
    // renderFrame() 内部已按 BeginFrame / draw / EndFrame 边界捕获异常；此处的兜底 catch
    // 保证任何意外异常都不会穿过 IGameLoopHost::renderLoopFrame 的 noexcept 边界。
    try {
        return renderFrame();
    } catch(...) {
        recordException(
            captureCurrentException(GameExceptionSource::Render, true, 1),
            kGameExceptionHResult
        );
        return kGameExceptionHResult;
    }
}

void GameInstance::waitForFrame(DWORD waitMilliseconds) noexcept {
    if(Window) Window->WaitForMessages(waitMilliseconds);
}

GameInstanceStats GameInstance::getStats() const noexcept {
    GameInstanceStats stats{};
    const FrameScheduler& scheduler = Loop.getScheduler();
    stats.logicSteps        = LogicStepCount;
    stats.renderedFrames    = FrameCount;
    stats.loopIterations    = Loop.getIterationCount();
    stats.timeBaseResets    = TimeState.getTimeBaseResetCount();
    stats.droppedLogicSteps = scheduler.getDroppedLogicSteps();
    stats.targetTPS         = scheduler.getTargetTPS();
    stats.targetFPS         = scheduler.getTargetFPS();
    stats.measuredTPS       = scheduler.getMeasuredTPS();
    stats.measuredFPS       = scheduler.getMeasuredFPS();
    stats.maxCatchUpSteps   = scheduler.getMaxCatchUpSteps();
    stats.paused            = Paused;
    stats.time              = TimeState.GetSnapshot();
    stats.lifecycle         = Lifecycle;
    stats.initFailures      = InitFailureCount;
    stats.initRollbacks     = RollbackCount;
    stats.sessionState      = Session.getState();
    stats.sessionActive     = Session.isActive();
    stats.timeJumps         = scheduler.getTimeJumpCount();
    return stats;
}

HRESULT GameInstance::renderFrame() {
    // 已处于致命错误状态：不再提交新帧，直接返回已记录的错误码。
    if(ErrorState) return FAILED(ErrorResult) ? ErrorResult : kGameExceptionHResult;

    Renderer* renderer = getRenderer();
    if(!State || !renderer) return E_NOT_VALID_STATE;
    if(!renderer->isInitialized()) return E_NOT_VALID_STATE;

    HRESULT hr = S_OK;
    try {
        hr = renderer->BeginFrame();
    } catch(...) {
        recordException(
            captureCurrentException(GameExceptionSource::Render, true, 1),
            kGameExceptionHResult
        );
        return kGameExceptionHResult;
    }
    if(FAILED(hr) || hr == S_FALSE) return hr;

    // BeginFrame 成功后由 RAII FrameGuard 接管 EndFrame 收尾责任：
    // 无论 State->draw 或后续代码是否抛异常，帧状态（Render::InFrame / D2D BeginDraw /
    // 精灵批次）都会被正确闭合。
    FrameGuard<Renderer> frameGuard(*renderer);

    bool drawException = false;
    try {
        State->draw(*renderer);
    } catch(...) {
        drawException = true;
        recordException(
            captureCurrentException(GameExceptionSource::StateDraw, true, 1),
            kGameExceptionHResult
        );
    }

    try {
        // 绘制异常后仍正常调用 EndFrame 收尾（守卫在调用前解除责任，异常不会重入）。
        hr = frameGuard.finish();
    } catch(...) {
        recordException(
            captureCurrentException(GameExceptionSource::Render, true, 1),
            kGameExceptionHResult
        );
        return kGameExceptionHResult;
    }

    if(drawException) {
        // 绘制异常已转为致命错误状态（首个致命错误码即 kGameExceptionHResult）；
        // 本帧不计入成功帧数，退出原因与错误状态保持一致。
        return kGameExceptionHResult;
    }
    if(hr == S_OK) ++FrameCount; // S_FALSE 表示未真正 Present，不计入帧数

    return hr;
}
}
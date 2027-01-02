#include "GameLoop.h"

#include "GameInstance.h"
#include "win32/GameTimer.h"

namespace G2E {
GameLoopTickResult GameLoop::tick(IGameLoopHost& host, double nowSeconds) noexcept {
    GameLoopTickResult out{};
    ++Stats.iterations;

    // 阶段 1：消息处理与上一轮耗时归类（最小化/暂停统计）。
    if(!host.processMessages()) {
        out.continued = false;
        out.result = S_OK;
        return out;
    }
    host.captureElapsedTime();
    if(ExitRequested) {
        out.continued = false;
        out.result = ExitReason;
        return out;
    }

    if(host.isMinimized()) {
        host.handleMinimized();
        ++Stats.minimizedIterations;
        out.continued = true;
        out.minimized = true;
        return out;
    }
    host.onResumedFromMinimized();

    // 阶段 2：确定本轮逻辑是否启用（显式暂停 / 后台策略），再独立调度
    // 固定逻辑步累加器与渲染节拍累加器（二者互不耦合）。
    const bool paused = host.isPaused();
    const bool background = host.isBackgrounded();
    if(background) ++Stats.backgroundIterations;
    const bool backgroundPausesLogic =
        background && (Config.backgroundPolicy == BackgroundRunPolicy::PauseLogic ||
                       Config.backgroundPolicy == BackgroundRunPolicy::PauseAll);
    const bool backgroundPausesRender =
        background && Config.backgroundPolicy == BackgroundRunPolicy::PauseAll;
    const bool logicEnabled = !paused && !backgroundPausesLogic;

    out.schedule = Scheduler.advanceAt(nowSeconds, logicEnabled);

    // 插值总开关：关闭时给宿主的有效 alpha 恒为 0；结果中的 schedule 同步为有效值。
    const float effectiveAlpha =
        (Config.interpolationEnabled && logicEnabled) ? out.schedule.interpolationAlpha : 0.0f;
    out.schedule.interpolationAlpha = effectiveAlpha;
    host.setInterpolationAlpha(effectiveAlpha);

    // 逻辑暂停期间按策略驱动 UI / 音频（不推进固定逻辑步，delta 为钳制后的真实间隔）。
    if(!logicEnabled) {
        const float pausedDelta = static_cast<float>(Scheduler.getLastElapsedSeconds());
        if(PausePolicy.updateUI) {
            host.updateUI(pausedDelta);
            ++Stats.pausedUiUpdates;
        }
        if(PausePolicy.updateAudio) {
            host.updateAudio(pausedDelta);
            ++Stats.pausedAudioUpdates;
        }
    }

    const bool pauseSuppressesRender = paused && !PausePolicy.render;
    const bool wantRender = out.schedule.render && Config.renderEnabled &&
                            !pauseSuppressesRender && !backgroundPausesRender;
    if(wantRender) host.beginFrameTiming();

    // 固定步长逻辑：每次迭代可执行 0..N 步，与是否渲染无关。
    for(std::uint32_t step = 0; step < out.schedule.logicSteps; ++step) {
        if(host.isPaused()) break;
        host.fixedUpdate(out.schedule.fixedDeltaSeconds);
        ++out.logicStepsExecuted;
        ++Stats.logicSteps;
        if(ExitRequested) break;
    }
    if(ExitRequested) {
        if(wantRender) host.cancelFrameTiming();
        out.continued = false;
        out.result = ExitReason;
        return out;
    }

    // 阶段 3：渲染提交——每次渲染节拍最多一次，与逻辑步数量无关。
    if(wantRender) {
        ++Stats.renderCalls;
        const HRESULT hr = host.renderLoopFrame();
        if(FAILED(hr)) {
            host.cancelFrameTiming();
            ++Stats.renderFailures;
            out.continued = false;
            out.result = hr;
            return out;
        }
        host.endFrameTiming(hr);
        if(hr == S_OK) {
            out.rendered = true;
            ++Stats.renderedFrames;
        } else {
            ++Stats.skippedRenderFrames;
        }
    } else if(out.schedule.render) {
        if(!Config.renderEnabled) {
            ++Stats.renderSkippedByConfig;
        } else if(pauseSuppressesRender) {
            ++Stats.renderSkippedByPausePolicy;
        } else if(backgroundPausesRender) {
            ++Stats.renderSkippedByBackground;
        }
    }

    Stats.timeJumps = Scheduler.getTimeJumpCount();
    return out;
}

HRESULT GameLoop::run(IGameLoopHost& host) {
    if(Running) return HRESULT_FROM_WIN32(ERROR_ALREADY_INITIALIZED);

    Running = true;
    ExitRequested = false;
    ExitReason = S_OK;
    Stats = GameLoopStats{};

    HRESULT result = S_OK;
    while(Running) {
        const GameLoopTickResult step = tick(host, GameTimer::getTimestampSeconds());
        if(!step.continued) {
            result = step.result;
            break;
        }
        // 阶段 4：帧间等待（最小化迭代由宿主自己在 handleMinimized 中节流）。
        // 无头模式（renderEnabled=false）按固定逻辑步剩余时间等待，不受渲染节拍影响；
        // 逻辑被暂停或后台策略暂停时按渲染节拍等待，避免空转。
        if(!step.minimized && Config.waitEnabled) {
            const bool backgroundPausesLogic =
                Config.backgroundPolicy != BackgroundRunPolicy::RunNormal && host.isBackgrounded();
            const bool logicSuspended = host.isPaused() || backgroundPausesLogic;
            const DWORD waitMs = (Config.renderEnabled || logicSuspended)
                ? Scheduler.getRemainingWaitMilliseconds()
                : Scheduler.getRemainingLogicWaitMilliseconds();
            host.waitForFrame(waitMs);
        }
        if(Config.maxIterations > 0 && Stats.iterations >= Config.maxIterations) {
            result = S_OK;
            break;
        }
    }

    Running = false;
    return result;
}

HRESULT GameLoop::run(GameInstance& game) {
    return run(game.getLoopHost());
}
} // namespace G2E

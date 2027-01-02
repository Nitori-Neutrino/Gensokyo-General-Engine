#ifndef GENSOKYO_GENERAL_ENGINE_GAME_INSTANCE
#define GENSOKYO_GENERAL_ENGINE_GAME_INSTANCE
#pragma once

#include "win32/Window.h"
#include "graphic/Renderer.h"
#include "interface/IUpdatable.h"
#include "game/GameException.h"
#include "game/StateManager.h"
#include "ResourceManager.h"
#include "GameLoop.h"
#include "FrameTimeMonitor.h"
#include "Session.h"
#include "Time.h"
#include "win32/FrameScheduler.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <string>
#include <utility>

namespace G2E {
// GameInstance 生命周期状态（初始化失败会回滚到 Failed / 无半初始化资源，可重试）。
enum class GameLifecycleState : std::uint8_t {
    Uninitialized = 0,
    Initializing  = 1,
    Ready         = 2,
    Running       = 3,
    Stopping      = 4,
    Stopped       = 5,
    Failed        = 6
};

// 主循环运行统计快照：逻辑 TPS 与渲染 FPS 分开统计，并附带时间与暂停/追帧信息。
struct GameInstanceStats {
    std::uint64_t logicSteps          = 0; // 实际执行的固定逻辑步数
    std::uint64_t renderedFrames      = 0; // 成功提交的渲染帧数
    std::uint64_t loopIterations      = 0; // 主循环迭代次数（含最小化等待）
    std::uint64_t timeBaseResets      = 0; // 时间基准重置次数（暂停/恢复、最小化/恢复）
    std::uint64_t droppedLogicSteps   = 0; // 因最大 Catch-up Steps 上限丢弃的逻辑步数
    float         targetTPS           = 0.0f;
    float         targetFPS           = 0.0f;
    float         measuredTPS         = 0.0f; // 逻辑步执行速率
    float         measuredFPS         = 0.0f; // 实际渲染提交速率
    std::uint32_t maxCatchUpSteps     = 0;
    bool          paused              = false;
    GameTimeSnapshot time{};                  // 运行/暂停/最小化时间与时间缩放快照
    // 生命周期 / 会话诊断（追加在末尾）。
    GameLifecycleState lifecycle      = GameLifecycleState::Uninitialized;
    std::uint64_t initFailures        = 0;
    std::uint64_t initRollbacks       = 0;
    SessionState  sessionState        = SessionState::Created;
    bool          sessionActive       = false;
    // 时间跳变（原始帧间隔超过调度器钳制上限）累计次数（追加在末尾）。
    std::uint64_t timeJumps           = 0;
};

// 引擎错误状态：GameInstance 在逻辑/生命周期/渲染边界捕获到 C++ 异常后的诊断现场。
// 首次致命异常被保留（source/message/stackTrace/result/frame/logicStep），后续异常只
// 累计 occurrenceCount；尚未出现致命异常时记录最近一次非致命异常（fatal=false，
// hasError() 仍为 false）。错误状态保留到 clearError() 或下一次 init()。
struct GameInstanceError {
    GameExceptionSource source = GameExceptionSource::None; // 异常来源
    std::string message;                                    // std::exception::what() 或 unknown
    std::string stackTrace;                                 // CaptureStackBackTrace 原始返回地址
    HRESULT result = S_OK;                                  // 转换后的引擎错误码（致命时作为退出原因）
    std::uint64_t frame = 0;                                // 异常发生时的成功渲染帧计数
    std::uint64_t logicStep = 0;                            // 异常发生时的固定逻辑步计数
    std::uint64_t occurrenceCount = 0;                      // 本轮捕获到的异常总次数
    bool fatal = false;                                     // 是否触发引擎致命错误状态
};

// 游戏实例：持有窗口与状态机，借用窗口的渲染器，并驱动固定步长主循环。
//
// 典型用法：
//     G2E::GameInstance game;
//     if(FAILED(game.init(hInstance))) return 1;
//     game.setInitialState<MyState>();
//     return SUCCEEDED(game.run()) ? 0 : 1;
//
// 循环规则：
//   * 逻辑固定步长（默认 60 TPS），渲染按目标帧率（默认 60 FPS）独立调度；
//   * 主循环在 GameLoop 中拆分为消息处理 / 逻辑更新 / 渲染 / 等待四个独立阶段；
//   * 暂停只停止逻辑更新；切换暂停状态会重置调度器与游戏时间基准，恢复后不补跑暂停期间逻辑；
//   * 窗口最小化时暂停逻辑 / 渲染，只泵消息并计入 minimizedSeconds，恢复后不追帧；
//   * 最大 Catch-up Steps 可配置（默认 8，范围 1..64），超出的逻辑步被丢弃并计入统计；
//   * 客户区尺寸变化（含 DPI、全屏切换）由 Window 的 WM_SIZE 同步到渲染器；
//   * 任意位置可调用 requestExit() 在帧边界安全退出。
//
// 运行时间统计（Time.h）：runningSeconds 仅在未暂停、未最小化时累计；pausedSeconds /
// minimizedSeconds 分别累计暂停与最小化时长；timeScale 只缩放逻辑 delta 与 scaledRunningSeconds。
//
// 渲染器所有权：Window 持有一个绑定到自身 HWND 的 Renderer，
// GameInstance 通过 getRenderer() 借用，不再创建第二个 swapchain。
//
// 职责边界：GameInstance 只作为子系统协调者与 IGameLoopHost：
//   * 拥有 ResourceManager / Window(Renderer) / StateManager / GameSession / GameLoop；
//   * 主循环调度（固定步长逻辑与渲染节拍）由 GameLoop 独立负责；
//   * 会话传输（本地回环 Server 或远程 Session）由 GameSession 抽象持有，
//     不进入 GameLoop，也不需要把网络 Server 逻辑写进实例或主循环；
//   * init() 采用事务式创建：任一步失败/异常都会回滚局部临时对象，不留下半初始化状态。
//
// 异常边界（不把回调改成 noexcept 来隐藏问题，而是在边界捕获并显式记录）：
//   * 固定逻辑回调（fixedUpdate/update）与渲染绘制（State->draw）在 GameInstance 边界
//     捕获全部 C++ 异常，记录来源/消息/堆栈到引擎错误状态（hasError()/getLastError()），
//     请求以失败 HRESULT 退出主循环，run() 返回该失败码并把生命周期置为 Failed；
//   * renderFrame() 在 BeginFrame 成功后使用 RAII FrameGuard，任何异常路径都会调用
//     EndFrame() 收尾，确保 Render::InFrame / D2D BeginDraw / 精灵批次状态闭合；
//   * 状态切换与生命周期钩子策略见 GameException.h / GameState.h / StateManager.h：
//     create/onEnter 异常致命并清理失败状态，onExit/onDestroy 异常记录后继续清理。
class GameInstance:public IUpdatable,private IGameLoopHost {
public:
    GameInstance() = default;
    ~GameInstance() override;

    GameInstance(const GameInstance&) = delete;
    GameInstance& operator=(const GameInstance&) = delete;
    GameInstance(GameInstance&&) = delete;
    GameInstance& operator=(GameInstance&&) = delete;

    HRESULT init();
    HRESULT init(HINSTANCE hInstance,
                 std::uint16_t width = 1280,
                 std::uint16_t height = 720,
                 const wchar_t* title = L"Gensokyo General Engine",
                 int nCmdShow = SW_SHOWDEFAULT);

    // 阻塞运行主循环直到退出；返回前会自动 shutdown()，因此 run() 是一次性入口：
    // 再次运行必须先重新 init()（Window/Renderer/StateManager 等子系统会重建并重新初始化）。
    // 正常退出返回 S_OK，渲染/窗口错误返回对应 HRESULT。
    HRESULT run();

    // 请求退出主循环：在当前逻辑步 / 渲染结束后生效。
    // 可从 GameState / GameObject 内部调用，返回码会作为 run() 的结果。
    void requestExit(HRESULT reason = S_OK) noexcept;

    // 暂停只停止 update，仍继续绘制（适合配合覆盖式子状态显示暂停菜单）。
    // 切换暂停状态时重置逻辑调度器与 GameTime 时间基准，恢复后不会补跑暂停期间的逻辑。
    void setPaused(bool paused) noexcept;
    [[nodiscard]] bool isPaused() const noexcept override {return Paused;}

    // 逻辑 / 渲染目标帧率；任一值非法时返回 false 且不修改当前配置。
    bool setFrameRate(float targetTPS, float targetFPS) noexcept;

    // 最大 Catch-up Steps（1..64）；非法值（含 0）返回 false 且不修改当前配置。
    bool setMaxCatchUpSteps(std::uint32_t maxSteps) noexcept;
    [[nodiscard]] std::uint32_t getMaxCatchUpSteps() const noexcept {
        return Loop.getScheduler().getMaxCatchUpSteps();
    }

    // 时间缩放（有限且 0..100）；0 冻结逻辑时间但继续渲染，不影响真实运行时间统计。
    bool setTimeScale(float scale) noexcept {return TimeState.SetTimeScale(scale);}
    [[nodiscard]] float getTimeScale() const noexcept {return TimeState.getTimeScale();}

    // 三种时间概念（real / scaled / fixed）快照，见 Time.h 的 GameTimeDeltas。
    [[nodiscard]] GameTimeDeltas getGameTimeDeltas() const noexcept {return TimeState.GetDeltas();}

    // 渲染插值总开关（默认开启）；关闭后 GameLoop 传入宿主的 alpha 与 GameTime 快照恒为 0。
    void setInterpolationEnabled(bool enabled) noexcept {
        Loop.setInterpolationEnabled(enabled);
        TimeState.SetInterpolationEnabled(enabled);
    }
    [[nodiscard]] bool isInterpolationEnabled() const noexcept {
        return Loop.isInterpolationEnabled() && TimeState.IsInterpolationEnabled();
    }
    // 当前渲染插值系数（[0,1]；关闭插值或暂停/后台暂停逻辑时为 0）。
    // Transform/Scene 等渲染期组件可统一从 GameTime 快照或此处读取同一来源。
    [[nodiscard]] float getRenderInterpolationAlpha() const noexcept {
        return static_cast<float>(TimeState.getInterpolationAlpha());
    }

    // 逻辑暂停期间（显式暂停或后台暂停策略）的渲染 / UI / 音频策略。
    void setPausePolicy(const GameLoopPausePolicy& policy) noexcept {Loop.setPausePolicy(policy);}
    [[nodiscard]] const GameLoopPausePolicy& getPausePolicy() const noexcept {
        return Loop.getPausePolicy();
    }
    // 后台（非最小化失焦）运行策略；默认 RunNormal 保持原有继续运行行为。
    void setBackgroundRunPolicy(BackgroundRunPolicy policy) noexcept {
        Loop.setBackgroundRunPolicy(policy);
    }
    [[nodiscard]] BackgroundRunPolicy getBackgroundRunPolicy() const noexcept {
        return Loop.getBackgroundRunPolicy();
    }

    // 暂停期间的可选更新回调（由 IGameLoopHost::updateUI/updateAudio 按暂停策略调用）。
    // UI 回调前 GameInstance 会先驱动 StateManager::updatePausedUI（暂停菜单子状态更新与
    // 待切换请求应用）；回调 delta 为钳制后的真实帧间隔（未应用 timeScale）。
    using PauseUpdateCallback = std::function<void(float realDeltaSeconds)>;
    void setUIUpdateCallback(PauseUpdateCallback callback) {
        UIUpdateCallback = std::move(callback);
    }
    void setAudioUpdateCallback(PauseUpdateCallback callback) {
        AudioUpdateCallback = std::move(callback);
    }

    // ------------------------------------------------------------------
    // 状态机便捷入口：与 StateManager 一致，切换延迟到帧边界生效。
    // 构造/登记异常在 GameInstance::switchState / openSubState 边界捕获，
    // 记录为 StateSwitch 致命错误状态并返回 false（当前状态保持不变）。
    // ------------------------------------------------------------------
    template <typename T, typename... Args>
    void setInitialState(Args&&... args) {
        (void)switchState<T>(std::forward<Args>(args)...);
    }

    template <typename T, typename... Args>
    bool switchState(Args&&... args) noexcept {
        if(!State) return false;
        try {
            return State->switchTo<T>(std::forward<Args>(args)...);
        } catch(...) {
            recordException(
                captureCurrentException(GameExceptionSource::StateSwitch, true, 1),
                kGameExceptionHResult
            );
            return false;
        }
    }

    template <typename T, typename... Args>
    bool openSubState(Args&&... args) noexcept {
        if(!State) return false;
        try {
            return State->openSubState<T>(std::forward<Args>(args)...);
        } catch(...) {
            recordException(
                captureCurrentException(GameExceptionSource::StateSwitch, true, 1),
                kGameExceptionHResult
            );
            return false;
        }
    }

    void closeSubState() noexcept {
        if(State) State->closeSubState();
    }

    // IUpdatable：每个固定逻辑步调用一次，默认转发给当前状态。
    // 主循环调用时传入的是应用 timeScale 后的固定逻辑步长（deltaTime * timeScale）。
    void update(float deltaTime) override;

    // 手动渲染一帧（工具/编辑器路径）的调用约定：
    //   * 不推进 FrameScheduler、不泵窗口消息、不执行逻辑 update，也不更新 GameTime/运行时间；
    //   * 仅执行一次底层 renderFrame() 渲染提交，并把结果计入 FrameCount 与帧耗时统计；
    //   * 返回本次渲染提交的 HRESULT（S_FALSE 表示本帧未真正 Present）。
    // 正常游戏循环由 run() 驱动，循环内不要重复调用 render()。
    HRESULT render();

    void shutdown() noexcept;

    // ------------------------------------------------------------------
    // 状态查询
    // ------------------------------------------------------------------
    [[nodiscard]] bool isInitialized() const noexcept {return Initialized;}
    [[nodiscard]] bool isRunning() const noexcept {return Running;}
    [[nodiscard]] bool isExitRequested() const noexcept {return Loop.isExitRequested();}
    [[nodiscard]] HRESULT getExitReason() const noexcept {return Loop.getExitReason();}
    [[nodiscard]] GameLifecycleState getLifecycleState() const noexcept {return Lifecycle;}
    [[nodiscard]] HRESULT getLastInitializationResult() const noexcept {return LastInitResult;}
    [[nodiscard]] std::uint64_t getInitializationFailureCount() const noexcept {return InitFailureCount;}
    [[nodiscard]] std::uint64_t getInitializationRollbackCount() const noexcept {return RollbackCount;}

    // 引擎错误状态（C++ 异常转换）：hasError() 为 true 表示已进入致命错误状态，
    // 后续 update()/renderFrame() 会被跳过并等待主循环以失败 HRESULT 退出；
    // 错误状态保留到 clearError() 或下一次 init()。
    [[nodiscard]] bool hasError() const noexcept {return ErrorState;}
    [[nodiscard]] const GameInstanceError& getLastError() const noexcept {return LastError;}
    [[nodiscard]] std::uint64_t getExceptionCount() const noexcept {return ExceptionCount;}
    void clearError() noexcept;

    // 统一会话门面：本地单人会话与远程客户端会话都通过它接入；GameLoop 不直接接触网络。
    // 默认未绑定后端（Created）；调用方注入本地/远程后端后按需 start()/stop()。
    [[nodiscard]] GameSession& getSession() noexcept {return Session;}
    [[nodiscard]] const GameSession& getSession() const noexcept {return Session;}

    [[nodiscard]] float getMeasuredTPS() const noexcept {return Loop.getScheduler().getMeasuredTPS();}
    [[nodiscard]] float getMeasuredFPS() const noexcept {return Loop.getScheduler().getMeasuredFPS();}
    [[nodiscard]] std::uint64_t getFrameCount() const noexcept {return FrameCount;}
    [[nodiscard]] std::uint64_t getLogicStepCount() const noexcept {return LogicStepCount;}
    [[nodiscard]] std::uint64_t getLoopIterationCount() const noexcept {return Loop.getIterationCount();}

    // 游戏运行时间快照（运行/暂停/最小化、帧间隔、固定步长、插值系数、时间缩放）。
    [[nodiscard]] const GameTimeSnapshot& getGameTime() const noexcept {return TimeState.GetSnapshot();}
    [[nodiscard]] GameInstanceStats getStats() const noexcept;

    // CPU / GPU 帧耗时统计（毫秒）：
    //   CPU = 主循环中一次完整渲染帧的 CPU 耗时（含逻辑更新与渲染提交，不含帧间等待）；
    //   GPU = 渲染器 GpuProfiler 最近一次完成的 timestamp 样本（异步）。
    [[nodiscard]] const FrameTimeStats& getFrameTimeStats() const noexcept {return FrameTimes.GetStats();}
    void resetFrameTimeStats() noexcept {FrameTimes.Reset();}
    // 调整统计滑动窗口容量（默认 120 帧；0 恢复默认，超过上限按上限钳制）。
    void setFrameTimeStatsWindow(std::size_t frames) noexcept {FrameTimes.SetWindowFrames(frames);}
    // 配置分位数采样间隔（0=自动；Debug 默认逐帧，Release 默认按窗口大小节流）。
    void setFrameTimeStatsSamplingInterval(std::size_t frames) noexcept {
        FrameTimes.SetPercentileSamplingInterval(frames);
    }
    [[nodiscard]] std::size_t getFrameTimeStatsSamplingInterval() const noexcept {
        return FrameTimes.getPercentileSamplingInterval();
    }
    [[nodiscard]] std::size_t getFrameTimeStatsRefreshInterval() const noexcept {
        return FrameTimes.getPercentileRefreshInterval();
    }

    [[nodiscard]] Window* getWindow() noexcept {return Window.get();}
    [[nodiscard]] const Window* getWindow() const noexcept {return Window.get();}
    [[nodiscard]] Renderer* getRenderer() noexcept {
        return Window ? &Window->getRenderer() : nullptr;
    }
    [[nodiscard]] const Renderer* getRenderer() const noexcept {
        return Window ? &Window->getRenderer() : nullptr;
    }
    [[nodiscard]] StateManager* getStateManager() noexcept {return State.get();}
    [[nodiscard]] const StateManager* getStateManager() const noexcept {return State.get();}
    // 核心资源管理器：在 Window 销毁前释放，避免资源继续引用已销毁的渲染设备。
    [[nodiscard]] ResourceManager* getResourceManager() noexcept {return Resources.get();}
    [[nodiscard]] const ResourceManager* getResourceManager() const noexcept {return Resources.get();}
    [[nodiscard]] GameState* getCurrentState() noexcept {
        return State ? State->getCurrentState() : nullptr;
    }
    [[nodiscard]] const GameState* getCurrentState() const noexcept {
        return State ? State->getCurrentState() : nullptr;
    }

private:
    friend class GameLoop;

    // C++ 异常转换后的引擎错误码（HRESULT_FROM_WIN32(ERROR_UNHANDLED_EXCEPTION)）。
    static constexpr HRESULT kGameExceptionHResult =
        HRESULT_FROM_WIN32(ERROR_UNHANDLED_EXCEPTION);

    // 底层渲染提交：BeginFrame -> State->draw -> EndFrame；不处理调度/时间/帧耗时统计。
    // BeginFrame 成功后由 RAII FrameGuard 保证 EndFrame 总会被调用（含 draw 异常路径）。
    HRESULT renderFrame();
    // 记录一次边界捕获的异常：写日志、填充 GameInstanceError（首次致命现场保留）并
    // 对致命异常请求主循环以失败码退出。本函数不抛异常。
    void recordException(const GameExceptionInfo& info, HRESULT result) noexcept;
    void resetErrorState() noexcept;
    // 把 StateManager 的生命周期异常上报绑定到 GameInstance 错误状态（init 时调用）。
    void bindStateExceptionHandler();

    // ------------------------------------------------------------------
    // IGameLoopHost 私有实现：GameLoop 只通过该接口驱动，不直接访问内部成员。
    // ------------------------------------------------------------------
    bool processMessages() noexcept override;
    void captureElapsedTime() noexcept override;
    [[nodiscard]] bool isMinimized() const noexcept override;
    void handleMinimized() noexcept override;
    void onResumedFromMinimized() noexcept override;
    [[nodiscard]] bool isBackgrounded() const noexcept override;
    void setInterpolationAlpha(float alpha) noexcept override;
    void updateUI(float realDeltaSeconds) noexcept override;
    void updateAudio(float realDeltaSeconds) noexcept override;
    void beginFrameTiming() noexcept override;
    void cancelFrameTiming() noexcept override;
    void endFrameTiming(HRESULT renderResult) noexcept override;
    void fixedUpdate(float fixedDeltaSeconds) noexcept override;
    HRESULT renderLoopFrame() noexcept override;
    void waitForFrame(DWORD waitMilliseconds) noexcept override;
    IGameLoopHost& getLoopHost() noexcept {return *this;}

    void resetTimeBase() noexcept;                         // 重置调度器与 GameTime 时间基准
    void resetRunState() noexcept;                         // 重置一轮运行的统计/调度/时间
    void syncTimeConfiguration() noexcept;                 // 把目标 TPS/FPS 同步到 GameTime
    void releaseSubsystems() noexcept;                     // 按依赖逆序释放子系统
    HRESULT failInitialization(HRESULT reason, bool rollback) noexcept;
    void stopSessionIfNeeded() noexcept;

    bool    Initialized   = false;
    bool    Running       = false;
    bool    Paused        = false;

    GameLifecycleState Lifecycle = GameLifecycleState::Uninitialized;
    HRESULT LastInitResult = S_OK;
    std::uint64_t InitFailureCount = 0;
    std::uint64_t RollbackCount = 0;

    std::uint64_t FrameCount     = 0; // 成功提交的渲染帧
    std::uint64_t LogicStepCount = 0; // 实际执行的固定逻辑步

    // 异常 / 引擎错误状态（见 GameInstanceError）。
    bool               ErrorState     = false;
    HRESULT            ErrorResult    = S_OK;
    GameInstanceError  LastError{};
    std::uint64_t      ExceptionCount = 0;

    // 时间采样基准（按上一轮状态对 elapsed 归类）
    double LastClockSeconds        = 0.0;
    bool   LastIntervalPaused      = false;
    bool   LastIntervalMinimized   = false;
    bool   WasMinimized            = false;

    GameLoop         Loop;
    FrameTimeMonitor FrameTimes;
    GameTime         TimeState;
    GameSession      Session;
    PauseUpdateCallback UIUpdateCallback;
    PauseUpdateCallback AudioUpdateCallback;

    std::unique_ptr<ResourceManager> Resources;
    std::unique_ptr<Window>       Window;
    std::unique_ptr<StateManager> State;
};
} // namespace G2E
#endif
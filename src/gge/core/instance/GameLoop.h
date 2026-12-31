#ifndef GENSOKYO_GENERAL_ENGINE_GAME_LOOP_INSTANCE
#define GENSOKYO_GENERAL_ENGINE_GAME_LOOP_INSTANCE
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "win32/FrameScheduler.h"

#include <cstdint>

namespace G2E {
class GameInstance;

// 窗口处于后台（非最小化但失去前台/焦点）时的运行策略。
// 最小化始终走宿主 handleMinimized 路径，不受该策略影响。
enum class BackgroundRunPolicy : std::uint8_t {
    RunNormal = 0,   // 后台仍按正常 TPS/FPS 运行（默认，行为与以往一致）
    PauseLogic = 1,  // 后台暂停固定逻辑步，仍按暂停策略渲染/更新 UI 与音频
    PauseAll = 2     // 后台暂停固定逻辑步与渲染，仅泵消息并按暂停策略更新音频/UI
};

// 逻辑暂停期间（显式暂停，或后台策略暂停逻辑）的更新策略：
//   * render      = 暂停时是否继续提交渲染帧（暂停菜单/覆盖层需要绘制）；
//   * updateUI    = 是否通过 IGameLoopHost::updateUI 驱动 UI/覆盖层更新（不推进固定逻辑步）；
//   * updateAudio = 是否通过 IGameLoopHost::updateAudio 保持音频更新（不推进固定逻辑步）。
struct GameLoopPausePolicy {
    bool render      = true;
    bool updateUI    = false;
    bool updateAudio = true;
};

// 主循环宿主接口：GameLoop 只通过该接口驱动，不直接访问窗口/渲染器/状态机。
// 固定步长逻辑（fixedUpdate）与渲染提交（renderLoopFrame）是彼此独立的回调：
//   * 一次迭代可执行 0..N 个固定逻辑步（TPS 与 FPS 独立）；
//   * 渲染节拍达到时只调用一次 renderLoopFrame，与本次执行了多少逻辑步无关；
//   * 关闭 renderEnabled（无头/服务器模式）时仍持续执行固定步长逻辑。
class IGameLoopHost {
public:
    virtual ~IGameLoopHost() = default;

    // 消息处理；返回 false 表示收到 WM_QUIT / 窗口已销毁，循环正常结束。
    virtual bool processMessages() noexcept = 0;
    // 在调度前累计上一轮真实耗时（暂停/最小化归类由宿主统计）。
    virtual void captureElapsedTime() noexcept = 0;
    [[nodiscard]] virtual bool isMinimized() const noexcept = 0;
    // 最小化迭代：宿主可重置时间基准并等待消息（约 16ms）。
    virtual void handleMinimized() noexcept = 0;
    // 从最小化恢复后的首次正常迭代（宿主可重置时间基准）。
    virtual void onResumedFromMinimized() noexcept {}
    [[nodiscard]] virtual bool isPaused() const noexcept = 0;
    // 窗口是否处于后台（非最小化但失去前台/焦点）；默认 false 表示宿主不区分后台。
    [[nodiscard]] virtual bool isBackgrounded() const noexcept { return false; }
    // 有效插值系数（GameLoop 已应用插值总开关；关闭时恒为 0）。
    virtual void setInterpolationAlpha(float alpha) noexcept = 0;

    // 逻辑暂停期间的可选更新（不推进固定逻辑步），由 GameLoopPausePolicy 控制调用。
    // realDeltaSeconds 为钳制后的真实帧间隔（未应用 timeScale）。
    virtual void updateUI(float /*realDeltaSeconds*/) noexcept {}
    virtual void updateAudio(float /*realDeltaSeconds*/) noexcept {}

    // 渲染帧计时边界（GameLoop 只在真正准备渲染的迭代调用）。
    virtual void beginFrameTiming() noexcept = 0;
    virtual void cancelFrameTiming() noexcept = 0;
    virtual void endFrameTiming(HRESULT renderResult) noexcept = 0;

    // 固定步长逻辑回调：每次调用推进一个固定步长，delta 为未缩放的固定步长。
    virtual void fixedUpdate(float fixedDeltaSeconds) noexcept = 0;
    // 渲染提交回调：与固定逻辑步解耦，每次渲染节拍调用一次。
    virtual HRESULT renderLoopFrame() noexcept = 0;
    // 帧间等待（毫秒）；仅在 GameLoopConfig.waitEnabled 时调用。
    virtual void waitForFrame(DWORD waitMilliseconds) noexcept = 0;
};

struct GameLoopConfig {
    bool renderEnabled = true;      // false = 无头/逻辑模式，不调用 renderLoopFrame
    bool waitEnabled = true;        // false = 不调用 waitForFrame（测试/无窗口）
    std::uint64_t maxIterations = 0; // >0 时达到迭代上限后正常退出（确定性测试）
    bool interpolationEnabled = true; // false = 渲染插值总开关关闭（传给宿主的 alpha 恒为 0）
    BackgroundRunPolicy backgroundPolicy = BackgroundRunPolicy::RunNormal; // 后台运行策略
};

struct GameLoopStats {
    std::uint64_t iterations = 0;             // 参与调度的迭代次数（含最小化）
    std::uint64_t logicSteps = 0;             // GameLoop 实际执行的固定逻辑步数
    std::uint64_t renderCalls = 0;            // 调用 renderLoopFrame 的次数
    std::uint64_t renderedFrames = 0;         // renderLoopFrame 返回 S_OK 的次数
    std::uint64_t skippedRenderFrames = 0;    // renderLoopFrame 返回非 S_OK（如 S_FALSE）的次数
    std::uint64_t renderFailures = 0;         // renderLoopFrame 返回失败 HRESULT 的次数
    std::uint64_t minimizedIterations = 0;    // 最小化迭代次数
    std::uint64_t renderSkippedByConfig = 0;  // 调度要求渲染但因 renderEnabled=false 跳过
    // 暂停/后台/时间跳变诊断（追加在末尾）。
    std::uint64_t pausedUiUpdates = 0;        // 逻辑暂停期间调用 updateUI 的次数
    std::uint64_t pausedAudioUpdates = 0;     // 逻辑暂停期间调用 updateAudio 的次数
    std::uint64_t backgroundIterations = 0;   // 窗口处于后台的迭代次数
    std::uint64_t renderSkippedByPausePolicy = 0; // 因 GameLoopPausePolicy.render=false 跳过渲染
    std::uint64_t renderSkippedByBackground = 0;  // 因后台 PauseAll 跳过渲染
    std::uint64_t timeJumps = 0;              // 原始帧间隔超过钳制上限（时间跳变）的累计次数
};

// 单次迭代结果（显式时间戳 tick 用于确定性测试与解耦验证）。
struct GameLoopTickResult {
    bool continued = true;             // false 表示循环应结束
    HRESULT result = S_OK;             // 结束原因 / 渲染失败 HRESULT
    FrameSchedule schedule{};          // 本次调度结果（逻辑步数 / 渲染标记 / 插值）
    std::uint32_t logicStepsExecuted = 0;
    bool rendered = false;             // 本次是否实际成功渲染（S_OK）
    bool minimized = false;            // 本次是最小化迭代（跳过帧间等待）
};

// 主循环控制器：负责阶段顺序、独立调度固定步长与渲染节拍以及退出请求。
// 不拥有窗口/渲染器/会话；所有副作用通过 IGameLoopHost 回调完成。
// GameInstance 仅作为宿主实现该接口，不把具体游戏/服务器逻辑塞进本循环。
class GameLoop {
public:
    GameLoop() = default;

    // 阻塞运行直到退出；返回退出原因对应的 HRESULT。
    HRESULT run(IGameLoopHost& host);
    HRESULT run(GameInstance& game); // 便捷入口：GameInstance 实现 IGameLoopHost

    // 显式时间戳推进一次迭代（不等待消息）；供确定性帧率矩阵与解耦测试使用。
    [[nodiscard]] GameLoopTickResult tick(IGameLoopHost& host, double nowSeconds) noexcept;

    // 请求退出：失败的退出原因优先保留；重复的正常请求不覆盖。
    void requestExit(HRESULT reason = S_OK) noexcept {
        if(FAILED(reason) || !ExitRequested) ExitReason = reason;
        ExitRequested = true;
    }

    void stop() noexcept {Running = false;}
    void clearExit() noexcept {ExitRequested = false; ExitReason = S_OK;}
    void reset() noexcept {
        Running = false;
        ExitRequested = false;
        ExitReason = S_OK;
        Stats = GameLoopStats{};
        Scheduler.reset();
    }

    // 循环策略配置（固定步长与渲染解耦的关键开关）。
    void setRenderEnabled(bool enabled) noexcept {Config.renderEnabled = enabled;}
    [[nodiscard]] bool isRenderEnabled() const noexcept {return Config.renderEnabled;}
    void setWaitEnabled(bool enabled) noexcept {Config.waitEnabled = enabled;}
    [[nodiscard]] bool isWaitEnabled() const noexcept {return Config.waitEnabled;}
    void setMaxIterations(std::uint64_t maxIterations) noexcept {Config.maxIterations = maxIterations;}
    [[nodiscard]] std::uint64_t getMaxIterations() const noexcept {return Config.maxIterations;}
    // 渲染插值总开关：关闭后传给宿主的插值系数恒为 0，调度器内部累积不受影响。
    void setInterpolationEnabled(bool enabled) noexcept {Config.interpolationEnabled = enabled;}
    [[nodiscard]] bool isInterpolationEnabled() const noexcept {return Config.interpolationEnabled;}
    // 后台（非最小化失焦）运行策略。
    void setBackgroundRunPolicy(BackgroundRunPolicy policy) noexcept {Config.backgroundPolicy = policy;}
    [[nodiscard]] BackgroundRunPolicy getBackgroundRunPolicy() const noexcept {
        return Config.backgroundPolicy;
    }
    // 逻辑暂停期间的 UI/音频/渲染策略。
    void setPausePolicy(const GameLoopPausePolicy& policy) noexcept {PausePolicy = policy;}
    [[nodiscard]] const GameLoopPausePolicy& getPausePolicy() const noexcept {return PausePolicy;}
    // 最大追帧步数（1..64，直接转发 FrameScheduler）；非法值返回 false 且不修改。
    bool setMaxCatchUpSteps(std::uint32_t maxCatchUpSteps) noexcept {
        return Scheduler.setMaxCatchUpSteps(maxCatchUpSteps);
    }
    [[nodiscard]] std::uint32_t getMaxCatchUpSteps() const noexcept {
        return Scheduler.getMaxCatchUpSteps();
    }
    [[nodiscard]] const GameLoopConfig& getConfig() const noexcept {return Config;}

    [[nodiscard]] FrameScheduler& getScheduler() noexcept {return Scheduler;}
    [[nodiscard]] const FrameScheduler& getScheduler() const noexcept {return Scheduler;}

    [[nodiscard]] bool isRunning() const noexcept {return Running;}
    [[nodiscard]] bool isExitRequested() const noexcept {return ExitRequested;}
    [[nodiscard]] HRESULT getExitReason() const noexcept {return ExitReason;}
    [[nodiscard]] std::uint64_t getIterationCount() const noexcept {return Stats.iterations;}
    [[nodiscard]] const GameLoopStats& getStats() const noexcept {return Stats;}

private:
    GameLoopConfig Config{};
    GameLoopPausePolicy PausePolicy{};
    FrameScheduler Scheduler{};
    GameLoopStats Stats{};
    bool Running = false;
    bool ExitRequested = false;
    HRESULT ExitReason = S_OK;
};
} // namespace G2E
#endif
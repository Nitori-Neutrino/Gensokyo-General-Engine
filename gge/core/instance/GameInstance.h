#ifndef GENSOKYO_GENERAL_ENGINE_GAME_INSTANCE
#define GENSOKYO_GENERAL_ENGINE_GAME_INSTANCE
#pragma once

#include "win32/Window.h"
#include "graphic/Renderer.h"
#include "interface/IUpdatable.h"
#include "game/StateManager.h"
#include "ResourceManager.h"
#include "GameLoop.h"
#include "FrameTimeMonitor.h"
#include "win32/FrameScheduler.h"

#include <cstdint>
#include <memory>
#include <utility>

namespace G2E {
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
//   * 窗口最小化时暂停 update / draw，只泵消息，恢复后不会追帧；
//   * 客户区尺寸变化（含 DPI、全屏切换）由 Window 的 WM_SIZE 同步到渲染器；
//   * 任意位置可调用 requestExit() 在帧边界安全退出。
//
// 渲染器所有权：Window 持有一个绑定到自身 HWND 的 Renderer，
// GameInstance 通过 getRenderer() 借用，不再创建第二个 swapchain。
class GameInstance:public IUpdatable {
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

    // 阻塞运行主循环直到退出；返回前会自动 shutdown()，之后可再次 init()。
    // 正常退出返回 S_OK，渲染/窗口错误返回对应 HRESULT。
    HRESULT run();

    // 请求退出主循环：在当前逻辑步 / 渲染结束后生效。
    // 可从 GameState / GameObject 内部调用，返回码会作为 run() 的结果。
    void requestExit(HRESULT reason = S_OK) noexcept;

    // 暂停只停止 update，仍继续绘制（适合配合覆盖式子状态显示暂停菜单）。
    void setPaused(bool paused) noexcept {Paused = paused;}
    [[nodiscard]] bool isPaused() const noexcept {return Paused;}

    // 逻辑 / 渲染目标帧率；任一值非法时返回 false 且不修改当前配置。
    bool setFrameRate(float targetTPS, float targetFPS) noexcept;

    // ------------------------------------------------------------------
    // 状态机便捷入口：与 StateManager 一致，切换延迟到帧边界生效。
    // ------------------------------------------------------------------
    template <typename T, typename... Args>
    void setInitialState(Args&&... args) {
        switchState<T>(std::forward<Args>(args)...);
    }

    template <typename T, typename... Args>
    void switchState(Args&&... args) {
        if(State) State->switchTo<T>(std::forward<Args>(args)...);
    }

    template <typename T, typename... Args>
    void openSubState(Args&&... args) {
        if(State) State->openSubState<T>(std::forward<Args>(args)...);
    }

    void closeSubState() noexcept {
        if(State) State->closeSubState();
    }

    // IUpdatable：每个固定逻辑步调用一次，默认转发给当前状态。
    void update(float deltaTime) override;

    // 手动渲染一帧（不推进调度器、不泵消息），供工具/编辑器使用。
    void render();

    void shutdown() noexcept;

    // ------------------------------------------------------------------
    // 状态查询
    // ------------------------------------------------------------------
    [[nodiscard]] bool isInitialized() const noexcept {return Initialized;}
    [[nodiscard]] bool isRunning() const noexcept {return Running;}
    [[nodiscard]] bool isExitRequested() const noexcept {return ExitRequested;}

    [[nodiscard]] float getMeasuredTPS() const noexcept {return Scheduler.getMeasuredTPS();}
    [[nodiscard]] float getMeasuredFPS() const noexcept {return Scheduler.getMeasuredFPS();}
    [[nodiscard]] std::uint64_t getFrameCount() const noexcept {return FrameCount;}

    // CPU / GPU 帧耗时统计（毫秒）：
    //   CPU = 主循环中一次完整渲染帧的 CPU 耗时（含逻辑更新与渲染提交，不含帧间等待）；
    //   GPU = 渲染器 GpuProfiler 最近一次完成的 timestamp 样本（异步）。
    [[nodiscard]] const FrameTimeStats& getFrameTimeStats() const noexcept {return FrameTimes.GetStats();}
    void resetFrameTimeStats() noexcept {FrameTimes.Reset();}
    // 调整统计滑动窗口容量（默认 120 帧；0 恢复默认，超过上限按上限钳制）。
    void setFrameTimeStatsWindow(std::size_t frames) noexcept {FrameTimes.SetWindowFrames(frames);}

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
    HRESULT renderFrame();

    bool    Initialized   = false;
    bool    Running       = false;
    bool    Paused        = false;
    bool    ExitRequested = false;
    HRESULT ExitReason    = S_OK;

    std::uint64_t FrameCount = 0;

    FrameScheduler   Scheduler;
    FrameTimeMonitor FrameTimes;

    std::unique_ptr<GameLoop> Loop;
    std::unique_ptr<ResourceManager> Resources;
    std::unique_ptr<Window>       Window;
    std::unique_ptr<StateManager> State;
};
} // namespace G2E
#endif
#ifndef GENSOKYO_GENERAL_ENGINE_GAME_EXCEPTION_HEADER
#define GENSOKYO_GENERAL_ENGINE_GAME_EXCEPTION_HEADER
#pragma once

#include <cstdint>
#include <string>

namespace G2E {
// C++ 异常来源：用于引擎错误状态、日志以及 StateManager 生命周期统计。
// 各来源的处理策略：
//   * StateUpdate / StateDraw：致命。GameInstance 在逻辑/渲染回调边界捕获，转换为
//     引擎错误状态并请求以失败 HRESULT 退出主循环；渲染路径由 RAII FrameGuard 保证
//     EndFrame() 仍会执行。
//   * StateCreate / StateEnter：致命。状态进入失败，StateManager 清理该状态并把
//     CurrentState/SubState 槽位置空，避免继续驱动半初始化状态。
//   * StateExit：非致命。GameState 已先标记 Exited，记录异常后继续销毁/关闭流程。
//   * StateDestroy：非致命。GameState::destroy() 捕获并记录，继续清理剩余成员。
//   * StateSwitch：致命。状态构造/切换请求登记失败，当前状态保持不变。
//   * Render：致命。渲染提交边界（BeginFrame/EndFrame）异常，转为引擎错误状态。
//   * UIUpdate / AudioUpdate：非致命。暂停期间的回调异常只记录并继续主循环。
enum class GameExceptionSource : std::uint8_t {
    None = 0,
    StateSwitch,
    StateCreate,
    StateEnter,
    StateExit,
    StateDestroy,
    StateUpdate,
    StateDraw,
    Render,
    UIUpdate,
    AudioUpdate
};

[[nodiscard]] const char* gameExceptionSourceName(GameExceptionSource source) noexcept;

// 捕获到的 C++ 异常信息（来源、what 文本与原始调用栈）。
struct GameExceptionInfo {
    GameExceptionSource source = GameExceptionSource::None;
    std::string message;
    std::string stackTrace; // CaptureStackBackTrace 原始返回地址（格式化模块名+偏移）
    bool fatal = false;     // 是否应转换为主循环致命错误状态
};

// 在 catch 块内调用：读取当前活动异常并捕获调用栈（best-effort，捕获过程自身不抛异常）。
// skipStackFrames 用于额外跳过封装层帧（例如 reportLifecycleException）。
[[nodiscard]] GameExceptionInfo captureCurrentException(GameExceptionSource source,
                                                        bool fatal,
                                                        unsigned int skipStackFrames = 0) noexcept;

// 统一记录异常到 Logger（致命 -> Fatal，否则 Error）；日志失败不影响主流程。
void logGameException(const GameExceptionInfo& info, const char* context = nullptr) noexcept;
} // namespace G2E
#endif

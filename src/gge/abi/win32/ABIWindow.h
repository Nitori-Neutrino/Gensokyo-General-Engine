#pragma once

#include "abi/handle.h"
#include "abi/win32/ABIFrameScheduler.h"

// G2E::Window（Win32 窗口 + 渲染后端宿主）的 C ABI。
//
// core 的 Window 通过 protected virtual 把每帧逻辑 / 渲染与窗口事件交给派生类；
// C ABI 无法表达虚函数，因此改用回调：
//   * 全部回调都由 Haxe 侧用静态跳板函数（cpp.Callable.fromStaticFunction）提供，
//     Haxe 闭包不能直接转换成 C 函数指针。
//   * userData 由调用方自行解释（Haxe 侧当作注册表 ID）。
//   * WindowMode 数值：0 Windowed, 1 BorderlessWindow, 2 BorderlessFullscreen, 3 ExclusiveFullscreen
//   * RenderBackend 数值：0 Direct3D11, 1 OpenGL, 2 Vulkan（预留，需注册后端工厂）

typedef void (GENSOKYO_ABI_CALL *ABIWindowUpdateCallback)(ABIHandle userData, double fixedDeltaSeconds);
// 返回 HRESULT；S_FALSE（1）表示本帧跳过渲染，其余失败码由调用方决定是否处理。
typedef ABIResult (GENSOKYO_ABI_CALL *ABIWindowRenderCallback)(ABIHandle userData, double interpolationAlpha);
typedef void (GENSOKYO_ABI_CALL *ABIWindowResizeCallback)(ABIHandle userData, std::uint32_t width, std::uint32_t height);
typedef void (GENSOKYO_ABI_CALL *ABIWindowDpiChangedCallback)(ABIHandle userData, std::uint32_t dpi, double scale);

extern "C" {
// 当前进程模块句柄，可直接作为 abiWindowCreate 的 instance 参数。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiWindowGetModuleInstance() noexcept;

// 创建窗口对象（仅构造，尚未调用 core 的 Create）。
// 返回 ABI_HANDLE_INVALID 表示失败。
GENSOKYO_ABI_EXPORT ABIHandle abiWindowCreate(ABIWindowUpdateCallback onUpdate,
                                              ABIWindowRenderCallback onRender,
                                              ABIWindowResizeCallback onResize,
                                              ABIWindowDpiChangedCallback onDpiChanged,
                                              ABIHandle userData) noexcept;
GENSOKYO_ABI_EXPORT void         abiWindowDestroy(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiWindowIsValid(ABIHandle window) noexcept;

// 创建真实 Win32 窗口并初始化渲染后端，返回 HRESULT。
GENSOKYO_ABI_EXPORT std::int32_t abiWindowCreateWindow(ABIHandle window, ABIWin32Handle instance,
                                                       std::uint16_t clientWidth, std::uint16_t clientHeight,
                                                       const char* title, std::int32_t nCmdShow,
                                                       std::int8_t backend) noexcept;

// 泵消息；返回 1 继续循环，0 表示收到 WM_QUIT 或窗口句柄无效（应退出主循环）。
GENSOKYO_ABI_EXPORT std::uint8_t abiWindowProcessMsg(ABIHandle window) noexcept;

// 按调度结果执行一帧（内部调用 update / render 回调），返回 HRESULT。
GENSOKYO_ABI_EXPORT std::int32_t abiWindowRunFrame(ABIHandle window, ABIFrameSchedule frame) noexcept;

GENSOKYO_ABI_EXPORT void abiWindowWaitForMessages(ABIHandle window, std::uint32_t timeoutMilliseconds) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiWindowSetWindowMode(ABIHandle window, std::int8_t mode) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiWindowSetResolution(ABIHandle window, std::uint16_t width,
                                                        std::uint16_t height) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiWindowSetTitle(ABIHandle window, const char* title) noexcept;

GENSOKYO_ABI_EXPORT ABIWin32Handle abiWindowGetHandle(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::int8_t    abiWindowGetCurrentWindowMode(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiWindowGetClientWidth(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiWindowGetClientHeight(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiWindowGetDpi(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT float          abiWindowGetDpiScale(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t   abiWindowIsMinimized(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t   abiWindowIsActive(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT std::int8_t    abiWindowGetRenderBackend(ABIHandle window) noexcept;

// 借用句柄：由 Window 持有，窗口销毁后失效，禁止调用 Destroy；
// 非对应后端时返回 ABI_HANDLE_INVALID。
GENSOKYO_ABI_EXPORT ABIHandle abiWindowGetRenderer(ABIHandle window) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiWindowGetOpenGLRenderer(ABIHandle window) noexcept;
}

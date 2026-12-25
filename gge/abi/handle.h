#pragma once

#include <cstdint>

// C ABI 导出修饰：ABI 函数以 C 链接导出，供 Haxe/hxcpp 直接调用。
// GENSOKYO_ABI_HANDLE 为历史名称，新代码请使用 GENSOKYO_ABI_EXPORT。
#ifndef GENSOKYO_ABI_HANDLE
#ifdef _WIN32
#define GENSOKYO_ABI_HANDLE __declspec(dllexport)
#else
#define GENSOKYO_ABI_HANDLE
#endif
#endif

#define GENSOKYO_ABI_EXPORT GENSOKYO_ABI_HANDLE

// ABIHandle 是注册表句柄（不透明 64 位整数）：
//   * ABI_HANDLE_INVALID(0) 永远无效；句柄按类型标签隔离，只能传给匹配的对象家族 API
//     （基类兼容关系仅限 Object <- Sprite、Render2D <- Renderer）；
//   * Create 返回 Owned 句柄（调用方 destroy）；getter/回调返回 Borrowed 句柄
//     （生命周期由所有者决定，destroy 会被拒绝并返回 ABI_ERROR_ACCESS_DENIED）；
//   * 所有权转移（StateManager::switchTo/openSubState、GameState::addMember）会保持
//     句柄有效但标记 Borrowed；失败/异常回滚标记；释放所有权（releaseClosedSubState）
//     恢复 Owned；
//   * 句柄失效先于对象 delete：销毁后的句柄立即变为无效，不能复用。
extern "C" {using ABIHandle = std::uint64_t;}

// 无效句柄约定：0 永远不是合法的对象句柄。
constexpr ABIHandle ABI_HANDLE_INVALID = 0;

// Win32 / COM 原始指针句柄：0 表示空。与 ABIHandle 不同，它不经过注册表：
//   * HWND / HINSTANCE / HMONITOR 等借用系统句柄，调用方不得 destroy/release；
//   * COM 指针由创建它的 ABI 函数明确说明所有权：Create* 返回 Owned（用完调用
//     abiComRelease），getDevice/getContext/getRTV 等返回 Borrowed（禁止 Release）；
//   * 需要对借用 COM 指针延长生命周期时先 abiComAddRef，再配对 abiComRelease。
extern "C" {using ABIWin32Handle = std::uint64_t;}

constexpr ABIWin32Handle ABI_WIN32_HANDLE_NULL = 0;
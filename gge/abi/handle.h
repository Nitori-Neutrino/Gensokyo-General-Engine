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

extern "C" {using ABIHandle = std::uint64_t;}

// 无效句柄约定：0 永远不是合法的对象句柄。
constexpr ABIHandle ABI_HANDLE_INVALID = 0;

// Win32 句柄（HWND / HINSTANCE / HMONITOR / HANDLE 等）以 64 位整数跨边界传递，
// Haxe 侧统一使用 cpp.UInt64，避免 32/64 位与指针宽度差异。
extern "C" {using ABIWin32Handle = std::uint64_t;}

constexpr ABIWin32Handle ABI_WIN32_HANDLE_NULL = 0;
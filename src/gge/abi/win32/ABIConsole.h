#pragma once

#include "abi/handle.h"

// G2E::Console（控制台窗口与标准输出管理）的 C ABI。
extern "C" {
// 显示控制台窗口并接管标准输出/输入；成功返回 1。
GENSOKYO_ABI_EXPORT std::uint8_t abiConsoleShow() noexcept;

// 将 stdout / stderr 重定向到 NUL，屏蔽输出；成功返回 1。
GENSOKYO_ABI_EXPORT std::uint8_t abiConsoleSuppress() noexcept;

// 当前是否已启用控制台输出；是返回 1。
GENSOKYO_ABI_EXPORT std::uint8_t abiConsoleIsShown() noexcept;

// 将控制台 stdout/stderr 桥接为 UTF-8 解码 + WriteConsoleW；成功返回 1。
GENSOKYO_ABI_EXPORT std::uint8_t abiConsoleEnableUtf8Output() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiConsoleIsUtf8OutputEnabled() noexcept;

// 直接写入 UTF-8 文本（null 结尾）并刷新；成功返回 1。
GENSOKYO_ABI_EXPORT std::uint8_t abiConsoleWriteUtf8(const char* text) noexcept;
GENSOKYO_ABI_EXPORT void abiConsoleFlush() noexcept;
}

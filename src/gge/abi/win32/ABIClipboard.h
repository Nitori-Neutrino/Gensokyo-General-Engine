#pragma once

#include "abi/handle.h"

// G2E 剪贴板（Win32 系统剪贴板，CF_UNICODETEXT）的 C ABI。

extern "C" {
// 写入系统剪贴板；成功返回 1，失败返回 0。
GENSOKYO_ABI_EXPORT std::uint8_t abiClipboardSetText(const char* utf8) noexcept;

// 是否有可用的文本内容。
GENSOKYO_ABI_EXPORT std::uint8_t abiClipboardHasText() noexcept;

// 读取文本；无文本时返回 nullptr。
// 返回的是线程局部 UTF-8 缓冲，调用后须立即复制。
GENSOKYO_ABI_EXPORT const char* abiClipboardGetText() noexcept;
}
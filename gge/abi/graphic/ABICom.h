#pragma once

#include "abi/handle.h"

// COM 对象跨 ABI 边界的引用计数工具。
// 只对“所有权移交给调用方”的句柄（如新建的画笔 / 文字格式 / 文字布局）使用；
// 借用句柄（getDevice / getContext / getRTV 等）由 core 持有，禁止 Release。
extern "C" {
GENSOKYO_ABI_EXPORT void abiComAddRef(ABIWin32Handle object) noexcept;
GENSOKYO_ABI_EXPORT void abiComRelease(ABIWin32Handle object) noexcept;
}

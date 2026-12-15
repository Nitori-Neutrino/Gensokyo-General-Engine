#pragma once

#include "abi/handle.h"

// G2E::Dialog（系统消息框 / 打开 / 保存对话框）的 C ABI。
// 枚举数值与 core 一致：
//   MessageButtons : 0 Ok, 1 OkCancel, 2 YesNo, 3 YesNoCancel, 4 RetryCancel, 5 AbortRetryIgnore
//   MessageIcon    : 0 None, 1 Information, 2 Warning, 3 Error, 4 Question
//   MessageResult  : 0 None, 1 Ok, 2 Cancel, 3 Yes, 4 No, 5 Retry, 6 Abort, 7 Ignore, 8 Close

extern "C" {
GENSOKYO_ABI_EXPORT std::uint8_t abiDialogShowMessage(ABIWin32Handle owner, const char* text,
                                                     const char* caption, std::uint8_t buttons,
                                                     std::uint8_t icon) noexcept;

// 文件对话框配置句柄：先创建、逐项设置，再交给 ShowOpenFile / ShowSaveFile，
// 使用完毕后调用 abiDialogOptionsDestroy。
GENSOKYO_ABI_EXPORT ABIHandle abiDialogOpenOptionsCreate() noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiDialogSaveOptionsCreate() noexcept;
GENSOKYO_ABI_EXPORT void      abiDialogOptionsDestroy(ABIHandle options) noexcept;

GENSOKYO_ABI_EXPORT void abiDialogOptionsSetTitle(ABIHandle options, const char* title) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsSetInitialDirectory(ABIHandle options, const char* directory) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsSetDefaultFileName(ABIHandle options, const char* fileName) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsSetDefaultExtension(ABIHandle options, const char* extension) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsAddFilter(ABIHandle options, const char* label, const char* pattern) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsSetAllowMultiple(ABIHandle options, std::uint8_t allowMultiple) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsSetMustExist(ABIHandle options, std::uint8_t mustExist) noexcept;
GENSOKYO_ABI_EXPORT void abiDialogOptionsSetOverwritePrompt(ABIHandle options, std::uint8_t overwritePrompt) noexcept;

// 返回选中的文件列表句柄；用户取消时仍返回有效句柄但数量为 0。
// 列表用完须调用 abiDialogFileListDestroy。
GENSOKYO_ABI_EXPORT ABIHandle     abiDialogShowOpenFile(ABIWin32Handle owner, ABIHandle options) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle     abiDialogShowSaveFile(ABIWin32Handle owner, ABIHandle options) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDialogFileListCount(ABIHandle list) noexcept;

// UTF-8 路径，线程局部缓冲，调用后须立即复制。
GENSOKYO_ABI_EXPORT const char* abiDialogFileListGetPath(ABIHandle list, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT void        abiDialogFileListDestroy(ABIHandle list) noexcept;
}

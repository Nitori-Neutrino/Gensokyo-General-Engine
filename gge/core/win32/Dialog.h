#ifndef GENSOKYO_GENERAL_ENGINE_DIALOG_HEADER
#define GENSOKYO_GENERAL_ENGINE_DIALOG_HEADER
#pragma once

#include <cstdint>
#include <string>
#include <vector>
#include <windows.h>

namespace G2E {

enum class MessageButtons : std::uint8_t {
    Ok = 0,
    OkCancel,
    YesNo,
    YesNoCancel,
    RetryCancel,
    AbortRetryIgnore
};

enum class MessageIcon : std::uint8_t {
    None = 0,
    Information,
    Warning,
    Error,
    Question
};

enum class MessageResult : std::uint8_t {
    None = 0,
    Ok,
    Cancel,
    Yes,
    No,
    Retry,
    Abort,
    Ignore,
    Close
};

struct FileFilter {
    const wchar_t* label   = nullptr; // 显示名称，如 L"图像文件"
    const wchar_t* pattern = nullptr; // 通配符，多个用分号分隔，如 L"*.png;*.jpg"
};

struct OpenFileOptions {
    const wchar_t*          title            = nullptr;
    const wchar_t*          initialDirectory = nullptr;
    std::vector<FileFilter> filters;
    bool                    allowMultiple = false;
    bool                    mustExist     = true;
};

struct SaveFileOptions {
    const wchar_t*          title            = nullptr;
    const wchar_t*          initialDirectory = nullptr;
    const wchar_t*          defaultFileName  = nullptr;
    const wchar_t*          defaultExtension = nullptr;
    std::vector<FileFilter> filters;
    bool                    overwritePrompt = true;
};

// 引擎工具链用的系统对话框封装（模态，需在主 UI 线程调用）。
class Dialog {
public:
    static MessageResult showMessage(
        HWND               owner,
        const wchar_t*     text,
        const wchar_t*     caption    = L"Gensokyo General Engine",
        MessageButtons     buttons    = MessageButtons::Ok,
        MessageIcon        icon       = MessageIcon::None
    );

    // 打开文件；allowMultiple 时 outFiles 可能包含多个路径。
    static bool showOpenFile(
        HWND                     owner,
        const OpenFileOptions&   options,
        std::vector<std::wstring>& outFiles
    );

    static bool showSaveFile(
        HWND                   owner,
        const SaveFileOptions& options,
        std::wstring&          outFile
    );
};

} // namespace G2E
#endif

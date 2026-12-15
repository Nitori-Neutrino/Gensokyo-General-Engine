#include "win32/Dialog.h"

#include <algorithm>
#include <commdlg.h>
#include <cwchar>

namespace G2E {
namespace {

UINT toMessageBoxButtons(MessageButtons buttons) noexcept {
    switch(buttons) {
        case MessageButtons::OkCancel:         return MB_OKCANCEL;
        case MessageButtons::YesNo:            return MB_YESNO;
        case MessageButtons::YesNoCancel:      return MB_YESNOCANCEL;
        case MessageButtons::RetryCancel:      return MB_RETRYCANCEL;
        case MessageButtons::AbortRetryIgnore: return MB_ABORTRETRYIGNORE;
        case MessageButtons::Ok:
        default:                               return MB_OK;
    }
}

UINT toMessageBoxIcon(MessageIcon icon) noexcept {
    switch(icon) {
        case MessageIcon::Information: return MB_ICONINFORMATION;
        case MessageIcon::Warning:     return MB_ICONWARNING;
        case MessageIcon::Error:       return MB_ICONERROR;
        case MessageIcon::Question:    return MB_ICONQUESTION;
        case MessageIcon::None:
        default:                       return 0;
    }
}

MessageResult toMessageResult(int result) noexcept {
    switch(result) {
        case IDOK:     return MessageResult::Ok;
        case IDCANCEL: return MessageResult::Cancel;
        case IDYES:    return MessageResult::Yes;
        case IDNO:     return MessageResult::No;
        case IDRETRY:  return MessageResult::Retry;
        case IDABORT:  return MessageResult::Abort;
        case IDIGNORE: return MessageResult::Ignore;
        case IDCLOSE:  return MessageResult::Close;
        default:       return MessageResult::None;
    }
}

// GetOpenFileName 要求 "标签\0通配符\0标签\0通配符\0\0" 的双 null 结尾格式。
std::wstring buildFilter(const std::vector<FileFilter>& filters) {
    std::wstring result;

    for(const FileFilter& filter : filters) {
        if(!filter.label && !filter.pattern) continue;

        result.append(filter.label ? filter.label : L"");
        result.push_back(L'\0');
        result.append(filter.pattern ? filter.pattern : L"*.*");
        result.push_back(L'\0');
    }

    if(result.empty()) {
        result.append(L"所有文件 (*.*)");
        result.push_back(L'\0');
        result.append(L"*.*");
        result.push_back(L'\0');
    }

    result.push_back(L'\0'); // 结尾双 null
    return result;
}

} // namespace

MessageResult Dialog::showMessage(
    HWND           owner,
    const wchar_t* text,
    const wchar_t* caption,
    MessageButtons buttons,
    MessageIcon    icon
) {
    if(!text) return MessageResult::None;

    const int result = MessageBoxW(
        owner,
        text,
        caption ? caption : L"Gensokyo General Engine",
        toMessageBoxButtons(buttons) | toMessageBoxIcon(icon)
    );

    return toMessageResult(result);
}

bool Dialog::showOpenFile(
    HWND                       owner,
    const OpenFileOptions&     options,
    std::vector<std::wstring>& outFiles
) {
    outFiles.clear();

    const std::wstring filter = buildFilter(options.filters);
    std::vector<wchar_t> buffer(32768, L'\0');

    OPENFILENAMEW ofn{};
    ofn.lStructSize     = sizeof(ofn);
    ofn.hwndOwner       = owner;
    ofn.lpstrFilter     = filter.c_str();
    ofn.nFilterIndex    = 1;
    ofn.lpstrFile       = buffer.data();
    ofn.nMaxFile        = static_cast<DWORD>(buffer.size());
    ofn.lpstrTitle      = options.title;
    ofn.lpstrInitialDir = options.initialDirectory;
    ofn.Flags           = OFN_EXPLORER | OFN_NOCHANGEDIR | OFN_PATHMUSTEXIST;

    if(options.mustExist)    ofn.Flags |= OFN_FILEMUSTEXIST;
    if(options.allowMultiple) ofn.Flags |= OFN_ALLOWMULTISELECT;

    if(!GetOpenFileNameW(&ofn)) return false;

    if(!options.allowMultiple) {
        outFiles.emplace_back(buffer.data());
        return true;
    }

    // 多选时返回 "目录\0文件1\0文件2\0\0"；只选一个文件时直接返回完整路径。
    const std::wstring directory = buffer.data();
    const wchar_t* cursor = buffer.data() + directory.size() + 1;

    if(*cursor == L'\0') {
        outFiles.push_back(directory);
        return true;
    }

    while(*cursor != L'\0') {
        std::wstring path = directory;
        if(!path.empty() && path.back() != L'\\') path.push_back(L'\\');
        path.append(cursor);
        outFiles.push_back(std::move(path));

        cursor += std::wcslen(cursor) + 1;
    }

    return true;
}

bool Dialog::showSaveFile(
    HWND                   owner,
    const SaveFileOptions& options,
    std::wstring&          outFile
) {
    outFile.clear();

    const std::wstring filter = buildFilter(options.filters);
    std::vector<wchar_t> buffer(1024, L'\0');

    if(options.defaultFileName) {
        const std::size_t length = std::wcslen(options.defaultFileName);
        const std::size_t count  = (std::min)(length, buffer.size() - 1);
        std::wmemcpy(buffer.data(), options.defaultFileName, count);
    }

    OPENFILENAMEW ofn{};
    ofn.lStructSize     = sizeof(ofn);
    ofn.hwndOwner       = owner;
    ofn.lpstrFilter     = filter.c_str();
    ofn.nFilterIndex    = 1;
    ofn.lpstrFile       = buffer.data();
    ofn.nMaxFile        = static_cast<DWORD>(buffer.size());
    ofn.lpstrTitle      = options.title;
    ofn.lpstrInitialDir = options.initialDirectory;
    ofn.lpstrDefExt     = options.defaultExtension;
    ofn.Flags           = OFN_EXPLORER | OFN_NOCHANGEDIR | OFN_PATHMUSTEXIST;

    if(options.overwritePrompt) ofn.Flags |= OFN_OVERWRITEPROMPT;

    if(!GetSaveFileNameW(&ofn)) return false;

    outFile = buffer.data();
    return true;
}

} // namespace G2E

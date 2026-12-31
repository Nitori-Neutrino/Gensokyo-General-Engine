#include "win32/Dialog.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <commdlg.h>
#include <condition_variable>
#include <cwchar>
#include <mutex>
#include <thread>
#include <utility>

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

std::wstring buildFilter(const std::vector<FileFilter>& filters);

struct OwnedFilter {
    std::wstring label;
    std::wstring pattern;
};

struct OwnedOpenOptions {
    std::wstring title;
    std::wstring initialDirectory;
    std::vector<OwnedFilter> filters;
    bool allowMultiple = false;
    bool mustExist = true;
};

struct OwnedSaveOptions {
    std::wstring title;
    std::wstring initialDirectory;
    std::wstring defaultFileName;
    std::wstring defaultExtension;
    std::vector<OwnedFilter> filters;
    bool overwritePrompt = true;
};

OwnedOpenOptions copyOptions(const OpenFileOptions& options) {
    OwnedOpenOptions owned;
    if(options.title) owned.title = options.title;
    if(options.initialDirectory) owned.initialDirectory = options.initialDirectory;
    owned.allowMultiple = options.allowMultiple;
    owned.mustExist = options.mustExist;
    owned.filters.reserve(options.filters.size());
    for(const FileFilter& filter : options.filters) {
        OwnedFilter entry;
        if(filter.label) entry.label = filter.label;
        if(filter.pattern) entry.pattern = filter.pattern;
        owned.filters.push_back(std::move(entry));
    }
    return owned;
}

OwnedSaveOptions copyOptions(const SaveFileOptions& options) {
    OwnedSaveOptions owned;
    if(options.title) owned.title = options.title;
    if(options.initialDirectory) owned.initialDirectory = options.initialDirectory;
    if(options.defaultFileName) owned.defaultFileName = options.defaultFileName;
    if(options.defaultExtension) owned.defaultExtension = options.defaultExtension;
    owned.overwritePrompt = options.overwritePrompt;
    owned.filters.reserve(options.filters.size());
    for(const FileFilter& filter : options.filters) {
        OwnedFilter entry;
        if(filter.label) entry.label = filter.label;
        if(filter.pattern) entry.pattern = filter.pattern;
        owned.filters.push_back(std::move(entry));
    }
    return owned;
}

std::wstring buildOwnedFilter(const std::vector<OwnedFilter>& ownedFilters) {
    std::vector<FileFilter> filters;
    filters.reserve(ownedFilters.size());
    for(const OwnedFilter& filter : ownedFilters) {
        filters.push_back(FileFilter{
            filter.label.empty() ? nullptr : filter.label.c_str(),
            filter.pattern.empty() ? nullptr : filter.pattern.c_str()
        });
    }
    return buildFilter(filters);
}

constexpr wchar_t* kDialogClassName = L"#32770";

BOOL CALLBACK cancelThreadWindowProc(HWND hwnd, LPARAM lParam) noexcept {
    static_cast<void>(lParam);
    wchar_t className[16] = {};
    if(::GetClassNameW(hwnd, className, static_cast<int>(sizeof(className) / sizeof(className[0]))) == 0)
        return TRUE;
    if(std::wcscmp(className, kDialogClassName) == 0) {
        ::PostMessageW(hwnd, WM_COMMAND, MAKEWPARAM(IDCANCEL, BN_CLICKED), 0);
    }
    return TRUE;
}

UINT_PTR CALLBACK cancelDialogHook(HWND hdlg, UINT msg, WPARAM wParam, LPARAM lParam) noexcept {
    static_cast<void>(wParam);
    if(msg == WM_INITDIALOG) {
        auto* ofn = reinterpret_cast<OPENFILENAMEW*>(lParam);
        auto* cancelFlag = ofn ? reinterpret_cast<std::atomic<bool>*>(ofn->lCustData) : nullptr;
        if(cancelFlag && cancelFlag->load(std::memory_order_acquire)) {
            ::PostMessageW(hdlg, WM_COMMAND, MAKEWPARAM(IDCANCEL, BN_CLICKED), 0);
        }
    }
    return FALSE;
}

DialogResult runOpenDialog(HWND owner, const OwnedOpenOptions& options, std::atomic<bool>* cancelFlag) {
    DialogResult result;
    if(cancelFlag && cancelFlag->load(std::memory_order_acquire)) {
        result.state = DialogState::Cancelled;
        return result;
    }

    const std::wstring filter = buildOwnedFilter(options.filters);
    std::vector<wchar_t> buffer(32768, L'\0');

    OPENFILENAMEW ofn{};
    ofn.lStructSize     = sizeof(ofn);
    ofn.hwndOwner       = owner;
    ofn.lpstrFilter     = filter.c_str();
    ofn.nFilterIndex    = 1;
    ofn.lpstrFile       = buffer.data();
    ofn.nMaxFile        = static_cast<DWORD>(buffer.size());
    ofn.lpstrTitle      = options.title.empty() ? nullptr : options.title.c_str();
    ofn.lpstrInitialDir = options.initialDirectory.empty() ? nullptr : options.initialDirectory.c_str();
    ofn.Flags           = OFN_EXPLORER | OFN_NOCHANGEDIR | OFN_PATHMUSTEXIST;
    if(options.mustExist)    ofn.Flags |= OFN_FILEMUSTEXIST;
    if(options.allowMultiple) ofn.Flags |= OFN_ALLOWMULTISELECT;
    if(cancelFlag) {
        ofn.Flags   |= OFN_ENABLEHOOK;
        ofn.lpfnHook = cancelDialogHook;
        ofn.lCustData = reinterpret_cast<LPARAM>(cancelFlag);
    }

    if(!GetOpenFileNameW(&ofn)) {
        const DWORD error = CommDlgExtendedError();
        if(cancelFlag && cancelFlag->load(std::memory_order_acquire)) {
            result.state = DialogState::Cancelled;
        } else if(error == 0) {
            result.state = DialogState::Cancelled;
        } else {
            result.state     = DialogState::Failed;
            result.errorCode = error;
        }
        return result;
    }

    if(!options.allowMultiple) {
        result.files.emplace_back(buffer.data());
        result.state = DialogState::Succeeded;
        return result;
    }

    const std::wstring directory = buffer.data();
    const wchar_t* cursor = buffer.data() + directory.size() + 1;
    if(*cursor == L'\0') {
        result.files.push_back(directory);
        result.state = DialogState::Succeeded;
        return result;
    }

    while(*cursor != L'\0') {
        std::wstring path = directory;
        if(!path.empty() && path.back() != L'\\') path.push_back(L'\\');
        path.append(cursor);
        result.files.push_back(std::move(path));
        cursor += std::wcslen(cursor) + 1;
    }
    result.state = DialogState::Succeeded;
    return result;
}

DialogResult runSaveDialog(HWND owner, const OwnedSaveOptions& options, std::atomic<bool>* cancelFlag) {
    DialogResult result;
    if(cancelFlag && cancelFlag->load(std::memory_order_acquire)) {
        result.state = DialogState::Cancelled;
        return result;
    }

    const std::wstring filter = buildOwnedFilter(options.filters);
    std::vector<wchar_t> buffer(1024, L'\0');
    if(!options.defaultFileName.empty()) {
        const std::size_t count = (std::min)(options.defaultFileName.size(), buffer.size() - 1);
        std::wmemcpy(buffer.data(), options.defaultFileName.data(), count);
    }

    OPENFILENAMEW ofn{};
    ofn.lStructSize     = sizeof(ofn);
    ofn.hwndOwner       = owner;
    ofn.lpstrFilter     = filter.c_str();
    ofn.nFilterIndex    = 1;
    ofn.lpstrFile       = buffer.data();
    ofn.nMaxFile        = static_cast<DWORD>(buffer.size());
    ofn.lpstrTitle      = options.title.empty() ? nullptr : options.title.c_str();
    ofn.lpstrInitialDir = options.initialDirectory.empty() ? nullptr : options.initialDirectory.c_str();
    ofn.lpstrDefExt     = options.defaultExtension.empty() ? nullptr : options.defaultExtension.c_str();
    ofn.Flags           = OFN_EXPLORER | OFN_NOCHANGEDIR | OFN_PATHMUSTEXIST;
    if(options.overwritePrompt) ofn.Flags |= OFN_OVERWRITEPROMPT;
    if(cancelFlag) {
        ofn.Flags    |= OFN_ENABLEHOOK;
        ofn.lpfnHook  = cancelDialogHook;
        ofn.lCustData = reinterpret_cast<LPARAM>(cancelFlag);
    }

    if(!GetSaveFileNameW(&ofn)) {
        const DWORD error = CommDlgExtendedError();
        if(cancelFlag && cancelFlag->load(std::memory_order_acquire)) {
            result.state = DialogState::Cancelled;
        } else if(error == 0) {
            result.state = DialogState::Cancelled;
        } else {
            result.state     = DialogState::Failed;
            result.errorCode = error;
        }
        return result;
    }

    result.files.emplace_back(buffer.data());
    result.state = DialogState::Succeeded;
    return result;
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

struct DialogJob::SharedState {
    mutable std::mutex      Mutex;
    std::condition_variable Condition;
    DialogResult            Result;
    std::atomic<DWORD>      ThreadId{0};
    std::atomic<bool>       CancelRequested{false};
};

DialogJob::DialogJob(std::shared_ptr<SharedState> state) noexcept : State(std::move(state)) {}

DialogJob::~DialogJob() {
    if(State) cancel();
}

DialogJob::DialogJob(DialogJob&& other) noexcept : State(std::move(other.State)) {}

DialogJob& DialogJob::operator=(DialogJob&& other) noexcept {
    if(this != &other) {
        if(State) cancel();
        State = std::move(other.State);
    }
    return *this;
}

bool DialogJob::isPending() const noexcept {
    if(!State) return false;
    std::lock_guard<std::mutex> lock(State->Mutex);
    return State->Result.state == DialogState::Pending;
}

bool DialogJob::isFinished() const noexcept {
    if(!State) return false;
    std::lock_guard<std::mutex> lock(State->Mutex);
    return State->Result.state != DialogState::Pending;
}

DialogState DialogJob::getState() const noexcept {
    if(!State) return DialogState::Failed;
    std::lock_guard<std::mutex> lock(State->Mutex);
    return State->Result.state;
}

DialogResult DialogJob::getResult() const {
    if(!State) {
        DialogResult invalid;
        invalid.state = DialogState::Failed;
        return invalid;
    }
    std::lock_guard<std::mutex> lock(State->Mutex);
    return State->Result;
}

void DialogJob::cancel() noexcept {
    if(!State) return;
    {
        std::lock_guard<std::mutex> lock(State->Mutex);
        if(State->Result.state != DialogState::Pending) return;
    }
    State->CancelRequested.store(true, std::memory_order_release);
    const DWORD threadId = State->ThreadId.load(std::memory_order_acquire);
    if(threadId != 0) {
        ::EnumThreadWindows(threadId, cancelThreadWindowProc, 0);
    }
}

bool DialogJob::wait(DWORD timeoutMilliseconds) noexcept {
    if(!State) return false;
    std::unique_lock<std::mutex> lock(State->Mutex);
    auto finished = [this]() noexcept {
        return State->Result.state != DialogState::Pending;
    };
    if(timeoutMilliseconds == INFINITE) {
        State->Condition.wait(lock, finished);
        return true;
    }
    return State->Condition.wait_for(lock, std::chrono::milliseconds(timeoutMilliseconds), finished);
}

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

DialogJob Dialog::startOpenFile(HWND owner, const OpenFileOptions& options) {
    static_cast<void>(owner); // 异步对话框在独立线程创建，不能使用跨线程 HWND 作为 owner
    try {
        OwnedOpenOptions owned = copyOptions(options);
        auto state = std::make_shared<DialogJob::SharedState>();
        std::thread([state, owned = std::move(owned)]() mutable {
            state->ThreadId.store(::GetCurrentThreadId(), std::memory_order_release);
            DialogResult result;
            try {
                result = runOpenDialog(nullptr, owned, &state->CancelRequested);
            } catch(...) {
                result.state     = DialogState::Failed;
                result.errorCode = E_OUTOFMEMORY;
            }
            {
                std::lock_guard<std::mutex> lock(state->Mutex);
                state->Result = std::move(result);
            }
            state->Condition.notify_all();
        }).detach();
        return DialogJob(std::move(state));
    } catch(...) {
        return DialogJob{};
    }
}

DialogJob Dialog::startSaveFile(HWND owner, const SaveFileOptions& options) {
    static_cast<void>(owner); // 异步对话框在独立线程创建，不能使用跨线程 HWND 作为 owner
    try {
        OwnedSaveOptions owned = copyOptions(options);
        auto state = std::make_shared<DialogJob::SharedState>();
        std::thread([state, owned = std::move(owned)]() mutable {
            state->ThreadId.store(::GetCurrentThreadId(), std::memory_order_release);
            DialogResult result;
            try {
                result = runSaveDialog(nullptr, owned, &state->CancelRequested);
            } catch(...) {
                result.state     = DialogState::Failed;
                result.errorCode = E_OUTOFMEMORY;
            }
            {
                std::lock_guard<std::mutex> lock(state->Mutex);
                state->Result = std::move(result);
            }
            state->Condition.notify_all();
        }).detach();
        return DialogJob(std::move(state));
    } catch(...) {
        return DialogJob{};
    }
}

} // namespace G2E

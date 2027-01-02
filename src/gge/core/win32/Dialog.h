#ifndef GENSOKYO_GENERAL_ENGINE_DIALOG_HEADER
#define GENSOKYO_GENERAL_ENGINE_DIALOG_HEADER
#pragma once

#include <cstdint>
#include <memory>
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

enum class DialogState : std::uint8_t {
    Pending = 0,
    Succeeded,
    Cancelled,
    Failed
};

// 异步文件对话框结果：owned 字符串与错误码，完成后再读取，避免线程间共享 UI 缓冲。
struct DialogResult {
    DialogState         state     = DialogState::Pending;
    DWORD               errorCode = 0;
    std::vector<std::wstring> files;

    [[nodiscard]] bool isPending()   const noexcept {return state == DialogState::Pending;}
    [[nodiscard]] bool succeeded()   const noexcept {return state == DialogState::Succeeded;}
    [[nodiscard]] bool cancelled()   const noexcept {return state == DialogState::Cancelled;}
    [[nodiscard]] bool failed()      const noexcept {return state == DialogState::Failed;}
};

// 异步文件对话框任务（不可复制、可移动）。
// 构造/启动由 Dialog::startOpenFile / startSaveFile 完成；任务在独立工作线程运行
// 系统文件对话框，不阻塞调用线程/消息泵。调用方通过 poll/getState/getResult 取结果，
// 或 wait(timeout) 阻塞等待；析构或 cancel() 会尽力向仍在显示的系统对话框发送取消。
class DialogJob {
public:
    DialogJob() noexcept = default;
    ~DialogJob();

    DialogJob(const DialogJob&)            = delete;
    DialogJob& operator=(const DialogJob&) = delete;
    DialogJob(DialogJob&& other) noexcept;
    DialogJob& operator=(DialogJob&& other) noexcept;

    [[nodiscard]] bool valid() const noexcept {return State != nullptr;}
    [[nodiscard]] bool isPending() const noexcept;
    [[nodiscard]] bool isFinished() const noexcept;
    [[nodiscard]] DialogState getState() const noexcept;
    // 返回结果快照；未完成时返回 state=Pending 的结果（不阻塞）。
    [[nodiscard]] DialogResult getResult() const;
    // 尽力取消仍在显示的系统对话框；结果状态随后由工作线程写入。
    void cancel() noexcept;
    // 等待完成；timeoutMilliseconds=INFINITE 表示无限等待。返回是否已完成。
    bool wait(DWORD timeoutMilliseconds = INFINITE) noexcept;

private:
    struct SharedState;
    explicit DialogJob(std::shared_ptr<SharedState> state) noexcept;
    std::shared_ptr<SharedState> State;

    friend class Dialog;
};

// 引擎工具链用的系统对话框封装。同步接口保持模态语义；异步接口供 UI 线程
// 非阻塞地请求文件对话框并通过 DialogJob 管理结果。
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

    // 异步打开/保存对话框：拷贝 options 中所有字符串，调用返回后原指针可失效。
    // owner 仅用于同步接口；异步任务在独立线程运行，不阻塞调用线程消息泵。
    static DialogJob startOpenFile(HWND owner, const OpenFileOptions& options);
    static DialogJob startSaveFile(HWND owner, const SaveFileOptions& options);
};

} // namespace G2E
#endif

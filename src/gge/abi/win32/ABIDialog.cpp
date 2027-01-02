#include "abi/win32/ABIDialog.h"

#include "abi/Common.h"
#include "win32/Dialog.h"

#include <string>
#include <utility>
#include <vector>

namespace {
using G2E::MessageButtons;
using G2E::MessageIcon;
using G2E::MessageResult;

using FileList = std::vector<std::wstring>;

// 文件对话框配置：持有 wstring，保证传入 core 的指针在调用期间有效。
struct AbiDialogOptions {
    bool         isSave = false;
    std::wstring title;
    std::wstring initialDirectory;
    std::wstring defaultFileName;
    std::wstring defaultExtension;
    bool         allowMultiple   = false;
    bool         mustExist       = true;
    bool         overwritePrompt = true;
    std::vector<std::pair<std::wstring, std::wstring>> filters;
};

AbiDialogOptions* optionsOf(ABIHandle handle) noexcept {
    return abi::toPointer<AbiDialogOptions>(handle, abi::HandleKind::DialogOptions);
}

FileList* fileListOf(ABIHandle handle) noexcept {
    return abi::toPointer<FileList>(handle, abi::HandleKind::FileList);
}

const wchar_t* orNull(const std::wstring& text) noexcept {
    return text.empty() ? nullptr : text.c_str();
}

HWND windowOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<HWND>(static_cast<std::uintptr_t>(handle));
}

// 依据配置生成 core 需要的 filter 数组。
std::vector<G2E::FileFilter> buildFilters(const AbiDialogOptions& options) {
    std::vector<G2E::FileFilter> filters;
    filters.reserve(options.filters.size());
    for(const auto& filter : options.filters) {
        filters.push_back(G2E::FileFilter{orNull(filter.first), orNull(filter.second)});
    }
    return filters;
}

// 夹紧枚举值，避免越界数值被 core 当作非法枚举。
std::uint8_t clampButtons(std::uint8_t buttons) noexcept {
    return buttons <= static_cast<std::uint8_t>(MessageButtons::AbortRetryIgnore)
        ? buttons
        : static_cast<std::uint8_t>(MessageButtons::Ok);
}

std::uint8_t clampIcon(std::uint8_t icon) noexcept {
    return icon <= static_cast<std::uint8_t>(MessageIcon::Question)
        ? icon
        : static_cast<std::uint8_t>(MessageIcon::None);
}
} // namespace

extern "C" {

std::uint8_t abiDialogShowMessage(ABIWin32Handle owner, const char* text, const char* caption,
                                 std::uint8_t buttons, std::uint8_t icon) noexcept {
    if(text == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return static_cast<std::uint8_t>(MessageResult::None);
    }
    return abi::guard([owner, text, caption, buttons, icon]() -> std::uint8_t {
        const std::wstring wideText    = abi::toWide(text);
        const std::wstring wideCaption = abi::toWide(caption);

        const MessageResult result = G2E::Dialog::showMessage(windowOf(owner),
                                                             wideText.c_str(),
                                                             wideCaption.empty() ? L"Gensokyo General Engine"
                                                                                 : wideCaption.c_str(),
                                                             static_cast<MessageButtons>(clampButtons(buttons)),
                                                             static_cast<MessageIcon>(clampIcon(icon)));
        return static_cast<std::uint8_t>(result);
    }, static_cast<std::uint8_t>(MessageResult::None));
}

ABIHandle abiDialogOpenOptionsCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::createOwnedHandle(std::make_unique<AbiDialogOptions>(), abi::HandleKind::DialogOptions);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiDialogSaveOptionsCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        auto options = std::make_unique<AbiDialogOptions>();
        options->isSave = true;
        return abi::createOwnedHandle(std::move(options), abi::HandleKind::DialogOptions);
    }, ABI_HANDLE_INVALID);
}

void abiDialogOptionsDestroy(ABIHandle options) noexcept {
    abi::destroyHandle<AbiDialogOptions>(options, abi::HandleKind::DialogOptions);
}

void abiDialogOptionsSetTitle(ABIHandle options, const char* title) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) {
        abi::guardVoid([self, title]() { self->title = abi::toWide(title); });
    }
}

void abiDialogOptionsSetInitialDirectory(ABIHandle options, const char* directory) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) {
        abi::guardVoid([self, directory]() { self->initialDirectory = abi::toWide(directory); });
    }
}

void abiDialogOptionsSetDefaultFileName(ABIHandle options, const char* fileName) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) {
        abi::guardVoid([self, fileName]() { self->defaultFileName = abi::toWide(fileName); });
    }
}

void abiDialogOptionsSetDefaultExtension(ABIHandle options, const char* extension) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) {
        abi::guardVoid([self, extension]() { self->defaultExtension = abi::toWide(extension); });
    }
}

void abiDialogOptionsAddFilter(ABIHandle options, const char* label, const char* pattern) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) {
        if(label == nullptr || pattern == nullptr) {
            abi::setLastError(ABI_ERROR_NULL_POINTER);
            return;
        }
        if(label[0] == '\0' || pattern[0] == '\0') {
            abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
            return;
        }
        abi::guardVoid([self, label, pattern]() {
            self->filters.emplace_back(abi::toWide(label), abi::toWide(pattern));
        });
    }
}

void abiDialogOptionsSetAllowMultiple(ABIHandle options, std::uint8_t allowMultiple) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) self->allowMultiple = allowMultiple != 0;
}

void abiDialogOptionsSetMustExist(ABIHandle options, std::uint8_t mustExist) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) self->mustExist = mustExist != 0;
}

void abiDialogOptionsSetOverwritePrompt(ABIHandle options, std::uint8_t overwritePrompt) noexcept {
    if(AbiDialogOptions* self = optionsOf(options)) self->overwritePrompt = overwritePrompt != 0;
}

ABIHandle abiDialogShowOpenFile(ABIWin32Handle owner, ABIHandle options) noexcept {
    return abi::guard([owner, options]() -> ABIHandle {
        const AbiDialogOptions* self = optionsOf(options);
        if(self == nullptr) return ABI_HANDLE_INVALID;

        auto filters = buildFilters(*self);

        G2E::OpenFileOptions core{};
        core.title            = orNull(self->title);
        core.initialDirectory = orNull(self->initialDirectory);
        core.filters          = filters;
        core.allowMultiple    = self->allowMultiple;
        core.mustExist        = self->mustExist;

        FileList files;
        G2E::Dialog::showOpenFile(windowOf(owner), core, files);

        return abi::createOwnedHandle(std::make_unique<FileList>(std::move(files)), abi::HandleKind::FileList);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiDialogShowSaveFile(ABIWin32Handle owner, ABIHandle options) noexcept {
    return abi::guard([owner, options]() -> ABIHandle {
        const AbiDialogOptions* self = optionsOf(options);
        if(self == nullptr) return ABI_HANDLE_INVALID;

        auto filters = buildFilters(*self);

        G2E::SaveFileOptions core{};
        core.title            = orNull(self->title);
        core.initialDirectory = orNull(self->initialDirectory);
        core.defaultFileName   = orNull(self->defaultFileName);
        core.defaultExtension  = orNull(self->defaultExtension);
        core.filters           = filters;
        core.overwritePrompt   = self->overwritePrompt;

        FileList files;
        std::wstring file;
        if(G2E::Dialog::showSaveFile(windowOf(owner), core, file)) files.push_back(std::move(file));

        return abi::createOwnedHandle(std::make_unique<FileList>(std::move(files)), abi::HandleKind::FileList);
    }, ABI_HANDLE_INVALID);
}

std::int32_t abiDialogFileListCount(ABIHandle list) noexcept {
    const FileList* self = fileListOf(list);
    return self ? static_cast<std::uint32_t>(self->size()) : 0;
}

const char* abiDialogFileListGetPath(ABIHandle list, std::uint32_t index) noexcept {
    const FileList* self = fileListOf(list);
    if(self == nullptr) return abi::utf8CString(std::string());
    if(index >= self->size()) {
        abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return abi::utf8CString(std::string());
    }
    return abi::utf8CString((*self)[index]);
}

void abiDialogFileListDestroy(ABIHandle list) noexcept {
    abi::destroyHandle<FileList>(list, abi::HandleKind::FileList);
}

} // extern "C"

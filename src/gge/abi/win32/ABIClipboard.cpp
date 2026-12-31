#include "abi/win32/ABIClipboard.h"

#include "abi/Common.h"

#include <windows.h>

#include <string>

namespace {
// 打开剪贴板并保证必定关闭。
class ClipboardScope {
public:
    explicit ClipboardScope(HWND owner) noexcept
        : opened_(OpenClipboard(owner) != 0) {}

    ~ClipboardScope() noexcept {
        if(opened_) CloseClipboard();
    }

    ClipboardScope(const ClipboardScope&) = delete;
    ClipboardScope& operator=(const ClipboardScope&) = delete;

    bool opened() const noexcept {
        return opened_;
    }

private:
    bool opened_;
};
} // namespace

extern "C" {

std::uint8_t abiClipboardSetText(const char* utf8) noexcept {
    if(utf8 == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return 0;
    }
    const std::wstring text = abi::toWide(utf8);

    ClipboardScope scope(nullptr);
    if(!scope.opened()) { abi::setLastError(ABI_ERROR_FAILED); return 0; }

    if(!EmptyClipboard()) { abi::setLastError(ABI_ERROR_FAILED); return 0; }

    const std::size_t byteCount = (text.size() + 1) * sizeof(wchar_t);
    HGLOBAL memory = GlobalAlloc(GMEM_MOVEABLE, byteCount);
    if(memory == nullptr) { abi::setLastError(ABI_ERROR_OUT_OF_MEMORY); return 0; }

    void* destination = GlobalLock(memory);
    if(destination == nullptr) {
        GlobalFree(memory);
        abi::setLastError(ABI_ERROR_FAILED);
        return 0;
    }

    memcpy(destination, text.c_str(), byteCount);
    GlobalUnlock(memory);

    if(SetClipboardData(CF_UNICODETEXT, memory) == nullptr) {
        GlobalFree(memory);
        abi::setLastError(ABI_ERROR_FAILED);
        return 0;
    }

    // 所有权已转移给系统，不再释放。
    return 1;
}

std::uint8_t abiClipboardHasText() noexcept {
    return IsClipboardFormatAvailable(CF_UNICODETEXT) ? 1 : 0;
}

const char* abiClipboardGetText() noexcept {
    ClipboardScope scope(nullptr);
    if(!scope.opened()) {
        abi::setLastError(ABI_ERROR_FAILED);
        return nullptr;
    }

    HANDLE data = GetClipboardData(CF_UNICODETEXT);
    if(data == nullptr) {
        abi::setLastError(ABI_ERROR_NOT_FOUND);
        return nullptr;
    }

    const wchar_t* text = static_cast<const wchar_t*>(GlobalLock(data));
    if(text == nullptr) {
        abi::setLastError(ABI_ERROR_FAILED);
        return nullptr;
    }

    std::wstring copy;
    try {
        copy.assign(text);
    } catch(...) {
        GlobalUnlock(data);
        abi::setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return nullptr;
    }
    GlobalUnlock(data);

    if(copy.empty()) {
        abi::setLastError(ABI_ERROR_NOT_FOUND);
        return nullptr;
    }
    return abi::utf8CString(copy);
}

} // extern "C"
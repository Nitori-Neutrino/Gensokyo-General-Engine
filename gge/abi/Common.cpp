#include "abi/Common.h"

#include <windows.h>

namespace abi {
namespace {
thread_local std::string Utf8Buffer;
}

std::wstring toWide(const char* utf8) noexcept {
    if(utf8 == nullptr || *utf8 == '\0') return std::wstring();

    try {
        const int length = static_cast<int>(::lstrlenA(utf8));
        if(length <= 0) return std::wstring();

        const int required = ::MultiByteToWideChar(CP_UTF8, 0, utf8, length, nullptr, 0);
        if(required <= 0) return std::wstring();

        std::wstring wide(static_cast<std::size_t>(required), L'\0');
        const int written = ::MultiByteToWideChar(CP_UTF8, 0, utf8, length, wide.data(), required);
        if(written != required) return std::wstring();

        return wide;
    } catch(...) {
        return std::wstring();
    }
}

std::string toUtf8(const wchar_t* utf16) noexcept {
    if(utf16 == nullptr || *utf16 == L'\0') return std::string();

    return toUtf8(std::wstring(utf16));
}

std::string toUtf8(const std::wstring& utf16) noexcept {
    if(utf16.empty()) return std::string();

    try {
        const int length = static_cast<int>(utf16.size());

        const int required = ::WideCharToMultiByte(CP_UTF8, 0, utf16.data(), length, nullptr, 0, nullptr, nullptr);
        if(required <= 0) return std::string();

        std::string utf8(static_cast<std::size_t>(required), '\0');
        const int written = ::WideCharToMultiByte(CP_UTF8, 0, utf16.data(), length, utf8.data(), required, nullptr, nullptr);
        if(written != required) return std::string();

        return utf8;
    } catch(...) {
        return std::string();
    }
}

const char* utf8CString(const std::wstring& text) noexcept {
    return utf8CString(toUtf8(text));
}

const char* utf8CString(const std::string& text) noexcept {
    try {
        Utf8Buffer = text;
    } catch(...) {
        Utf8Buffer.clear();
    }

    return Utf8Buffer.c_str();
}

} // namespace abi

extern "C" {

ABIHandleCacheStats abiHandleCacheGetStats() noexcept {
    const abi::detail::HandleCacheStats& stats = abi::detail::handleCacheStats();
    return ABIHandleCacheStats{
        stats.forwardLookups,
        stats.forwardHits,
        stats.forwardLockFallbacks,
        stats.forwardFailures,
        stats.reverseLookups,
        stats.reverseHits,
        stats.reverseLockFallbacks,
        stats.batchCalls,
        stats.batchHandles
    };
}

void abiHandleCacheResetStats() noexcept {
    abi::detail::handleCacheStats() = abi::detail::HandleCacheStats{};
}

} // extern "C"

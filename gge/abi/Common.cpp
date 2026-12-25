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

std::int32_t abiGetLastError() noexcept {
    return abi::lastError();
}

void abiClearLastError() noexcept {
    abi::clearLastError();
}

const char* abiErrorName(std::int32_t error) noexcept {
    switch(error) {
        case ABI_OK:                       return "OK";
        case ABI_ERROR_INVALID_HANDLE:     return "INVALID_HANDLE";
        case ABI_ERROR_INVALID_ARGUMENT:   return "INVALID_ARGUMENT";
        case ABI_ERROR_NULL_POINTER:       return "NULL_POINTER";
        case ABI_ERROR_WRONG_HANDLE_TYPE:  return "WRONG_HANDLE_TYPE";
        case ABI_ERROR_ACCESS_DENIED:      return "ACCESS_DENIED";
        case ABI_ERROR_NOT_INITIALIZED:    return "NOT_INITIALIZED";
        case ABI_ERROR_INVALID_STATE:      return "INVALID_STATE";
        case ABI_ERROR_ALREADY_EXISTS:     return "ALREADY_EXISTS";
        case ABI_ERROR_NOT_FOUND:          return "NOT_FOUND";
        case ABI_ERROR_BUFFER_TOO_SMALL:   return "BUFFER_TOO_SMALL";
        case ABI_ERROR_CANCELLED:          return "CANCELLED";
        case ABI_ERROR_NOT_IMPLEMENTED:    return "NOT_IMPLEMENTED";
        case ABI_ERROR_OUT_OF_MEMORY:      return "OUT_OF_MEMORY";
        case ABI_ERROR_UNEXPECTED:         return "UNEXPECTED";
        case ABI_ERROR_FAILED:             return "FAILED";
        default:                           return "UNKNOWN";
    }
}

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

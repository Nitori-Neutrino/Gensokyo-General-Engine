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

    // wstring 构造可能抛出 bad_alloc；本函数在 ABI 边界内声明为 noexcept，必须内部兜底。
    try {
        return toUtf8(std::wstring(utf16));
    } catch(...) {
        return std::string();
    }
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

ABIHandle abiHandleMake(std::uint32_t index, std::uint32_t generation) noexcept {
    return makeAbiHandle(index, generation);
}

ABIHandleParts abiHandleDecode(ABIHandle handle) noexcept {
    return decodeAbiHandle(handle);
}

std::uint8_t abiHandleIsValid(ABIHandle handle) noexcept {
    return isValidAbiHandle(handle) ? 1u : 0u;
}

ABIHandleLease abiHandleAcquire(ABIHandle handle) noexcept {
    return abi::acquireHandle(handle);
}

ABIResult abiHandleRelease(ABIHandleLease lease) noexcept {
    return abi::releaseHandleLease(lease);
}

std::uint8_t abiHandleLeaseIsValid(ABIHandleLease lease) noexcept {
    return abi::isHandleLeaseValid(lease) ? 1u : 0u;
}

ABIHandle abiHandleLeaseGetHandle(ABIHandleLease lease) noexcept {
    return abi::handleFromLease(lease);
}

ABIResult abiHandleDestroy(ABIHandle handle) noexcept {
    return abi::destroyOwnedHandle(handle);
}

ABIHandleLifecycleInfo abiHandleGetLifecycle(ABIHandle handle) noexcept {
    return abi::queryHandleLifecycle(handle);
}

ABIHandleRegistryDiagnostics abiHandleGetRegistryDiagnostics() noexcept {
    return abi::queryHandleRegistryDiagnostics();
}

void abiHandleSetLongLivedScopeThresholdMs(std::uint32_t thresholdMs) noexcept {
    abi::setHandleAccessScopeLongLivedThresholdMs(thresholdMs);
}

std::uint32_t abiHandleGetLongLivedScopeThresholdMs() noexcept {
    return abi::getHandleAccessScopeLongLivedThresholdMs();
}

std::uint8_t abiHandleIsAlive(ABIHandle handle) noexcept {
    return abi::isHandleAlive(handle) ? 1u : 0u;
}

const char* abiHandleLifecyclePhaseName(std::uint32_t phase) noexcept {
    switch(phase) {
        case ABI_HANDLE_PHASE_INVALID:         return "INVALID";
        case ABI_HANDLE_PHASE_REGISTERED:      return "REGISTERED";
        case ABI_HANDLE_PHASE_ACQUIRED:        return "ACQUIRED";
        case ABI_HANDLE_PHASE_DESTROY_PENDING: return "DESTROY_PENDING";
        case ABI_HANDLE_PHASE_DESTROYED:       return "DESTROYED";
        default:                               return "UNKNOWN";
    }
}

ABIResult abiGetLastError() noexcept {
    return abi::lastError();
}

void abiClearLastError() noexcept {
    abi::clearLastError();
}

const char* abiErrorName(ABIResult error) noexcept {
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
        case ABI_ERROR_DECODE_FAILED:      return "DECODE_FAILED";
        case ABI_ERROR_UNSUPPORTED_FORMAT: return "UNSUPPORTED_FORMAT";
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

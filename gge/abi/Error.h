#pragma once

#include "abi/handle.h"

#include <cstdint>

// ABI 统一错误码。
//
// 约定：
//   * 状态类接口（返回 std::int32_t）统一返回 ABIErrorCode：
//       - >= 0 表示成功（ABI_OK == 0；S_FALSE == 1 仍表示“成功但跳过/无操作”）；
//       - < 0 表示失败，取值与 Win32 HRESULT 兼容，可直接按 HRESULT 打印/判断；
//   * 句柄类接口失败返回 ABI_HANDLE_INVALID，并写入线程局部 LastError，
//     调用方可选调用 abiGetLastError() 获取具体原因；
//   * 谓词 / 查询类接口保持返回 0/1 或字段值；无效句柄时返回安全默认值并写入 LastError。
//   * 异常不会跨越 ABI 边界：捕获后统一返回 ABI_ERROR_FAILED（或接口声明的 fallback）。
constexpr std::int32_t ABI_HRESULT(std::uint32_t code) noexcept {
    return static_cast<std::int32_t>(code);
}

enum ABIErrorCode : std::int32_t {
    ABI_OK = 0,

    // 句柄 / 参数错误
    ABI_ERROR_INVALID_HANDLE  = ABI_HRESULT(0x80070006u), // E_HANDLE
    ABI_ERROR_INVALID_ARGUMENT = ABI_HRESULT(0x80070057u), // E_INVALIDARG
    ABI_ERROR_NULL_POINTER    = ABI_HRESULT(0x80004003u), // E_POINTER
    ABI_ERROR_WRONG_HANDLE_TYPE = ABI_HRESULT(0x80004002u), // E_NOINTERFACE
    ABI_ERROR_ACCESS_DENIED   = ABI_HRESULT(0x80070005u), // E_ACCESSDENIED

    // 状态 / 生命周期错误
    ABI_ERROR_NOT_INITIALIZED = ABI_HRESULT(0x800401F0u), // CO_E_NOTINITIALIZED
    ABI_ERROR_INVALID_STATE   = ABI_HRESULT(0x8000000Eu), // E_ILLEGAL_METHOD_CALL
    ABI_ERROR_ALREADY_EXISTS  = ABI_HRESULT(0x800700B7u), // HRESULT_FROM_WIN32(ERROR_ALREADY_EXISTS)
    ABI_ERROR_NOT_FOUND       = ABI_HRESULT(0x80070490u), // HRESULT_FROM_WIN32(ERROR_NOT_FOUND)
    ABI_ERROR_BUFFER_TOO_SMALL = ABI_HRESULT(0x8007007Au), // HRESULT_FROM_WIN32(ERROR_INSUFFICIENT_BUFFER)
    ABI_ERROR_CANCELLED       = ABI_HRESULT(0x800704C7u), // HRESULT_FROM_WIN32(ERROR_CANCELLED)
    ABI_ERROR_NOT_IMPLEMENTED = ABI_HRESULT(0x80004001u), // E_NOTIMPL
    ABI_ERROR_OUT_OF_MEMORY   = ABI_HRESULT(0x8007000Eu), // E_OUTOFMEMORY
    ABI_ERROR_UNEXPECTED      = ABI_HRESULT(0x8000FFFFu), // E_UNEXPECTED
    ABI_ERROR_FAILED          = ABI_HRESULT(0x80004005u)  // E_FAIL
};

using ABIResult = std::int32_t;

namespace abi {

// 线程局部 LastError：只记录最近一次失败；成功不会隐式清零，需要时调用 clearLastError。
// 状态类接口直接返回错误码，不必依赖 LastError；句柄/值返回接口用 LastError 补充原因。
inline std::int32_t& lastErrorSlot() noexcept {
    thread_local std::int32_t error = ABI_OK;
    return error;
}

inline std::int32_t lastError() noexcept {
    return lastErrorSlot();
}

inline std::int32_t setLastError(std::int32_t error) noexcept {
    lastErrorSlot() = error;
    return error;
}

inline void clearLastError() noexcept {
    lastErrorSlot() = ABI_OK;
}

// 记录错误并返回同一错误码，便于写成 `return abi::fail(ABI_ERROR_...)`。
inline std::int32_t fail(std::int32_t error) noexcept {
    return setLastError(error);
}

inline bool succeeded(std::int32_t result) noexcept {
    return result >= 0;
}

inline bool failed(std::int32_t result) noexcept {
    return result < 0;
}

} // namespace abi

extern "C" {
// 读取 / 清零当前线程的 LastError。
GENSOKYO_ABI_EXPORT std::int32_t abiGetLastError() noexcept;
GENSOKYO_ABI_EXPORT void         abiClearLastError() noexcept;

// 错误码的稳定英文名称（返回静态字符串，调用方无需释放；未知码返回 "unknown"）。
GENSOKYO_ABI_EXPORT const char* abiErrorName(std::int32_t error) noexcept;
}

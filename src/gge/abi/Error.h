#pragma once

#include "abi/ABITypes.h"

#include <cstdint>

// ABI 统一错误码。
//
// 返回风格约定：
//   * 可能失败的资源 / 状态 / 系统操作（Renderer / Window / Swapchain / Device /
//     StateManager 等）返回 ABIResult（固定 32 位有符号整数）：
//       - >= 0 表示成功（ABI_OK == 0；S_FALSE == 1 仍表示“成功但跳过/无操作”）；
//       - < 0 表示失败，取值与 Win32 HRESULT 兼容，可直接按 HRESULT 打印/判断；
//       - 结构体快照通过首字段 result 携带同一状态码；
//   * 简单布尔开关 / 状态查询返回 std::uint8_t（0/1），失败/无效时返回安全默认值；
//   * 正常数值数据返回对应数值类型；句柄类失败返回 ABI_HANDLE_INVALID，并写入 LastError；
//   * 谓词 / 查询类接口无效句柄时返回安全默认值并写入 LastError；
//   * 异常不会跨越 ABI 边界：捕获后统一返回 ABI_ERROR_FAILED（或接口声明的 fallback）。
constexpr ABIResult ABI_HRESULT(std::uint32_t code) noexcept {
    return static_cast<ABIResult>(code);
}

enum ABIErrorCode : ABIResult {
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
    ABI_ERROR_DECODE_FAILED   = ABI_HRESULT(0x8007000Du), // HRESULT_FROM_WIN32(ERROR_INVALID_DATA) 图像损坏/无法识别
    ABI_ERROR_UNSUPPORTED_FORMAT = ABI_HRESULT(0x80070032u), // HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED) 图像格式/像素格式不支持
    ABI_ERROR_NOT_IMPLEMENTED = ABI_HRESULT(0x80004001u), // E_NOTIMPL
    ABI_ERROR_OUT_OF_MEMORY   = ABI_HRESULT(0x8007000Eu), // E_OUTOFMEMORY
    ABI_ERROR_UNEXPECTED      = ABI_HRESULT(0x8000FFFFu), // E_UNEXPECTED
    ABI_ERROR_FAILED          = ABI_HRESULT(0x80004005u)  // E_FAIL
};

namespace abi {

// 线程局部 LastError：只记录最近一次失败；成功不会隐式清零，需要时调用 clearLastError。
// 状态类接口直接返回错误码，不必依赖 LastError；句柄/值返回接口用 LastError 补充原因。
inline ABIResult& lastErrorSlot() noexcept {
    thread_local ABIResult error = ABI_OK;
    return error;
}

inline ABIResult lastError() noexcept {
    return lastErrorSlot();
}

inline ABIResult setLastError(ABIResult error) noexcept {
    lastErrorSlot() = error;
    return error;
}

inline void clearLastError() noexcept {
    lastErrorSlot() = ABI_OK;
}

// 记录错误并返回同一错误码，便于写成 `return abi::fail(ABI_ERROR_...)`。
inline ABIResult fail(ABIResult error) noexcept {
    return setLastError(error);
}

inline bool succeeded(ABIResult result) noexcept {
    return result >= 0;
}

inline bool failed(ABIResult result) noexcept {
    return result < 0;
}

} // namespace abi

extern "C" {
// 读取 / 清零当前线程的 LastError。
GENSOKYO_ABI_EXPORT ABIResult abiGetLastError() noexcept;
GENSOKYO_ABI_EXPORT void      abiClearLastError() noexcept;

// 错误码的稳定英文名称（返回静态字符串，调用方无需释放；未知码返回 "unknown"）。
GENSOKYO_ABI_EXPORT const char* abiErrorName(ABIResult error) noexcept;
}

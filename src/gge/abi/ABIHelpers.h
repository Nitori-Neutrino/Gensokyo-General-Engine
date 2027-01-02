#pragma once

#include "abi/ABIException.h"
#include "abi/Error.h"
#include "abi/HandleOwnership.h"

#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

// 统一 ABI 辅助模板（7.4）
//
// 目标：把各 ABI 导出文件里重复出现的“参数校验、错误转换、对象访问、句柄生命周期”
// 沉淀为小而明确的复用单元；每个导出函数仍保留自己的签名、参数捕获与业务分支，
// 不把所有导出包装成一个难以定位错误的通用大模板。
//
// 使用原则：
//   * 条件/空指针校验使用 require*/requireArgument，错误码仍由调用点显式给出，
//     便于阅读时直接定位失败语义；
//   * 对象访问使用 withObject / withObjectOr / withObjectFlag（单对象）或
//     withObjects（批量），由辅助模板统一处理无效句柄与异常隔离；
//   * 句柄创建使用 createObject / createObjectFrom，统一 Create -> Register -> Owned；
//   * Win32/HRESULT 结果转换使用 toABIResult，句柄解析失败结果使用
//     lastErrorOrInvalidHandle。
namespace abi {

// ---------------------------------------------------------------- 错误转换

// Win32 HRESULT / LONG -> 固定 32 位 ABIResult（保留原始 HRESULT 数值）。
inline ABIResult toABIResult(long value) noexcept {
    return static_cast<ABIResult>(value);
}

// 句柄解析失败后的结果码：优先返回已记录的 LastError（无效句柄 / 类型错误等），
// 若没有记录则写入 ABI_ERROR_INVALID_HANDLE。
inline ABIResult lastErrorOrInvalidHandle() noexcept {
    const ABIResult error = lastError();
    return error != ABI_OK ? error : fail(ABI_ERROR_INVALID_HANDLE);
}

// ---------------------------------------------------------------- 参数验证

// 条件校验：失败时写入调用点指定的错误码并返回 false。
// 返回码由调用方按接口约定映射（ABI_HANDLE_INVALID / false / lastError() 等）。
inline bool require(bool condition, ABIResult error) noexcept {
    if(condition) return true;
    setLastError(error);
    return false;
}

// 通用参数无效校验（ABI_ERROR_INVALID_ARGUMENT）。
inline bool requireArgument(bool condition) noexcept {
    return require(condition, ABI_ERROR_INVALID_ARGUMENT);
}

// 非空指针校验；失败写入 ABI_ERROR_NULL_POINTER。
template <typename T>
inline bool requireNotNull(const T* pointer) noexcept {
    return require(pointer != nullptr, ABI_ERROR_NULL_POINTER);
}

// 批量数组参数校验：count == 0 视为空操作（返回 true），否则要求指针非空。
template <typename T>
inline bool requireArray(const T* pointer, std::uint32_t count) noexcept {
    if(count == 0) return true;
    return requireNotNull(pointer);
}

// ---------------------------------------------------------------- 对象访问

// 句柄存在性（按类型与注册表校验）。失败时由 guard/toPointer 写入 LastError。
template <typename T>
inline std::uint8_t isValidObject(ABIHandle handle, HandleKind kind) noexcept {
    const ABIHandleGuard<T> handleGuard(handle, kind);
    return handleGuard.valid() ? 1u : 0u;
}

// 解析对象并执行一个原地修改操作；无效句柄静默返回，异常由 guardVoid 隔离。
// ABIHandleGuard 在 body 执行期间持有 lease：即使其它线程请求 destroy，
// 句柄映射立即失效，但对象延迟到 body 返回后才物理析构。
template <typename T, typename Fn>
inline void withObject(ABIHandle handle, HandleKind kind, Fn&& body) noexcept {
    ABIHandleGuard<T> handleGuard(handle, kind);
    T* self = handleGuard.get();
    if(self == nullptr) return;
    guardVoid([self, &body]() { body(*self); });
}

// 解析只读对象并返回属性；无效句柄或异常返回调用点给出的 fallback。
// 失败的判定与错误码仍由 handleGuard / toPointer / guard 写入 LastError。
template <typename T, typename R, typename Fn>
inline R withObjectOr(ABIHandle handle, HandleKind kind, R fallback, Fn&& body) noexcept {
    ABIHandleGuard<T> handleGuard(handle, kind);
    const T* self = handleGuard.get();
    if(self == nullptr) return fallback;
    return guard([self, &body]() -> R { return body(*self); }, fallback);
}

// 解析对象并返回 0/1 谓词；无效句柄或异常返回 0。
template <typename T, typename Predicate>
inline std::uint8_t withObjectFlag(ABIHandle handle, HandleKind kind, Predicate&& predicate) noexcept {
    ABIHandleGuard<T> handleGuard(handle, kind);
    const T* self = handleGuard.get();
    if(self == nullptr) return 0u;
    return guard([self, &predicate]() -> std::uint8_t {
        return predicate(*self) ? 1u : 0u;
    }, static_cast<std::uint8_t>(0));
}

// 批量解析句柄并逐项执行 body(T&, index)。内部复用线程局部目标数组，只加一次注册表锁。
// count == 0 静默返回；count > 0 且 handles == nullptr 写入 ABI_ERROR_NULL_POINTER。
// 无效项被跳过（toPointers 写入 INVALID_HANDLE / WRONG_HANDLE_TYPE），异常由 guardVoid 隔离。
// 批量路径使用覆盖整个 body 的短生命周期 HandleAccessScope，而不是逐句柄 lease：
// 保持单次解析的性能，同时保证 body 期间对象不会被其它线程物理析构。
template <typename T, typename Fn>
inline void withObjects(const ABIHandle* handles, std::uint32_t count, HandleKind kind, Fn&& body) noexcept {
    if(count == 0) return;
    if(handles == nullptr) {
        setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    guardVoid([handles, count, kind, &body]() {
        HandleAccessScope accessScope;
        thread_local std::vector<T*> targets;
        targets.resize(count);
        toPointers(handles, count, targets.data(), kind);
        for(std::uint32_t index = 0; index < count; ++index) {
            if(targets[index] != nullptr) body(*targets[index], index);
        }
    });
}

// ---------------------------------------------------------------- Handle 生命周期

// 创建对象、注册句柄并返回 Owned 句柄；构造/注册异常由 guard 隔离，
// 失败返回 ABI_HANDLE_INVALID 并写入 LastError。
template <typename T, typename... Args>
inline ABIHandle createObject(HandleKind kind, Args&&... args) noexcept {
    return guard([&]() -> ABIHandle {
        return createOwnedHandle(std::make_unique<T>(std::forward<Args>(args)...), kind);
    }, ABI_HANDLE_INVALID);
}

// 接管已构造的 unique_ptr 并注册为 Owned 句柄；用于构造前需要校验/选择参数的路径。
template <typename T>
inline ABIHandle createObjectFrom(std::unique_ptr<T> object, HandleKind kind) noexcept {
    return guard([&]() -> ABIHandle {
        return createOwnedHandle(std::move(object), kind);
    }, ABI_HANDLE_INVALID);
}

} // namespace abi

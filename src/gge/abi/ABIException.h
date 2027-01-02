#pragma once

#include "abi/Error.h"

// 逻辑模块：ABIException
// 把 C++ 异常挡在 ABI 边界内；发生异常时写入 LastError 并返回 fallback。
namespace abi {

template <typename Body, typename Fallback>
inline auto guard(Body&& body, Fallback fallback) noexcept -> decltype(body()) {
    try {
        return body();
    } catch(...) {
        setLastError(ABI_ERROR_FAILED);
        return fallback;
    }
}

// void 返回值版本的异常隔离。
template <typename Body>
inline void guardVoid(Body&& body) noexcept {
    try {
        body();
    } catch(...) {
        setLastError(ABI_ERROR_FAILED);
    }
}

} // namespace abi

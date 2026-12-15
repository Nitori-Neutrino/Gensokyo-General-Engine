#pragma once

#include "abi/handle.h"

// G2E::UUIDGenerator / G2E::UUID（core/interface/UUID.h）的 C ABI。
//
// UUID 以规范的 36 字符小写连字符字符串跨边界传递
// （"xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx"），避免传递 16 字节值类型。
// 返回的 const char* 都是线程局部缓冲，Haxe 侧拿到后必须立即复制成 String。

extern "C" {
GENSOKYO_ABI_EXPORT const char*  abiUUIDGenerate() noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiUUIDIsValid(const char* text) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiUUIDIsNull(const char* text) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiUUIDEquals(const char* left, const char* right) noexcept;

// 无法解析时返回空字符串。
GENSOKYO_ABI_EXPORT const char* abiUUIDNormalize(const char* text) noexcept;
}

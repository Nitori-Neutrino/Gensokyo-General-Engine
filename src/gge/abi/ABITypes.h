#pragma once

#include <cstdint>
#include <type_traits>

// ============================================================================
// G2E C ABI 统一基础类型、句柄 Generation 编码与调用约定
//
// 约定：
//   * 跨边界句柄一律是固定 64 位不透明整数（ABIHandle / ABIWin32Handle），
//     其宽度不随宿主指针宽度、C++ 类大小或平台变化；Haxe 侧固定使用
//     cpp.UInt64 映射（见 src/gge/abi/ABITypes.hx），不得按具体 C++ 类大小猜测；
//   * ABIHandle 编码为两个 32 位部分：低 32 位 index（槽位索引，0 保留无效），
//     高 32 位 generation（每次槽位复用递增，0 保留）；0 整体表示无效句柄。
//     旧句柄即便 index 被新对象复用，也会因 generation 不同而被判定为过期句柄；
//     所有 ABI 头与 Haxe 绑定必须共享该编码，不得单独修改其中一侧；
//   * 跨边界状态码/HRESULT 兼容结果一律是固定 32 位有符号整数（ABIResult）；
//   * 所有 C ABI 导出函数统一使用 GENSOKYO_ABI_EXPORT，并统一采用 __cdecl：
//       - Windows x86/x64 构建显式使用默认调用约定 /Gd（即 __cdecl）；
//       - C ABI 回调函数指针显式标注 GENSOKYO_ABI_CALL（__cdecl）；
//       - 新增导出声明应保持 GENSOKYO_ABI_EXPORT <return> abiXxx(...) 形式，
//         不要改为 __stdcall/__fastcall 等其它调用约定；
//   * 该头文件是所有 ABI 头/导出接口的基础依赖（由 abi/handle.h 传递包含）。
// ============================================================================

#ifndef GENSOKYO_ABI_CALL
#if defined(_WIN32)
#define GENSOKYO_ABI_CALL __cdecl
#else
#define GENSOKYO_ABI_CALL
#endif
#endif

// GENSOKYO_ABI_HANDLE 为历史名称，新代码请使用 GENSOKYO_ABI_EXPORT。
#ifndef GENSOKYO_ABI_HANDLE
#if defined(_WIN32)
#define GENSOKYO_ABI_HANDLE __declspec(dllexport)
#else
#define GENSOKYO_ABI_HANDLE
#endif
#endif

#ifndef GENSOKYO_ABI_EXPORT
#define GENSOKYO_ABI_EXPORT GENSOKYO_ABI_HANDLE
#endif

// 固定宽度 ABI 基础类型：不根据指针宽度或具体 C++ 类大小推导。
using ABIHandle = std::uint64_t;
using ABIResult = std::int32_t;
using ABIWin32Handle = std::uint64_t;

// 无效句柄约定：0 永远不是合法的对象句柄。
constexpr ABIHandle ABI_HANDLE_INVALID = 0;
constexpr ABIWin32Handle ABI_WIN32_HANDLE_NULL = 0;

// 句柄拆分：低 32 位 index（槽位索引，1..N，0 保留），高 32 位 generation（>=1）。
struct ABIHandleParts {
    std::uint32_t index = 0;
    std::uint32_t generation = 0;
};

[[nodiscard]] constexpr ABIHandleParts decodeAbiHandle(ABIHandle handle) noexcept {
    ABIHandleParts parts;
    parts.index = static_cast<std::uint32_t>(handle & 0xFFFFFFFFull);
    parts.generation = static_cast<std::uint32_t>(handle >> 32);
    return parts;
}

[[nodiscard]] constexpr ABIHandle makeAbiHandle(std::uint32_t index,
                                                std::uint32_t generation) noexcept {
    return (static_cast<ABIHandle>(generation) << 32) | static_cast<ABIHandle>(index);
}

// 结构上有效的编码句柄：index 与 generation 均非 0（最终有效性仍需查注册表 generation）。
[[nodiscard]] constexpr bool isValidAbiHandle(ABIHandle handle) noexcept {
    const ABIHandleParts parts = decodeAbiHandle(handle);
    return parts.index != 0u && parts.generation != 0u;
}

static_assert(std::is_same<ABIHandle, std::uint64_t>::value,
              "ABIHandle must be exactly 64-bit uint64_t");
static_assert(sizeof(ABIHandle) == 8, "ABIHandle must be 8 bytes on every platform");
static_assert(std::is_same<ABIResult, std::int32_t>::value,
              "ABIResult must be exactly 32-bit int32_t");
static_assert(sizeof(ABIResult) == 4, "ABIResult must be 4 bytes on every platform");
static_assert(std::is_same<ABIWin32Handle, std::uint64_t>::value,
              "ABIWin32Handle must be exactly 64-bit uint64_t");
static_assert(sizeof(ABIWin32Handle) == 8, "ABIWin32Handle must be 8 bytes on every platform");
static_assert(sizeof(ABIHandleParts) == 8 && std::is_standard_layout<ABIHandleParts>::value,
              "ABIHandleParts must stay an 8-byte standard-layout POD");
static_assert(makeAbiHandle(0x12345678u, 0x9ABCDEF0u) == 0x9ABCDEF012345678ull,
              "ABIHandle encoding: low 32 bits index, high 32 bits generation");
static_assert(decodeAbiHandle(0x9ABCDEF012345678ull).index == 0x12345678u &&
              decodeAbiHandle(0x9ABCDEF012345678ull).generation == 0x9ABCDEF0u,
              "ABIHandle decoding must match encoding");
static_assert(!isValidAbiHandle(ABI_HANDLE_INVALID) &&
              !isValidAbiHandle(makeAbiHandle(1u, 0u)) &&
              !isValidAbiHandle(makeAbiHandle(0u, 1u)) &&
              isValidAbiHandle(makeAbiHandle(1u, 1u)),
              "ABIHandle requires both non-zero index and non-zero generation");

// 供 Haxe/C 调用方使用的句柄编码辅助（与内联 makeAbiHandle/decodeAbiHandle 完全一致）。
extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle abiHandleMake(std::uint32_t index, std::uint32_t generation) noexcept;
GENSOKYO_ABI_EXPORT ABIHandleParts abiHandleDecode(ABIHandle handle) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiHandleIsValid(ABIHandle handle) noexcept;
}

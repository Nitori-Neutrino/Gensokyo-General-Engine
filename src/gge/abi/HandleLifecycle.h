#pragma once

// Error.h 传递包含 ABITypes.h，并提供 ABIResult / ABI_OK 等统一错误码；
// 这样该头可被 Haxe 生成的 C++ 编译单元独立包含。
#include "abi/Error.h"

#include <cstdint>
#include <type_traits>

// 统一生命周期 ABI（7.3）
//
// 所有通过 HandleRegistry 注册的对象都遵循同一生命周期：
//   Create -> Register Handle -> Acquire / Borrow -> Use -> Release -> Destroy
//
// 核心约定：
//   * Create 只负责构造对象并注册句柄；注册成功后才对调用方可见（Owned）。
//   * Acquire/Borrow 通过 lease 固定对象：只要存在未释放的 lease，即使调用方请求
//     Destroy，句柄映射也会立即失效（拒绝新的查询），但物理析构会延迟到最后一个
//     lease 释放后执行，避免使用方拿着裸指针遇到 UAF。
//   * Release 必须使用 Acquire 返回的唯一 lease token；重复释放、伪造 token 与
//     其他 token 混用都会被拒绝。
//   * Destroy 只允许作用于 Owned 句柄；Borrowed 句柄会返回 ABI_ERROR_ACCESS_DENIED。
//     Destroy 在触发析构回调前已经移除注册表映射，回调重入 destroy 会得到
//     ABI_ERROR_INVALID_HANDLE，不会重复析构。
//   * 销毁后的 handle 查询返回 ABI_HANDLE_PHASE_DESTROYED（或 INVALID），不会因
//     generation 复用而命中新对象。
//
// 该接口对所有 HandleKind 通用；具体对象仍保留原有类型化的 Create/Destroy API。
using ABIHandleLease = std::uint64_t;
constexpr ABIHandleLease ABI_HANDLE_LEASE_INVALID = 0;

enum ABIHandleOwnership : std::uint32_t {
    ABI_HANDLE_OWNERSHIP_NONE     = 0,
    ABI_HANDLE_OWNERSHIP_OWNED    = 1,
    ABI_HANDLE_OWNERSHIP_BORROWED = 2
};

enum ABIHandleLifecyclePhase : std::uint32_t {
    ABI_HANDLE_PHASE_INVALID         = 0,
    ABI_HANDLE_PHASE_REGISTERED      = 1,
    ABI_HANDLE_PHASE_ACQUIRED        = 2,
    ABI_HANDLE_PHASE_DESTROY_PENDING = 3,
    ABI_HANDLE_PHASE_DESTROYED       = 4
};

// 查询结果快照（24 字节 POD）。result >= 0 表示 handle 仍在注册表中；
// phase 为 DESTROY_PENDING 时表示句柄已失效但仍有 lease 阻止物理析构。
struct ABIHandleLifecycleInfo {
    ABIResult     result       = ABI_OK;
    std::uint32_t phase        = ABI_HANDLE_PHASE_INVALID;
    std::uint32_t ownership    = ABI_HANDLE_OWNERSHIP_NONE;
    std::uint32_t acquireCount = 0;
    std::uint32_t index        = 0;
    std::uint32_t generation   = 0;
};

static_assert(sizeof(ABIHandleLease) == 8, "ABIHandleLease must be 64-bit");
static_assert(ABI_HANDLE_LEASE_INVALID == 0, "invalid lease token must be 0");
static_assert(sizeof(ABIHandleLifecycleInfo) == 24,
              "ABIHandleLifecycleInfo must stay a compact POD snapshot");

// 句柄注册表诊断快照（HandleAccessScope 长期持有 / retired 队列 / lease 统计）。
// 说明：HandleAccessScope 会阻止所有 deferred 对象析构，应该只覆盖真正需要跨线程
// 访问的临界区，不能跨帧 / 跨阻塞等待持有；超过阈值的长生命周期作用域会累计到
// longLivedAccessScopes 并计入 maxAccessScopeDurationMs。
struct ABIHandleRegistryDiagnostics {
    std::uint64_t activeAccessScopes = 0;        // 当前活动的 HandleAccessScope 数量
    std::uint64_t totalAccessScopes = 0;         // 累计创建的作用域数量
    std::uint64_t longLivedAccessScopes = 0;     // 超过阈值的长期作用域数量
    std::uint64_t maxAccessScopeDurationMs = 0;  // 已结束作用域的最长持续时间
    std::uint64_t oldestActiveScopeAgeMs = 0;    // 当前最早活动作用域的持续时长
    std::uint64_t retiredObjects = 0;            // retired 队列当前长度
    std::uint64_t retiredPeak = 0;               // retired 队列历史峰值
    std::uint64_t activeLeases = 0;              // 当前活动 lease 数量
    std::uint32_t longLivedScopeThresholdMs = 100; // 长期作用域判定阈值
    std::uint32_t reserved = 0;
};

static_assert(sizeof(ABIHandleRegistryDiagnostics) == 72 &&
              std::is_standard_layout<ABIHandleRegistryDiagnostics>::value,
              "ABIHandleRegistryDiagnostics must stay a 72-byte POD snapshot");

extern "C" {
// Acquire 一个生命周期 lease；失败返回 ABI_HANDLE_LEASE_INVALID 并写入 LastError。
GENSOKYO_ABI_EXPORT ABIHandleLease abiHandleAcquire(ABIHandle handle) noexcept;

// Release 指定 lease；重复释放 / 无效 token 返回 ABI_ERROR_INVALID_HANDLE。
// 若该 handle 正处于 DESTROY_PENDING，最后一个 lease 释放后完成物理析构。
GENSOKYO_ABI_EXPORT ABIResult abiHandleRelease(ABIHandleLease lease) noexcept;

// 查询 lease 是否仍有效 / lease 绑定的 handle（无效时返回 0）。
GENSOKYO_ABI_EXPORT std::uint8_t abiHandleLeaseIsValid(ABIHandleLease lease) noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiHandleLeaseGetHandle(ABIHandleLease lease) noexcept;

// 通用 Owned 句柄销毁：使用 createOwnedHandle 注册的类型擦除析构器。
// 仅作用于 Owned 且包含析构器的句柄；Borrowed 返回 ABI_ERROR_ACCESS_DENIED。
GENSOKYO_ABI_EXPORT ABIResult abiHandleDestroy(ABIHandle handle) noexcept;

// 查询完整生命周期状态；无效 / 已销毁句柄返回 phase INVALID/DESTROYED 并写入 LastError。
GENSOKYO_ABI_EXPORT ABIHandleLifecycleInfo abiHandleGetLifecycle(ABIHandle handle) noexcept;

// 轻量存活查询（带线程局部版本缓存，适合 Haxe 包装高频校验）。
GENSOKYO_ABI_EXPORT std::uint8_t abiHandleIsAlive(ABIHandle handle) noexcept;

GENSOKYO_ABI_EXPORT const char* abiHandleLifecyclePhaseName(std::uint32_t phase) noexcept;

// 注册表诊断（active scope / retired 队列 / lease 统计）。
GENSOKYO_ABI_EXPORT ABIHandleRegistryDiagnostics abiHandleGetRegistryDiagnostics() noexcept;
// 设置长期作用域判定阈值（毫秒）；0 恢复默认 100ms。
GENSOKYO_ABI_EXPORT void abiHandleSetLongLivedScopeThresholdMs(std::uint32_t thresholdMs) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiHandleGetLongLivedScopeThresholdMs() noexcept;
}

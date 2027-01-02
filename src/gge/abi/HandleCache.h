#pragma once

#include "abi/HandleRegistry.h"

#include <cstddef>
#include <cstdint>

// 逻辑模块：HandleCache
//   * 线程局部正向（handle -> object）/ 反向（object -> handle）直接映射缓存
//   * 线程局部命中/回退统计（诊断用，不参与业务逻辑）
//   * 所有缓存项带 registry.version；任何删除/失效递增版本后旧缓存自然失效
// 注意（缓存有效性 ≠ 对象生命周期安全）：缓存命中只说明句柄映射在读取瞬间有效，
// 并不 Pin 住对象，也不保护已返回的裸指针。ABI 导出应通过 ABIHandleGuard<T> /
// withObject* 将访问绑定到 lease（见 HandleOwnership.h / ABIHelpers.h）；确实需要
// 裸指针的跨线程临界区则遵循 HandleAccessScope 协议与 HandleRegistry.h 的契约。
namespace abi {
namespace detail {
constexpr std::size_t kHandleCacheSize = 4096;
static_assert((kHandleCacheSize & (kHandleCacheSize - 1)) == 0, "handle cache size must be a power of two");

// 线程局部统计：热路径只做普通自增，不引入原子操作。
// 用途是判断直接映射缓存是否因槽位冲突频繁回退到互斥锁，
// 而不是替代性能分析工具。多线程下每个线程各记一份。
struct HandleCacheStats {
    std::uint64_t forwardLookups       = 0;
    std::uint64_t forwardHits          = 0;
    std::uint64_t forwardLockFallbacks = 0;
    std::uint64_t forwardFailures      = 0;
    std::uint64_t reverseLookups       = 0;
    std::uint64_t reverseHits          = 0;
    std::uint64_t reverseLockFallbacks = 0;
    std::uint64_t batchCalls           = 0;
    std::uint64_t batchHandles         = 0;
};

inline HandleCacheStats& handleCacheStats() noexcept {
    thread_local HandleCacheStats stats;
    return stats;
}

struct HandleLookupCacheEntry {
    ABIHandle         handle        = ABI_HANDLE_INVALID;
    void*             object        = nullptr;
    HandleKind        requestedKind = HandleKind::None;
    std::uint64_t     version       = 0;
};

struct HandleReverseCacheEntry {
    const void* object       = nullptr;
    ABIHandle  handle        = ABI_HANDLE_INVALID;
    HandleKind acceptedKinds = HandleKind::None;
    std::uint64_t version    = 0;
};

// 轻量存活查询缓存：只缓存“确认存活”的句柄；销毁/失效会递增 version 使缓存失效。
// 新句柄注册不递增 version，但旧句柄映射未被删除前仍保持存活，语义正确。
struct HandleAliveCacheEntry {
    ABIHandle     handle  = ABI_HANDLE_INVALID;
    std::uint64_t version = 0;
};

inline HandleAliveCacheEntry* handleAliveCache() noexcept {
    thread_local HandleAliveCacheEntry cache[kHandleCacheSize];
    return cache;
}

// 每个模板实例 / 线程一份直接映射缓存；toPointer 与 toPointers 共享，
// 批量解析命中的句柄因此能让后续单句柄访问直接无锁命中。
template <typename T>
inline HandleLookupCacheEntry* handleLookupCache() noexcept {
    thread_local HandleLookupCacheEntry cache[kHandleCacheSize];
    return cache;
}
} // namespace detail
} // namespace abi

// ---------------------------------------------------------------- 句柄缓存统计

// 线程局部快照；诊断用，不参与业务逻辑。
struct ABIHandleCacheStats {
    std::uint64_t forwardLookups;
    std::uint64_t forwardHits;
    std::uint64_t forwardLockFallbacks;
    std::uint64_t forwardFailures;
    std::uint64_t reverseLookups;
    std::uint64_t reverseHits;
    std::uint64_t reverseLockFallbacks;
    std::uint64_t batchCalls;
    std::uint64_t batchHandles;
};

extern "C" {
    // 返回当前线程的统计快照。
    GENSOKYO_ABI_EXPORT ABIHandleCacheStats abiHandleCacheGetStats() noexcept;
    // 清零当前线程的统计；其它线程不受影响。
    GENSOKYO_ABI_EXPORT void abiHandleCacheResetStats() noexcept;
}

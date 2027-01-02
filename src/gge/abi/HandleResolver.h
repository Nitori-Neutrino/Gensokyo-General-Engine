#pragma once

#include "abi/Error.h"
#include "abi/HandleCache.h"
#include "abi/HandleRegistry.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// 逻辑模块：HandleResolver
//   * 句柄 -> 对象指针解析与类型兼容检查
//   * 对象指针 -> 句柄反向查询 / 新句柄注册（toHandle）
//   * 批量句柄解析（toPointers：缓存优先，未命中合并为一次加锁）
// 所有权语义（Owned / Borrowed、销毁、借用保护）在 HandleOwnership.h。
//
// 生命周期说明：toPointer/toPointers 返回的是借用自注册表的裸指针，不增加引用计数、
// 不 Pin 住对象。指针在句柄保持注册期间有效；句柄被失效（destroyHandle 会先失效
// 映射再处理对象）后逻辑上即失效，调用方不得继续使用。默认只在 ABI/游戏逻辑线程
// 使用；跨线程访问必须先持有 HandleAccessScope（见 HandleRegistry.h）。
// ABI 导出应优先通过 ABIHandleGuard<T> / withObject*（见 HandleOwnership.h /
// ABIHelpers.h）解析：guard 将整个使用区间绑定到 lease，即使其它线程请求 destroy，
// 对象也会延迟到 guard 释放后才析构；不得把 toPointer 返回的裸指针存出作用域。
namespace abi {
namespace detail {

template <typename T>
inline T* toPointerChecked(ABIHandle handle, HandleKind requiredKind) noexcept {
    if(handle == ABI_HANDLE_INVALID) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return nullptr;
    }
    if(requiredKind == HandleKind::None) {
        setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return nullptr;
    }

    try {
        auto& registry = handleRegistry();
        auto& stats = handleCacheStats();
        ++stats.forwardLookups;

        // 每个模板实例 / 线程一份直接映射缓存；按句柄低位散列，避免频繁属性访问时反复加锁。
        HandleLookupCacheEntry* cache = handleLookupCache<T>();
        const std::uint64_t version = registry.version.load(std::memory_order_acquire);
        HandleLookupCacheEntry& entry =
            cache[static_cast<std::size_t>(handle) & (kHandleCacheSize - 1)];

        if(handleInvalidationBatchDepth() == 0 && entry.handle == handle &&
           entry.version == version && entry.requestedKind == requiredKind) {
            ++stats.forwardHits;
            return static_cast<T*>(entry.object);
        }

        ++stats.forwardLockFallbacks;
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end() || found->second.destroyPending) {
            // 不缓存未命中：句柄不会复用，但调用方可能传入任意伪造值。
            ++stats.forwardFailures;
            setLastError(ABI_ERROR_INVALID_HANDLE);
            return nullptr;
        }

        const HandleEntry& record = found->second;
        if(!hasKind(record.accepted, requiredKind)) {
            ++stats.forwardFailures;
            setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
            return nullptr;
        }

        if(handleInvalidationBatchDepth() == 0) {
            entry.handle        = handle;
            entry.object        = record.object;
            entry.requestedKind = requiredKind;
            entry.version       = registry.version.load(std::memory_order_relaxed);
        }
        return static_cast<T*>(record.object);
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return nullptr;
    }
}

} // namespace detail

// 按类型安全规则解析句柄；requiredKind 必须与注册类型兼容（见 acceptedKinds）。
// 无效/已释放/类型不匹配返回 nullptr，并写入 LastError。
// 返回的指针不被 Pin 住：默认仅可在 ABI/游戏逻辑线程使用；跨线程访问必须在
// HandleAccessScope 内调用并立即使用结果（见 HandleRegistry.h 线程安全契约）。
template <typename T>
inline T* toPointer(ABIHandle handle, HandleKind requiredKind) noexcept {
    return detail::toPointerChecked<T>(handle, requiredKind);
}

// 创建 / 获取对象句柄（不转移所有权）。已存在兼容句柄时直接返回现有句柄。
template <typename T>
inline ABIHandle toHandle(const T* object, HandleKind kind) noexcept {
    if(object == nullptr) {
        setLastError(ABI_ERROR_NULL_POINTER);
        return ABI_HANDLE_INVALID;
    }
    if(kind == HandleKind::None) {
        setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }

    try {
        auto& registry = handleRegistry();
        auto& stats = detail::handleCacheStats();
        ++stats.reverseLookups;

        thread_local detail::HandleReverseCacheEntry cache[detail::kHandleCacheSize];

        const void* key = static_cast<const void*>(object);
        const std::uint64_t version = registry.version.load(std::memory_order_acquire);
        const std::size_t index =
            (reinterpret_cast<std::uintptr_t>(key) >> 4) & (detail::kHandleCacheSize - 1);
        detail::HandleReverseCacheEntry& entry = cache[index];

        if(detail::handleInvalidationBatchDepth() == 0 && entry.object == key &&
           entry.version == version && hasKind(entry.acceptedKinds, kind)) {
            ++stats.reverseHits;
            return entry.handle;
        }

        ++stats.reverseLockFallbacks;
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto existing = registry.handles.find(key);
        if(existing != registry.handles.end()) {
            const auto recordIt = registry.objects.find(existing->second);
            if(recordIt != registry.objects.end()) {
                const HandleEntry& record = recordIt->second;
                if(record.destroyPending) {
                    // 待析构对象仍由 lease 保活，禁止在 release 前重新注册新句柄。
                    setLastError(ABI_ERROR_INVALID_HANDLE);
                    return ABI_HANDLE_INVALID;
                }
                if(!hasKind(record.accepted, kind)) {
                    setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                    return ABI_HANDLE_INVALID;
                }
                if(detail::handleInvalidationBatchDepth() == 0) {
                    entry.object        = key;
                    entry.handle        = existing->second;
                    entry.acceptedKinds = record.accepted;
                    entry.version       = registry.version.load(std::memory_order_relaxed);
                }
                return existing->second;
            }
            // 反向表指向不存在的对象记录：先移除坏映射，再按新对象注册。
            registry.handles.erase(existing);
        }

        const ABIHandle handle = detail::createHandleLocked(registry, key, kind, false);
        if(handle == ABI_HANDLE_INVALID) return ABI_HANDLE_INVALID;
        if(detail::handleInvalidationBatchDepth() == 0) {
            entry.object        = key;
            entry.handle        = handle;
            entry.acceptedKinds = acceptedKinds(kind);
            entry.version       = registry.version.load(std::memory_order_relaxed);
        }
        return handle;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return ABI_HANDLE_INVALID;
    }
}

// 批量句柄解析：先逐个查线程局部缓存（无锁）；只有未命中的句柄才加一次锁。
// 版本变化或处于失效批次中时退回全量加锁查询。无效 / 已释放 / 类型不符的句柄写成 nullptr。
// 与 toPointer 相同：输出指针不被 Pin 住，跨线程使用需在整个使用区间持有 HandleAccessScope。
template <typename T>
inline void toPointers(const ABIHandle* handles, std::size_t count, T** out,
                       HandleKind requiredKind) noexcept {
    if(handles == nullptr || out == nullptr) {
        if(count != 0) setLastError(ABI_ERROR_NULL_POINTER);
        return;
    }
    if(count == 0) return;
    if(requiredKind == HandleKind::None) {
        setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return;
    }

    try {
        auto& registry = handleRegistry();
        auto& stats = detail::handleCacheStats();
        ++stats.batchCalls;
        stats.batchHandles += count;

        const std::uint64_t version = registry.version.load(std::memory_order_acquire);
        const bool cacheable = detail::handleInvalidationBatchDepth() == 0;

        if(cacheable) {
            detail::HandleLookupCacheEntry* cache = detail::handleLookupCache<T>();
            thread_local std::vector<std::size_t> misses;
            misses.clear();

            for(std::size_t index = 0; index < count; ++index) {
                const ABIHandle handle = handles[index];
                if(handle == ABI_HANDLE_INVALID) {
                    out[index] = nullptr;
                    ++stats.forwardFailures;
                    setLastError(ABI_ERROR_INVALID_HANDLE);
                    continue;
                }
                detail::HandleLookupCacheEntry& entry =
                    cache[static_cast<std::size_t>(handle) & (detail::kHandleCacheSize - 1)];
                if(entry.handle == handle && entry.version == version &&
                   entry.requestedKind == requiredKind) {
                    out[index] = static_cast<T*>(entry.object);
                    ++stats.forwardHits;
                } else {
                    misses.push_back(index);
                }
            }

            if(misses.empty()) return;

            std::lock_guard<std::mutex> lock(registry.mutex);
            const std::uint64_t lockedVersion = registry.version.load(std::memory_order_relaxed);
            for(const std::size_t index : misses) {
                const ABIHandle handle = handles[index];
                const auto found = registry.objects.find(handle);
                if(found == registry.objects.end() || found->second.destroyPending) {
                    out[index] = nullptr;
                    ++stats.forwardFailures;
                    setLastError(ABI_ERROR_INVALID_HANDLE);
                    continue;
                }
                const HandleEntry& record = found->second;
                if(!hasKind(record.accepted, requiredKind)) {
                    out[index] = nullptr;
                    ++stats.forwardFailures;
                    setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                    continue;
                }
                out[index] = static_cast<T*>(record.object);

                detail::HandleLookupCacheEntry& entry =
                    cache[static_cast<std::size_t>(handle) & (detail::kHandleCacheSize - 1)];
                entry.handle        = handle;
                entry.object        = record.object;
                entry.requestedKind = requiredKind;
                entry.version       = lockedVersion;
            }
            return;
        }

        std::lock_guard<std::mutex> lock(registry.mutex);
        for(std::size_t index = 0; index < count; ++index) {
            const ABIHandle handle = handles[index];
            if(handle == ABI_HANDLE_INVALID) {
                out[index] = nullptr;
                ++stats.forwardFailures;
                setLastError(ABI_ERROR_INVALID_HANDLE);
                continue;
            }
            const auto found = registry.objects.find(handle);
            if(found == registry.objects.end() || found->second.destroyPending) {
                out[index] = nullptr;
                ++stats.forwardFailures;
                setLastError(ABI_ERROR_INVALID_HANDLE);
                continue;
            }
            if(!hasKind(found->second.accepted, requiredKind)) {
                out[index] = nullptr;
                ++stats.forwardFailures;
                setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                continue;
            }
            out[index] = static_cast<T*>(found->second.object);
        }
    } catch(...) {
        for(std::size_t index = 0; index < count; ++index) out[index] = nullptr;
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
    }
}

// 轻量存活查询：成功命中线程局部缓存时无需加锁；销毁/失效会递增 registry.version，
// 因此缓存不会把已销毁句柄继续报告为存活。无效/已销毁句柄写入 INVALID_HANDLE。
inline bool isHandleAlive(ABIHandle handle) noexcept {
    if(!isValidAbiHandle(handle)) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return false;
    }

    try {
        auto& registry = handleRegistry();
        const std::uint64_t version = registry.version.load(std::memory_order_acquire);
        detail::HandleAliveCacheEntry* cache = detail::handleAliveCache();
        detail::HandleAliveCacheEntry& entry =
            cache[static_cast<std::size_t>(handle) & (detail::kHandleCacheSize - 1)];
        const bool cacheable = detail::handleInvalidationBatchDepth() == 0;
        if(cacheable && entry.handle == handle && entry.version == version) return true;

        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end() || found->second.destroyPending) {
            setLastError(ABI_ERROR_INVALID_HANDLE);
            return false;
        }
        if(cacheable) {
            entry.handle = handle;
            entry.version = registry.version.load(std::memory_order_relaxed);
        }
        return true;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return false;
    }
}

} // namespace abi

#pragma once

#include "abi/handle.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <mutex>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

// ABI 层公共工具：字符串转换、句柄转换、异常隔离。
// 约定：
//   * 所有字符串跨边界一律使用 UTF-8（const char*）。
//   * Haxe 的 Float 对应 C++ double，Haxe 的 cpp.Float32 对应 C++ float；
//     回调参数使用 double，普通参数使用 float，二者不可混用。
namespace abi {

// 句柄注册表由多个 ABI 调用共享。属性 getter / setter 频率极高，
// 因此读路径使用带版本号的线程局部缓存：
//   * 插入新句柄不会改变已有映射，不递增 version（避免对象创建导致缓存全部失效）；
//   * 删除 / 失效句柄会递增 version；
//   * 缓存命中且版本一致时完全无锁；
//   * 版本变化后重新加锁查询，并刷新本线程缓存。
// 任何新增的“删除 / 改写映射”操作都必须调用 bumpVersion()。
struct HandleRegistry {
    std::mutex mutex;
    std::unordered_map<ABIHandle, void*> objects;
    std::unordered_map<const void*, ABIHandle> handles;
    ABIHandle next = 1;
    std::atomic<std::uint64_t> version{0};

    void bumpVersion() noexcept {version.fetch_add(1, std::memory_order_release);}
};

inline HandleRegistry& handleRegistry() noexcept {
    static HandleRegistry registry;
    return registry;
}

namespace detail {
constexpr std::size_t kHandleCacheSize = 4096;
static_assert((kHandleCacheSize & (kHandleCacheSize - 1)) == 0, "handle cache size must be a power of two");

inline unsigned& handleInvalidationBatchDepth() noexcept {
    thread_local unsigned depth = 0;
    return depth;
}

inline bool& handleInvalidationBatchChanged() noexcept {
    thread_local bool changed = false;
    return changed;
}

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
    ABIHandle         handle  = ABI_HANDLE_INVALID;
    void*             object  = nullptr;
    std::uint64_t     version = 0;
};

struct HandleReverseCacheEntry {
    const void* object = nullptr;
    ABIHandle  handle  = ABI_HANDLE_INVALID;
    std::uint64_t version = 0;
};

// 每个模板实例 / 线程一份直接映射缓存；toPointer 与 toPointers 共享，
// 批量解析命中的句柄因此能让后续单句柄访问直接无锁命中。
template <typename T>
inline HandleLookupCacheEntry* handleLookupCache() noexcept {
    thread_local HandleLookupCacheEntry cache[kHandleCacheSize];
    return cache;
}
} // namespace detail

// 把一组对象销毁合并为一次全局缓存失效。批次内的当前线程绕过 TLS 缓存，
// 避免销毁回调重入时命中已经释放的对象指针。
class HandleInvalidationBatch {
public:
    HandleInvalidationBatch() noexcept {
        if(detail::handleInvalidationBatchDepth()++ == 0) {
            detail::handleInvalidationBatchChanged() = false;
        }
    }

    ~HandleInvalidationBatch() noexcept {
        unsigned& depth = detail::handleInvalidationBatchDepth();
        if(--depth == 0 && detail::handleInvalidationBatchChanged()) {
            detail::handleInvalidationBatchChanged() = false;
            handleRegistry().bumpVersion();
        }
    }

    HandleInvalidationBatch(const HandleInvalidationBatch&) = delete;
    HandleInvalidationBatch& operator=(const HandleInvalidationBatch&) = delete;
};

// UTF-8 -> UTF-16；输入为空或非法时返回空串。
std::wstring toWide(const char* utf8) noexcept;

// UTF-16 -> UTF-8；失败时返回空串。
std::string toUtf8(const wchar_t* utf16) noexcept;
std::string toUtf8(const std::wstring& utf16) noexcept;

// 线程局部缓冲：返回指针在同一线程下一次字符串 ABI 调用前有效，
// Haxe 侧拿到后应立即转换为 String 复制内容。
const char* utf8CString(const std::wstring& text) noexcept;
const char* utf8CString(const std::string& text) noexcept;

// ---------------------------------------------------------------- 句柄

template <typename T>
inline T* toPointer(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return nullptr;

    auto& registry = handleRegistry();
    auto& stats = detail::handleCacheStats();
    ++stats.forwardLookups;

    // 每个模板实例 / 线程一份直接映射缓存；按句柄低位散列，避免频繁属性访问时反复加锁。
    detail::HandleLookupCacheEntry* cache = detail::handleLookupCache<T>();

    const std::uint64_t version = registry.version.load(std::memory_order_acquire);
    detail::HandleLookupCacheEntry& entry =
        cache[static_cast<std::size_t>(handle) & (detail::kHandleCacheSize - 1)];

    if(detail::handleInvalidationBatchDepth() == 0 && entry.handle == handle && entry.version == version) {
        ++stats.forwardHits;
        return static_cast<T*>(entry.object);
    }

    ++stats.forwardLockFallbacks;
    try {
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end()) {
            // 不缓存未命中：句柄本身不会复用，但调用方可能传入任意伪造值。
            ++stats.forwardFailures;
            return nullptr;
        }

        if(detail::handleInvalidationBatchDepth() == 0) {
            entry.handle  = handle;
            entry.object  = found->second;
            entry.version = registry.version.load(std::memory_order_relaxed);
        }
        return static_cast<T*>(found->second);
    } catch(...) {
        return nullptr;
    }
}

template <typename T>
inline ABIHandle toHandle(const T* object) noexcept {
    if(object == nullptr) return ABI_HANDLE_INVALID;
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

        if(detail::handleInvalidationBatchDepth() == 0 && entry.object == key && entry.version == version) {
            ++stats.reverseHits;
            return entry.handle;
        }

        ++stats.reverseLockFallbacks;
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto existing = registry.handles.find(key);
        if(existing != registry.handles.end()) {
            if(detail::handleInvalidationBatchDepth() == 0) {
                entry.object  = key;
                entry.handle  = existing->second;
                entry.version = registry.version.load(std::memory_order_relaxed);
            }
            return existing->second;
        }

        ABIHandle handle = registry.next++;
        while(handle == ABI_HANDLE_INVALID || registry.objects.find(handle) != registry.objects.end()) {
            handle = registry.next++;
        }
        registry.objects.emplace(handle, const_cast<void*>(key));
        registry.handles.emplace(key, handle);
        // 新句柄不会改变已有映射，无需递增 version。

        if(detail::handleInvalidationBatchDepth() == 0) {
            entry.object  = key;
            entry.handle  = handle;
            entry.version = registry.version.load(std::memory_order_relaxed);
        }
        return handle;
    } catch(...) {
        return ABI_HANDLE_INVALID;
    }
}

// 批量句柄解析：先逐个查线程局部缓存（无锁）；只有未命中的句柄才加一次锁。
// 版本变化或处于失效批次中时退回全量加锁查询。无效 / 已释放的句柄写成 nullptr。
template <typename T>
inline void toPointers(const ABIHandle* handles, std::size_t count, T** out) noexcept {
    if(handles == nullptr || out == nullptr || count == 0) return;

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
                continue;
            }
            detail::HandleLookupCacheEntry& entry =
                cache[static_cast<std::size_t>(handle) & (detail::kHandleCacheSize - 1)];
            if(entry.handle == handle && entry.version == version) {
                out[index] = static_cast<T*>(entry.object);
                ++stats.forwardHits;
            } else {
                misses.push_back(index);
            }
        }

        if(misses.empty()) return;

        std::lock_guard<std::mutex> lock(registry.mutex);
        for(const std::size_t index : misses) {
            const ABIHandle handle = handles[index];
            const auto found = registry.objects.find(handle);
            if(found == registry.objects.end()) {
                out[index] = nullptr;
                ++stats.forwardFailures;
                continue;
            }
            out[index] = static_cast<T*>(found->second);

            detail::HandleLookupCacheEntry& entry =
                cache[static_cast<std::size_t>(handle) & (detail::kHandleCacheSize - 1)];
            entry.handle  = handle;
            entry.object  = found->second;
            entry.version = registry.version.load(std::memory_order_relaxed);
        }
        return;
    }

    std::lock_guard<std::mutex> lock(registry.mutex);
    for(std::size_t index = 0; index < count; ++index) {
        if(handles[index] == ABI_HANDLE_INVALID) {
            out[index] = nullptr;
            continue;
        }
        const auto found = registry.objects.find(handles[index]);
        out[index] = found == registry.objects.end() ? nullptr : static_cast<T*>(found->second);
    }
}

inline void invalidateHandle(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return;
    auto& registry = handleRegistry();
    std::lock_guard<std::mutex> lock(registry.mutex);
    const auto found = registry.objects.find(handle);
    if(found == registry.objects.end()) return;
    registry.handles.erase(found->second);
    registry.objects.erase(found);
    if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
    else registry.bumpVersion();
}

inline void invalidatePointer(const void* object) noexcept {
    if(object == nullptr) return;
    auto& registry = handleRegistry();
    std::lock_guard<std::mutex> lock(registry.mutex);
    const auto found = registry.handles.find(object);
    if(found == registry.handles.end()) return;
    registry.objects.erase(found->second);
    registry.handles.erase(found);
    if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
    else registry.bumpVersion();
}

template <typename T>
inline void destroyHandle(ABIHandle handle) noexcept {
    T* object = toPointer<T>(handle);
    if(object == nullptr) return;
    delete object;
    invalidateHandle(handle);
}

// 借用句柄：不转移所有权，生命周期由所有者决定（例如 Window 持有的 Renderer）。
template <typename T>
inline ABIHandle borrowHandle(const T& object) noexcept {
    return toHandle(&object);
}

// ---------------------------------------------------------------- 异常隔离

// 把 C++ 异常挡在 ABI 边界内；发生异常时返回 fallback。
template <typename Body, typename Fallback>
inline auto guard(Body&& body, Fallback fallback) noexcept->decltype(body()) {
    try {
        return body();
    } catch(...) {
        return fallback;
    }
}

// void 返回值版本的异常隔离。
template <typename Body>
inline void guardVoid(Body&& body) noexcept {
    try {
        body();
    } catch(...) {
    }
}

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

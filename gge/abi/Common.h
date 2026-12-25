#pragma once

#include "abi/Error.h"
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
//   * 状态码使用 abi/Error.h 的 ABIErrorCode；句柄类失败返回 ABI_HANDLE_INVALID
//     并通过 abi::fail() 写入线程局部 LastError。
//
// Handle 规则：
//   1. ABI_HANDLE_INVALID(0) 永远不是合法句柄；句柄不可跨类型混用（类型标签校验，
//      基类兼容关系由 acceptedKinds() 集中定义：Sprite -> Object、Renderer -> Render2D）。
//   2. Create 返回调用方拥有的句柄（Owned）；getter / 回调借用不转移所有权（Borrowed），
//      destroyHandle 拒绝销毁 Borrowed 句柄并返回 ABI_ERROR_ACCESS_DENIED。
//   3. 所有权转移（StateManager::switchTo/openSubState、GameState::addMember）必须先把
//      句柄标记为 Borrowed，成功后再移交所有权；失败/异常必须回滚借用标记。
//   4. destroy / release 类函数只能作用于 Owned 句柄；失效必须先于 delete/析构，
//      且同一对象的派生借用句柄（Device/Swapchain/内层 Renderer）需一并失效。
//   5. 回调中的渲染器句柄使用 transientHandle()：已存在句柄原样借用，不会把调用方
//      Owned 句柄永久标成 Borrowed；临时创建的句柄在离开作用域后自动失效。
namespace abi {

// 句柄类型标签（位掩码）。注册时保存主类型与可兼容类型集合。
enum class HandleKind : std::uint32_t {
    None = 0,
    Object               = 1u << 0,
    Sprite               = 1u << 1,
    Camera2D             = 1u << 2,
    GameState            = 1u << 3,
    GameObject           = 1u << 4,
    StateManager         = 1u << 5,
    BitmapData           = 1u << 6,
    PngBitmap            = 1u << 7,
    Renderer             = 1u << 8,
    Render2D             = 1u << 9,
    OpenGLRenderer       = 1u << 10,
    Device               = 1u << 11,
    Swapchain            = 1u << 12,
    Backbuffer           = 1u << 13,
    RenderTargetView     = 1u << 14,
    Window               = 1u << 15,
    AudioClip            = 1u << 16,
    AudioSource          = 1u << 17,
    MonitorList          = 1u << 18,
    MonitorInfo          = 1u << 19,
    ModeList             = 1u << 20,
    DialogOptions        = 1u << 21,
    FileList             = 1u << 22,
    FrameScheduler       = 1u << 23,
    GameTimer            = 1u << 24,
    CpuUsageMonitor      = 1u << 25,
    ExecutionStateGuard  = 1u << 26,
    Input                = 1u << 27,
    TextureAtlas         = 1u << 28
};

inline constexpr HandleKind operator|(HandleKind lhs, HandleKind rhs) noexcept {
    return static_cast<HandleKind>(static_cast<std::uint32_t>(lhs) | static_cast<std::uint32_t>(rhs));
}

inline constexpr HandleKind operator&(HandleKind lhs, HandleKind rhs) noexcept {
    return static_cast<HandleKind>(static_cast<std::uint32_t>(lhs) & static_cast<std::uint32_t>(rhs));
}

inline constexpr bool hasKind(HandleKind set, HandleKind kind) noexcept {
    return static_cast<std::uint32_t>(set & kind) != 0;
}

// 某个主类型的兼容查询集合：派生句柄可传给基类接口，但反向不允许。
inline constexpr HandleKind acceptedKinds(HandleKind primary) noexcept {
    switch(primary) {
        case HandleKind::Sprite:
            return HandleKind::Sprite | HandleKind::Object;
        case HandleKind::Renderer:
            return HandleKind::Renderer | HandleKind::Render2D;
        default:
            return primary;
    }
}

struct HandleEntry {
    void*      object = nullptr;
    HandleKind kind = HandleKind::None;      // 注册时的主类型（destroy 必须精确匹配）
    HandleKind accepted = HandleKind::None;  // 允许的查询类型集合（含基类兼容）
    bool       borrowed = false;             // true: 所有权不在调用方，禁止 destroy/release
};

// 句柄注册表由多个 ABI 调用共享。属性 getter / setter 频率极高，
// 因此读路径使用带版本号的线程局部缓存：
//   * 插入新句柄不会改变已有映射，不递增 version（避免对象创建导致缓存全部失效）；
//   * 删除 / 失效句柄会递增 version；
//   * 缓存命中且版本/类型一致时完全无锁；
//   * 版本变化后重新加锁查询，并刷新本线程缓存。
// 任何新增的“删除 / 改写映射”操作都必须调用 bumpVersion()。
struct HandleRegistry {
    std::mutex mutex;
    std::unordered_map<ABIHandle, HandleEntry> objects;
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
    try {
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end()) {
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

inline ABIHandle createHandleLocked(HandleRegistry& registry, const void* key,
                                    HandleKind kind, bool borrowed) {
    ABIHandle handle = registry.next++;
    while(handle == ABI_HANDLE_INVALID || registry.objects.find(handle) != registry.objects.end()) {
        handle = registry.next++;
    }
    HandleEntry entry{};
    entry.object   = const_cast<void*>(key);
    entry.kind     = kind;
    entry.accepted = acceptedKinds(kind);
    entry.borrowed = borrowed;
    registry.objects.emplace(handle, entry);
    registry.handles.emplace(key, handle);
    // 新句柄不会改变已有映射，无需递增 version。
    return handle;
}

} // namespace detail

// 按类型安全规则解析句柄；requiredKind 必须与注册类型兼容（见 acceptedKinds）。
// 无效/已释放/类型不匹配返回 nullptr，并写入 LastError。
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
            const HandleEntry& record = registry.objects.find(existing->second)->second;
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

        const ABIHandle handle = detail::createHandleLocked(registry, key, kind, false);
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
        for(const std::size_t index : misses) {
            const ABIHandle handle = handles[index];
            const auto found = registry.objects.find(handle);
            if(found == registry.objects.end()) {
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
            entry.version       = registry.version.load(std::memory_order_relaxed);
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
        if(found == registry.objects.end()) {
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
}

inline void invalidateHandle(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return;
    auto& registry = handleRegistry();
    std::lock_guard<std::mutex> lock(registry.mutex);
    const auto found = registry.objects.find(handle);
    if(found == registry.objects.end()) return;
    registry.handles.erase(found->second.object);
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

// 精确按主类型销毁 Owned 句柄；Borrowed 或类型不匹配时拒绝并写入 LastError。
template <typename T>
inline void destroyHandle(ABIHandle handle, HandleKind primaryKind) noexcept {
    if(handle == ABI_HANDLE_INVALID) return;

    void* raw = nullptr;
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end()) {
            setLastError(ABI_ERROR_INVALID_HANDLE);
            return;
        }
        const HandleEntry& record = found->second;
        if(record.kind != primaryKind) {
            setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
            return;
        }
        if(record.borrowed) {
            setLastError(ABI_ERROR_ACCESS_DENIED);
            return;
        }

        raw = record.object;
        registry.handles.erase(record.object);
        registry.objects.erase(found);
        if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
        else registry.bumpVersion();
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return;
    }

    // 先失效再析构：析构回调重入时不会再拿到正在销毁的对象。
    delete static_cast<T*>(raw);
}

// 借用句柄：不转移所有权，生命周期由所有者决定（例如 Window 持有的 Renderer）；
// destroyHandle 会拒绝销毁被标记为借用的对象。已存在句柄会被标记为 Borrowed
// （供所有权转移使用；转移失败时必须调用 unborrowHandle 回滚）。
template <typename T>
inline ABIHandle borrowHandle(const T& object, HandleKind kind) noexcept {
    if(kind == HandleKind::None) {
        setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return ABI_HANDLE_INVALID;
    }

    try {
        auto& registry = handleRegistry();
        const void* key = static_cast<const void*>(&object);
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto existing = registry.handles.find(key);
        if(existing != registry.handles.end()) {
            HandleEntry& record = registry.objects.find(existing->second)->second;
            if(!hasKind(record.accepted, kind)) {
                setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                return ABI_HANDLE_INVALID;
            }
            record.borrowed = true;
            return existing->second;
        }

        const ABIHandle handle = detail::createHandleLocked(registry, key, kind, true);
        return handle;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return ABI_HANDLE_INVALID;
    }
}

// 回调临时句柄：已有兼容句柄直接返回且不改变所有权标记；不存在时创建一个 Borrowed
// 句柄，并在 TransientHandle 离开作用域后自动失效。
class TransientHandle {
public:
    TransientHandle() = default;
    ~TransientHandle() noexcept {
        if(OwnsTransient) invalidateHandle(Handle);
    }

    TransientHandle(const TransientHandle&)            = delete;
    TransientHandle& operator=(const TransientHandle&) = delete;

    [[nodiscard]] ABIHandle get() const noexcept {return Handle;}
    [[nodiscard]] bool valid() const noexcept {return Handle != ABI_HANDLE_INVALID;}
    [[nodiscard]] operator ABIHandle() const noexcept {return Handle;}

private:
    template <typename T>
    friend TransientHandle transientHandle(const T& object, HandleKind kind) noexcept;

    TransientHandle(ABIHandle handle, bool ownsTransient) noexcept
        : Handle(handle), OwnsTransient(ownsTransient) {}

    ABIHandle Handle = ABI_HANDLE_INVALID;
    bool OwnsTransient = false;
};

template <typename T>
inline TransientHandle transientHandle(const T& object, HandleKind kind) noexcept {
    if(kind == HandleKind::None) {
        setLastError(ABI_ERROR_INVALID_ARGUMENT);
        return TransientHandle{};
    }

    try {
        auto& registry = handleRegistry();
        const void* key = static_cast<const void*>(&object);
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto existing = registry.handles.find(key);
        if(existing != registry.handles.end()) {
            const HandleEntry& record = registry.objects.find(existing->second)->second;
            if(!hasKind(record.accepted, kind)) {
                setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                return TransientHandle{};
            }
            return TransientHandle(existing->second, false);
        }
        const ABIHandle handle = detail::createHandleLocked(registry, key, kind, true);
        return TransientHandle(handle, true);
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return TransientHandle{};
    }
}

// 对象是否处于借用 / 所有权不在调用方状态（例如被 StateManager 接管）。
inline bool isBorrowedPointer(const void* object) noexcept {
    if(object == nullptr) return false;
    auto& registry = handleRegistry();
    std::lock_guard<std::mutex> lock(registry.mutex);
    const auto found = registry.handles.find(object);
    if(found == registry.handles.end()) return false;
    return registry.objects.find(found->second)->second.borrowed;
}

inline bool isBorrowedHandle(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return false;
    auto& registry = handleRegistry();
    std::lock_guard<std::mutex> lock(registry.mutex);
    const auto found = registry.objects.find(handle);
    return found != registry.objects.end() && found->second.borrowed;
}

// 所有权归还调用方：解除借用标记（不改变句柄映射），之后 destroyHandle 可以销毁对象。
inline void unborrowHandle(const void* object) noexcept {
    if(object == nullptr) return;
    auto& registry = handleRegistry();
    std::lock_guard<std::mutex> lock(registry.mutex);
    const auto found = registry.handles.find(object);
    if(found == registry.handles.end()) return;
    registry.objects.find(found->second)->second.borrowed = false;
}

// ---------------------------------------------------------------- 异常隔离

// 把 C++ 异常挡在 ABI 边界内；发生异常时写入 LastError 并返回 fallback。
template <typename Body, typename Fallback>
inline auto guard(Body&& body, Fallback fallback) noexcept->decltype(body()) {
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

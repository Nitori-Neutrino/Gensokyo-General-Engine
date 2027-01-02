#pragma once

#include "abi/Error.h"
#include "abi/HandleLifecycle.h"
#include "abi/handle.h"

#include <atomic>
#include <chrono>
#include <cstdint>
#include <mutex>
#include <unordered_map>
#include <vector>

// 逻辑模块：HandleRegistry
//   * 句柄类型标签 / 兼容关系（acceptedKinds）
//   * 全局句柄注册表（objects / handles / version）
//   * 句柄注册、按句柄或对象指针失效
//   * 批量失效批次（合并全局版本号递增）
//   * 跨线程活动访问作用域与延迟回收（HandleAccessScope / drainRetiredHandles）
// 解析/缓存见 HandleResolver.h / HandleCache.h，所有权见 HandleOwnership.h。
//
// 线程安全契约（句柄表安全 与 对象生命周期安全 是两件事）：
//   * 注册表本身线程安全：映射表由互斥锁保护，version 是原子版本号，TLS 缓存
//     可以无锁命中。它只保证“句柄到指针的映射查询”一致，不保护对象本身。
//   * 缓存命中 / 版本号一致只说明映射在读取瞬间有效。版本号只能让后续缓存查询
//     失效，无法追踪已经返回的裸指针；toPointer/toPointers 返回的指针不会被 Pin
//     住，其有效范围由句柄注册期与对象所在线程决定。
//   * ABI 对象默认归属 ABI/游戏逻辑线程（主线程）：ABI 导出函数调用、句柄销毁与
//     对象访问都应发生在该线程；资源加载、音频混音等后台线程（只操作原生 C++ 层）
//     不得持有或使用 ABI 裸指针。对象自身的线程安全由各对象自行定义，注册表不代管。
//   * ABI 导出优先使用 ABIHandleGuard<T> / withObject*（见 HandleOwnership.h /
//     ABIHelpers.h）：解析与使用期间持有 lease，destroyHandle 先失效映射，
//     对象延迟到最后一个 lease 释放后才析构。
//   * 需要跨线程访问 ABI 对象的特殊情况按作用域协议执行：工作线程在整个
//     “解析句柄 → 使用指针”区间持有 HandleAccessScope，且不得跨作用域缓存裸指针；
//     destroyHandle 先失效映射（新查询立即失败），若仍有活动作用域则把 delete
//     推迟到最后一个作用域退出后统一回收（retired 队列）。Scope 是全局计数，
//     只能覆盖短临界区，不得跨帧/跨等待持有；长期作用域与 retired 队列可通过
//     queryHandleRegistryDiagnostics / abiHandleGetRegistryDiagnostics 诊断。
namespace abi {

// 句柄类型标签（位掩码）。注册时保存主类型与兼容类型集合。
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
    TextureAtlas         = 1u << 28,
    LuaGameplayMod       = 1u << 29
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
    bool       destroyPending = false;       // true: 映射已失效，等待 lease 释放后物理析构
    std::uint32_t acquireCount = 0;           // 活动 ABIHandleLease 数量
    void (*destroy)(void*) noexcept = nullptr; // createOwnedHandle 注册的类型擦除析构器
};

// 句柄槽位：slots[index - 1] 保存该 index 最近一次 generation 与占用状态。
// 释放后的 index 进入 freeSlots（LIFO 复用），复用时 generation 递增；
// 旧句柄携带旧 generation，编码 key 与当前 objects 映射不匹配，从而被识别为过期句柄。
struct HandleSlot {
    std::uint32_t generation = 0; // 最近一次分配使用的 generation（>=1）
    bool          active = false; // 当前是否被一个存活映射占用
};

// 句柄注册表由多个 ABI 调用共享。属性 getter / setter 频率极高，
// 因此读路径使用带版本号的线程局部缓存（见 HandleCache.h）：
//   * 插入新句柄不会改变已有映射，不递增 version（避免对象创建导致缓存全部失效）；
//     新句柄即使复用同一 index，generation 不同使完整 ABIHandle 仍不同，缓存不会误命中；
//   * 删除 / 失效句柄会递增 version；
//   * 缓存命中且版本/类型一致时完全无锁；
//   * 版本变化后重新加锁查询，并刷新本线程缓存。
// 任何新增的“删除 / 改写映射”操作都必须调用 bumpVersion()（或通过 invalidation batch）。
struct HandleRegistry {
    std::mutex mutex;
    std::unordered_map<ABIHandle, HandleEntry> objects;
    std::unordered_map<const void*, ABIHandle> handles;
    // slots[index - 1] 对应 ABIHandleParts::index（index >= 1）；index 0 保留给无效句柄。
    std::vector<HandleSlot> slots;
    std::vector<std::uint32_t> freeSlots; // 可复用槽位 index 栈
    // 生命周期 lease：token -> 句柄。token 唯一防止重复释放/错配释放。
    std::unordered_map<ABIHandleLease, ABIHandle> leases;
    std::uint64_t nextLeaseId = 1;
    std::atomic<std::uint64_t> version{0};

    // 活动访问作用域计数（见 HandleAccessScope）。非零时销毁路径不会直接 delete，
    // 而是把对象放入 retired，等最后一个作用域退出后统一回收。
    std::atomic<std::uint32_t> activeAccesses{0};
    // 作用域诊断：activeAccesses 从 0 变为 1 的时间（0 表示当前无活动作用域）。
    std::atomic<std::uint64_t> activeAccessSinceNs{0};
    std::atomic<std::uint64_t> totalAccessScopes{0};
    std::atomic<std::uint64_t> longLivedAccessScopes{0};
    std::atomic<std::uint64_t> maxAccessScopeDurationNs{0};
    std::atomic<std::uint64_t> retiredPeak{0};
    // 长期作用域判定阈值（毫秒）；超过该阈值的 Scope 累计到 longLivedAccessScopes。
    std::atomic<std::uint32_t> longLivedScopeThresholdMs{100};
    struct RetiredObject {
        void* object = nullptr;
        void (*destroy)(void*) noexcept = nullptr;
    };
    // 延迟回收队列：受 mutex 保护，只在 activeAccesses != 0 时使用。
    std::vector<RetiredObject> retired;

    void bumpVersion() noexcept {version.fetch_add(1, std::memory_order_release);}
};

inline HandleRegistry& handleRegistry() noexcept {
    static HandleRegistry registry;
    return registry;
}

inline std::uint64_t steadyClockNowNs() noexcept {
    return static_cast<std::uint64_t>(
        std::chrono::duration_cast<std::chrono::nanoseconds>(
            std::chrono::steady_clock::now().time_since_epoch()).count());
}

namespace detail {
// 回收 retired 队列中的对象：仍有活动作用域时不做任何事；否则在锁外执行析构
// （析构回调允许重入注册表）。可在任意线程调用。
inline void drainRetiredHandles() noexcept {
    try {
        auto& registry = handleRegistry();
        if(registry.activeAccesses.load(std::memory_order_acquire) != 0) return;
        std::vector<HandleRegistry::RetiredObject> pending;
        {
            std::lock_guard<std::mutex> lock(registry.mutex);
            if(registry.retired.empty()) return;
            pending.swap(registry.retired);
        }
        for(const HandleRegistry::RetiredObject& entry : pending) {
            if(entry.object != nullptr && entry.destroy != nullptr) entry.destroy(entry.object);
        }
    } catch(...) {
        // noexcept：分配/加锁失败时对象留在 retired 队列中延后回收，绝不提前析构。
    }
}

// 脱离注册表后的物理析构任务。object 为空表示对象仍被 lease 持有，等待最后一个
// release 再执行。
struct HandleDestroyTask {
    void* object = nullptr;
    void (*destroy)(void*) noexcept = nullptr;
};

// 在锁外完成对象析构；若存在 HandleAccessScope，则沿用 retired 延迟回收契约。
// 析构回调可以安全重入注册表（此时句柄映射早已移除）。
inline void finalizeHandleDestroy(const HandleDestroyTask& task) noexcept {
    if(task.object == nullptr) return;
    try {
        auto& registry = handleRegistry();
        if(registry.activeAccesses.load(std::memory_order_acquire) == 0) {
            if(task.destroy != nullptr) task.destroy(task.object);
            return;
        }
        {
            std::lock_guard<std::mutex> lock(registry.mutex);
            registry.retired.push_back(HandleRegistry::RetiredObject{task.object, task.destroy});
            std::uint64_t peak = registry.retiredPeak.load(std::memory_order_relaxed);
            const std::uint64_t size = static_cast<std::uint64_t>(registry.retired.size());
            while(size > peak &&
                  !registry.retiredPeak.compare_exchange_weak(peak, size,
                                                               std::memory_order_relaxed,
                                                               std::memory_order_relaxed)) {
            }
        }
        // 入队后复查：若作用域在检查与入队之间全部退出，由当前线程负责回收。
        if(registry.activeAccesses.load(std::memory_order_acquire) == 0) drainRetiredHandles();
    } catch(...) {
        // 入队失败时宁可不释放（对象泄漏）也不能在仍有活动访问时析构对象。
    }
}
} // namespace detail

// 活动访问作用域（RAII）：仅在需要跨线程访问 ABI 对象时使用。
// 工作线程必须在“解析句柄到用完指针”的整个区间持有本作用域，并在作用域内重新
// 解析句柄（不得复用作用域外取得的裸指针）。作用域存在期间 destroyHandle 只
// 失效句柄映射、推迟对象析构；最后一个作用域退出时统一回收延迟对象。
// 常规单线程 ABI 调用（主线程）不需要使用；构造/析构不抛出。
class HandleAccessScope {
public:
    HandleAccessScope() noexcept {
        try {
            auto& registry = handleRegistry();
            const std::uint64_t now = steadyClockNowNs();
            if(registry.activeAccesses.fetch_add(1, std::memory_order_acq_rel) == 0) {
                registry.activeAccessSinceNs.store(now, std::memory_order_release);
            }
            registry.totalAccessScopes.fetch_add(1, std::memory_order_relaxed);
            StartNs = now;
            Active = true;
        } catch(...) {
            Active = false;
        }
    }

    ~HandleAccessScope() noexcept {
        if(!Active) return;
        try {
            auto& registry = handleRegistry();
            const std::uint64_t now = steadyClockNowNs();
            const std::uint64_t duration = now > StartNs ? now - StartNs : 0;
            std::uint64_t previousMax =
                registry.maxAccessScopeDurationNs.load(std::memory_order_relaxed);
            while(duration > previousMax &&
                  !registry.maxAccessScopeDurationNs.compare_exchange_weak(
                      previousMax, duration, std::memory_order_relaxed,
                      std::memory_order_relaxed)) {
            }
            const std::uint64_t thresholdNs =
                static_cast<std::uint64_t>(
                    registry.longLivedScopeThresholdMs.load(std::memory_order_relaxed)) *
                1000000ull;
            if(thresholdNs != 0 && duration >= thresholdNs) {
                registry.longLivedAccessScopes.fetch_add(1, std::memory_order_relaxed);
            }
            if(registry.activeAccesses.fetch_sub(1, std::memory_order_acq_rel) == 1) {
                registry.activeAccessSinceNs.store(0, std::memory_order_release);
                detail::drainRetiredHandles();
            }
        } catch(...) {
        }
    }

    HandleAccessScope(const HandleAccessScope&) = delete;
    HandleAccessScope& operator=(const HandleAccessScope&) = delete;

    [[nodiscard]] bool active() const noexcept {return Active;}

private:
    bool Active = false;
    std::uint64_t StartNs = 0;
};

// 作用域诊断：阈值 0 恢复默认 100ms。
inline void setHandleAccessScopeLongLivedThresholdMs(std::uint32_t thresholdMs) noexcept {
    if(thresholdMs == 0) thresholdMs = 100;
    try {
        handleRegistry().longLivedScopeThresholdMs.store(thresholdMs, std::memory_order_relaxed);
    } catch(...) {
    }
}

inline std::uint32_t getHandleAccessScopeLongLivedThresholdMs() noexcept {
    try {
        return handleRegistry().longLivedScopeThresholdMs.load(std::memory_order_relaxed);
    } catch(...) {
        return 100;
    }
}

// 注册表诊断快照；读取 retired/lease 长度时需要短暂加锁。
[[nodiscard]] inline ABIHandleRegistryDiagnostics queryHandleRegistryDiagnostics() noexcept {
    ABIHandleRegistryDiagnostics diagnostics;
    try {
        auto& registry = handleRegistry();
        diagnostics.activeAccessScopes = registry.activeAccesses.load(std::memory_order_acquire);
        diagnostics.totalAccessScopes = registry.totalAccessScopes.load(std::memory_order_relaxed);
        diagnostics.longLivedAccessScopes =
            registry.longLivedAccessScopes.load(std::memory_order_relaxed);
        diagnostics.maxAccessScopeDurationMs =
            registry.maxAccessScopeDurationNs.load(std::memory_order_relaxed) / 1000000ull;
        diagnostics.retiredPeak = registry.retiredPeak.load(std::memory_order_relaxed);
        diagnostics.longLivedScopeThresholdMs =
            registry.longLivedScopeThresholdMs.load(std::memory_order_relaxed);
        const std::uint64_t activeSince = registry.activeAccessSinceNs.load(std::memory_order_acquire);
        if(diagnostics.activeAccessScopes > 0 && activeSince != 0) {
            const std::uint64_t now = steadyClockNowNs();
            if(now > activeSince) {
                diagnostics.oldestActiveScopeAgeMs = (now - activeSince) / 1000000ull;
            }
        }
        std::lock_guard<std::mutex> lock(registry.mutex);
        diagnostics.retiredObjects = static_cast<std::uint64_t>(registry.retired.size());
        diagnostics.activeLeases = static_cast<std::uint64_t>(registry.leases.size());
    } catch(...) {
    }
    return diagnostics;
}

namespace detail {
inline unsigned& handleInvalidationBatchDepth() noexcept {
    thread_local unsigned depth = 0;
    return depth;
}

inline bool& handleInvalidationBatchChanged() noexcept {
    thread_local bool changed = false;
    return changed;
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

namespace detail {
// 调用方必须已持有 registry.mutex。
// 释放已失效句柄的槽位并回收到 freeSlots；仅当 index 与 generation 都与当前槽位一致时生效，
// 防止伪造/过期句柄污染正在被新对象复用的槽位。
inline void releaseHandleSlotLocked(HandleRegistry& registry, ABIHandle handle) noexcept {
    const ABIHandleParts parts = decodeAbiHandle(handle);
    if(parts.index == 0u || parts.index > registry.slots.size()) return;
    HandleSlot& slot = registry.slots[parts.index - 1u];
    if(!slot.active || slot.generation != parts.generation) return;
    slot.active = false;
    try {
        registry.freeSlots.push_back(parts.index);
    } catch(...) {
        // 分配失败时该槽位不再复用（宁可不复用也不影响句柄正确性）。
    }
}

// 调用方必须已持有 registry.mutex。
// 把句柄从可见映射中脱离：立即移除反向句柄映射与槽位占用，使旧句柄立刻失效；
// 若仍有活动 lease，则保留 pending 记录等待最后一个 release 完成物理析构。
// clearDestroyer=true 用于 invalidate（对象生命周期由外部管理，绝不能在 release 时 delete）。
inline bool detachHandleLocked(HandleRegistry& registry, ABIHandle handle,
                               void (*destroyer)(void*) noexcept, bool clearDestroyer,
                               HandleDestroyTask& outTask) noexcept {
    outTask = HandleDestroyTask{};
    const auto found = registry.objects.find(handle);
    if(found == registry.objects.end() || found->second.destroyPending) return false;

    HandleEntry& entry = found->second;
    void* object = entry.object;
    void (*effectiveDestroy)(void*) noexcept =
        clearDestroyer ? nullptr : (destroyer != nullptr ? destroyer : entry.destroy);

    entry.destroy = effectiveDestroy;
    entry.destroyPending = true;
    entry.accepted = HandleKind::None;
    releaseHandleSlotLocked(registry, handle);

    if(entry.acquireCount == 0u) {
        // 无 lease：反向映射在析构前移除，析构回调重入与地址复用都得到新句柄。
        registry.handles.erase(object);
        outTask.object = object;
        outTask.destroy = effectiveDestroy;
        registry.objects.erase(found);
    }
    // 仍有 lease：保留 handles[object] -> pending handle，阻止待析构对象在 release
    // 之前被再次注册成新句柄（否则旧 lease 释放时可能误删新句柄指向的对象）。
    return true;
}

// 为已注册句柄登记类型擦除析构器（createOwnedHandle 使用）。调用方不得持有 mutex。
inline bool setHandleDestroyer(ABIHandle handle, void (*destroyer)(void*) noexcept) noexcept {
    if(handle == ABI_HANDLE_INVALID || destroyer == nullptr) return false;
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end() || found->second.destroyPending) return false;
        found->second.destroy = destroyer;
        return true;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return false;
    }
}

// 调用方必须已持有 registry.mutex。
// 注册失败（键已存在等）不得留下半注册记录：objects 插入失败/后续 handles 插入失败都回滚。
// 槽位 index 采用 LIFO 复用，generation 每次复用递增（回绕跳过 0），旧句柄因 generation
// 不匹配被 objects 查找天然拒绝。
inline ABIHandle createHandleLocked(HandleRegistry& registry, const void* key,
                                    HandleKind kind, bool borrowed) {
    std::uint32_t index = 0;
    std::uint32_t generation = 0;
    bool reuse = false;

    while(!registry.freeSlots.empty()) {
        const std::uint32_t candidate = registry.freeSlots.back();
        if(candidate == 0u || candidate > registry.slots.size() ||
           registry.slots[candidate - 1u].active) {
            registry.freeSlots.pop_back(); // 清理损坏/失效的回收项
            continue;
        }
        index = candidate;
        generation = registry.slots[candidate - 1u].generation + 1u;
        if(generation == 0u) generation = 1u; // 回绕跳过 0
        reuse = true;
        break;
    }

    if(index == 0u) {
        if(registry.slots.size() >= static_cast<std::size_t>(0xFFFFFFFFu)) {
            setLastError(ABI_ERROR_OUT_OF_MEMORY);
            return ABI_HANDLE_INVALID;
        }
        index = static_cast<std::uint32_t>(registry.slots.size() + 1u);
        generation = 1u;
    }

    const ABIHandle handle = makeAbiHandle(index, generation);
    HandleEntry entry{};
    entry.object   = const_cast<void*>(key);
    entry.kind     = kind;
    entry.accepted = acceptedKinds(kind);
    entry.borrowed = borrowed;

    const auto insertedObject = registry.objects.emplace(handle, entry);
    if(!insertedObject.second) {
        setLastError(ABI_ERROR_ALREADY_EXISTS);
        return ABI_HANDLE_INVALID;
    }

    bool reverseInserted = false;
    try {
        const auto insertedHandle = registry.handles.emplace(key, handle);
        if(!insertedHandle.second) {
            // 对象已有映射（调用方本应预检）；撤销本次 objects 插入，避免留下无反向映射的幽灵句柄。
            registry.objects.erase(insertedObject.first);
            setLastError(ABI_ERROR_ALREADY_EXISTS);
            return ABI_HANDLE_INVALID;
        }
        reverseInserted = true;

        if(reuse) {
            // 成功后才会从 freeSlots 弹出候选 index 并更新槽位 generation。
            if(!registry.freeSlots.empty() && registry.freeSlots.back() == index) {
                registry.freeSlots.pop_back();
            }
            HandleSlot& slot = registry.slots[index - 1u];
            slot.generation = generation;
            slot.active = true;
        } else {
            HandleSlot slot;
            slot.generation = generation;
            slot.active = true;
            registry.slots.push_back(slot); // 可能抛出；失败由下方回滚 maps
        }
    } catch(...) {
        if(reverseInserted) registry.handles.erase(key);
        registry.objects.erase(insertedObject.first);
        throw;
    }

    // 新句柄不会改变已有映射，无需递增 version；完整 ABIHandle 已包含 generation。
    return handle;
}
} // namespace detail

inline void invalidateHandle(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return;
    try {
        auto& registry = handleRegistry();
        detail::HandleDestroyTask ignored{};
        std::lock_guard<std::mutex> lock(registry.mutex);
        if(!detail::detachHandleLocked(registry, handle, nullptr, true, ignored)) return;
        if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
        else registry.bumpVersion();
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
    }
}

inline void invalidatePointer(const void* object) noexcept {
    if(object == nullptr) return;
    try {
        auto& registry = handleRegistry();
        detail::HandleDestroyTask ignored{};
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.handles.find(object);
        if(found == registry.handles.end()) return;
        const ABIHandle handle = found->second;
        if(!detail::detachHandleLocked(registry, handle, nullptr, true, ignored)) {
            // 仅清理损坏的反向映射；pending 句柄保留 handles[object] 防止重注册。
            if(registry.objects.find(handle) == registry.objects.end()) registry.handles.erase(found);
            return;
        }
        if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
        else registry.bumpVersion();
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
    }
}

} // namespace abi

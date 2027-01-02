#pragma once

#include "abi/HandleResolver.h"

#include <cstdint>
#include <memory>

// 逻辑模块：HandleOwnership
//   * 创建调用方拥有的句柄（createOwnedHandle）
//   * Owned 句柄销毁（destroyHandle：先失效句柄映射，再析构对象；存在活动
//     HandleAccessScope 时延迟回收，跨线程契约见 HandleRegistry.h）
//   * Borrowed / Transient 句柄与借用标记
//   * 销毁回调期间临时借用保护（ScopedBorrowGuard）
namespace abi {

// 创建并注册由调用方拥有的对象句柄。
// 先由 unique_ptr 临时接管对象：若 toHandle 因注册表分配失败返回无效句柄，
// 对象会随 unique_ptr 自动释放，避免只分配对象却注册失败的泄漏；只有注册成功
// 后才会 release 所有权。构造函数异常由外层的 abi::guard 负责隔离。
template <typename T>
inline ABIHandle createOwnedHandle(std::unique_ptr<T> object, HandleKind kind) noexcept {
    if(!object) {
        setLastError(ABI_ERROR_NULL_POINTER);
        return ABI_HANDLE_INVALID;
    }

    const ABIHandle handle = toHandle(object.get(), kind);
    if(handle == ABI_HANDLE_INVALID) return ABI_HANDLE_INVALID;

    // 绑定类型擦除析构器：统一生命周期 abiHandleDestroy 也能安全销毁该 Owned 句柄。
    if(!detail::setHandleDestroyer(handle, +[](void* pointer) noexcept {
           delete static_cast<T*>(pointer);
       })) {
        invalidateHandle(handle);
        return ABI_HANDLE_INVALID;
    }

    object.release();
    return handle;
}

// 精确按主类型销毁 Owned 句柄；Borrowed 或类型不匹配时拒绝并写入 LastError。
// 句柄映射先于对象析构失效；若当前存在活动 HandleAccessScope（跨线程访问中）或
// 尚无作用域但对象已入 retired，析构推迟到最后一个作用域退出后统一回收。
template <typename T>
inline void destroyHandle(ABIHandle handle, HandleKind primaryKind) noexcept {
    if(handle == ABI_HANDLE_INVALID) return;

    detail::HandleDestroyTask task{};
    try {
        auto& registry = handleRegistry();
        {
            std::lock_guard<std::mutex> lock(registry.mutex);
            const auto found = registry.objects.find(handle);
            if(found == registry.objects.end() || found->second.destroyPending) {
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

            const auto destroyObject = +[](void* pointer) noexcept {
                delete static_cast<T*>(pointer);
            };
            // 先失效再析构：析构回调重入时不会再拿到正在销毁的对象。
            // 若仍有活动 lease，物理析构延迟到最后一个 release（task.object 为空）。
            if(!detail::detachHandleLocked(registry, handle, destroyObject, false, task)) {
                setLastError(ABI_ERROR_INVALID_HANDLE);
                return;
            }
            if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
            else registry.bumpVersion();
        }
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return;
    }

    // 锁外析构；若存在 HandleAccessScope 则进入 retired 队列延迟回收。
    detail::finalizeHandleDestroy(task);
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
            const auto recordIt = registry.objects.find(existing->second);
            if(recordIt == registry.objects.end()) {
                // 反向表损坏：清掉坏映射后按未注册对象创建新借用句柄。
                registry.handles.erase(existing);
            } else {
                HandleEntry& record = recordIt->second;
                if(record.destroyPending) {
                    setLastError(ABI_ERROR_INVALID_HANDLE);
                    return ABI_HANDLE_INVALID;
                }
                if(!hasKind(record.accepted, kind)) {
                    setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                    return ABI_HANDLE_INVALID;
                }
                record.borrowed = true;
                return existing->second;
            }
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
            const auto recordIt = registry.objects.find(existing->second);
            if(recordIt != registry.objects.end()) {
                const HandleEntry& record = recordIt->second;
                if(record.destroyPending) {
                    setLastError(ABI_ERROR_INVALID_HANDLE);
                    return TransientHandle{};
                }
                if(!hasKind(record.accepted, kind)) {
                    setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
                    return TransientHandle{};
                }
                return TransientHandle(existing->second, false);
            }
            registry.handles.erase(existing);
        }
        const ABIHandle handle = detail::createHandleLocked(registry, key, kind, true);
        if(handle == ABI_HANDLE_INVALID) return TransientHandle{};
        return TransientHandle(handle, true);
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return TransientHandle{};
    }
}

// 对象是否处于借用 / 所有权不在调用方状态（例如被 StateManager 接管）。
inline bool isBorrowedPointer(const void* object) noexcept {
    if(object == nullptr) return false;
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.handles.find(object);
        if(found == registry.handles.end()) return false;
        const auto recordIt = registry.objects.find(found->second);
        return recordIt != registry.objects.end() && recordIt->second.borrowed;
    } catch(...) {
        return false;
    }
}

inline bool isBorrowedHandle(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return false;
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        return found != registry.objects.end() && found->second.borrowed;
    } catch(...) {
        return false;
    }
}

// 所有权归还调用方：解除借用标记（不改变句柄映射），之后 destroyHandle 可以销毁对象。
inline void unborrowHandle(const void* object) noexcept {
    if(object == nullptr) return;
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.handles.find(object);
        if(found == registry.handles.end()) return;
        const auto recordIt = registry.objects.find(found->second);
        if(recordIt != registry.objects.end() && !recordIt->second.destroyPending) {
            recordIt->second.borrowed = false;
        }
    } catch(...) {
    }
}

// 所有权转移事务：acquire 成功把句柄标为 Borrowed；只有调用 commit() 后
// 析构才不回滚。任何提前返回 / 异常路径都会自动 unborrowHandle，保证失败可回滚。
template <typename T>
class BorrowTransaction {
public:
    BorrowTransaction() = default;
    ~BorrowTransaction() noexcept {
        if(Object != nullptr) unborrowHandle(Object);
    }

    BorrowTransaction(const BorrowTransaction&)            = delete;
    BorrowTransaction& operator=(const BorrowTransaction&) = delete;

    [[nodiscard]] bool acquire(const T& object, HandleKind kind) noexcept {
        if(Object != nullptr) return false;
        if(borrowHandle(object, kind) == ABI_HANDLE_INVALID) return false;
        Object = static_cast<const void*>(&object);
        return true;
    }

    void commit() noexcept {Object = nullptr;}
    [[nodiscard]] bool active() const noexcept {return Object != nullptr;}

private:
    const void* Object = nullptr;
};

// 销毁回调重入保护：若对象已有句柄且当前为 Owned，构造期间临时改为 Borrowed，
// 使回调重入的 destroyHandle 被 ABI_ERROR_ACCESS_DENIED 拒绝；析构时恢复原状态。
// 对象没有句柄（例如纯 C++ 对象或已被提前失效）时为空操作。
class ScopedBorrowGuard {
public:
    explicit ScopedBorrowGuard(const void* object) noexcept {
        if(object == nullptr) return;
        try {
            auto& registry = handleRegistry();
            std::lock_guard<std::mutex> lock(registry.mutex);
            const auto found = registry.handles.find(object);
            if(found == registry.handles.end()) return;
            const auto recordIt = registry.objects.find(found->second);
            if(recordIt == registry.objects.end() || recordIt->second.borrowed ||
               recordIt->second.destroyPending) return;
            recordIt->second.borrowed = true;
            Object = object;
        } catch(...) {
        }
    }

    ~ScopedBorrowGuard() noexcept {
        if(Object != nullptr) unborrowHandle(Object);
    }

    ScopedBorrowGuard(const ScopedBorrowGuard&) = delete;
    ScopedBorrowGuard& operator=(const ScopedBorrowGuard&) = delete;

    [[nodiscard]] bool active() const noexcept {return Object != nullptr;}

private:
    const void* Object = nullptr;
};

// ---------------------------------------------------------------- 统一生命周期接口（7.3）

// Acquire 一个生命周期 lease。lease token 全局唯一；只要 lease 未 release，
// 即使句柄随后被 Destroy，物理对象也会保留到最后一个 lease 释放。
inline ABIHandleLease acquireHandle(ABIHandle handle) noexcept {
    if(!isValidAbiHandle(handle)) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return ABI_HANDLE_LEASE_INVALID;
    }

    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end() || found->second.destroyPending) {
            setLastError(ABI_ERROR_INVALID_HANDLE);
            return ABI_HANDLE_LEASE_INVALID;
        }
        if(found->second.acquireCount == 0xFFFFFFFFu) {
            setLastError(ABI_ERROR_INVALID_STATE);
            return ABI_HANDLE_LEASE_INVALID;
        }

        ABIHandleLease lease = registry.nextLeaseId++;
        if(lease == ABI_HANDLE_LEASE_INVALID) lease = registry.nextLeaseId++;
        while(registry.leases.find(lease) != registry.leases.end()) {
            lease = registry.nextLeaseId++;
            if(lease == ABI_HANDLE_LEASE_INVALID) lease = registry.nextLeaseId++;
        }

        registry.leases.emplace(lease, handle);
        ++found->second.acquireCount;
        return lease;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return ABI_HANDLE_LEASE_INVALID;
    }
}

inline ABIResult releaseHandleLease(ABIHandleLease lease) noexcept {
    if(lease == ABI_HANDLE_LEASE_INVALID) return fail(ABI_ERROR_INVALID_HANDLE);

    detail::HandleDestroyTask task{};
    try {
        {
            auto& registry = handleRegistry();
            std::lock_guard<std::mutex> lock(registry.mutex);
            const auto leaseIt = registry.leases.find(lease);
            if(leaseIt == registry.leases.end()) return fail(ABI_ERROR_INVALID_HANDLE);

            const ABIHandle handle = leaseIt->second;
            registry.leases.erase(leaseIt);

            const auto found = registry.objects.find(handle);
            if(found == registry.objects.end()) return fail(ABI_ERROR_INVALID_HANDLE);
            HandleEntry& entry = found->second;
            if(entry.acquireCount == 0u) return fail(ABI_ERROR_INVALID_STATE);

            --entry.acquireCount;
            if(entry.destroyPending && entry.acquireCount == 0u) {
                task.object = entry.object;
                task.destroy = entry.destroy;
                registry.handles.erase(entry.object);
                registry.objects.erase(found);
            }
        }
        detail::finalizeHandleDestroy(task);
        return ABI_OK;
    } catch(...) {
        return fail(ABI_ERROR_OUT_OF_MEMORY);
    }
}

// RAII 句柄访问守卫：把 lease 获取与类型安全解析绑定在一起。
// 作用域内即使其它线程请求 destroy，句柄映射会立即失效，但物理对象延迟到本守卫
// 释放最后一个 lease 后才析构，消除 toPointer 返回裸指针后的 UAF 窗口。
// 仅用于短临界区，不可跨帧 / 跨阻塞等待持有；批量访问优先使用 withObjects 的
// HandleAccessScope 以避免逐句柄加锁。
template <typename T>
class ABIHandleGuard {
public:
    ABIHandleGuard() noexcept = default;

    ABIHandleGuard(ABIHandle handle, HandleKind requiredKind) noexcept {
        Lease = acquireHandle(handle);
        if(Lease == ABI_HANDLE_LEASE_INVALID) return;
        Pointer = toPointer<T>(handle, requiredKind);
        if(Pointer == nullptr) {
            (void)releaseHandleLease(Lease);
            Lease = ABI_HANDLE_LEASE_INVALID;
        }
    }

    ~ABIHandleGuard() noexcept {reset();}

    ABIHandleGuard(const ABIHandleGuard&)            = delete;
    ABIHandleGuard& operator=(const ABIHandleGuard&) = delete;

    ABIHandleGuard(ABIHandleGuard&& other) noexcept
        : Lease(other.Lease), Pointer(other.Pointer) {
        other.Lease = ABI_HANDLE_LEASE_INVALID;
        other.Pointer = nullptr;
    }

    ABIHandleGuard& operator=(ABIHandleGuard&& other) noexcept {
        if(this != &other) {
            reset();
            Lease = other.Lease;
            Pointer = other.Pointer;
            other.Lease = ABI_HANDLE_LEASE_INVALID;
            other.Pointer = nullptr;
        }
        return *this;
    }

    [[nodiscard]] T* get() const noexcept {return Pointer;}
    [[nodiscard]] T* operator->() const noexcept {return Pointer;}
    [[nodiscard]] T& operator*() const noexcept {return *Pointer;}
    [[nodiscard]] explicit operator bool() const noexcept {return Pointer != nullptr;}
    [[nodiscard]] bool valid() const noexcept {return Pointer != nullptr;}
    [[nodiscard]] ABIHandleLease lease() const noexcept {return Lease;}

    void reset() noexcept {
        if(Lease != ABI_HANDLE_LEASE_INVALID) {
            (void)releaseHandleLease(Lease);
            Lease = ABI_HANDLE_LEASE_INVALID;
        }
        Pointer = nullptr;
    }

private:
    ABIHandleLease Lease = ABI_HANDLE_LEASE_INVALID;
    T* Pointer = nullptr;
};

template <typename T>
[[nodiscard]] inline ABIHandleGuard<T> guardHandle(ABIHandle handle,
                                                   HandleKind requiredKind) noexcept {
    return ABIHandleGuard<T>(handle, requiredKind);
}

inline bool isHandleLeaseValid(ABIHandleLease lease) noexcept {
    if(lease == ABI_HANDLE_LEASE_INVALID) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return false;
    }
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        if(registry.leases.find(lease) == registry.leases.end()) {
            setLastError(ABI_ERROR_INVALID_HANDLE);
            return false;
        }
        return true;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return false;
    }
}

inline ABIHandle handleFromLease(ABIHandleLease lease) noexcept {
    if(lease == ABI_HANDLE_LEASE_INVALID) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return ABI_HANDLE_INVALID;
    }
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.leases.find(lease);
        if(found == registry.leases.end()) {
            setLastError(ABI_ERROR_INVALID_HANDLE);
            return ABI_HANDLE_INVALID;
        }
        return found->second;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return ABI_HANDLE_INVALID;
    }
}

// 通用 Owned 句柄销毁：要求 createOwnedHandle 已登记析构器（typed destroyHandle 不受此限制）。
inline ABIResult destroyOwnedHandle(ABIHandle handle) noexcept {
    if(handle == ABI_HANDLE_INVALID) return fail(ABI_ERROR_INVALID_HANDLE);

    detail::HandleDestroyTask task{};
    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found == registry.objects.end() || found->second.destroyPending) {
            return fail(ABI_ERROR_INVALID_HANDLE);
        }
        const HandleEntry& record = found->second;
        if(record.borrowed) return fail(ABI_ERROR_ACCESS_DENIED);
        if(record.destroy == nullptr) return fail(ABI_ERROR_INVALID_STATE);

        if(!detail::detachHandleLocked(registry, handle, nullptr, false, task)) {
            return fail(ABI_ERROR_INVALID_HANDLE);
        }
        if(detail::handleInvalidationBatchDepth() != 0) detail::handleInvalidationBatchChanged() = true;
        else registry.bumpVersion();
    } catch(...) {
        return fail(ABI_ERROR_OUT_OF_MEMORY);
    }

    detail::finalizeHandleDestroy(task);
    return ABI_OK;
}

inline ABIHandleLifecycleInfo queryHandleLifecycle(ABIHandle handle) noexcept {
    ABIHandleLifecycleInfo info{};
    info.result = ABI_ERROR_INVALID_HANDLE;
    if(handle == ABI_HANDLE_INVALID) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return info;
    }

    const ABIHandleParts parts = decodeAbiHandle(handle);
    info.index = parts.index;
    info.generation = parts.generation;
    if(!isValidAbiHandle(handle)) {
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return info;
    }

    try {
        auto& registry = handleRegistry();
        std::lock_guard<std::mutex> lock(registry.mutex);
        const auto found = registry.objects.find(handle);
        if(found != registry.objects.end()) {
            const HandleEntry& record = found->second;
            if(record.destroyPending) info.phase = ABI_HANDLE_PHASE_DESTROY_PENDING;
            else if(record.acquireCount > 0u) info.phase = ABI_HANDLE_PHASE_ACQUIRED;
            else info.phase = ABI_HANDLE_PHASE_REGISTERED;
            info.ownership = record.borrowed ? ABI_HANDLE_OWNERSHIP_BORROWED : ABI_HANDLE_OWNERSHIP_OWNED;
            info.acquireCount = record.acquireCount;
            info.result = ABI_OK;
            return info;
        }

        // 不在 objects 中：若槽位历史能证明该 generation 已销毁，返回 DESTROYED；
        // 否则（0 句柄、越界 index、未来 generation）返回 INVALID。
        if(parts.index > 0u && static_cast<std::size_t>(parts.index) <= registry.slots.size()) {
            const HandleSlot& slot = registry.slots[parts.index - 1u];
            if(!slot.active || parts.generation <= slot.generation) {
                info.phase = ABI_HANDLE_PHASE_DESTROYED;
            }
        }
        setLastError(ABI_ERROR_INVALID_HANDLE);
        return info;
    } catch(...) {
        setLastError(ABI_ERROR_OUT_OF_MEMORY);
        return info;
    }
}

} // namespace abi

#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_MANAGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_MANAGER_HEADER
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <list>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E {
// 资源类别：只用于命名空间隔离与统计，不限制实际 payload 类型。
enum class ResourceType:std::uint8_t {
    Generic = 0,
    Texture,
    Shader,
    VertexBuffer,
    IndexBuffer,
    Font,
    Audio,
    RenderTarget,
    Other
};

// 资源管理器统计快照（只读诊断）。
struct ResourceManagerStats {
    std::uint64_t generation       = 0;
    std::size_t   entryCount       = 0;
    std::size_t   persistentCount  = 0;
    std::uint64_t totalBytes       = 0;
    std::uint64_t budgetBytes      = 0;
    std::uint64_t hits             = 0;
    std::uint64_t misses           = 0;
    std::uint64_t insertions       = 0;
    std::uint64_t evictions        = 0;
    std::uint64_t removals         = 0;
    std::uint64_t invalidations    = 0;
    std::uint64_t loaderFailures   = 0;
};

// 核心资源管理器：按 (ResourceType, key) 缓存任意类型的 std::shared_ptr 资源。
//
// 设计约定：
//   * 所有权：Manager 持有缓存引用；Acquire/Find 返回 shared_ptr 与调用方共享。
//     Remove/Clear/预算驱逐只释放 Manager 的缓存引用，调用方手里的 shared_ptr
//     仍然有效，资源在最后一个引用释放时由 shared_ptr 析构。
//   * 线程安全：所有公开方法可并发调用；loader 在锁外执行，允许递归调用 Manager。
//     缓存未命中时并发 loader 可能重复加载，后插入者返回先插入的缓存实例。
//   * LRU 预算：BudgetBytes 为 0 表示不限制；SetBudget/Trim/插入路径按最久未使用
//     顺序驱逐非 persistent 条目。单条资源大于预算且无其它可驱逐条目时暂时保留，
//     后续插入或显式 Trim/SetBudget 时继续收敛。
//   * 代次：条目记录创建时的 CurrentGeneration；SetGeneration 清理旧代次条目，
//     InvalidateAll 清空全部条目并递增代次（用于 Device Lost / 资产重载）。
//   * 键必须非空；空键在 Register/Acquire 中返回 false/null，不产生条目。
class ResourceManager {
public:
    using Generation = std::uint64_t;

    explicit ResourceManager(std::uint64_t budgetBytes = 0);
    ~ResourceManager();

    ResourceManager(const ResourceManager&)            = delete;
    ResourceManager& operator=(const ResourceManager&) = delete;
    ResourceManager(ResourceManager&&)                 = delete;
    ResourceManager& operator=(ResourceManager&&)      = delete;

    // ------------------------------------------------------------ 生命周期 / 代次
    [[nodiscard]] Generation getGeneration() const;
    // 切换到新代次并移除旧代次条目；返回被移除的条目数。
    std::size_t SetGeneration(Generation generation);
    // 清空全部条目并递增代次；返回被移除的条目数。
    std::size_t InvalidateAll();

    // ------------------------------------------------------------ 容量管理
    void SetBudget(std::uint64_t bytes);
    [[nodiscard]] std::uint64_t GetBudget() const;
    // 按 LRU 驱逐到预算以内；返回驱逐条目数。
    std::size_t Trim();
    // 清理当前没有外部 shared_ptr 持有且非 persistent 的条目；返回清理条目数。
    std::size_t PurgeUnreferenced();

    // ------------------------------------------------------------ 注册 / 获取
    // 直接登记一个已创建的资源；已存在同键条目时替换并返回 true（旧资源按
    // 移除处理，等调用方释放其引用后销毁）。资源为空或键为空返回 false。
    template <typename T>
    bool Register(ResourceType type, std::string key, std::shared_ptr<T> resource,
                  std::uint64_t bytes = 0, bool persistent = false);

    // 命中缓存直接返回并记为 hit；未命中时在锁外调用 loader，成功后插入缓存。
    // loader 为空、返回空或抛异常时记为 miss + loaderFailure 并返回 nullptr。
    template <typename T>
    std::shared_ptr<T> Acquire(ResourceType type, std::string key,
                               std::function<std::shared_ptr<T>()> loader,
                               std::uint64_t bytes = 0, bool persistent = false);

    // 只查找已有条目；命中会刷新 LRU，找不到返回 nullptr。
    template <typename T>
    std::shared_ptr<T> Find(ResourceType type, const std::string& key);

    // ------------------------------------------------------------ 显式释放 / 维护
    [[nodiscard]] bool Contains(ResourceType type, const std::string& key) const;
    bool Remove(ResourceType type, const std::string& key);
    std::size_t RemoveType(ResourceType type);
    // 释放全部缓存引用（不改变代次与累计统计）；返回移除条目数。
    std::size_t Clear();
    bool SetPersistent(ResourceType type, const std::string& key, bool persistent);
    // 更新已缓存资源的字节统计（例如纹理尺寸变化后）；键不存在返回 false。
    bool UpdateBytes(ResourceType type, const std::string& key, std::uint64_t bytes);
    [[nodiscard]] std::size_t Count(ResourceType type) const;
    [[nodiscard]] ResourceManagerStats GetStats() const;

private:
    struct Key {
        ResourceType type = ResourceType::Generic;
        std::string  name;

        bool operator==(const Key& other) const noexcept {
            return type == other.type && name == other.name;
        }
    };

    struct KeyHash {
        std::size_t operator()(const Key& key) const noexcept;
    };

    struct Entry {
        std::shared_ptr<void> resource;
        std::uint64_t         bytes      = 0;
        Generation            generation = 0;
        bool                  persistent = false;
        std::list<Key>::iterator usage;
    };

    using EntryMap   = std::unordered_map<Key, Entry, KeyHash>;
    using ReleaseList = std::vector<std::shared_ptr<void>>;

    bool RegisterErased(ResourceType type, std::string key, std::shared_ptr<void> resource,
                        std::uint64_t bytes, bool persistent);
    std::shared_ptr<void> AcquireErased(ResourceType type, std::string key,
                                        std::function<std::shared_ptr<void>()> loader,
                                        std::uint64_t bytes, bool persistent);
    std::shared_ptr<void> FindErased(ResourceType type, const std::string& key);

    void TouchLocked(EntryMap::iterator entry) noexcept;
    void EraseEntryLocked(EntryMap::iterator entry, ReleaseList& released, bool countRemoval);
    std::size_t EnforceBudgetLocked(const Key* protectedKey, ReleaseList& released);

    mutable std::mutex Mutex;
    EntryMap            Entries;
    std::list<Key>      Usage; // front = 最近使用，back = 最旧
    Generation          CurrentGeneration = 0;
    std::uint64_t       BudgetBytes       = 0;
    std::uint64_t       TotalBytes        = 0;
    std::uint64_t       Hits              = 0;
    std::uint64_t       Misses            = 0;
    std::uint64_t       Insertions        = 0;
    std::uint64_t       Evictions         = 0;
    std::uint64_t       Removals          = 0;
    std::uint64_t       Invalidations     = 0;
    std::uint64_t       LoaderFailures    = 0;
};

// ---------------------------------------------------------------- 模板转发

template <typename T>
bool ResourceManager::Register(ResourceType type, std::string key, std::shared_ptr<T> resource,
                               std::uint64_t bytes, bool persistent) {
    if(!resource) return false;
    return RegisterErased(type, std::move(key), std::static_pointer_cast<void>(resource), bytes, persistent);
}

template <typename T>
std::shared_ptr<T> ResourceManager::Acquire(ResourceType type, std::string key,
                                            std::function<std::shared_ptr<T>()> loader,
                                            std::uint64_t bytes, bool persistent) {
    auto erased = AcquireErased(
        type,
        std::move(key),
        [loader = std::move(loader)]() -> std::shared_ptr<void> {
            if(!loader) return nullptr;
            std::shared_ptr<T> value = loader();
            return value ? std::static_pointer_cast<void>(value) : nullptr;
        },
        bytes,
        persistent
    );
    return erased ? std::static_pointer_cast<T>(erased) : nullptr;
}

template <typename T>
std::shared_ptr<T> ResourceManager::Find(ResourceType type, const std::string& key) {
    auto erased = FindErased(type, key);
    return erased ? std::static_pointer_cast<T>(erased) : nullptr;
}

} // namespace G2E
#endif

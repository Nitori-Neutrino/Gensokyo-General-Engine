#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_CACHE_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_CACHE_HEADER
#pragma once

#include "resource/ResourceKey.h"

#include <cstddef>
#include <cstdint>
#include <list>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E::resource {
struct ResourceCacheStats {
    std::size_t entries = 0;
    std::size_t persistent = 0;
    std::uint64_t bytes = 0;
    std::uint64_t budgetBytes = 0;
    std::uint64_t hits = 0;
    std::uint64_t misses = 0;
    std::uint64_t insertions = 0;
    std::uint64_t evictions = 0;
    std::uint64_t removals = 0;
    std::uint64_t generationInvalidations = 0;
};

// CPU/Parsed 层 LRU 资源缓存：保存任意 shared_ptr 资源，按字节预算驱逐最久未使用条目。
// 主要服务于资源管线的 CPU Resource / Parsed Asset 阶段（例如解码后的 BitmapData /
// CPU Texture）；ResourceManager 的通用 Entries 仍负责运行时缓存与加载状态机。
// 线程安全；返回 shared_ptr 与调用方共享所有权；驱逐/移除只释放缓存引用。
class ResourceCache {
public:
    explicit ResourceCache(std::uint64_t budgetBytes = 0);
    ~ResourceCache() = default;

    ResourceCache(const ResourceCache&)            = delete;
    ResourceCache& operator=(const ResourceCache&) = delete;
    ResourceCache(ResourceCache&&)                 = delete;
    ResourceCache& operator=(ResourceCache&&)      = delete;

    void SetBudget(std::uint64_t bytes);
    [[nodiscard]] std::uint64_t GetBudget() const;

    template <typename T>
    bool Put(ResourceType type, std::string key, std::shared_ptr<T> resource,
             std::uint64_t bytes = 0, bool persistent = false,
             std::uint64_t generation = 0) {
        if(!resource || key.empty()) return false;
        return PutErased(type, std::move(key), std::static_pointer_cast<void>(resource),
                         bytes, persistent, generation);
    }

    template <typename T>
    [[nodiscard]] std::shared_ptr<T> Get(ResourceType type, const std::string& key) {
        std::shared_ptr<void> erased = GetErased(type, key);
        return erased ? std::static_pointer_cast<T>(erased) : nullptr;
    }

    [[nodiscard]] bool Contains(ResourceType type, const std::string& key) const;
    bool Remove(ResourceType type, const std::string& key);
    std::size_t RemoveType(ResourceType type);
    std::size_t Clear();
    std::size_t Trim();
    [[nodiscard]] std::size_t Count(ResourceType type) const;
    [[nodiscard]] std::size_t Count() const;

    // 设备/内容代次：SetGeneration 移除旧代次条目并计 generationInvalidations。
    void SetGeneration(std::uint64_t generation);
    [[nodiscard]] std::uint64_t GetGeneration() const;

    [[nodiscard]] ResourceCacheStats GetStats() const;

private:
    struct Entry {
        std::shared_ptr<void> resource;
        std::uint64_t bytes = 0;
        std::uint64_t generation = 0;
        bool persistent = false;
        std::list<ResourceKey>::iterator usage;
    };
    using EntryMap = std::unordered_map<ResourceKey, Entry, ResourceKeyHash>;
    using ReleaseList = std::vector<std::shared_ptr<void>>;

    bool PutErased(ResourceType type, std::string key, std::shared_ptr<void> resource,
                   std::uint64_t bytes, bool persistent, std::uint64_t generation);
    std::shared_ptr<void> GetErased(ResourceType type, const std::string& key);
    void TouchLocked(EntryMap::iterator entry) noexcept;
    std::size_t EnforceBudgetLocked(const ResourceKey* protectedKey, ReleaseList& released);
    void EraseLocked(EntryMap::iterator entry, ReleaseList& released, bool eviction);

    mutable std::mutex Mutex;
    EntryMap Entries;
    std::list<ResourceKey> Usage;
    std::uint64_t CurrentGeneration = 0;
    std::uint64_t BudgetBytes = 0;
    std::uint64_t TotalBytes = 0;
    std::uint64_t Hits = 0;
    std::uint64_t Misses = 0;
    std::uint64_t Insertions = 0;
    std::uint64_t Evictions = 0;
    std::uint64_t Removals = 0;
    std::uint64_t GenerationInvalidations = 0;
};
} // namespace G2E::resource
#endif

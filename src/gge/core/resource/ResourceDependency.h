#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_DEPENDENCY_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_DEPENDENCY_HEADER
#pragma once

#include "resource/ResourceKey.h"

#include <cstddef>
#include <cstdint>
#include <mutex>
#include <unordered_map>
#include <vector>

namespace G2E::resource {
struct ResourceDependencyChange {
    std::vector<ResourceKey> added;
    std::vector<ResourceKey> removed;
    std::vector<ResourceKey> current;
};

struct ResourceDependencyStats {
    std::size_t owners = 0;
    std::size_t edges = 0;
    std::uint64_t updates = 0;
    std::uint64_t rejectedCycles = 0;
    std::uint64_t removals = 0;
};

// 资源依赖图：维护 owner -> dependencies 与 target -> dependents 双向索引，
// 去重、拒绝环、支持直接/反向/传递查询。线程安全。
// 负责声明的依赖关系；资源加载时的就绪校验/eviction pin 仍由 ResourceManager
// 的缓存依赖 API 处理（两者使用相同的 ResourceKey）。
class ResourceDependencyGraph {
public:
    ResourceDependencyGraph() = default;
    ~ResourceDependencyGraph() = default;

    ResourceDependencyGraph(const ResourceDependencyGraph&)            = delete;
    ResourceDependencyGraph& operator=(const ResourceDependencyGraph&) = delete;
    ResourceDependencyGraph(ResourceDependencyGraph&&)                 = delete;
    ResourceDependencyGraph& operator=(ResourceDependencyGraph&&)      = delete;

    // 设置 owner 的依赖集合（空集合表示移除 owner 的依赖声明）。
    // 依赖键为空或会形成环时返回 false 且不修改图；change 返回本次增删/当前列表。
    bool SetDependencies(const ResourceKey& owner,
                         std::vector<ResourceKey> dependencies,
                         ResourceDependencyChange* change = nullptr);

    bool RemoveOwner(const ResourceKey& owner);
    [[nodiscard]] std::vector<ResourceKey> GetDependencies(const ResourceKey& owner) const;
    [[nodiscard]] std::vector<ResourceKey> GetDependents(const ResourceKey& target) const;
    [[nodiscard]] std::vector<ResourceKey> GetTransitiveDependencies(const ResourceKey& owner) const;
    [[nodiscard]] bool HasDependency(const ResourceKey& owner, const ResourceKey& target) const;
    [[nodiscard]] std::size_t EdgeCount() const;
    [[nodiscard]] std::size_t OwnerCount() const;
    void Clear();
    [[nodiscard]] ResourceDependencyStats GetStats() const;

private:
    bool WouldCreateCycleLocked(const ResourceKey& owner,
                                const std::vector<ResourceKey>& dependencies) const;
    void RemoveDependentEdgeLocked(const ResourceKey& target, const ResourceKey& owner) noexcept;

    mutable std::mutex Mutex;
    std::unordered_map<ResourceKey, std::vector<ResourceKey>, ResourceKeyHash> Dependencies;
    std::unordered_map<ResourceKey, std::vector<ResourceKey>, ResourceKeyHash> Dependents;
    std::uint64_t Updates = 0;
    std::uint64_t RejectedCycles = 0;
    std::uint64_t Removals = 0;
};
} // namespace G2E::resource
#endif

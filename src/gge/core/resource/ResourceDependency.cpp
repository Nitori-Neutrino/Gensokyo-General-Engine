#include "resource/ResourceDependency.h"

#include <algorithm>
#include <unordered_set>
#include <utility>

namespace G2E::resource {
namespace {
bool containsKey(const std::vector<ResourceKey>& keys, const ResourceKey& key) noexcept {
    for(const ResourceKey& candidate : keys) {
        if(candidate == key) return true;
    }
    return false;
}
} // namespace

bool ResourceDependencyGraph::WouldCreateCycleLocked(
    const ResourceKey& owner, const std::vector<ResourceKey>& dependencies) const {
    for(const ResourceKey& dependency : dependencies) {
        if(dependency == owner) return true;
    }
    std::vector<ResourceKey> stack = dependencies;
    std::unordered_set<ResourceKey, ResourceKeyHash> visited;
    try {
        visited.reserve(dependencies.size() * 2 + 1);
        while(!stack.empty()) {
            ResourceKey current = std::move(stack.back());
            stack.pop_back();
            if(current == owner) return true;
            if(!visited.insert(current).second) continue;
            const auto found = Dependencies.find(current);
            if(found == Dependencies.end()) continue;
            for(const ResourceKey& child : found->second) {
                if(child == owner) return true;
                if(visited.find(child) == visited.end()) stack.push_back(child);
            }
        }
    } catch(...) {
        // 无法完成环检测时保守拒绝，避免坏图进入缓存依赖系统。
        return true;
    }
    return false;
}

void ResourceDependencyGraph::RemoveDependentEdgeLocked(const ResourceKey& target,
                                                        const ResourceKey& owner) noexcept {
    const auto found = Dependents.find(target);
    if(found == Dependents.end()) return;
    auto& owners = found->second;
    owners.erase(std::remove(owners.begin(), owners.end(), owner), owners.end());
    if(owners.empty()) Dependents.erase(found);
}

bool ResourceDependencyGraph::SetDependencies(const ResourceKey& owner,
                                              std::vector<ResourceKey> dependencies,
                                              ResourceDependencyChange* change) {
    if(owner.name.empty()) return false;

    std::vector<ResourceKey> deduped;
    try {
        deduped.reserve(dependencies.size());
        for(const ResourceKey& dependency : dependencies) {
            if(dependency.name.empty()) return false;
            if(containsKey(deduped, dependency)) continue;
            deduped.push_back(dependency);
        }
    } catch(...) {
        return false;
    }

    std::lock_guard<std::mutex> lock(Mutex);
    if(WouldCreateCycleLocked(owner, deduped)) {
        ++RejectedCycles;
        return false;
    }

    const auto oldIt = Dependencies.find(owner);
    std::vector<ResourceKey> oldDependencies;
    if(oldIt != Dependencies.end()) {
        try {
            oldDependencies = oldIt->second;
        } catch(...) {
            return false;
        }
    }

    std::vector<ResourceKey> added;
    std::vector<ResourceKey> removed;
    try {
        for(const ResourceKey& dependency : deduped) {
            if(!containsKey(oldDependencies, dependency)) added.push_back(dependency);
        }
        for(const ResourceKey& dependency : oldDependencies) {
            if(!containsKey(deduped, dependency)) removed.push_back(dependency);
        }
    } catch(...) {
        return false;
    }

    std::vector<ResourceKey> addedReverseEdges;
    try {
        addedReverseEdges.reserve(added.size());
        for(const ResourceKey& dependency : added) {
            auto inserted = Dependents.try_emplace(dependency);
            try {
                inserted.first->second.push_back(owner);
            } catch(...) {
                if(inserted.second) Dependents.erase(inserted.first);
                throw;
            }
            addedReverseEdges.push_back(dependency);
        }
    } catch(...) {
        for(const ResourceKey& dependency : addedReverseEdges) {
            RemoveDependentEdgeLocked(dependency, owner);
        }
        return false;
    }

    try {
        if(deduped.empty()) {
            if(oldIt != Dependencies.end()) Dependencies.erase(oldIt);
        } else if(oldIt != Dependencies.end()) {
            oldIt->second = deduped;
        } else {
            Dependencies.emplace(owner, deduped);
        }
    } catch(...) {
        for(const ResourceKey& dependency : addedReverseEdges) {
            RemoveDependentEdgeLocked(dependency, owner);
        }
        return false;
    }

    for(const ResourceKey& dependency : removed) {
        RemoveDependentEdgeLocked(dependency, owner);
    }

    ++Updates;
    if(change != nullptr) {
        change->added = std::move(added);
        change->removed = std::move(removed);
        change->current = deduped;
    }
    return true;
}

bool ResourceDependencyGraph::RemoveOwner(const ResourceKey& owner) {
    if(owner.name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Dependencies.find(owner);
    if(found == Dependencies.end()) return false;
    for(const ResourceKey& dependency : found->second) {
        RemoveDependentEdgeLocked(dependency, owner);
    }
    Dependencies.erase(found);
    ++Removals;
    return true;
}

std::vector<ResourceKey> ResourceDependencyGraph::GetDependencies(const ResourceKey& owner) const {
    if(owner.name.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Dependencies.find(owner);
    if(found == Dependencies.end()) return {};
    return found->second;
}

std::vector<ResourceKey> ResourceDependencyGraph::GetDependents(const ResourceKey& target) const {
    if(target.name.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Dependents.find(target);
    if(found == Dependents.end()) return {};
    return found->second;
}

std::vector<ResourceKey> ResourceDependencyGraph::GetTransitiveDependencies(
    const ResourceKey& owner) const {
    if(owner.name.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    std::vector<ResourceKey> result;
    std::unordered_set<ResourceKey, ResourceKeyHash> visited;
    try {
        visited.insert(owner);
        std::function<void(const ResourceKey&)> visit = [&](const ResourceKey& current) {
            const auto found = Dependencies.find(current);
            if(found == Dependencies.end()) return;
            for(const ResourceKey& dependency : found->second) {
                if(!visited.insert(dependency).second) continue;
                result.push_back(dependency);
                visit(dependency);
            }
        };
        visit(owner);
    } catch(...) {
        return {};
    }
    return result;
}

bool ResourceDependencyGraph::HasDependency(const ResourceKey& owner,
                                            const ResourceKey& target) const {
    if(owner.name.empty() || target.name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Dependencies.find(owner);
    if(found == Dependencies.end()) return false;
    return containsKey(found->second, target);
}

std::size_t ResourceDependencyGraph::EdgeCount() const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::size_t edges = 0;
    for(const auto& entry : Dependencies) edges += entry.second.size();
    return edges;
}

std::size_t ResourceDependencyGraph::OwnerCount() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return Dependencies.size();
}

void ResourceDependencyGraph::Clear() {
    std::lock_guard<std::mutex> lock(Mutex);
    Dependencies.clear();
    Dependents.clear();
}

ResourceDependencyStats ResourceDependencyGraph::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    ResourceDependencyStats stats;
    stats.owners = Dependencies.size();
    for(const auto& entry : Dependencies) stats.edges += entry.second.size();
    stats.updates = Updates;
    stats.rejectedCycles = RejectedCycles;
    stats.removals = Removals;
    return stats;
}
} // namespace G2E::resource

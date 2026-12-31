#include "resource/ResourceCache.h"

#include <algorithm>
#include <utility>

namespace G2E::resource {
ResourceCache::ResourceCache(std::uint64_t budgetBytes)
    : BudgetBytes(budgetBytes) {}

void ResourceCache::SetBudget(std::uint64_t bytes) {
    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        BudgetBytes = bytes;
        try {
            released.reserve(Entries.size());
        } catch(...) {
            return;
        }
        (void)EnforceBudgetLocked(nullptr, released);
    }
}

std::uint64_t ResourceCache::GetBudget() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return BudgetBytes;
}

void ResourceCache::TouchLocked(EntryMap::iterator entry) noexcept {
    Usage.splice(Usage.begin(), Usage, entry->second.usage);
}

void ResourceCache::EraseLocked(EntryMap::iterator entry, ReleaseList& released, bool eviction) {
    const std::uint64_t bytes = entry->second.bytes;
    if(TotalBytes >= bytes) TotalBytes -= bytes;
    else TotalBytes = 0;
    Usage.erase(entry->second.usage);
    if(eviction) ++Evictions;
    else ++Removals;
    if(entry->second.resource) released.push_back(std::move(entry->second.resource));
    Entries.erase(entry);
}

std::size_t ResourceCache::EnforceBudgetLocked(const ResourceKey* protectedKey,
                                               ReleaseList& released) {
    if(BudgetBytes == 0) return 0;
    std::size_t evicted = 0;
    while(TotalBytes > BudgetBytes) {
        bool removed = false;
        for(auto it = Usage.rbegin(); it != Usage.rend(); ++it) {
            if(protectedKey != nullptr && *it == *protectedKey) continue;
            const auto found = Entries.find(*it);
            if(found == Entries.end()) continue;
            if(found->second.persistent) continue;
            EraseLocked(found, released, true);
            ++evicted;
            removed = true;
            break;
        }
        if(!removed) break;
    }
    return evicted;
}

bool ResourceCache::PutErased(ResourceType type, std::string key, std::shared_ptr<void> resource,
                              std::uint64_t bytes, bool persistent, std::uint64_t generation) {
    if(!resource || key.empty()) return false;

    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const std::uint64_t effectiveGeneration = generation == 0 ? CurrentGeneration : generation;
        try {
            released.reserve(Entries.size() + 4);
        } catch(...) {
            return false;
        }

        const ResourceKey resourceKey{type, key};
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            if(found->second.resource) {
                released.push_back(std::move(found->second.resource));
            }
            if(TotalBytes >= found->second.bytes) TotalBytes -= found->second.bytes;
            else TotalBytes = 0;
            found->second.resource = std::move(resource);
            found->second.bytes = bytes;
            found->second.generation = effectiveGeneration;
            found->second.persistent = persistent;
            TotalBytes += bytes;
            TouchLocked(found);
            ++Insertions;
            (void)EnforceBudgetLocked(&found->first, released);
            return true;
        }

        try {
            Usage.push_front(resourceKey);
        } catch(...) {
            return false;
        }
        const auto usageIt = Usage.begin();
        Entry entry;
        entry.resource = std::move(resource);
        entry.bytes = bytes;
        entry.generation = effectiveGeneration;
        entry.persistent = persistent;
        try {
            const auto inserted = Entries.emplace(resourceKey, std::move(entry));
            if(!inserted.second) {
                Usage.erase(usageIt);
                return false;
            }
            inserted.first->second.usage = usageIt;
        } catch(...) {
            Usage.erase(usageIt);
            return false;
        }
        TotalBytes += bytes;
        ++Insertions;
        (void)EnforceBudgetLocked(&resourceKey, released);
        return true;
    }
}

std::shared_ptr<void> ResourceCache::GetErased(ResourceType type, const std::string& key) {
    if(key.empty()) return nullptr;
    std::shared_ptr<void> dropped;
    std::shared_ptr<void> result;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const ResourceKey resourceKey{type, key};
        auto found = Entries.find(resourceKey);
        if(found == Entries.end()) {
            ++Misses;
            return nullptr;
        }
        if(found->second.generation != CurrentGeneration) {
            const std::uint64_t bytes = found->second.bytes;
            if(TotalBytes >= bytes) TotalBytes -= bytes;
            else TotalBytes = 0;
            Usage.erase(found->second.usage);
            dropped = std::move(found->second.resource);
            Entries.erase(found);
            ++GenerationInvalidations;
            ++Misses;
            return nullptr;
        }
        TouchLocked(found);
        ++Hits;
        result = found->second.resource;
    }
    return result;
}

bool ResourceCache::Contains(ResourceType type, const std::string& key) const {
    if(key.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Entries.find(ResourceKey{type, key});
    return found != Entries.end() && found->second.generation == CurrentGeneration;
}

bool ResourceCache::Remove(ResourceType type, const std::string& key) {
    if(key.empty()) return false;
    ReleaseList released;
    bool removed = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto found = Entries.find(ResourceKey{type, key});
        if(found != Entries.end()) {
            try {
                released.reserve(1);
            } catch(...) {
                return false;
            }
            EraseLocked(found, released, false);
            removed = true;
        }
    }
    return removed;
}

std::size_t ResourceCache::RemoveType(ResourceType type) {
    ReleaseList released;
    std::size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        std::size_t candidates = 0;
        for(const auto& entry : Entries) {
            if(entry.first.type == type) ++candidates;
        }
        try {
            released.reserve(candidates);
        } catch(...) {
            return 0;
        }
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->first.type != type) {
                ++it;
                continue;
            }
            auto eraseIt = it++;
            EraseLocked(eraseIt, released, false);
            ++count;
        }
    }
    return count;
}

std::size_t ResourceCache::Clear() {
    ReleaseList released;
    std::size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        count = Entries.size();
        try {
            released.reserve(count);
        } catch(...) {
            return 0;
        }
        for(auto it = Entries.begin(); it != Entries.end();) {
            auto eraseIt = it++;
            EraseLocked(eraseIt, released, false);
        }
        Usage.clear();
        TotalBytes = 0;
    }
    return count;
}

std::size_t ResourceCache::Trim() {
    ReleaseList released;
    std::size_t evicted = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        try {
            released.reserve(Entries.size());
        } catch(...) {
            return 0;
        }
        evicted = EnforceBudgetLocked(nullptr, released);
    }
    return evicted;
}

std::size_t ResourceCache::Count(ResourceType type) const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::size_t count = 0;
    for(const auto& entry : Entries) {
        if(entry.first.type == type && entry.second.generation == CurrentGeneration) ++count;
    }
    return count;
}

std::size_t ResourceCache::Count() const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::size_t count = 0;
    for(const auto& entry : Entries) {
        if(entry.second.generation == CurrentGeneration) ++count;
    }
    return count;
}

void ResourceCache::SetGeneration(std::uint64_t generation) {
    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(generation == CurrentGeneration) return;
        try {
            released.reserve(Entries.size());
        } catch(...) {
            return;
        }
        CurrentGeneration = generation;
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->second.generation == generation) {
                ++it;
                continue;
            }
            auto eraseIt = it++;
            const std::uint64_t bytes = eraseIt->second.bytes;
            if(TotalBytes >= bytes) TotalBytes -= bytes;
            else TotalBytes = 0;
            Usage.erase(eraseIt->second.usage);
            if(eraseIt->second.resource) released.push_back(std::move(eraseIt->second.resource));
            Entries.erase(eraseIt);
            ++GenerationInvalidations;
        }
    }
}

std::uint64_t ResourceCache::GetGeneration() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return CurrentGeneration;
}

ResourceCacheStats ResourceCache::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    ResourceCacheStats stats;
    stats.entries = Entries.size();
    stats.bytes = TotalBytes;
    stats.budgetBytes = BudgetBytes;
    stats.hits = Hits;
    stats.misses = Misses;
    stats.insertions = Insertions;
    stats.evictions = Evictions;
    stats.removals = Removals;
    stats.generationInvalidations = GenerationInvalidations;
    for(const auto& entry : Entries) {
        if(entry.second.persistent) ++stats.persistent;
    }
    return stats;
}
} // namespace G2E::resource

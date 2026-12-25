#include "ResourceManager.h"

#include <utility>

namespace G2E {

std::size_t ResourceManager::KeyHash::operator()(const Key& key) const noexcept {
    const std::size_t nameHash = std::hash<std::string>{}(key.name);
    const std::size_t typeHash = static_cast<std::size_t>(key.type);
    return nameHash ^ (typeHash * 0x9e3779b9u + (nameHash << 6) + (nameHash >> 2));
}

ResourceManager::ResourceManager(std::uint64_t budgetBytes)
    : BudgetBytes(budgetBytes) {
}

ResourceManager::~ResourceManager() {
    Clear();
}

ResourceManager::Generation ResourceManager::getGeneration() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return CurrentGeneration;
}

void ResourceManager::TouchLocked(EntryMap::iterator entry) noexcept {
    Usage.splice(Usage.begin(), Usage, entry->second.usage);
}

void ResourceManager::EraseEntryLocked(EntryMap::iterator entry, ReleaseList& released, bool countRemoval) {
    TotalBytes -= entry->second.bytes;
    Usage.erase(entry->second.usage);
    if(entry->second.resource) released.push_back(std::move(entry->second.resource));
    Entries.erase(entry);
    if(countRemoval) ++Removals;
}

std::size_t ResourceManager::EnforceBudgetLocked(const Key* protectedKey, ReleaseList& released) {
    if(BudgetBytes == 0) return 0;

    std::size_t evicted = 0;
    while(TotalBytes > BudgetBytes) {
        bool removed = false;
        // 从最旧到最新扫描：跳过 persistent 与被保护键，找到第一个可驱逐条目。
        for(auto it = Usage.rbegin(); it != Usage.rend(); ++it) {
            const Key& key = *it;
            auto found = Entries.find(key);
            if(found == Entries.end()) continue;
            if(found->second.persistent) continue;
            if(protectedKey != nullptr && key == *protectedKey) continue;

            TotalBytes -= found->second.bytes;
            Usage.erase(found->second.usage);
            if(found->second.resource) released.push_back(std::move(found->second.resource));
            Entries.erase(found);
            ++Evictions;
            ++evicted;
            removed = true;
            break;
        }
        if(!removed) break;
    }
    return evicted;
}

bool ResourceManager::RegisterErased(ResourceType type, std::string key, std::shared_ptr<void> resource,
                                     std::uint64_t bytes, bool persistent) {
    if(!resource || key.empty()) return false;

    ReleaseList released;
    bool result = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        Key resourceKey{type, std::move(key)};
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            // 同键替换：旧资源移出后由 released 在锁外释放。
            TotalBytes -= found->second.bytes;
            if(found->second.resource) released.push_back(std::move(found->second.resource));
            found->second.resource = std::move(resource);
            found->second.bytes = bytes;
            found->second.generation = CurrentGeneration;
            found->second.persistent = persistent;
            TotalBytes += bytes;
            TouchLocked(found);
            ++Insertions;
            EnforceBudgetLocked(&found->first, released);
            result = true;
        } else {
            Entry entry;
            entry.resource = std::move(resource);
            entry.bytes = bytes;
            entry.generation = CurrentGeneration;
            entry.persistent = persistent;

            Usage.push_front(resourceKey);
            const auto usageIt = Usage.begin();
            try {
                auto inserted = Entries.emplace(std::move(resourceKey), std::move(entry));
                if(inserted.second) {
                    inserted.first->second.usage = usageIt;
                    TotalBytes += bytes;
                    ++Insertions;
                    EnforceBudgetLocked(&inserted.first->first, released);
                    result = true;
                } else {
                    Usage.erase(usageIt);
                }
            } catch(...) {
                Usage.erase(usageIt);
                throw;
            }
        }
    }
    return result;
}

std::shared_ptr<void> ResourceManager::AcquireErased(ResourceType type, std::string key,
                                                     std::function<std::shared_ptr<void>()> loader,
                                                     std::uint64_t bytes, bool persistent) {
    if(key.empty()) return nullptr;

    Key resourceKey{type, std::move(key)};
    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            if(found->second.generation == CurrentGeneration) {
                TouchLocked(found);
                ++Hits;
                return found->second.resource;
            }
            EraseEntryLocked(found, released, false);
            ++Invalidations;
        }
        ++Misses;
    }
    // 过期条目的旧资源在锁外立即释放，避免 loader 执行期间继续持有。
    released.clear();

    if(!loader) {
        std::lock_guard<std::mutex> lock(Mutex);
        ++LoaderFailures;
        return nullptr;
    }

    std::shared_ptr<void> loaded;
    try {
        loaded = loader();
    } catch(...) {
        std::lock_guard<std::mutex> lock(Mutex);
        ++LoaderFailures;
        return nullptr;
    }
    if(!loaded) {
        std::lock_guard<std::mutex> lock(Mutex);
        ++LoaderFailures;
        return nullptr;
    }

    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            if(found->second.generation == CurrentGeneration) {
                // 并发加载：另一个线程已经插入同一键，返回已有缓存实例。
                TouchLocked(found);
                return found->second.resource;
            }
            EraseEntryLocked(found, released, false);
            ++Invalidations;
        }

        Entry entry;
        entry.resource = loaded;
        entry.bytes = bytes;
        entry.generation = CurrentGeneration;
        entry.persistent = persistent;

        Usage.push_front(resourceKey);
        const auto usageIt = Usage.begin();
        try {
            auto inserted = Entries.emplace(resourceKey, std::move(entry));
            if(inserted.second) {
                inserted.first->second.usage = usageIt;
                TotalBytes += bytes;
                ++Insertions;
                EnforceBudgetLocked(&inserted.first->first, released);
            } else {
                Usage.erase(usageIt);
            }
        } catch(...) {
            Usage.erase(usageIt);
            throw;
        }
    }
    return loaded;
}

std::shared_ptr<void> ResourceManager::FindErased(ResourceType type, const std::string& key) {
    if(key.empty()) return nullptr;

    ReleaseList released;
    std::shared_ptr<void> result;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found == Entries.end()) {
            ++Misses;
            return nullptr;
        }
        if(found->second.generation != CurrentGeneration) {
            EraseEntryLocked(found, released, false);
            ++Invalidations;
            ++Misses;
            return nullptr;
        }
        TouchLocked(found);
        ++Hits;
        result = found->second.resource;
    }
    return result;
}

bool ResourceManager::Contains(ResourceType type, const std::string& key) const {
    if(key.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Entries.find(Key{type, key});
    return found != Entries.end() && found->second.generation == CurrentGeneration;
}

bool ResourceManager::Remove(ResourceType type, const std::string& key) {
    if(key.empty()) return false;

    ReleaseList released;
    bool removed = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found != Entries.end()) {
            EraseEntryLocked(found, released, true);
            removed = true;
        }
    }
    return removed;
}

std::size_t ResourceManager::RemoveType(ResourceType type) {
    ReleaseList released;
    std::size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->first.type != type) {
                ++it;
                continue;
            }
            auto eraseIt = it++;
            EraseEntryLocked(eraseIt, released, true);
            ++count;
        }
    }
    return count;
}

std::size_t ResourceManager::Clear() {
    ReleaseList released;
    std::size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        count = Entries.size();
        for(auto& entry : Entries) {
            if(entry.second.resource) released.push_back(std::move(entry.second.resource));
        }
        Entries.clear();
        Usage.clear();
        TotalBytes = 0;
        Removals += count;
    }
    return count;
}

std::size_t ResourceManager::SetGeneration(Generation generation) {
    ReleaseList released;
    std::size_t removed = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(generation == CurrentGeneration) return 0;

        CurrentGeneration = generation;
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->second.generation == generation) {
                ++it;
                continue;
            }
            auto eraseIt = it++;
            EraseEntryLocked(eraseIt, released, false);
            ++removed;
        }
        Invalidations += removed;
    }
    return removed;
}

std::size_t ResourceManager::InvalidateAll() {
    ReleaseList released;
    std::size_t removed = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        ++CurrentGeneration;
        removed = Entries.size();
        for(auto& entry : Entries) {
            if(entry.second.resource) released.push_back(std::move(entry.second.resource));
        }
        Entries.clear();
        Usage.clear();
        TotalBytes = 0;
        Invalidations += removed;
    }
    return removed;
}

void ResourceManager::SetBudget(std::uint64_t bytes) {
    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        BudgetBytes = bytes;
        EnforceBudgetLocked(nullptr, released);
    }
}

std::uint64_t ResourceManager::GetBudget() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return BudgetBytes;
}

std::size_t ResourceManager::Trim() {
    ReleaseList released;
    std::size_t evicted = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        evicted = EnforceBudgetLocked(nullptr, released);
    }
    return evicted;
}

std::size_t ResourceManager::PurgeUnreferenced() {
    ReleaseList released;
    std::size_t purged = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(!it->second.persistent && it->second.resource.use_count() <= 1) {
                auto eraseIt = it++;
                EraseEntryLocked(eraseIt, released, false);
                ++Evictions;
                ++purged;
            } else {
                ++it;
            }
        }
    }
    return purged;
}

bool ResourceManager::SetPersistent(ResourceType type, const std::string& key, bool persistent) {
    if(key.empty()) return false;

    ReleaseList released;
    bool updated = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found != Entries.end() && found->second.generation == CurrentGeneration) {
            found->second.persistent = persistent;
            updated = true;
            if(!persistent) EnforceBudgetLocked(nullptr, released);
        }
    }
    return updated;
}

bool ResourceManager::UpdateBytes(ResourceType type, const std::string& key, std::uint64_t bytes) {
    if(key.empty()) return false;

    ReleaseList released;
    bool updated = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found != Entries.end() && found->second.generation == CurrentGeneration) {
            TotalBytes -= found->second.bytes;
            found->second.bytes = bytes;
            TotalBytes += bytes;
            updated = true;
            EnforceBudgetLocked(&found->first, released);
        }
    }
    return updated;
}

std::size_t ResourceManager::Count(ResourceType type) const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::size_t count = 0;
    for(const auto& entry : Entries) {
        if(entry.first.type == type && entry.second.generation == CurrentGeneration) ++count;
    }
    return count;
}

ResourceManagerStats ResourceManager::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    ResourceManagerStats stats{};
    stats.generation      = CurrentGeneration;
    stats.entryCount      = Entries.size();
    stats.totalBytes      = TotalBytes;
    stats.budgetBytes     = BudgetBytes;
    stats.hits            = Hits;
    stats.misses          = Misses;
    stats.insertions      = Insertions;
    stats.evictions       = Evictions;
    stats.removals        = Removals;
    stats.invalidations   = Invalidations;
    stats.loaderFailures  = LoaderFailures;
    for(const auto& entry : Entries) {
        if(entry.second.persistent) ++stats.persistentCount;
    }
    return stats;
}

} // namespace G2E

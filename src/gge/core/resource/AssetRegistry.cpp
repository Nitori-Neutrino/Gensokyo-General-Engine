#include "resource/AssetRegistry.h"

#include <utility>

namespace G2E::resource {
bool AssetRegistry::Register(AssetDescriptor descriptor) {
    if(!descriptor.isValid()) {
        std::lock_guard<std::mutex> lock(Mutex);
        ++Rejected;
        return false;
    }
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(descriptor.key);
        if(found != Entries.end()) {
            found->second = std::move(descriptor);
            ++Replacements;
        } else {
            Entries.emplace(descriptor.key, std::move(descriptor));
        }
        ++Registrations;
        return true;
    } catch(...) {
        std::lock_guard<std::mutex> lock(Mutex);
        ++Rejected;
        return false;
    }
}

bool AssetRegistry::Unregister(ResourceType type, const std::string& key) {
    return Unregister(ResourceKey{type, key});
}

bool AssetRegistry::Unregister(const ResourceKey& key) {
    if(key.name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto erased = Entries.erase(key);
    if(erased == 0) return false;
    ++Unregistrations;
    return true;
}

bool AssetRegistry::Contains(ResourceType type, const std::string& key) const {
    return Contains(ResourceKey{type, key});
}

bool AssetRegistry::Contains(const ResourceKey& key) const {
    if(key.name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    return Entries.find(key) != Entries.end();
}

std::optional<AssetDescriptor> AssetRegistry::Find(ResourceType type,
                                                   const std::string& key) const {
    return Find(ResourceKey{type, key});
}

std::optional<AssetDescriptor> AssetRegistry::Find(const ResourceKey& key) const {
    if(key.name.empty()) return std::nullopt;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Entries.find(key);
    if(found == Entries.end()) return std::nullopt;
    return found->second;
}

std::vector<AssetDescriptor> AssetRegistry::FindByKind(AssetKind kind) const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::vector<AssetDescriptor> result;
    result.reserve(Entries.size());
    for(const auto& entry : Entries) {
        if(entry.second.kind == kind) result.push_back(entry.second);
    }
    return result;
}

std::vector<AssetDescriptor> AssetRegistry::FindByPath(const std::string& path) const {
    if(path.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    std::vector<AssetDescriptor> result;
    for(const auto& entry : Entries) {
        if(entry.second.sourcePath == path) result.push_back(entry.second);
    }
    return result;
}

std::vector<ResourceKey> AssetRegistry::GetKeys() const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::vector<ResourceKey> keys;
    keys.reserve(Entries.size());
    for(const auto& entry : Entries) keys.push_back(entry.first);
    return keys;
}

std::size_t AssetRegistry::Count() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return Entries.size();
}

void AssetRegistry::Clear() {
    std::lock_guard<std::mutex> lock(Mutex);
    Entries.clear();
}

AssetRegistryStats AssetRegistry::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    AssetRegistryStats stats;
    stats.count = Entries.size();
    for(const auto& entry : Entries) {
        if(entry.second.sourceKind == AssetSourceKind::File) ++stats.fileEntries;
    }
    stats.registrations = Registrations;
    stats.replacements = Replacements;
    stats.unregistrations = Unregistrations;
    stats.rejected = Rejected;
    return stats;
}
} // namespace G2E::resource

#ifndef GENSOKYO_GENERAL_ENGINE_ASSET_REGISTRY_HEADER
#define GENSOKYO_GENERAL_ENGINE_ASSET_REGISTRY_HEADER
#pragma once

#include "resource/AssetDescriptor.h"

#include <cstddef>
#include <cstdint>
#include <mutex>
#include <optional>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E::resource {
struct AssetRegistryStats {
    std::size_t count = 0;
    std::size_t fileEntries = 0;
    std::uint64_t registrations = 0;
    std::uint64_t replacements = 0;
    std::uint64_t unregistrations = 0;
    std::uint64_t rejected = 0;
};

// 资源注册表：保存 AssetDescriptor 元数据（键/类型/来源/解析器/依赖键），
// 不拥有资源对象或 GPU 资源。线程安全；查询返回描述符副本。
class AssetRegistry {
public:
    AssetRegistry() = default;
    ~AssetRegistry() = default;

    AssetRegistry(const AssetRegistry&)            = delete;
    AssetRegistry& operator=(const AssetRegistry&) = delete;
    AssetRegistry(AssetRegistry&&)                 = delete;
    AssetRegistry& operator=(AssetRegistry&&)      = delete;

    // 登记/更新资源描述；空键返回 false。同键已存在时替换描述并计 replacements。
    bool Register(AssetDescriptor descriptor);
    bool Unregister(ResourceType type, const std::string& key);
    bool Unregister(const ResourceKey& key);

    [[nodiscard]] bool Contains(ResourceType type, const std::string& key) const;
    [[nodiscard]] bool Contains(const ResourceKey& key) const;
    [[nodiscard]] std::optional<AssetDescriptor> Find(ResourceType type,
                                                       const std::string& key) const;
    [[nodiscard]] std::optional<AssetDescriptor> Find(const ResourceKey& key) const;

    [[nodiscard]] std::vector<AssetDescriptor> FindByKind(AssetKind kind) const;
    [[nodiscard]] std::vector<AssetDescriptor> FindByPath(const std::string& path) const;
    [[nodiscard]] std::vector<ResourceKey> GetKeys() const;

    [[nodiscard]] std::size_t Count() const;
    void Clear();
    [[nodiscard]] AssetRegistryStats GetStats() const;

private:
    mutable std::mutex Mutex;
    std::unordered_map<ResourceKey, AssetDescriptor, ResourceKeyHash> Entries;
    std::uint64_t Registrations = 0;
    std::uint64_t Replacements = 0;
    std::uint64_t Unregistrations = 0;
    std::uint64_t Rejected = 0;
};
} // namespace G2E::resource
#endif

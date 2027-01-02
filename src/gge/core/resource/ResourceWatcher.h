#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_WATCHER_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_WATCHER_HEADER
#pragma once

#include "resource/ResourceKey.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <mutex>
#include <string>
#include <unordered_map>

namespace G2E::resource {
using ResourceChangedCallback =
    std::function<void(const ResourceKey& key, const std::string& path, std::uint64_t version)>;

// 文件变化检测模式：
//   * FileStamp（默认，快速）：仅比较文件大小 + 最后写入时间，开销最小；
//   * ContentHash：在快速指纹之外额外校验文件内容 FNV-1a，可检测同尺寸且时间戳
//     未变化的内容修改（或时间戳精度不足的情况），需要逐次读取文件，适合重要资源。
enum class ResourceWatchMode : std::uint8_t {
    FileStamp = 0,
    ContentHash = 1
};

struct ResourceWatcherStats {
    std::size_t watched = 0;
    std::uint64_t polls = 0;
    std::uint64_t changes = 0;
    std::uint64_t callbackFailures = 0;
    std::uint64_t missingFiles = 0;
    std::uint64_t contentHashChecks = 0;
    std::uint64_t stalePollResults = 0;
};

// 热更新文件监视器：基于文件大小 + 最后写入时间轮询（不占用额外线程）。
// Watch() 记录当前文件指纹；Poll() 检测新增/修改/删除并递增版本号，在锁外调用
// 对应回调（回调异常被隔离），供 AssetPipeline 重新加载资源。线程安全。
// Poll() 采用快照两阶段：持锁时只复制监视项，文件系统查询全部在锁外进行，
// 结果提交前重新加锁并校验条目身份/版本，避免阻塞 Watch / Unwatch / GetStats。
class ResourceWatcher {
public:
    ResourceWatcher() = default;
    ~ResourceWatcher() = default;

    ResourceWatcher(const ResourceWatcher&)            = delete;
    ResourceWatcher& operator=(const ResourceWatcher&) = delete;
    ResourceWatcher(ResourceWatcher&&)                 = delete;
    ResourceWatcher& operator=(ResourceWatcher&&)      = delete;

    // 注册/更新监视项；空键或空路径返回 false。已有键替换路径与回调，
    // 指纹从当前文件状态重新开始（不会立即触发变更）。
    // mode 默认为快速文件指纹；重要资源可指定 ResourceWatchMode::ContentHash。
    bool Watch(const ResourceKey& key, std::string path,
               ResourceChangedCallback callback = {},
               ResourceWatchMode mode = ResourceWatchMode::FileStamp);
    bool Unwatch(const ResourceKey& key);
    void Clear();
    [[nodiscard]] bool IsWatching(const ResourceKey& key) const;
    [[nodiscard]] std::size_t Count() const;

    // 轮询全部监视项；每个实际变化（含新建/删除）递增版本并触发回调；返回变化数量。
    std::size_t Poll();

    [[nodiscard]] ResourceWatcherStats GetStats() const;

    // 供诊断/测试：计算路径当前指纹（不存在返回 0）。
    [[nodiscard]] static std::uint64_t ComputeFileStamp(const std::string& path) noexcept;
    // 供诊断/测试与 ContentHash 模式：计算文件内容 FNV-1a（不存在/读取失败返回 0）。
    [[nodiscard]] static std::uint64_t ComputeFileContentHash(const std::string& path) noexcept;

private:
    struct Entry {
        ResourceKey key;
        std::string path;
        std::uint64_t stamp = 0;
        std::uint64_t contentHash = 0;
        std::uint64_t version = 0;
        std::uint64_t registrationId = 0;
        ResourceWatchMode mode = ResourceWatchMode::FileStamp;
        ResourceChangedCallback callback;
    };

    mutable std::mutex Mutex;
    std::unordered_map<ResourceKey, Entry, ResourceKeyHash> Entries;
    std::uint64_t NextRegistrationId = 0;
    std::uint64_t Polls = 0;
    std::uint64_t Changes = 0;
    std::uint64_t CallbackFailures = 0;
    std::uint64_t ContentHashChecks = 0;
    std::uint64_t StalePollResults = 0;
};
} // namespace G2E::resource
#endif

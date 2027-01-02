#include "resource/ResourceWatcher.h"

#include <chrono>
#include <filesystem>
#include <fstream>
#include <utility>
#include <vector>

namespace G2E::resource {
std::uint64_t ResourceWatcher::ComputeFileStamp(const std::string& path) noexcept {
    if(path.empty()) return 0;
    try {
        std::error_code ec;
        const std::filesystem::path filePath = std::filesystem::u8path(path);
        const auto status = std::filesystem::status(filePath, ec);
        if(ec || !std::filesystem::exists(status)) return 0;
        const auto size = std::filesystem::file_size(filePath, ec);
        std::uint64_t byteSize = ec ? 0 : static_cast<std::uint64_t>(size);
        const auto writeTime = std::filesystem::last_write_time(filePath, ec);
        std::uint64_t ticks = 0;
        if(!ec) {
            const auto nanoseconds = std::chrono::duration_cast<std::chrono::nanoseconds>(
                writeTime.time_since_epoch()).count();
            ticks = static_cast<std::uint64_t>(nanoseconds);
        }
        std::uint64_t hash = ticks ^ (byteSize * 0x9e3779b97f4a7c15ull);
        hash ^= hash >> 33;
        hash *= 0xff51afd7ed558ccdull;
        hash ^= hash >> 33;
        return hash == 0 ? 1 : hash;
    } catch(...) {
        return 0;
    }
}

std::uint64_t ResourceWatcher::ComputeFileContentHash(const std::string& path) noexcept {
    if(path.empty()) return 0;
    try {
        const std::filesystem::path filePath = std::filesystem::u8path(path);
        std::ifstream stream(filePath, std::ios::binary);
        if(!stream) return 0;
        std::uint64_t hash = 14695981039346656037ull;
        char buffer[65536];
        for(;;) {
            stream.read(buffer, static_cast<std::streamsize>(sizeof(buffer)));
            const std::streamsize readBytes = stream.gcount();
            if(readBytes <= 0) break;
            for(std::streamsize index = 0; index < readBytes; ++index) {
                hash ^= static_cast<unsigned char>(buffer[index]);
                hash *= 1099511628211ull;
            }
            if(!stream) {
                if(stream.eof()) break;
                return 0; // 读取错误：按不可用处理
            }
        }
        if(stream.bad()) return 0;
        return hash == 0 ? 1 : hash;
    } catch(...) {
        return 0;
    }
}

bool ResourceWatcher::Watch(const ResourceKey& key, std::string path,
                            ResourceChangedCallback callback,
                            ResourceWatchMode mode) {
    if(key.name.empty() || path.empty()) return false;
    // 文件系统查询全部在锁外完成，避免阻塞其他线程。
    const std::uint64_t stamp = ComputeFileStamp(path);
    const std::uint64_t contentHash =
        (mode == ResourceWatchMode::ContentHash && stamp != 0)
            ? ComputeFileContentHash(path)
            : 0;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const std::uint64_t registrationId = ++NextRegistrationId;
        auto found = Entries.find(key);
        if(found != Entries.end()) {
            found->second.path = std::move(path);
            found->second.stamp = stamp;
            found->second.contentHash = contentHash;
            found->second.mode = mode;
            found->second.registrationId = registrationId;
            found->second.callback = std::move(callback);
            return true;
        }
        Entry entry;
        entry.key = key;
        entry.path = std::move(path);
        entry.stamp = stamp;
        entry.contentHash = contentHash;
        entry.version = 0;
        entry.registrationId = registrationId;
        entry.mode = mode;
        entry.callback = std::move(callback);
        Entries.emplace(key, std::move(entry));
        return true;
    } catch(...) {
        return false;
    }
}

bool ResourceWatcher::Unwatch(const ResourceKey& key) {
    if(key.name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    return Entries.erase(key) > 0;
}

void ResourceWatcher::Clear() {
    std::lock_guard<std::mutex> lock(Mutex);
    Entries.clear();
}

bool ResourceWatcher::IsWatching(const ResourceKey& key) const {
    if(key.name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    return Entries.find(key) != Entries.end();
}

std::size_t ResourceWatcher::Count() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return Entries.size();
}

std::size_t ResourceWatcher::Poll() {
    // 第一阶段（持锁）：仅复制监视项快照，不执行任何文件系统查询。
    struct Snapshot {
        ResourceKey key;
        std::string path;
        std::uint64_t stamp = 0;
        std::uint64_t contentHash = 0;
        std::uint64_t version = 0;
        std::uint64_t registrationId = 0;
        ResourceWatchMode mode = ResourceWatchMode::FileStamp;
    };
    struct Evaluated {
        Snapshot snapshot;
        std::uint64_t currentStamp = 0;
        std::uint64_t currentContentHash = 0;
        bool changed = false;
        bool hashRefreshed = false;
    };
    struct PendingCallback {
        ResourceKey key;
        std::string path;
        ResourceChangedCallback callback;
        std::uint64_t version = 0;
    };

    std::vector<Snapshot> snapshots;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        ++Polls;
        snapshots.reserve(Entries.size());
        for(const auto& item : Entries) {
            const Entry& entry = item.second;
            snapshots.push_back(Snapshot{entry.key, entry.path, entry.stamp, entry.contentHash,
                                         entry.version, entry.registrationId, entry.mode});
        }
    }

    // 第二阶段（锁外）：执行文件系统状态 / 内容哈希检查，避免阻塞其他线程。
    std::vector<Evaluated> evaluated;
    evaluated.reserve(snapshots.size());
    std::uint64_t hashChecks = 0;
    for(const Snapshot& snapshot : snapshots) {
        const std::uint64_t currentStamp = ComputeFileStamp(snapshot.path);
        std::uint64_t currentContentHash = 0;
        if(snapshot.mode == ResourceWatchMode::ContentHash && currentStamp != 0) {
            currentContentHash = ComputeFileContentHash(snapshot.path);
            ++hashChecks;
        }
        bool changed = currentStamp != snapshot.stamp;
        bool hashRefreshed = false;
        if(!changed && snapshot.mode == ResourceWatchMode::ContentHash && currentStamp != 0 &&
           currentContentHash != 0) {
            if(snapshot.contentHash == 0) {
                // 之前哈希不可用：只补记当前哈希，不误报变更。
                hashRefreshed = true;
            } else if(currentContentHash != snapshot.contentHash) {
                changed = true;
            }
        }
        evaluated.push_back(Evaluated{snapshot, currentStamp, currentContentHash,
                                      changed, hashRefreshed});
    }

    // 第三阶段（重新持锁）：确认条目仍存在且未被 Watch / Unwatch / 其他 Poll 改变。
    std::vector<PendingCallback> pending;
    std::size_t changedCount = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        ContentHashChecks += hashChecks;
        for(const Evaluated& item : evaluated) {
            auto found = Entries.find(item.snapshot.key);
            const bool stillCurrent = found != Entries.end() &&
                found->second.registrationId == item.snapshot.registrationId &&
                found->second.version == item.snapshot.version &&
                found->second.stamp == item.snapshot.stamp &&
                found->second.contentHash == item.snapshot.contentHash &&
                found->second.mode == item.snapshot.mode &&
                found->second.path == item.snapshot.path;
            if(!stillCurrent) {
                ++StalePollResults;
                continue;
            }
            Entry& entry = found->second;
            if(item.changed) {
                entry.stamp = item.currentStamp;
                entry.contentHash = item.currentContentHash;
                ++entry.version;
                ++Changes;
                ++changedCount;
                if(entry.callback) {
                    try {
                        pending.push_back(PendingCallback{entry.key, entry.path,
                                                          entry.callback, entry.version});
                    } catch(...) {
                        // 分配失败时仍保留已更新的指纹与版本，避免后续重复触发。
                    }
                }
            } else if(item.hashRefreshed) {
                entry.contentHash = item.currentContentHash;
            }
        }
    }

    // 第四阶段（锁外）：调用回调，异常隔离并计数。
    for(const PendingCallback& item : pending) {
        try {
            item.callback(item.key, item.path, item.version);
        } catch(...) {
            std::lock_guard<std::mutex> lock(Mutex);
            ++CallbackFailures;
        }
    }
    return changedCount;
}

ResourceWatcherStats ResourceWatcher::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    ResourceWatcherStats stats;
    stats.watched = Entries.size();
    stats.polls = Polls;
    stats.changes = Changes;
    stats.callbackFailures = CallbackFailures;
    stats.contentHashChecks = ContentHashChecks;
    stats.stalePollResults = StalePollResults;
    std::size_t missing = 0;
    for(const auto& entry : Entries) {
        if(entry.second.stamp == 0) ++missing;
    }
    stats.missingFiles = missing;
    return stats;
}
} // namespace G2E::resource

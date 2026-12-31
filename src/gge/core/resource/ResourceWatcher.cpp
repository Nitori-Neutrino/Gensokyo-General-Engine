#include "resource/ResourceWatcher.h"

#include <chrono>
#include <filesystem>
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

bool ResourceWatcher::Watch(const ResourceKey& key, std::string path,
                            ResourceChangedCallback callback) {
    if(key.name.empty() || path.empty()) return false;
    const std::uint64_t stamp = ComputeFileStamp(path);
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(key);
        if(found != Entries.end()) {
            found->second.path = std::move(path);
            found->second.stamp = stamp;
            found->second.callback = std::move(callback);
            return true;
        }
        Entry entry;
        entry.key = key;
        entry.path = std::move(path);
        entry.stamp = stamp;
        entry.version = 0;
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
    struct PendingCallback {
        ResourceKey key;
        std::string path;
        ResourceChangedCallback callback;
        std::uint64_t version = 0;
    };
    std::vector<PendingCallback> pending;
    std::size_t changed = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        ++Polls;
        for(auto& item : Entries) {
            Entry& entry = item.second;
            const std::uint64_t current = ComputeFileStamp(entry.path);
            if(current == entry.stamp) continue;
            entry.stamp = current;
            ++entry.version;
            ++Changes;
            ++changed;
            if(entry.callback) {
                try {
                    pending.push_back(PendingCallback{entry.key, entry.path,
                                                      entry.callback, entry.version});
                } catch(...) {
                    // 分配失败时仍保留已更新的指纹与版本，避免后续重复触发。
                }
            }
        }
    }

    for(const PendingCallback& item : pending) {
        try {
            item.callback(item.key, item.path, item.version);
        } catch(...) {
            std::lock_guard<std::mutex> lock(Mutex);
            ++CallbackFailures;
        }
    }
    return changed;
}

ResourceWatcherStats ResourceWatcher::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    ResourceWatcherStats stats;
    stats.watched = Entries.size();
    stats.polls = Polls;
    stats.changes = Changes;
    stats.callbackFailures = CallbackFailures;
    std::size_t missing = 0;
    for(const auto& entry : Entries) {
        if(entry.second.stamp == 0) ++missing;
    }
    stats.missingFiles = missing;
    return stats;
}
} // namespace G2E::resource

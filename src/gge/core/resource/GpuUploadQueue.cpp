#include "resource/GpuUploadQueue.h"

#include <utility>

namespace G2E::resource {
std::uint64_t GpuUploadQueue::Enqueue(Generation requiredGeneration, Task task) {
    if(!task) return 0;
    std::lock_guard<std::mutex> lock(Mutex);
    const std::uint64_t id = NextId++;
    Pending.push_back(Entry{id, requiredGeneration, std::move(task)});
    ++Enqueued;
    return id;
}

void GpuUploadQueue::ExecuteEntry(Entry& entry, bool& ok) {
    ok = true;
    if(!entry.task) {
        ok = false;
        return;
    }
    try {
        entry.task();
    } catch(...) {
        ok = false;
    }
}

void GpuUploadQueue::AccountResult(bool ok) {
    if(ok) ++Processed;
    else ++Failed;
}

std::size_t GpuUploadQueue::Process(Generation currentGeneration, std::size_t maxTasks) {
    std::deque<Entry> batch;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const std::size_t limit = maxTasks == 0 ? Pending.size() :
                                  (maxTasks < Pending.size() ? maxTasks : Pending.size());
        for(std::size_t index = 0; index < limit; ++index) {
            batch.push_back(std::move(Pending.front()));
            Pending.pop_front();
        }
    }

    std::size_t executed = 0;
    for(Entry& entry : batch) {
        if(entry.generation != currentGeneration) {
            std::lock_guard<std::mutex> lock(Mutex);
            ++Dropped;
            continue;
        }
        if(!entry.task) {
            std::lock_guard<std::mutex> lock(Mutex);
            ++Failed;
            continue;
        }
        ++executed;
        bool ok = true;
        ExecuteEntry(entry, ok);
        std::lock_guard<std::mutex> lock(Mutex);
        AccountResult(ok);
    }
    return executed;
}

std::size_t GpuUploadQueue::Process(const std::function<Generation()>& currentGeneration,
                                    std::size_t maxTasks) {
    std::deque<Entry> batch;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const std::size_t limit = maxTasks == 0 ? Pending.size() :
                                  (maxTasks < Pending.size() ? maxTasks : Pending.size());
        for(std::size_t index = 0; index < limit; ++index) {
            batch.push_back(std::move(Pending.front()));
            Pending.pop_front();
        }
    }

    std::size_t executed = 0;
    for(Entry& entry : batch) {
        const Generation generation = currentGeneration ? currentGeneration() : entry.generation;
        if(entry.generation != generation) {
            std::lock_guard<std::mutex> lock(Mutex);
            ++Dropped;
            continue;
        }
        if(!entry.task) {
            std::lock_guard<std::mutex> lock(Mutex);
            ++Failed;
            continue;
        }
        ++executed;
        bool ok = true;
        ExecuteEntry(entry, ok);
        std::lock_guard<std::mutex> lock(Mutex);
        AccountResult(ok);
    }
    return executed;
}

bool GpuUploadQueue::Cancel(std::uint64_t taskId) {
    if(taskId == 0) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    for(auto it = Pending.begin(); it != Pending.end(); ++it) {
        if(it->id != taskId) continue;
        Pending.erase(it);
        ++Cancelled;
        return true;
    }
    return false;
}

bool GpuUploadQueue::IsPending(std::uint64_t taskId) const {
    if(taskId == 0) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    for(const Entry& entry : Pending) {
        if(entry.id == taskId) return true;
    }
    return false;
}

std::size_t GpuUploadQueue::DiscardAll() {
    std::lock_guard<std::mutex> lock(Mutex);
    const std::size_t count = Pending.size();
    Pending.clear();
    Dropped += count;
    return count;
}

std::size_t GpuUploadQueue::GetPendingCount() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return Pending.size();
}

GpuUploadQueue::Stats GpuUploadQueue::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return Stats{Enqueued, Processed, Dropped, Cancelled, Failed, Pending.size()};
}
} // namespace G2E::resource

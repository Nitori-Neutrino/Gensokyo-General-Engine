#ifndef GENSOKYO_GENERAL_ENGINE_GPU_UPLOAD_QUEUE_HEADER
#define GENSOKYO_GENERAL_ENGINE_GPU_UPLOAD_QUEUE_HEADER
#pragma once

#include <cstddef>
#include <cstdint>
#include <deque>
#include <functional>
#include <mutex>
#include <utility>

namespace G2E::resource {
// 渲染线程 GPU 上传队列：后台/逻辑线程入队，渲染线程在帧边界 Process 执行。
// 每个任务绑定入队时的设备代次；代次变化后的旧任务会被丢弃而不执行。
// 任务执行期间不持有队列锁，因此任务内部可以安全地查询/入队/取消任务。
class GpuUploadQueue {
public:
    using Generation = std::uint64_t;
    using Task = std::function<void()>;

    struct Stats {
        std::uint64_t enqueued = 0;
        std::uint64_t processed = 0;
        std::uint64_t dropped = 0;
        std::uint64_t cancelled = 0;
        std::uint64_t failed = 0;
        std::size_t pending = 0;
    };

    GpuUploadQueue() = default;
    ~GpuUploadQueue() = default;

    GpuUploadQueue(const GpuUploadQueue&)            = delete;
    GpuUploadQueue& operator=(const GpuUploadQueue&) = delete;
    GpuUploadQueue(GpuUploadQueue&&)                 = delete;
    GpuUploadQueue& operator=(GpuUploadQueue&&)      = delete;

    // 空任务返回 0；成功返回单调递增任务 ID（从 1 开始）。
    std::uint64_t Enqueue(Generation requiredGeneration, Task task);
    // 以当前代次入队（等价于 Enqueue(generation, task)）。
    std::uint64_t Enqueue(Task task, Generation currentGeneration) {
        return Enqueue(currentGeneration, std::move(task));
    }

    // 执行队列中的任务（maxTasks == 0 表示全部）；返回实际执行的任务数
    //（被代次丢弃 / 空任务 / 异常任务均计入返回，且分别累计到 dropped/failed）。
    std::size_t Process(Generation currentGeneration, std::size_t maxTasks = 0);
    // 逐任务读取当前代次（防止处理期间代次变化）；返回实际执行任务数。
    std::size_t Process(const std::function<Generation()>& currentGeneration, std::size_t maxTasks = 0);

    bool Cancel(std::uint64_t taskId);
    [[nodiscard]] bool IsPending(std::uint64_t taskId) const;
    // 丢弃全部待处理任务并累计 dropped（用于 Clear/析构），返回丢弃数量。
    std::size_t DiscardAll();
    [[nodiscard]] std::size_t GetPendingCount() const;
    [[nodiscard]] Stats GetStats() const;

private:
    struct Entry {
        std::uint64_t id = 0;
        Generation generation = 0;
        Task task;
    };

    static void ExecuteEntry(Entry& entry, bool& ok);
    void AccountResult(bool ok);

    mutable std::mutex Mutex;
    std::deque<Entry> Pending;
    std::uint64_t NextId = 1;
    std::uint64_t Enqueued = 0;
    std::uint64_t Processed = 0;
    std::uint64_t Dropped = 0;
    std::uint64_t Cancelled = 0;
    std::uint64_t Failed = 0;
};
} // namespace G2E::resource
#endif

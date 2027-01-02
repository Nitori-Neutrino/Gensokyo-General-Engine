#ifndef GENSOKYO_GENERAL_ENGINE_ASYNC_LOADER_HEADER
#define GENSOKYO_GENERAL_ENGINE_ASYNC_LOADER_HEADER
#pragma once

#include <array>
#include <condition_variable>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <functional>
#include <memory>
#include <mutex>
#include <thread>
#include <vector>

namespace G2E::resource {
enum class AsyncTaskPriority : std::uint8_t {
    Low = 0,
    Normal = 1,
    High = 2
};

enum class AsyncSubmitResult : std::uint8_t {
    Accepted = 0,
    InvalidTask,
    QueueFull,
    Stopping
};

[[nodiscard]] inline constexpr const char* asyncSubmitResultName(
    AsyncSubmitResult result) noexcept {
    switch(result) {
        case AsyncSubmitResult::Accepted:    return "Accepted";
        case AsyncSubmitResult::InvalidTask: return "InvalidTask";
        case AsyncSubmitResult::QueueFull:   return "QueueFull";
        case AsyncSubmitResult::Stopping:    return "Stopping";
    }
    return "Unknown";
}

// 异步 CPU 任务执行器：文件读取 / 图像解码 / 解析等不接触 GPU 的工作在后台线程执行。
// 工作线程惰性创建（默认 2 个）；任务本身负责异常边界，本类保留最后一道 try/catch
// 防止异常逃逸终止进程。
// 队列有可配置容量上限（默认 256，0 表示不限制），按 Low / Normal / High 三档优先级
// 调度；队列饱和、停止中或空任务会返回明确结果。可通过 TaskHandle / CancelTask 取消
// 尚未开始的任务并立即释放其捕获的资源。
// Stop() 会丢弃尚未开始的任务并 join 所有工作线程（幂等）；被丢弃的任务不会执行，
// 也不会触发任何完成回调，调用方必须自行处理这些任务不会完成的情况。
class AsyncLoader {
private:
    struct SharedState;
public:
    static constexpr std::size_t kDefaultMaxQueuedTasks = 256;
    using TaskId = std::uint64_t;
    static constexpr TaskId kInvalidTaskId = 0;

    struct Stats {
        std::uint64_t submitted = 0;
        std::uint64_t executed = 0;
        std::uint64_t executedWithException = 0;
        std::uint64_t rejected = 0;
        std::size_t workerCount = 0;
        std::size_t pending = 0;
        std::uint64_t cancelled = 0;
        std::uint64_t droppedOnStop = 0;
        std::uint64_t queueFullRejections = 0;
        std::uint64_t invalidTaskRejections = 0;
        std::uint64_t stoppingRejections = 0;
        std::size_t maxQueuedTasks = 0;
    };

    // 可取消的已排队任务句柄：仅取消尚未开始执行的任务并立即释放其捕获资源。
    class TaskHandle {
    public:
        TaskHandle() noexcept = default;
        TaskHandle(const TaskHandle&) = default;
        TaskHandle& operator=(const TaskHandle&) = default;
        TaskHandle(TaskHandle&&) noexcept = default;
        TaskHandle& operator=(TaskHandle&&) noexcept = default;

        [[nodiscard]] bool valid() const noexcept;
        [[nodiscard]] TaskId id() const noexcept {return TaskIdValue;}
        [[nodiscard]] bool isPending() const noexcept;
        bool cancel() noexcept;

    private:
        friend class AsyncLoader;
        TaskHandle(std::weak_ptr<SharedState> owner, TaskId id) noexcept;

        std::weak_ptr<SharedState> Owner;
        TaskId TaskIdValue = kInvalidTaskId;
    };

    explicit AsyncLoader(std::size_t workerCount = 2,
                         std::size_t maxQueuedTasks = kDefaultMaxQueuedTasks);
    ~AsyncLoader();

    AsyncLoader(const AsyncLoader&)            = delete;
    AsyncLoader& operator=(const AsyncLoader&) = delete;
    AsyncLoader(AsyncLoader&&)                 = delete;
    AsyncLoader& operator=(AsyncLoader&&)      = delete;

    // 兼容入口：空任务、停止中或队列满时返回 false。
    bool Submit(std::function<void()> task,
                AsyncTaskPriority priority = AsyncTaskPriority::Normal);
    // 明确返回拒绝原因。
    AsyncSubmitResult TrySubmit(std::function<void()> task,
                                AsyncTaskPriority priority = AsyncTaskPriority::Normal);
    // 提交并返回可取消句柄；outResult 可接收拒绝原因。
    TaskHandle SubmitWithHandle(std::function<void()> task,
                                AsyncTaskPriority priority = AsyncTaskPriority::Normal,
                                AsyncSubmitResult* outResult = nullptr);
    // 提交并返回任务 ID（失败返回 kInvalidTaskId）。
    TaskId SubmitTracked(std::function<void()> task,
                         AsyncTaskPriority priority = AsyncTaskPriority::Normal,
                         AsyncSubmitResult* outResult = nullptr);
    // 取消仍在队列中的任务（立即释放捕获对象）；已开始/未知 ID 返回 false。
    bool CancelTask(TaskId taskId) noexcept;

    // 队列容量：默认 256；0 表示不限制（仅影响后续提交，已排队任务不被驱逐）。
    void SetMaxQueuedTasks(std::size_t maxQueuedTasks) noexcept;
    [[nodiscard]] std::size_t GetMaxQueuedTasks() const noexcept;

    // 停止接收新任务、丢弃未开始任务（不执行/不回调）并 join 工作线程（幂等）。
    void Stop() noexcept;

    [[nodiscard]] Stats GetStats() const;
    [[nodiscard]] bool IsStopping() const noexcept;
    [[nodiscard]] std::size_t GetWorkerCount() const noexcept;

private:
    void EnsureWorkersLocked();
    void WorkerLoop();

    std::shared_ptr<SharedState> State;
    std::vector<std::thread> Workers;
};
} // namespace G2E::resource
#endif

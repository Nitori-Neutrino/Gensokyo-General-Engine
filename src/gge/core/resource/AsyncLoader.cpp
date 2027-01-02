#include "resource/AsyncLoader.h"

#include <utility>

namespace G2E::resource {
namespace {
constexpr std::size_t PriorityIndex(AsyncTaskPriority priority) noexcept {
    switch(priority) {
        case AsyncTaskPriority::Low:  return 0;
        case AsyncTaskPriority::High: return 2;
        case AsyncTaskPriority::Normal:
        default:                      return 1;
    }
}
} // namespace

struct AsyncLoader::SharedState {
    struct QueuedTask {
        TaskId id = kInvalidTaskId;
        AsyncTaskPriority priority = AsyncTaskPriority::Normal;
        std::function<void()> task;
    };

    mutable std::mutex Mutex;
    std::condition_variable Cv;
    std::array<std::deque<QueuedTask>, 3> Queues;
    std::size_t PendingCount = 0;
    std::size_t MaxQueuedTasks = kDefaultMaxQueuedTasks;
    std::size_t DesiredWorkers = 2;
    bool Stopping = false;
    TaskId NextTaskId = 1;
    std::uint64_t Submitted = 0;
    std::uint64_t Executed = 0;
    std::uint64_t ExecutedWithException = 0;
    std::uint64_t Rejected = 0;
    std::uint64_t Cancelled = 0;
    std::uint64_t DroppedOnStop = 0;
    std::uint64_t QueueFullRejections = 0;
    std::uint64_t InvalidTaskRejections = 0;
    std::uint64_t StoppingRejections = 0;

    bool IsPending(TaskId taskId) noexcept {
        if(taskId == kInvalidTaskId) return false;
        std::lock_guard<std::mutex> lock(Mutex);
        for(const auto& queue : Queues) {
            for(const QueuedTask& entry : queue) {
                if(entry.id == taskId) return true;
            }
        }
        return false;
    }

    bool CancelQueued(TaskId taskId) noexcept {
        if(taskId == kInvalidTaskId) return false;
        std::function<void()> discarded;
        bool found = false;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            for(auto& queue : Queues) {
                for(auto it = queue.begin(); it != queue.end(); ++it) {
                    if(it->id != taskId) continue;
                    discarded = std::move(it->task);
                    queue.erase(it);
                    if(PendingCount > 0) --PendingCount;
                    ++Cancelled;
                    found = true;
                    break;
                }
                if(found) break;
            }
        }
        // 锁外释放任务捕获的大型资源。
        discarded = nullptr;
        return found;
    }
};

AsyncLoader::TaskHandle::TaskHandle(std::weak_ptr<SharedState> owner, TaskId id) noexcept
    : Owner(std::move(owner)), TaskIdValue(id) {}

bool AsyncLoader::TaskHandle::valid() const noexcept {
    return TaskIdValue != kInvalidTaskId && !Owner.expired();
}

bool AsyncLoader::TaskHandle::isPending() const noexcept {
    if(TaskIdValue == kInvalidTaskId) return false;
    const std::shared_ptr<SharedState> state = Owner.lock();
    return state && state->IsPending(TaskIdValue);
}

bool AsyncLoader::TaskHandle::cancel() noexcept {
    if(TaskIdValue == kInvalidTaskId) return false;
    const std::shared_ptr<SharedState> state = Owner.lock();
    if(!state) return false;
    return state->CancelQueued(TaskIdValue);
}

AsyncLoader::AsyncLoader(std::size_t workerCount, std::size_t maxQueuedTasks)
    : State(std::make_shared<SharedState>()) {
    State->DesiredWorkers = workerCount == 0 ? 1 : workerCount;
    State->MaxQueuedTasks = maxQueuedTasks;
}

AsyncLoader::~AsyncLoader() {
    Stop();
}

AsyncLoader::TaskHandle AsyncLoader::SubmitWithHandle(std::function<void()> task,
                                                       AsyncTaskPriority priority,
                                                       AsyncSubmitResult* outResult) {
    const auto report = [outResult](AsyncSubmitResult result) noexcept {
        if(outResult != nullptr) *outResult = result;
    };
    if(!task) {
        std::lock_guard<std::mutex> lock(State->Mutex);
        ++State->Rejected;
        ++State->InvalidTaskRejections;
        report(AsyncSubmitResult::InvalidTask);
        return TaskHandle{};
    }

    TaskHandle handle;
    {
        std::lock_guard<std::mutex> lock(State->Mutex);
        if(State->Stopping) {
            ++State->Rejected;
            ++State->StoppingRejections;
            report(AsyncSubmitResult::Stopping);
            return TaskHandle{};
        }
        if(State->MaxQueuedTasks != 0 && State->PendingCount >= State->MaxQueuedTasks) {
            ++State->Rejected;
            ++State->QueueFullRejections;
            report(AsyncSubmitResult::QueueFull);
            return TaskHandle{};
        }
        EnsureWorkersLocked();
        TaskId id = State->NextTaskId++;
        if(id == kInvalidTaskId) id = State->NextTaskId++;
        auto& queue = State->Queues[PriorityIndex(priority)];
        queue.push_back(SharedState::QueuedTask{id, priority, std::move(task)});
        ++State->PendingCount;
        ++State->Submitted;
        handle = TaskHandle(std::weak_ptr<SharedState>(State), id);
        report(AsyncSubmitResult::Accepted);
    }
    State->Cv.notify_one();
    return handle;
}

AsyncLoader::TaskId AsyncLoader::SubmitTracked(std::function<void()> task,
                                                AsyncTaskPriority priority,
                                                AsyncSubmitResult* outResult) {
    const TaskHandle handle = SubmitWithHandle(std::move(task), priority, outResult);
    return handle.id();
}

bool AsyncLoader::Submit(std::function<void()> task, AsyncTaskPriority priority) {
    AsyncSubmitResult result = AsyncSubmitResult::Accepted;
    (void)SubmitWithHandle(std::move(task), priority, &result);
    return result == AsyncSubmitResult::Accepted;
}

AsyncSubmitResult AsyncLoader::TrySubmit(std::function<void()> task,
                                         AsyncTaskPriority priority) {
    AsyncSubmitResult result = AsyncSubmitResult::Accepted;
    (void)SubmitWithHandle(std::move(task), priority, &result);
    return result;
}

bool AsyncLoader::CancelTask(TaskId taskId) noexcept {
    return State->CancelQueued(taskId);
}

void AsyncLoader::SetMaxQueuedTasks(std::size_t maxQueuedTasks) noexcept {
    std::lock_guard<std::mutex> lock(State->Mutex);
    State->MaxQueuedTasks = maxQueuedTasks;
}

std::size_t AsyncLoader::GetMaxQueuedTasks() const noexcept {
    std::lock_guard<std::mutex> lock(State->Mutex);
    return State->MaxQueuedTasks;
}

void AsyncLoader::EnsureWorkersLocked() {
    if(!Workers.empty()) return;
    Workers.reserve(State->DesiredWorkers);
    for(std::size_t index = 0; index < State->DesiredWorkers; ++index) {
        Workers.emplace_back(&AsyncLoader::WorkerLoop, this);
    }
}

void AsyncLoader::WorkerLoop() {
    for(;;) {
        std::function<void()> task;
        {
            std::unique_lock<std::mutex> lock(State->Mutex);
            State->Cv.wait(lock, [this]() {
                return State->Stopping || State->PendingCount > 0;
            });
            if(State->Stopping) return;
            for(std::size_t index = State->Queues.size(); index-- > 0;) {
                auto& queue = State->Queues[index];
                if(queue.empty()) continue;
                auto& entry = queue.front();
                task = std::move(entry.task);
                queue.pop_front();
                if(State->PendingCount > 0) --State->PendingCount;
                break;
            }
        }
        bool threw = false;
        try {
            if(task) task();
        } catch(...) {
            threw = true;
        }
        {
            std::lock_guard<std::mutex> lock(State->Mutex);
            ++State->Executed;
            if(threw) ++State->ExecutedWithException;
        }
    }
}

void AsyncLoader::Stop() noexcept {
    std::array<std::deque<SharedState::QueuedTask>, 3> dropped;
    std::vector<std::thread> workers;
    {
        std::lock_guard<std::mutex> lock(State->Mutex);
        if(State->Stopping) return;
        State->Stopping = true;
        for(std::size_t index = 0; index < State->Queues.size(); ++index) {
            dropped[index].swap(State->Queues[index]);
        }
        State->PendingCount = 0;
        std::size_t droppedCount = 0;
        for(const auto& queue : dropped) droppedCount += queue.size();
        State->DroppedOnStop += droppedCount;
        workers.swap(Workers);
    }
    State->Cv.notify_all();
    // 锁外销毁被丢弃的任务，立即释放捕获资源。
    for(auto& queue : dropped) {
        for(auto& entry : queue) entry.task = nullptr;
        queue.clear();
    }
    for(std::thread& worker : workers) {
        if(worker.joinable()) worker.join();
    }
}

AsyncLoader::Stats AsyncLoader::GetStats() const {
    std::lock_guard<std::mutex> lock(State->Mutex);
    return Stats{
        State->Submitted,
        State->Executed,
        State->ExecutedWithException,
        State->Rejected,
        Workers.size(),
        State->PendingCount,
        State->Cancelled,
        State->DroppedOnStop,
        State->QueueFullRejections,
        State->InvalidTaskRejections,
        State->StoppingRejections,
        State->MaxQueuedTasks
    };
}

bool AsyncLoader::IsStopping() const noexcept {
    std::lock_guard<std::mutex> lock(State->Mutex);
    return State->Stopping;
}

std::size_t AsyncLoader::GetWorkerCount() const noexcept {
    std::lock_guard<std::mutex> lock(State->Mutex);
    return Workers.size();
}
} // namespace G2E::resource

#include "resource/AsyncLoader.h"

#include <utility>

namespace G2E::resource {
AsyncLoader::AsyncLoader(std::size_t workerCount) noexcept
    : DesiredWorkers(workerCount == 0 ? 1 : workerCount) {}

AsyncLoader::~AsyncLoader() {
    Stop();
}

bool AsyncLoader::Submit(std::function<void()> task) {
    if(!task) {
        std::lock_guard<std::mutex> lock(Mutex);
        ++Rejected;
        return false;
    }
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(Stopping) {
            ++Rejected;
            return false;
        }
        EnsureWorkersLocked();
        Tasks.push_back(std::move(task));
        ++Submitted;
    }
    Cv.notify_one();
    return true;
}

void AsyncLoader::EnsureWorkersLocked() {
    if(!Workers.empty()) return;
    Workers.reserve(DesiredWorkers);
    for(std::size_t index = 0; index < DesiredWorkers; ++index) {
        Workers.emplace_back(&AsyncLoader::WorkerLoop, this);
    }
}

void AsyncLoader::WorkerLoop() {
    for(;;) {
        std::function<void()> task;
        {
            std::unique_lock<std::mutex> lock(Mutex);
            Cv.wait(lock, [this]() { return Stopping || !Tasks.empty(); });
            if(Stopping) return;
            task = std::move(Tasks.front());
            Tasks.pop_front();
        }
        bool threw = false;
        try {
            task();
        } catch(...) {
            threw = true;
        }
        {
            std::lock_guard<std::mutex> lock(Mutex);
            ++Executed;
            if(threw) ++ExecutedWithException;
        }
    }
}

void AsyncLoader::Stop() noexcept {
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(Stopping && Workers.empty()) return;
        Stopping = true;
        Tasks.clear();
    }
    Cv.notify_all();
    std::vector<std::thread> workers;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        workers.swap(Workers);
    }
    for(std::thread& worker : workers) {
        if(worker.joinable()) worker.join();
    }
}

AsyncLoader::Stats AsyncLoader::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return Stats{Submitted, Executed, ExecutedWithException, Rejected, Workers.size(), Tasks.size()};
}

bool AsyncLoader::IsStopping() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return Stopping;
}

std::size_t AsyncLoader::GetWorkerCount() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return Workers.size();
}
} // namespace G2E::resource

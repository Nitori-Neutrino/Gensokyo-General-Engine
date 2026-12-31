#ifndef GENSOKYO_GENERAL_ENGINE_ASYNC_LOADER_HEADER
#define GENSOKYO_GENERAL_ENGINE_ASYNC_LOADER_HEADER
#pragma once

#include <condition_variable>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <functional>
#include <mutex>
#include <thread>
#include <vector>

namespace G2E::resource {
// 异步 CPU 任务执行器：文件读取 / 图像解码 / 解析等不接触 GPU 的工作在后台线程执行。
// 工作线程惰性创建（默认 2 个）；任务本身负责异常边界，本类保留最后一道 try/catch
// 防止异常逃逸终止进程。Stop() 会丢弃尚未开始的任务并 join 所有工作线程。
class AsyncLoader {
public:
    struct Stats {
        std::uint64_t submitted = 0;
        std::uint64_t executed = 0;
        std::uint64_t executedWithException = 0;
        std::uint64_t rejected = 0;
        std::size_t workerCount = 0;
        std::size_t pending = 0;
    };

    explicit AsyncLoader(std::size_t workerCount = 2) noexcept;
    ~AsyncLoader();

    AsyncLoader(const AsyncLoader&)            = delete;
    AsyncLoader& operator=(const AsyncLoader&) = delete;
    AsyncLoader(AsyncLoader&&)                 = delete;
    AsyncLoader& operator=(AsyncLoader&&)      = delete;

    // 提交后台任务；空任务或停止中返回 false。
    bool Submit(std::function<void()> task);

    // 停止接收新任务、丢弃未开始任务并 join 工作线程（幂等）。
    void Stop() noexcept;

    [[nodiscard]] Stats GetStats() const;
    [[nodiscard]] bool IsStopping() const noexcept;
    [[nodiscard]] std::size_t GetWorkerCount() const noexcept;

private:
    void EnsureWorkersLocked();
    void WorkerLoop();

    mutable std::mutex Mutex;
    std::condition_variable Cv;
    std::deque<std::function<void()>> Tasks;
    std::vector<std::thread> Workers;
    std::size_t DesiredWorkers = 2;
    bool Stopping = false;
    std::uint64_t Submitted = 0;
    std::uint64_t Executed = 0;
    std::uint64_t ExecutedWithException = 0;
    std::uint64_t Rejected = 0;
};
} // namespace G2E::resource
#endif

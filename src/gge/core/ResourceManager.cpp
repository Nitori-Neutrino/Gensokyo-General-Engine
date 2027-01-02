#include "ResourceManager.h"

#include "log/Logger.h"

#include <algorithm>
#include <atomic>
#include <limits>
#include <new>
#include <unordered_set>
#include <utility>

namespace G2E {
// 内部 Per-Key 加载控制块：同步 / 异步请求共享，生命周期由句柄、等待者与工作线程共同持有。
struct ResourceLoadControl {
    enum class Phase:std::uint8_t {
        Loading = 0,
        Ready,
        Failed,
        Cancelled
    };

    std::mutex Mutex;
    std::condition_variable Cv;
    Phase PhaseValue = Phase::Loading;
    std::shared_ptr<void> Result;
    bool CancelRequested = false;
    bool Started = false;
    // 尚未开始执行的 AsyncLoader 任务句柄：取消时可立即从队列移除并释放捕获资源。
    resource::AsyncLoader::TaskHandle AsyncTask;
    // 已排队任务被成功移除后的 Loads 清理回调（由 ResourceManager 创建）。
    std::function<void()> QueuedCancelCleanup;
};

namespace {
const char* resourceTypeName(ResourceType type) noexcept {
    switch(type) {
        case ResourceType::Generic:      return "Generic";
        case ResourceType::Texture:      return "Texture";
        case ResourceType::Shader:       return "Shader";
        case ResourceType::VertexBuffer: return "VertexBuffer";
        case ResourceType::IndexBuffer:  return "IndexBuffer";
        case ResourceType::Font:         return "Font";
        case ResourceType::Audio:        return "Audio";
        case ResourceType::RenderTarget: return "RenderTarget";
        case ResourceType::Other:        return "Other";
    }
    return "Unknown";
}

thread_local std::vector<ResourceKey> t_LoadingStack;

bool isControlFinished(ResourceLoadControl& control) noexcept {
    std::lock_guard<std::mutex> lock(control.Mutex);
    return control.PhaseValue != ResourceLoadControl::Phase::Loading;
}

bool isControlCancelled(ResourceLoadControl& control) noexcept {
    std::lock_guard<std::mutex> lock(control.Mutex);
    return control.CancelRequested || control.PhaseValue == ResourceLoadControl::Phase::Cancelled;
}

void cancelControl(ResourceLoadControl& control) noexcept {
    resource::AsyncLoader::TaskHandle taskHandle;
    {
        std::lock_guard<std::mutex> lock(control.Mutex);
        if(control.PhaseValue == ResourceLoadControl::Phase::Ready ||
           control.PhaseValue == ResourceLoadControl::Phase::Failed) return;
        control.CancelRequested = true;
        if(!control.Started && control.PhaseValue == ResourceLoadControl::Phase::Loading) {
            control.PhaseValue = ResourceLoadControl::Phase::Cancelled;
            control.Result.reset();
            control.Cv.notify_all();
        }
        taskHandle = control.AsyncTask;
    }
    // 若任务仍在 AsyncLoader 队列中，立即取消并释放捕获资源（已开始的任务返回 false）。
    bool queuedCancelled = false;
    if(taskHandle.valid()) queuedCancelled = taskHandle.cancel();
    if(queuedCancelled) {
        std::function<void()> cleanup;
        {
            std::lock_guard<std::mutex> lock(control.Mutex);
            cleanup = std::move(control.QueuedCancelCleanup);
            control.QueuedCancelCleanup = nullptr;
        }
        if(cleanup) {
            try {
                cleanup();
            } catch(...) {
            }
        }
    }
}

// 调用方持有 ResourceManager::Mutex 时更新控制块状态并唤醒等待者。
// 若期间收到取消请求，取消优先于 Ready / Failed。
void finishControlLocked(ResourceLoadControl& control, ResourceLoadControl::Phase phase,
                         std::shared_ptr<void> result) noexcept {
    std::lock_guard<std::mutex> lock(control.Mutex);
    if(control.PhaseValue == ResourceLoadControl::Phase::Loading) {
        if(control.CancelRequested) {
            control.PhaseValue = ResourceLoadControl::Phase::Cancelled;
            control.Result.reset();
        } else {
            control.PhaseValue = phase;
            control.Result = phase == ResourceLoadControl::Phase::Ready ? std::move(result) :
                             std::shared_ptr<void>{};
        }
    }
    control.AsyncTask = resource::AsyncLoader::TaskHandle{};
    control.QueuedCancelCleanup = nullptr;
    control.Cv.notify_all();
}

std::shared_ptr<ResourceLoadControl> makeCompletedControl(ResourceLoadControl::Phase phase,
                                                          std::shared_ptr<void> result) {
    auto control = std::make_shared<ResourceLoadControl>();
    control->PhaseValue = phase;
    control->Result = phase == ResourceLoadControl::Phase::Ready ? std::move(result) :
                      std::shared_ptr<void>{};
    return control;
}

struct LoadingStackGuard {
    const ResourceKey& key;
    explicit LoadingStackGuard(const ResourceKey& value) : key(value) { t_LoadingStack.push_back(key); }
    ~LoadingStackGuard() {
        if(!t_LoadingStack.empty()) t_LoadingStack.pop_back();
    }
};
} // namespace

bool AsyncLoadHandle::isDone() const noexcept {
    if(!Control) return true;
    std::lock_guard<std::mutex> lock(Control->Mutex);
    return Control->PhaseValue != ResourceLoadControl::Phase::Loading;
}

bool AsyncLoadHandle::isFailed() const noexcept {
    if(!Control) return false;
    std::lock_guard<std::mutex> lock(Control->Mutex);
    return Control->PhaseValue == ResourceLoadControl::Phase::Failed;
}

bool AsyncLoadHandle::isCancelled() const noexcept {
    if(!Control) return false;
    std::lock_guard<std::mutex> lock(Control->Mutex);
    return Control->PhaseValue == ResourceLoadControl::Phase::Cancelled ||
           (Control->CancelRequested && Control->PhaseValue == ResourceLoadControl::Phase::Loading);
}

ResourceLoadState AsyncLoadHandle::state() const noexcept {
    if(!Control) return ResourceLoadState::Empty;
    std::lock_guard<std::mutex> lock(Control->Mutex);
    switch(Control->PhaseValue) {
        case ResourceLoadControl::Phase::Loading: return ResourceLoadState::Loading;
        case ResourceLoadControl::Phase::Ready:   return ResourceLoadState::Ready;
        case ResourceLoadControl::Phase::Failed:  return ResourceLoadState::Failed;
        case ResourceLoadControl::Phase::Cancelled: return ResourceLoadState::Empty;
    }
    return ResourceLoadState::Empty;
}

void AsyncLoadHandle::cancel() noexcept {
    if(Control) cancelControl(*Control);
}

std::shared_ptr<void> AsyncLoadHandle::wait() const {
    if(!Control) return nullptr;
    std::unique_lock<std::mutex> lock(Control->Mutex);
    Control->Cv.wait(lock, [this]() {
        return Control->PhaseValue != ResourceLoadControl::Phase::Loading;
    });
    return Control->PhaseValue == ResourceLoadControl::Phase::Ready ? Control->Result : nullptr;
}

ResourceManager::ResourceManager(std::uint64_t budgetBytes)
    : BudgetBytes(budgetBytes),
      Pipeline(*this) {
}

ResourceManager::~ResourceManager() {
    StopAsyncWorkers();
    try {
        Clear();
    } catch(...) {
        // 析构路径不能因释放列表分配失败而 terminate：直接清空容器释放引用。
        Pipeline.Clear();
        ParsedCache.Clear();
        std::lock_guard<std::mutex> lock(Mutex);
        Entries.clear();
        Usage.clear();
        FailedLoads.clear();
        Dependencies.clear();
        Dependents.clear();
        (void)GpuQueue.DiscardAll();
        TotalBytes = 0;
        TypeBytes.fill(0);
    }
}

ResourceManager::Generation ResourceManager::getGeneration() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return CurrentGeneration;
}

void ResourceManager::TouchLocked(EntryMap::iterator entry) noexcept {
    Usage.splice(Usage.begin(), Usage, entry->second.usage);
}

void ResourceManager::MarkFailedLocked(const Key& key, Generation generation,
                                       ResourceFailureReason reason) {
    try {
        FailedLoads[key] = FailureEntry{generation, reason};
    } catch(...) {
        // 失败缓存仅用于诊断/避免重复加载；分配失败不能中断加载状态机。
    }
}

void ResourceManager::ClearFailuresForTypeLocked(ResourceType type) {
    for(auto it = FailedLoads.begin(); it != FailedLoads.end();) {
        if(it->first.type == type) it = FailedLoads.erase(it);
        else ++it;
    }
}

void ResourceManager::AcquireDependencyPinsLocked(const Key& key) noexcept {
    const auto dependencies = Dependencies.find(key);
    if(dependencies == Dependencies.end()) return;
    for(const Key& dependency : dependencies->second) {
        const auto target = Entries.find(dependency);
        if(target != Entries.end()) ++target->second.dependencyPins;
    }
}

void ResourceManager::ReleaseDependencyPinsLocked(const Key& key) noexcept {
    const auto dependencies = Dependencies.find(key);
    if(dependencies == Dependencies.end()) return;
    for(const Key& dependency : dependencies->second) {
        const auto target = Entries.find(dependency);
        if(target != Entries.end() && target->second.dependencyPins > 0) {
            --target->second.dependencyPins;
        }
    }
}

void ResourceManager::PinNewEntryForDependentsLocked(const Key& newKey) noexcept {
    const auto newEntry = Entries.find(newKey);
    if(newEntry == Entries.end()) return;
    // 只查询反向索引中指向 newKey 的 owner，不遍历全部依赖表。
    const auto dependents = Dependents.find(newKey);
    if(dependents == Dependents.end()) return;
    for(const Key& owner : dependents->second) {
        if(owner == newKey) continue;
        if(Entries.find(owner) != Entries.end()) ++newEntry->second.dependencyPins;
    }
}

bool ResourceManager::ContainsDependency(const std::vector<Key>& dependencies, const Key& key) noexcept {
    for(const Key& dependency : dependencies) {
        if(dependency == key) return true;
    }
    return false;
}

void ResourceManager::ReserveReleaseSlots(ReleaseList& released, std::size_t required) {
    if(required <= released.capacity()) return;
#ifdef G2E_RESOURCE_MANAGER_TESTING
    auto& failureCountdown = ResourceManagerTestHooks::FailReleaseAllocationAfter;
    const int remaining = failureCountdown.load(std::memory_order_relaxed);
    if(remaining == 0) {
        failureCountdown.store(-1, std::memory_order_relaxed);
        ResourceManagerTestHooks::InjectedReleaseFailures.fetch_add(1, std::memory_order_relaxed);
        throw std::bad_alloc();
    }
    if(remaining > 0) failureCountdown.store(remaining - 1, std::memory_order_relaxed);
    ResourceManagerTestHooks::ReleaseAllocationAttempts.fetch_add(1, std::memory_order_relaxed);
#endif
    released.reserve(required);
}

void ResourceManager::PrepareReleaseSlot(ReleaseList& released) {
    if(released.size() < released.capacity()) return;
    std::size_t next = released.capacity() == 0 ? 4 : released.capacity() * 2;
    if(next <= released.size() || next < released.capacity()) {
        next = released.size() + 1; // 容量增长溢出兜底
    }
    ReserveReleaseSlots(released, next);
}

void ResourceManager::RemoveDependentEdgeLocked(const Key& target, const Key& owner) noexcept {
    const auto found = Dependents.find(target);
    if(found == Dependents.end()) return;
    auto& owners = found->second;
    owners.erase(std::remove(owners.begin(), owners.end(), owner), owners.end());
    if(owners.empty()) Dependents.erase(found);
}

void ResourceManager::EraseEntryLocked(EntryMap::iterator entry, ReleaseList& released, EntryEraseKind kind) {
    // 先准备释放列表容量：若分配失败，缓存状态尚未发生任何修改。
    if(entry->second.resource) PrepareReleaseSlot(released);

    const ResourceType type = entry->first.type;
    const std::size_t typeIndex = ResourceTypeIndex(type);
    const std::uint64_t bytes = entry->second.bytes;
    ReleaseDependencyPinsLocked(entry->first);

    if(TotalBytes >= bytes) TotalBytes -= bytes;
    else TotalBytes = 0;
    if(typeIndex < TypeBytes.size()) {
        if(TypeBytes[typeIndex] >= bytes) TypeBytes[typeIndex] -= bytes;
        else TypeBytes[typeIndex] = 0;
    }
    Usage.erase(entry->second.usage);
    if(kind == EntryEraseKind::Removal) ++Removals;
    else if(kind == EntryEraseKind::Eviction) ++Evictions;

    if(entry->second.resource) released.push_back(std::move(entry->second.resource));
    Entries.erase(entry);
}

bool ResourceManager::InsertEntryLocked(Key key, Entry entry, ReleaseList& released) {
    Usage.push_front(key);
    const auto usageIt = Usage.begin();
    EntryMap::iterator inserted;
    try {
        const auto result = Entries.emplace(std::move(key), std::move(entry));
        if(!result.second) {
            Usage.erase(usageIt);
            return false;
        }
        inserted = result.first;
    } catch(...) {
        Usage.erase(usageIt);
        throw;
    }

    Entry& stored = inserted->second;
    stored.usage = usageIt;
    const Key& storedKey = inserted->first;
    const std::size_t typeIndex = ResourceTypeIndex(storedKey.type);
    TotalBytes += stored.bytes;
    if(typeIndex < TypeBytes.size()) TypeBytes[typeIndex] += stored.bytes;
    AcquireDependencyPinsLocked(storedKey);
    PinNewEntryForDependentsLocked(storedKey);
    ++Insertions;
    // 预算驱逐是尽力而为：释放列表扩容失败时保留已插入条目并停止驱逐，保证状态一致。
    (void)EnforceBudgetLocked(&storedKey, released);
    return true;
}

std::size_t ResourceManager::EnforceBudgetLocked(const Key* protectedKey, ReleaseList& released) {
    const bool anyTypeBudget = std::any_of(TypeBudgets.begin(), TypeBudgets.end(),
                                           [](std::uint64_t value) {return value != 0;});
    if(BudgetBytes == 0 && !anyTypeBudget) return 0;

    std::size_t evicted = 0;
    bool allocationFailed = false;
    for(;;) {
        const bool totalViolated = BudgetBytes != 0 && TotalBytes > BudgetBytes;
        std::size_t violatedType = kResourceTypeCount;
        for(std::size_t index = 0; index < kResourceTypeCount; ++index) {
            if(TypeBudgets[index] != 0 && TypeBytes[index] > TypeBudgets[index]) {
                violatedType = index;
                break;
            }
        }
        if(!totalViolated && violatedType == kResourceTypeCount) break;

        // 从最旧到最新扫描：跳过 persistent / 被依赖 pin / 被保护键；
        // 若存在类型预算超限，优先从该类型中驱逐。
        auto tryEvict = [&](std::size_t restrictType) -> bool {
            for(auto it = Usage.rbegin(); it != Usage.rend(); ++it) {
                const Key& key = *it;
                if(restrictType < kResourceTypeCount && ResourceTypeIndex(key.type) != restrictType) continue;
                const auto found = Entries.find(key);
                if(found == Entries.end()) continue;
                if(found->second.persistent || found->second.dependencyPins > 0) continue;
                if(protectedKey != nullptr && key == *protectedKey) continue;

                try {
                    EraseEntryLocked(found, released, EntryEraseKind::Eviction);
                } catch(...) {
                    allocationFailed = true;
                    return false;
                }
                ++evicted;
                return true;
            }
            return false;
        };

        bool removed = false;
        if(violatedType < kResourceTypeCount) {
            removed = tryEvict(violatedType);
            if(!removed && !allocationFailed && totalViolated) removed = tryEvict(kResourceTypeCount);
        } else {
            removed = tryEvict(kResourceTypeCount);
        }
        if(!removed) break;
    }
    return evicted;
}

bool ResourceManager::RegisterErased(ResourceType type, std::string key, std::shared_ptr<void> resource,
                                     std::uint64_t bytes, bool persistent,
                                     std::optional<Generation> resourceGeneration,
                                     ResourceGenerationPolicy policy) {
    if(!resource || key.empty()) return false;

    const bool deviceDependent = policy == ResourceGenerationPolicy::DeviceDependent ||
                                 (policy == ResourceGenerationPolicy::Auto && IsDeviceDependentResourceType(type));

    ReleaseList released;
    bool result = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(resourceGeneration && deviceDependent && *resourceGeneration != CurrentGeneration) {
            // 资源在旧代次创建：不能登记到新代次。
            return false;
        }
        Key resourceKey{type, std::move(key)};
        FailedLoads.erase(resourceKey);
        const std::size_t typeIndex = ResourceTypeIndex(type);
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            // 同键替换：旧资源移出后由 released 在锁外释放。先预留释放槽位，
            // 若分配失败则直接抛出且不改动任何缓存统计。
            if(found->second.resource) PrepareReleaseSlot(released);
            const std::uint64_t oldBytes = found->second.bytes;
            if(found->second.resource) {
                released.push_back(std::move(found->second.resource));
            }
            found->second.resource = std::move(resource);
            found->second.bytes = bytes;
            found->second.generation = CurrentGeneration;
            found->second.persistent = persistent;
            if(TotalBytes >= oldBytes) TotalBytes -= oldBytes;
            else TotalBytes = 0;
            if(typeIndex < TypeBytes.size()) {
                if(TypeBytes[typeIndex] >= oldBytes) TypeBytes[typeIndex] -= oldBytes;
                else TypeBytes[typeIndex] = 0;
                TypeBytes[typeIndex] += bytes;
            }
            TotalBytes += bytes;
            TouchLocked(found);
            ++Insertions;
            (void)EnforceBudgetLocked(&found->first, released);
            result = true;
        } else {
            Entry entry;
            entry.resource = std::move(resource);
            entry.bytes = bytes;
            entry.generation = CurrentGeneration;
            entry.persistent = persistent;
            result = InsertEntryLocked(std::move(resourceKey), std::move(entry), released);
        }
    }
    return result;
}

bool ResourceManager::IsKeyLoadingOnCurrentThread(const Key& key) noexcept {
    for(const ResourceKey& active : t_LoadingStack) {
        if(active == key) return true;
    }
    return false;
}

std::shared_ptr<void> ResourceManager::AcquireErased(ResourceType type, std::string key,
                                                     std::function<std::shared_ptr<void>()> loader,
                                                     std::uint64_t bytes, bool persistent,
                                                     ResourceGenerationPolicy policy) {
    if(key.empty()) return nullptr;

    const Key resourceKey{type, std::move(key)};
    ReleaseList released;
    std::shared_ptr<ResourceLoadControl> waitControl;
    std::shared_ptr<ResourceLoadControl> ownerControl;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            if(found->second.generation == CurrentGeneration) {
                TouchLocked(found);
                ++Hits;
                return found->second.resource;
            }
            EraseEntryLocked(found, released, EntryEraseKind::None);
            ++Invalidations;
        }
        if(FailedLoads.find(resourceKey) != FailedLoads.end()) {
            ++FailedLoadHits;
            return nullptr;
        }
        if(IsKeyLoadingOnCurrentThread(resourceKey)) {
            ++RecursiveLoadRejections;
            return nullptr;
        }
        auto loading = Loads.find(resourceKey);
        if(loading != Loads.end()) {
            waitControl = loading->second;
            // 取消中的旧加载不合并：新请求启动独立的 loader，旧结果完成时丢弃。
            if(isControlFinished(*waitControl) || isControlCancelled(*waitControl)) {
                Loads.erase(loading);
                waitControl.reset();
            } else {
                ++SharedLoadsMerged;
            }
        }
        if(!waitControl) {
            ownerControl = std::make_shared<ResourceLoadControl>();
            Loads.emplace(resourceKey, ownerControl);
            ++Misses;
        }
    }
    released.clear();

    if(!ownerControl) {
        if(!waitControl) return nullptr;
        std::unique_lock<std::mutex> lock(waitControl->Mutex);
        waitControl->Cv.wait(lock, [&]() {
            return waitControl->PhaseValue != ResourceLoadControl::Phase::Loading;
        });
        return waitControl->PhaseValue == ResourceLoadControl::Phase::Ready ? waitControl->Result : nullptr;
    }
    return RunLoadOwner(resourceKey, std::move(loader), bytes, persistent, policy, ownerControl, false);
}

AsyncLoadHandle ResourceManager::AcquireAsyncErased(ResourceType type, std::string key,
                                                   std::function<std::shared_ptr<void>()> loader,
                                                   std::uint64_t bytes, bool persistent,
                                                   ResourceGenerationPolicy policy) {
    if(key.empty()) return AsyncLoadHandle{};

    const Key resourceKey{type, std::move(key)};
    ReleaseList released;
    std::shared_ptr<ResourceLoadControl> control;
    bool enqueueTask = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            if(found->second.generation == CurrentGeneration) {
                TouchLocked(found);
                ++Hits;
                return AsyncLoadHandle(makeCompletedControl(ResourceLoadControl::Phase::Ready,
                                                             found->second.resource));
            }
            EraseEntryLocked(found, released, EntryEraseKind::None);
            ++Invalidations;
        }
        if(FailedLoads.find(resourceKey) != FailedLoads.end()) {
            ++FailedLoadHits;
            return AsyncLoadHandle(makeCompletedControl(ResourceLoadControl::Phase::Failed, nullptr));
        }
        if(IsKeyLoadingOnCurrentThread(resourceKey)) {
            ++RecursiveLoadRejections;
            return AsyncLoadHandle{};
        }
        auto loading = Loads.find(resourceKey);
        if(loading != Loads.end()) {
            control = loading->second;
            // 已取消但尚未结束的旧加载不能与新版本请求合并：热更新 /
            // 重新加载必须立即启动新的 CPU 任务，旧任务完成后的结果由
            // 其 token / 取消状态丢弃。旧 owner 的 removeLoadLocked 会核对
            // 控制块地址，不会误删这里新建的条目。
            if(isControlFinished(*control) || isControlCancelled(*control)) {
                Loads.erase(loading);
                control.reset();
            } else {
                ++SharedLoadsMerged;
                return AsyncLoadHandle(control);
            }
        }
        control = std::make_shared<ResourceLoadControl>();
        Loads.emplace(resourceKey, control);
        ++Misses;
        ++AsyncLoadsStarted;
        enqueueTask = true;
    }
    released.clear();

    if(enqueueTask) {
        auto task = [this, resourceKey, loader = std::move(loader), bytes, persistent, policy, control]() mutable {
            RunLoadOwner(resourceKey, std::move(loader), bytes, persistent, policy, control, true);
        };
        resource::AsyncSubmitResult submitResult = resource::AsyncSubmitResult::Accepted;
        resource::AsyncLoader::TaskHandle taskHandle =
            Async.SubmitWithHandle(std::move(task), resource::AsyncTaskPriority::Normal, &submitResult);
        if(submitResult != resource::AsyncSubmitResult::Accepted) {
            Logger::instance().logf(LogLevel::Warning, LogModule::ResourceManager,
                "Async resource task rejected: reason=%s type=%s key=%s",
                resource::asyncSubmitResultName(submitResult), resourceTypeName(resourceKey.type),
                resourceKey.name.c_str());
            std::lock_guard<std::mutex> lock(Mutex);
            auto loading = Loads.find(resourceKey);
            if(loading != Loads.end() && loading->second.get() == control.get()) Loads.erase(loading);
            finishControlLocked(*control, ResourceLoadControl::Phase::Failed, nullptr);
            ++LoaderFailures;
            ++AsyncLoadsCompleted;
            ++AsyncSubmissionsRejected;
            MarkFailedLocked(resourceKey, CurrentGeneration, ResourceFailureReason::LoadFailed);
            return AsyncLoadHandle(control);
        }
        const auto queuedCancelCleanup = [this, resourceKey, controlRaw = control.get()]() {
            std::lock_guard<std::mutex> lock(Mutex);
            auto loading = Loads.find(resourceKey);
            if(loading != Loads.end() && loading->second.get() == controlRaw) {
                Loads.erase(loading);
                ++Cancellations;
                ++AsyncLoadsCompleted;
            }
        };
        bool cancelNow = false;
        bool alreadyCancelled = false;
        {
            std::lock_guard<std::mutex> stateLock(control->Mutex);
            if(control->PhaseValue == ResourceLoadControl::Phase::Loading) {
                control->AsyncTask = taskHandle;
                control->QueuedCancelCleanup = queuedCancelCleanup;
                cancelNow = control->CancelRequested;
            } else if(control->PhaseValue == ResourceLoadControl::Phase::Cancelled) {
                alreadyCancelled = true;
            }
        }
        if(cancelNow || alreadyCancelled) {
            const bool queuedCancelled = taskHandle.valid() && taskHandle.cancel();
            if(queuedCancelled) {
                {
                    std::lock_guard<std::mutex> stateLock(control->Mutex);
                    control->AsyncTask = {};
                    control->QueuedCancelCleanup = nullptr;
                }
                queuedCancelCleanup();
            }
        }
    }
    return AsyncLoadHandle(control);
}

std::shared_ptr<void> ResourceManager::RunLoadOwner(const Key& key, std::function<std::shared_ptr<void>()> loader,
                                                    std::uint64_t bytes, bool persistent,
                                                    ResourceGenerationPolicy policy,
                                                    const std::shared_ptr<ResourceLoadControl>& control,
                                                    bool asyncLoad) {
    const bool deviceDependent = policy == ResourceGenerationPolicy::DeviceDependent ||
                                 (policy == ResourceGenerationPolicy::Auto && IsDeviceDependentResourceType(key.type));
    auto removeLoadLocked = [&]() {
        auto loading = Loads.find(key);
        if(loading != Loads.end() && loading->second.get() == control.get()) Loads.erase(loading);
    };

    // 标记 loader 真正开始执行；取消发生在开始之前时立即结束，不调用 loader。
    ResourceLoadControl::Phase preStartPhase = ResourceLoadControl::Phase::Loading;
    {
        std::lock_guard<std::mutex> stateLock(control->Mutex);
        if(control->PhaseValue == ResourceLoadControl::Phase::Ready ||
           control->PhaseValue == ResourceLoadControl::Phase::Failed) {
            preStartPhase = control->PhaseValue;
        } else if(control->PhaseValue == ResourceLoadControl::Phase::Cancelled || control->CancelRequested) {
            preStartPhase = ResourceLoadControl::Phase::Cancelled;
        } else {
            control->Started = true;
        }
    }
    if(preStartPhase != ResourceLoadControl::Phase::Loading) {
        std::shared_ptr<void> finishedResult;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            removeLoadLocked();
            if(preStartPhase == ResourceLoadControl::Phase::Cancelled) {
                finishControlLocked(*control, ResourceLoadControl::Phase::Cancelled, nullptr);
                ++Cancellations;
            } else {
                std::lock_guard<std::mutex> stateLock(control->Mutex);
                finishedResult = control->PhaseValue == ResourceLoadControl::Phase::Ready ? control->Result : nullptr;
            }
            if(asyncLoad) ++AsyncLoadsCompleted;
        }
        return finishedResult;
    }

    auto finishFailure = [&](std::uint64_t* counter, const char* logMessage, bool cancellation,
                             ResourceFailureReason reason = ResourceFailureReason::LoadFailed)
        -> std::shared_ptr<void> {
        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(counter != nullptr) ++(*counter);
            if(!cancellation) MarkFailedLocked(key, CurrentGeneration, reason);
            removeLoadLocked();
            finishControlLocked(*control, cancellation ? ResourceLoadControl::Phase::Cancelled :
                                                          ResourceLoadControl::Phase::Failed, nullptr);
            if(cancellation) ++Cancellations;
            if(asyncLoad) ++AsyncLoadsCompleted;
        }
        if(logMessage != nullptr) {
            Logger::instance().logf(LogLevel::Warning, LogModule::ResourceManager,
                logMessage, resourceTypeName(key.type), key.name.c_str());
        }
        return nullptr;
    };

    std::size_t attempts = 0;
    try {
    for(;;) {
        if(isControlCancelled(*control)) {
            return finishFailure(nullptr, nullptr, true);
        }

        Generation loadGeneration = 0;
        ReleaseList released;
        std::shared_ptr<void> existingResult;
        bool dependencyFailed = false;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            loadGeneration = CurrentGeneration;
            auto found = Entries.find(key);
            if(found != Entries.end()) {
                if(found->second.generation == CurrentGeneration) {
                    TouchLocked(found);
                    existingResult = found->second.resource;
                } else {
                    EraseEntryLocked(found, released, EntryEraseKind::None);
                    ++Invalidations;
                }
            }
            if(!existingResult) {
                if(!DependenciesReadyLocked(key)) {
                    ++DependencyFailures;
                    MarkFailedLocked(key, CurrentGeneration, ResourceFailureReason::DependencyFailed);
                    removeLoadLocked();
                    finishControlLocked(*control, ResourceLoadControl::Phase::Failed, nullptr);
                    if(asyncLoad) ++AsyncLoadsCompleted;
                    dependencyFailed = true;
                }
            } else {
                removeLoadLocked();
                finishControlLocked(*control, ResourceLoadControl::Phase::Ready, existingResult);
                if(asyncLoad) ++AsyncLoadsCompleted;
            }
        }
        released.clear();
        if(existingResult) return existingResult;
        if(dependencyFailed) {
            Logger::instance().logf(LogLevel::Warning, LogModule::ResourceManager,
                "Resource dependency missing: type=%s key=%s", resourceTypeName(key.type), key.name.c_str());
            return nullptr;
        }
        if(!loader) {
            return finishFailure(&LoaderFailures, "Resource loader missing: type=%s key=%s", false,
                                 ResourceFailureReason::LoaderMissing);
        }

        std::shared_ptr<void> loaded;
        bool threw = false;
        {
            LoadingStackGuard stackGuard(key);
            try {
                loaded = loader();
            } catch(...) {
                threw = true;
            }
        }
        if(threw) {
            return finishFailure(&LoaderFailures, "Resource loader threw: type=%s key=%s", false);
        }
        if(!loaded) {
            return finishFailure(&LoaderFailures, "Resource loader returned null: type=%s key=%s", false);
        }

        ++attempts;
        bool retry = false;
        bool exhausted = false;
        bool cancelledDuringLoad = false;
        std::shared_ptr<void> finalResult;
        ReleaseList releasedAfter;
        bool insertedOk = false;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(isControlCancelled(*control)) {
                cancelledDuringLoad = true;
                removeLoadLocked();
                finishControlLocked(*control, ResourceLoadControl::Phase::Cancelled, nullptr);
                ++Cancellations;
                if(asyncLoad) ++AsyncLoadsCompleted;
            } else if(deviceDependent && CurrentGeneration != loadGeneration) {
                // 旧代次加载的 GPU 资源不能登记到新代次：丢弃后在锁外重载。
                ++GenerationReloads;
                if(attempts >= kMaxLoadAttempts) {
                    exhausted = true;
                    ++LoaderFailures;
                    MarkFailedLocked(key, CurrentGeneration, ResourceFailureReason::DeviceLost);
                    removeLoadLocked();
                    finishControlLocked(*control, ResourceLoadControl::Phase::Failed, nullptr);
                    if(asyncLoad) ++AsyncLoadsCompleted;
                } else {
                    retry = true;
                }
            } else {
                auto found = Entries.find(key);
                if(found != Entries.end()) {
                    if(found->second.generation == CurrentGeneration) {
                        TouchLocked(found);
                        finalResult = found->second.resource;
                    } else {
                        EraseEntryLocked(found, releasedAfter, EntryEraseKind::None);
                        ++Invalidations;
                    }
                }
                if(!finalResult) {
                    Entry entry;
                    entry.resource = loaded;
                    entry.bytes = bytes;
                    entry.generation = CurrentGeneration;
                    entry.persistent = persistent;
                    try {
                        // InsertEntryLocked 仅在插入前分配失败时抛异常；预算驱逐的
                        // 分配失败已在 EnforceBudgetLocked 内部吞掉，不影响已插入条目。
                        insertedOk = InsertEntryLocked(key, std::move(entry), releasedAfter);
                    } catch(...) {
                        insertedOk = false;
                    }
                    if(insertedOk) {
                        finalResult = loaded;
                    } else {
                        ++LoaderFailures;
                        MarkFailedLocked(key, CurrentGeneration, ResourceFailureReason::Unknown);
                        removeLoadLocked();
                        finishControlLocked(*control, ResourceLoadControl::Phase::Failed, nullptr);
                        if(asyncLoad) ++AsyncLoadsCompleted;
                    }
                }
                if(!cancelledDuringLoad && !exhausted && !retry &&
                   !(finalResult == nullptr && !insertedOk)) {
                    FailedLoads.erase(key);
                    removeLoadLocked();
                    finishControlLocked(*control, ResourceLoadControl::Phase::Ready, finalResult);
                    if(asyncLoad) ++AsyncLoadsCompleted;
                }
            }
        }
        // 锁外释放旧资源 / 丢弃重试结果。
        releasedAfter.clear();
        loaded.reset();
        if(retry) continue;
        if(exhausted) {
            Logger::instance().logf(LogLevel::Error, LogModule::ResourceManager,
                "Device resource reload exhausted: type=%s key=%s attempts=%zu",
                resourceTypeName(key.type), key.name.c_str(), attempts);
            return nullptr;
        }
        if(cancelledDuringLoad) return nullptr;
        if(!finalResult) return nullptr;
        return finalResult;
    }
    } catch(...) {
        // 状态机内部出现意外分配失败时仍需完成控制块并移除 Loading 标记，避免等待者永久挂起。
        return finishFailure(&LoaderFailures, "Resource load aborted: type=%s key=%s", false);
    }
}

void ResourceManager::StopAsyncWorkers() noexcept {
    LoadMap controls;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        controls.swap(Loads);
    }
    // 锁外取消，避免排队任务清理回调再次进入 Mutex。
    for(auto& loading : controls) {
        if(loading.second) cancelControl(*loading.second);
    }
    Async.Stop();
    {
        std::lock_guard<std::mutex> lock(Mutex);
        Loads.clear();
    }
}

ResourceLoadState ResourceManager::GetLoadStateLocked(const Key& key) const {
    auto found = Entries.find(key);
    if(found != Entries.end() && found->second.generation == CurrentGeneration) return ResourceLoadState::Ready;
    auto loading = Loads.find(key);
    if(loading != Loads.end() && loading->second) {
        std::lock_guard<std::mutex> stateLock(loading->second->Mutex);
        switch(loading->second->PhaseValue) {
            case ResourceLoadControl::Phase::Loading: return ResourceLoadState::Loading;
            case ResourceLoadControl::Phase::Ready:   return ResourceLoadState::Ready;
            case ResourceLoadControl::Phase::Failed:  return ResourceLoadState::Failed;
            case ResourceLoadControl::Phase::Cancelled: break;
        }
    }
    if(FailedLoads.find(key) != FailedLoads.end()) return ResourceLoadState::Failed;
    return ResourceLoadState::Empty;
}

ResourceLoadState ResourceManager::GetLoadState(ResourceType type, const std::string& key) const {
    if(key.empty()) return ResourceLoadState::Empty;
    std::lock_guard<std::mutex> lock(Mutex);
    return GetLoadStateLocked(Key{type, key});
}

ResourceFailureReason ResourceManager::GetFailureReason(ResourceType type,
                                                       const std::string& key) const {
    if(key.empty()) return ResourceFailureReason::None;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = FailedLoads.find(Key{type, key});
    if(found == FailedLoads.end()) return ResourceFailureReason::None;
    if(found->second.generation != CurrentGeneration) return ResourceFailureReason::None;
    return found->second.reason;
}

bool ResourceManager::ClearFailure(ResourceType type, const std::string& key) {
    if(key.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    return FailedLoads.erase(Key{type, key}) > 0;
}

bool ResourceManager::CancelLoad(ResourceType type, const std::string& key) {
    if(key.empty()) return false;
    std::shared_ptr<ResourceLoadControl> control;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto loading = Loads.find(Key{type, key});
        if(loading == Loads.end() || !loading->second) return false;
        control = loading->second;
    }
    // 锁外取消：若排队任务被移除，清理回调会重新加锁移除 Loads 条目。
    cancelControl(*control);
    return true;
}

void ResourceManager::SetTypeBudget(ResourceType type, std::uint64_t bytes) {
    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        TypeBudgets[ResourceTypeIndex(type)] = bytes;
        EnforceBudgetLocked(nullptr, released);
    }
}

std::uint64_t ResourceManager::GetTypeBudget(ResourceType type) const {
    std::lock_guard<std::mutex> lock(Mutex);
    return TypeBudgets[ResourceTypeIndex(type)];
}

std::uint64_t ResourceManager::GetTypeBytes(ResourceType type) const {
    std::lock_guard<std::mutex> lock(Mutex);
    return TypeBytes[ResourceTypeIndex(type)];
}

bool ResourceManager::DependenciesReadyLocked(const Key& key) const noexcept {
    const auto dependencies = Dependencies.find(key);
    if(dependencies == Dependencies.end()) return true;
    for(const Key& dependency : dependencies->second) {
        const auto found = Entries.find(dependency);
        if(found == Entries.end() || found->second.generation != CurrentGeneration) return false;
    }
    return true;
}

bool ResourceManager::WouldCreateDependencyCycleLocked(const Key& owner,
                                                        const std::vector<Key>& dependencies) const {
    if(dependencies.empty()) return false;

    std::vector<Key> stack;
    stack.reserve(dependencies.size());
    for(const Key& dependency : dependencies) {
        if(dependency == owner) return true;
        stack.push_back(dependency);
    }

    // 所有新增依赖共享一次 visited/stack，避免每个依赖重复分配并重复遍历公共子图。
    std::unordered_set<Key, KeyHash> visited;
    visited.reserve(dependencies.size() * 2u + 1u);
    while(!stack.empty()) {
        Key current = std::move(stack.back());
        stack.pop_back();
        if(current == owner) return true;
        if(!visited.insert(current).second) continue;
        const auto next = Dependencies.find(current);
        if(next == Dependencies.end()) continue;
        for(const Key& child : next->second) {
            if(child == owner) return true;
            if(visited.find(child) == visited.end()) stack.push_back(child);
        }
    }
    return false;
}

bool ResourceManager::SetDependencies(ResourceType type, const std::string& key,
                                      std::vector<ResourceKey> dependencies) {
    if(key.empty()) return false;

    std::vector<Key> deduped;
    deduped.reserve(dependencies.size());
    for(const Key& dependency : dependencies) {
        if(dependency.name.empty()) return false;
        if(ContainsDependency(deduped, dependency)) continue;
        deduped.push_back(dependency);
    }

    const Key owner{type, key};
    std::lock_guard<std::mutex> lock(Mutex);
    if(WouldCreateDependencyCycleLocked(owner, deduped)) return false;

    const auto oldIt = Dependencies.find(owner);
    const bool hasOld = oldIt != Dependencies.end();
    const auto foundEntry = Entries.find(owner);

    // 先补齐新增的反向边；失败时回滚，期间不修改依赖表与 pin 统计。
    std::vector<const Key*> addedTargets;
    addedTargets.reserve(deduped.size());
    try {
        for(const Key& target : deduped) {
            if(hasOld && ContainsDependency(oldIt->second, target)) continue;
            auto inserted = Dependents.try_emplace(target);
            try {
                inserted.first->second.push_back(owner);
            } catch(...) {
                // push 失败时清理本次尝试新建的空反向表项，避免留下空节点。
                if(inserted.second) Dependents.erase(inserted.first);
                throw;
            }
            addedTargets.push_back(&target);
        }
    } catch(...) {
        for(const Key* added : addedTargets) RemoveDependentEdgeLocked(*added, owner);
        throw;
    }

    if(foundEntry != Entries.end() && hasOld) ReleaseDependencyPinsLocked(owner);

    if(hasOld) {
        for(const Key& target : oldIt->second) {
            if(!ContainsDependency(deduped, target)) RemoveDependentEdgeLocked(target, owner);
        }
        if(deduped.empty()) {
            Dependencies.erase(oldIt);
        } else {
            oldIt->second = std::move(deduped);
        }
    } else if(!deduped.empty()) {
        try {
            // 拷贝而非移动：若插入失败，deduped 仍有效以便回滚已添加的反向边。
            Dependencies.emplace(owner, deduped);
        } catch(...) {
            for(const Key* added : addedTargets) RemoveDependentEdgeLocked(*added, owner);
            throw;
        }
    }

    if(foundEntry != Entries.end()) AcquireDependencyPinsLocked(owner);
    return true;
}

std::vector<ResourceKey> ResourceManager::GetDependencies(ResourceType type, const std::string& key) const {
    if(key.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Dependencies.find(Key{type, key});
    if(found == Dependencies.end()) return {};
    return found->second;
}

std::vector<ResourceKey> ResourceManager::GetDependents(ResourceType type, const std::string& key) const {
    if(key.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Dependents.find(Key{type, key});
    if(found == Dependents.end()) return {};
    return found->second;
}

std::vector<ResourceKey> ResourceManager::GetDependenciesTransitive(ResourceType type,
                                                                     const std::string& key) const {
    if(key.empty()) return {};
    std::lock_guard<std::mutex> lock(Mutex);
    const Key root{type, key};
    std::unordered_set<Key, KeyHash> visited;
    visited.insert(root);
    std::vector<ResourceKey> result;
    std::function<void(const Key&)> visitDependencies = [&](const Key& current) {
        const auto found = Dependencies.find(current);
        if(found == Dependencies.end()) return;
        for(const Key& dependency : found->second) {
            if(!visited.insert(dependency).second) continue;
            result.push_back(dependency);
            visitDependencies(dependency);
        }
    };
    visitDependencies(root);
    return result;
}

std::uint64_t ResourceManager::GetDependencyPinCount(ResourceType type, const std::string& key) const {
    if(key.empty()) return 0;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Entries.find(Key{type, key});
    return found != Entries.end() ? found->second.dependencyPins : 0;
}

std::uint64_t ResourceManager::EnqueueGpuUpload(GpuUploadTask task) {
    if(!task) return 0;
    std::lock_guard<std::mutex> lock(Mutex);
    return GpuQueue.Enqueue(CurrentGeneration, std::move(task));
}

std::uint64_t ResourceManager::EnqueueGpuUpload(Generation requiredGeneration, GpuUploadTask task) {
    if(!task) return 0;
    return GpuQueue.Enqueue(requiredGeneration, std::move(task));
}

std::size_t ResourceManager::ProcessGpuUploadTasks(std::size_t maxTasks) {
    return GpuQueue.Process([this]() -> resource::GpuUploadQueue::Generation {
        std::lock_guard<std::mutex> lock(Mutex);
        return CurrentGeneration;
    }, maxTasks);
}

bool ResourceManager::CancelGpuUpload(std::uint64_t taskId) {
    return GpuQueue.Cancel(taskId);
}

std::size_t ResourceManager::GetPendingGpuUploadTaskCount() const {
    return GpuQueue.GetPendingCount();
}

std::shared_ptr<void> ResourceManager::FindErased(ResourceType type, const std::string& key) {
    if(key.empty()) return nullptr;

    ReleaseList released;
    std::shared_ptr<void> result;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found == Entries.end()) {
            ++Misses;
            return nullptr;
        }
        if(found->second.generation != CurrentGeneration) {
            EraseEntryLocked(found, released, EntryEraseKind::None);
            ++Invalidations;
            ++Misses;
            return nullptr;
        }
        TouchLocked(found);
        ++Hits;
        result = found->second.resource;
    }
    return result;
}

bool ResourceManager::Contains(ResourceType type, const std::string& key) const {
    if(key.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = Entries.find(Key{type, key});
    return found != Entries.end() && found->second.generation == CurrentGeneration;
}

bool ResourceManager::Remove(ResourceType type, const std::string& key) {
    if(key.empty()) return false;

    ReleaseList released;
    bool removed = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const Key resourceKey{type, key};
        auto found = Entries.find(resourceKey);
        if(found != Entries.end()) {
            EraseEntryLocked(found, released, EntryEraseKind::Removal);
            removed = true;
        }
        FailedLoads.erase(resourceKey);
    }
    return removed;
}

std::size_t ResourceManager::RemoveType(ResourceType type) {
    ReleaseList released;
    std::size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        std::size_t candidates = 0;
        for(const auto& entry : Entries) {
            if(entry.first.type == type) ++candidates;
        }
        // 提前一次性预留容量，分配失败时缓存与失败状态都保持不变。
        if(candidates > 0) ReserveReleaseSlots(released, candidates);
        ClearFailuresForTypeLocked(type);
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->first.type != type) {
                ++it;
                continue;
            }
            auto eraseIt = it++;
            EraseEntryLocked(eraseIt, released, EntryEraseKind::Removal);
            ++count;
        }
    }
    return count;
}

std::size_t ResourceManager::Clear() {
    Pipeline.Clear();
    ParsedCache.Clear();
    ReleaseList released;
    std::size_t count = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        count = Entries.size();
        if(count > 0) ReserveReleaseSlots(released, count);
        for(auto it = Entries.begin(); it != Entries.end();) {
            auto eraseIt = it++;
            EraseEntryLocked(eraseIt, released, EntryEraseKind::Removal);
        }
        Usage.clear();
        FailedLoads.clear();
        TotalBytes = 0;
        TypeBytes.fill(0);
    }
    (void)GpuQueue.DiscardAll();
    return count;
}

std::size_t ResourceManager::SetGeneration(Generation generation) {
    ReleaseList released;
    std::size_t removed = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(generation == CurrentGeneration) return 0;

        std::size_t candidates = 0;
        for(const auto& entry : Entries) {
            if(entry.second.generation != generation) ++candidates;
        }
        if(candidates > 0) ReserveReleaseSlots(released, candidates);

        CurrentGeneration = generation;
        FailedLoads.clear();
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->second.generation == generation) {
                ++it;
                continue;
            }
            auto eraseIt = it++;
            EraseEntryLocked(eraseIt, released, EntryEraseKind::None);
            ++removed;
        }
        Invalidations += removed;
    }
    return removed;
}

std::size_t ResourceManager::InvalidateAll() {
    ReleaseList released;
    std::size_t removed = 0;
    Generation generation = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        removed = Entries.size();
        if(removed > 0) ReserveReleaseSlots(released, removed);
        ++CurrentGeneration;
        generation = CurrentGeneration;
        FailedLoads.clear();
        for(auto it = Entries.begin(); it != Entries.end();) {
            auto eraseIt = it++;
            EraseEntryLocked(eraseIt, released, EntryEraseKind::None);
        }
        Usage.clear();
        TotalBytes = 0;
        TypeBytes.fill(0);
        Invalidations += removed;
    }
    Logger::instance().logf(LogLevel::Info, LogModule::ResourceManager,
        "Invalidated %zu cached resources (generation=%llu)",
        removed, static_cast<unsigned long long>(generation));
    return removed;
}

void ResourceManager::SetBudget(std::uint64_t bytes) {
    ReleaseList released;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        BudgetBytes = bytes;
        EnforceBudgetLocked(nullptr, released);
    }
}

std::uint64_t ResourceManager::GetBudget() const {
    std::lock_guard<std::mutex> lock(Mutex);
    return BudgetBytes;
}

std::size_t ResourceManager::Trim() {
    ReleaseList released;
    std::size_t evicted = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        evicted = EnforceBudgetLocked(nullptr, released);
    }
    return evicted;
}

std::size_t ResourceManager::PurgeUnreferenced() {
    ReleaseList released;
    std::size_t purged = 0;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        std::size_t candidates = 0;
        for(const auto& entry : Entries) {
            if(!entry.second.persistent && entry.second.dependencyPins == 0 &&
               entry.second.resource.use_count() <= 1) {
                ++candidates;
            }
        }
        if(candidates > 0) ReserveReleaseSlots(released, candidates);
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(!it->second.persistent && it->second.dependencyPins == 0 &&
               it->second.resource.use_count() <= 1) {
                auto eraseIt = it++;
                EraseEntryLocked(eraseIt, released, EntryEraseKind::Eviction);
                ++purged;
            } else {
                ++it;
            }
        }
    }
    return purged;
}

bool ResourceManager::SetPersistent(ResourceType type, const std::string& key, bool persistent) {
    if(key.empty()) return false;

    ReleaseList released;
    bool updated = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found != Entries.end() && found->second.generation == CurrentGeneration) {
            found->second.persistent = persistent;
            updated = true;
            if(!persistent) EnforceBudgetLocked(nullptr, released);
        }
    }
    return updated;
}

bool ResourceManager::UpdateBytes(ResourceType type, const std::string& key, std::uint64_t bytes) {
    if(key.empty()) return false;

    ReleaseList released;
    bool updated = false;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        auto found = Entries.find(Key{type, key});
        if(found != Entries.end() && found->second.generation == CurrentGeneration) {
            const std::size_t typeIndex = ResourceTypeIndex(type);
            TotalBytes -= found->second.bytes;
            if(TypeBytes[typeIndex] >= found->second.bytes) TypeBytes[typeIndex] -= found->second.bytes;
            found->second.bytes = bytes;
            TotalBytes += bytes;
            TypeBytes[typeIndex] += bytes;
            updated = true;
            EnforceBudgetLocked(&found->first, released);
        }
    }
    return updated;
}

std::size_t ResourceManager::Count(ResourceType type) const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::size_t count = 0;
    for(const auto& entry : Entries) {
        if(entry.first.type == type && entry.second.generation == CurrentGeneration) ++count;
    }
    return count;
}

ResourceManagerStats ResourceManager::GetStats() const {
    std::lock_guard<std::mutex> lock(Mutex);
    ResourceManagerStats stats{};
    stats.generation      = CurrentGeneration;
    stats.entryCount      = Entries.size();
    stats.totalBytes      = TotalBytes;
    stats.budgetBytes     = BudgetBytes;
    stats.hits            = Hits;
    stats.misses          = Misses;
    stats.insertions      = Insertions;
    stats.evictions       = Evictions;
    stats.removals        = Removals;
    stats.invalidations   = Invalidations;
    stats.loaderFailures  = LoaderFailures;
    stats.generationReloads = GenerationReloads;
    stats.sharedLoadsMerged = SharedLoadsMerged;
    stats.failedLoadHits = FailedLoadHits;
    stats.recursiveLoadRejections = RecursiveLoadRejections;
    stats.cancellations = Cancellations;
    stats.dependencyFailures = DependencyFailures;
    stats.asyncLoadsStarted = AsyncLoadsStarted;
    stats.asyncLoadsCompleted = AsyncLoadsCompleted;
    stats.loadingCount = Loads.size();
    stats.failedCount = FailedLoads.size();
    const resource::GpuUploadQueue::Stats gpu = GpuQueue.GetStats();
    stats.gpuUploadsEnqueued = gpu.enqueued;
    stats.gpuUploadsProcessed = gpu.processed;
    stats.gpuUploadsDropped = gpu.dropped;
    stats.gpuUploadsCancelled = gpu.cancelled;
    stats.asyncSubmissionsRejected = AsyncSubmissionsRejected;
    stats.gpuUploadsFailed = gpu.failed;
    stats.pendingGpuUploadTasks = gpu.pending;
    stats.typeBytes = TypeBytes;
    stats.typeBudgets = TypeBudgets;
    for(const auto& entry : Entries) {
        if(entry.second.persistent) ++stats.persistentCount;
        const std::size_t typeIndex = ResourceTypeIndex(entry.first.type);
        if(typeIndex < stats.typeEntryCounts.size()) ++stats.typeEntryCounts[typeIndex];
    }
    return stats;
}

} // namespace G2E

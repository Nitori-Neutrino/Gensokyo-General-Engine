#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_MANAGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_MANAGER_HEADER
#pragma once

#include <array>
#include <condition_variable>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <functional>
#include <list>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <thread>
#include <unordered_map>
#include <utility>
#include <vector>

#include "resource/AssetDescriptor.h"
#include "resource/AssetLoader.h"
#include "resource/AssetPipeline.h"
#include "resource/AssetRegistry.h"
#include "resource/AsyncLoader.h"
#include "resource/GpuUploadQueue.h"
#include "resource/ResourceCache.h"
#include "resource/ResourceDependency.h"
#include "resource/ResourceHandle.h"
#include "resource/ResourceKey.h"
#include "resource/ResourceWatcher.h"

#ifdef G2E_RESOURCE_MANAGER_TESTING
#include <atomic>
#endif

namespace G2E {
using resource::ResourceFailureReason;

#ifdef G2E_RESOURCE_MANAGER_TESTING
// 仅供独立异常注入测试使用（正常运行/发布构建不定义 G2E_RESOURCE_MANAGER_TESTING）。
struct ResourceManagerTestHooks {
    // -1 关闭注入；0 表示下一次释放列表扩容直接失败；N>0 表示成功 N 次后失败一次。
    static inline std::atomic<int> FailReleaseAllocationAfter = -1;
    static inline std::atomic<int> ReleaseAllocationAttempts = 0;
    static inline std::atomic<int> InjectedReleaseFailures = 0;

    static void Disable() noexcept {
        FailReleaseAllocationAfter.store(-1, std::memory_order_relaxed);
    }
    static void Reset() noexcept {
        FailReleaseAllocationAfter.store(-1, std::memory_order_relaxed);
        ReleaseAllocationAttempts.store(0, std::memory_order_relaxed);
        InjectedReleaseFailures.store(0, std::memory_order_relaxed);
    }
};
#endif
// 供异步句柄与执行器共享的内部加载控制块（定义在 ResourceManager.cpp）。
struct ResourceLoadControl;

// 资源管理器统计快照（只读诊断）。
struct ResourceManagerStats {
    std::uint64_t generation       = 0;
    std::size_t   entryCount       = 0;
    std::size_t   persistentCount  = 0;
    std::uint64_t totalBytes       = 0;
    std::uint64_t budgetBytes      = 0;
    std::uint64_t hits             = 0;
    std::uint64_t misses           = 0;
    std::uint64_t insertions       = 0;
    std::uint64_t evictions        = 0;
    std::uint64_t removals         = 0;
    std::uint64_t invalidations    = 0;
    std::uint64_t loaderFailures   = 0;
    // 设备相关资源因加载期间代次变化被丢弃并重载的次数。
    std::uint64_t generationReloads = 0;
    // 加载合并 / 失败缓存 / 递归保护 / 取消 / 依赖 / 异步与 GPU 上传统计。
    std::uint64_t sharedLoadsMerged = 0;
    std::uint64_t failedLoadHits = 0;
    std::uint64_t recursiveLoadRejections = 0;
    std::uint64_t cancellations = 0;
    std::uint64_t dependencyFailures = 0;
    std::uint64_t asyncLoadsStarted = 0;
    std::uint64_t asyncLoadsCompleted = 0;
    std::uint64_t loadingCount = 0;
    std::uint64_t failedCount = 0;
    std::uint64_t gpuUploadsEnqueued = 0;
    std::uint64_t gpuUploadsProcessed = 0;
    std::uint64_t gpuUploadsDropped = 0;
    std::uint64_t gpuUploadsCancelled = 0;
    std::uint64_t gpuUploadsFailed = 0;
    std::uint64_t pendingGpuUploadTasks = 0;
    std::array<std::uint64_t, kResourceTypeCount> typeBytes{};
    std::array<std::uint64_t, kResourceTypeCount> typeBudgets{};
    std::array<std::size_t, kResourceTypeCount> typeEntryCounts{};
    // AsyncLoader 队列满 / 停止导致异步任务未被接收的次数（对应句柄立即完成并失败）。
    std::uint64_t asyncSubmissionsRejected = 0;
};

// 异步加载句柄：同一资源的多个句柄共享一次加载结果；取消为尽力取消。
// 句柄本身不拥有 ResourceManager 生命周期，但 Manager 析构会等待其后台任务结束。
class AsyncLoadHandle {
public:
    AsyncLoadHandle() noexcept = default;
    explicit operator bool() const noexcept {return Control != nullptr;}
    [[nodiscard]] bool valid() const noexcept {return Control != nullptr;}
    [[nodiscard]] bool isDone() const noexcept;
    [[nodiscard]] bool isFailed() const noexcept;
    [[nodiscard]] bool isCancelled() const noexcept;
    [[nodiscard]] ResourceLoadState state() const noexcept;
    // 请求取消（合并的多个句柄共享取消标志；已开始执行的 loader 无法强制中止，但结果会被丢弃）。
    void cancel() noexcept;
    // 阻塞等待并返回结果；失败 / 取消 / 无效句柄返回 nullptr。
    [[nodiscard]] std::shared_ptr<void> wait() const;
    template <typename T>
    [[nodiscard]] std::shared_ptr<T> get() const {
        std::shared_ptr<void> raw = wait();
        return raw ? std::static_pointer_cast<T>(raw) : nullptr;
    }

private:
    friend class ResourceManager;
    explicit AsyncLoadHandle(std::shared_ptr<ResourceLoadControl> control) noexcept
        : Control(std::move(control)) {}
    std::shared_ptr<ResourceLoadControl> Control;
};

// 核心资源管理器：按 (ResourceType, key) 缓存任意类型的 std::shared_ptr 资源。
//
// 设计约定：
//   * 所有权：Manager 持有缓存引用；Acquire/Find 返回 shared_ptr 与调用方共享。
//     Remove/Clear/预算驱逐只释放 Manager 的缓存引用，调用方手里的 shared_ptr
//     仍然有效，资源在最后一个引用释放时由 shared_ptr 析构。
//   * 线程安全：所有公开方法可并发调用；loader 在锁外执行，允许递归调用 Manager。
//     Per-Key 加载状态为 Empty / Loading / Ready / Failed：同键的并发同步 / 异步请求
//     共享一次 loader，等待者通过控制块条件变量获取同一结果；失败状态会被缓存到
//     ClearFailure / Remove / Clear / Register / 代次失效为止。当前线程的 loader 若再次
//     请求同一键会立即返回 null / 无效句柄并计入 recursiveLoadRejections，避免递归死锁。
//   * LRU 预算：BudgetBytes 为 0 表示不限制；SetBudget/Trim/插入路径按最久未使用
//     顺序驱逐非 persistent 条目。各类型预算（SetTypeBudget，0 表示该类型不限）与
//     全局预算同时生效；单条资源大于预算且无其它可驱逐条目时暂时保留，
//     后续插入或显式 Trim/SetBudget 时继续收敛。被其它依赖方引用的条目受 pin 保护。
//   * 依赖 / 上传队列：SetDependencies 禁止环，依赖缺失时加载失败；GPU 上传任务可
//     绑定设备代次入队，由渲染线程 ProcessGpuUploadTasks 执行，旧代次任务会被丢弃。
//     异步加载由后台工作线程执行，可通过句柄或 CancelLoad 尽力取消。
//   * 代次：条目记录创建时的 CurrentGeneration；SetGeneration 清理旧代次条目，
//     InvalidateAll 清空全部条目并递增代次（用于 Device Lost / 资产重载）。
//     Acquire 会记录开始加载时的代次：加载期间若代次变化，设备相关资源必须
//     丢弃旧代次结果并在新代次重新加载（最多 kMaxLoadAttempts 次尝试，持续
//     变化按加载失败返回 nullptr）；CPU 资源允许沿用结果并登记到当前代次。
//     RegisterForGeneration 可在锁外创建设备资源时传入创建代次，防止旧代次
//     资源被登记到新代次。
//   * 键必须非空；空键在 Register/Acquire 中返回 false/null，不产生条目。
class ResourceManager {
public:
    using Generation = std::uint64_t;
    // 设备相关资源加载期间代次变化时的最大尝试次数（首次 + 2 次重载）。
    static constexpr std::size_t kMaxLoadAttempts = 3;

    explicit ResourceManager(std::uint64_t budgetBytes = 0);
    ~ResourceManager();

    ResourceManager(const ResourceManager&)            = delete;
    ResourceManager& operator=(const ResourceManager&) = delete;
    ResourceManager(ResourceManager&&)                 = delete;
    ResourceManager& operator=(ResourceManager&&)      = delete;

    // ------------------------------------------------------------ 生命周期 / 代次
    [[nodiscard]] Generation getGeneration() const;
    // 切换到新代次并移除旧代次条目；返回被移除的条目数。
    std::size_t SetGeneration(Generation generation);
    // 清空全部条目并递增代次；返回被移除的条目数。
    std::size_t InvalidateAll();

    // ------------------------------------------------------------ 容量管理
    void SetBudget(std::uint64_t bytes);
    [[nodiscard]] std::uint64_t GetBudget() const;
    // 按 LRU 驱逐到预算以内；返回驱逐条目数。
    std::size_t Trim();
    // 清理当前没有外部 shared_ptr 持有且非 persistent 的条目；返回清理条目数。
    std::size_t PurgeUnreferenced();

    // ------------------------------------------------------------ 注册 / 获取
    // 直接登记一个已创建的资源；已存在同键条目时替换并返回 true（旧资源按
    // 移除处理，等调用方释放其引用后销毁）。资源为空或键为空返回 false。
    template <typename T>
    bool Register(ResourceType type, std::string key, std::shared_ptr<T> resource,
                  std::uint64_t bytes = 0, bool persistent = false);

    // 以资源创建时记录的代次登记（适用于在锁外创建 GPU 资源的场景）。
    // 设备相关资源若 resourceGeneration 已不是当前代次则拒绝登记并返回 false；
    // CPU 资源（或 DeviceIndependent 策略）忽略代次差异并登记到当前代次。
    template <typename T>
    bool RegisterForGeneration(ResourceType type, std::string key, std::shared_ptr<T> resource,
                               Generation resourceGeneration, std::uint64_t bytes = 0,
                               bool persistent = false,
                               ResourceGenerationPolicy policy = ResourceGenerationPolicy::Auto);

    // 命中缓存直接返回并记为 hit；未命中时在锁外调用 loader，成功后插入缓存。
    // loader 为空、返回空或抛异常时记为 miss + loaderFailure 并返回 nullptr。
    // 加载期间若代次变化：设备相关资源丢弃旧结果并按新代次重载（最多 3 次尝试，
    // 持续变化时返回 nullptr 并记 loaderFailure）；CPU 资源沿用结果。
    template <typename T>
    std::shared_ptr<T> Acquire(ResourceType type, std::string key,
                               std::function<std::shared_ptr<T>()> loader,
                               std::uint64_t bytes = 0, bool persistent = false,
                               ResourceGenerationPolicy policy = ResourceGenerationPolicy::Auto);

    // 只查找已有条目；命中会刷新 LRU，找不到返回 nullptr。
    template <typename T>
    std::shared_ptr<T> Find(ResourceType type, const std::string& key);

    // 异步加载 / 预加载：立即返回句柄，后台线程执行 loader；同键并发请求共享同一次加载。
    // 显式调用 Preload（资源依赖 / 关卡预加载）时同样使用单次 loader 合并。
    template <typename T>
    AsyncLoadHandle AcquireAsync(ResourceType type, std::string key,
                                 std::function<std::shared_ptr<T>()> loader,
                                 std::uint64_t bytes = 0, bool persistent = false,
                                 ResourceGenerationPolicy policy = ResourceGenerationPolicy::Auto);
    template <typename T>
    AsyncLoadHandle Preload(ResourceType type, std::string key,
                            std::function<std::shared_ptr<T>()> loader,
                            std::uint64_t bytes = 0, bool persistent = false,
                            ResourceGenerationPolicy policy = ResourceGenerationPolicy::Auto);

    // 查询 Per-Key 加载状态：Empty / Loading / Ready / Failed。
    [[nodiscard]] ResourceLoadState GetLoadState(ResourceType type, const std::string& key) const;
    // 查询失败原因分类（仅当该键处于 Failed 状态时返回非 None）。
    [[nodiscard]] ResourceFailureReason GetFailureReason(ResourceType type,
                                                         const std::string& key) const;
    // 清除缓存的手动失败状态（允许下一次 Acquire 重新执行 loader）。
    bool ClearFailure(ResourceType type, const std::string& key);
    // 取消 Loading 中的同步 / 异步加载；false 表示无加载中的任务。
    bool CancelLoad(ResourceType type, const std::string& key);

    // ------------------------------------------------------------ 按类型预算
    // 类型预算 bytes == 0 表示该类型不受限；全局预算与各类型预算同时生效。
    void SetTypeBudget(ResourceType type, std::uint64_t bytes);
    [[nodiscard]] std::uint64_t GetTypeBudget(ResourceType type) const;
    [[nodiscard]] std::uint64_t GetTypeBytes(ResourceType type) const;

    // ------------------------------------------------------------ 资源依赖 / GPU 上传队列
    // 声明 key 依赖的资源（只影响缓存驱逐保护 / 获取前依赖校验，且禁止环）。
    bool SetDependencies(ResourceType type, const std::string& key, std::vector<ResourceKey> dependencies);
    [[nodiscard]] std::vector<ResourceKey> GetDependencies(ResourceType type, const std::string& key) const;
    // 反向依赖查询：返回所有直接声明依赖 key 的资源键（由反向索引 O(1) 定位后拷贝）。
    [[nodiscard]] std::vector<ResourceKey> GetDependents(ResourceType type, const std::string& key) const;
    [[nodiscard]] std::vector<ResourceKey> GetDependenciesTransitive(ResourceType type,
                                                                      const std::string& key) const;
    [[nodiscard]] std::uint64_t GetDependencyPinCount(ResourceType type, const std::string& key) const;

    // GPU 上传任务队列：Enqueue 可从任意线程调用，Process 由渲染线程在帧边界调用；
    // 任务绑定入队时的设备代次，代次变化后任务会被丢弃而不执行。
    using GpuUploadTask = std::function<void()>;
    std::uint64_t EnqueueGpuUpload(GpuUploadTask task);
    std::uint64_t EnqueueGpuUpload(Generation requiredGeneration, GpuUploadTask task);
    // 执行队列中的任务（maxTasks == 0 表示全部）；返回实际执行的任务数。
    std::size_t ProcessGpuUploadTasks(std::size_t maxTasks = 0);
    bool CancelGpuUpload(std::uint64_t taskId);
    [[nodiscard]] std::size_t GetPendingGpuUploadTaskCount() const;

    // ------------------------------------------------------------ 显式释放 / 维护
    [[nodiscard]] bool Contains(ResourceType type, const std::string& key) const;
    bool Remove(ResourceType type, const std::string& key);
    std::size_t RemoveType(ResourceType type);
    // 释放全部缓存引用（不改变代次与累计统计）；返回移除条目数。
    std::size_t Clear();
    bool SetPersistent(ResourceType type, const std::string& key, bool persistent);
    // 更新已缓存资源的字节统计（例如纹理尺寸变化后）；键不存在返回 false。
    bool UpdateBytes(ResourceType type, const std::string& key, std::uint64_t bytes);
    [[nodiscard]] std::size_t Count(ResourceType type) const;
    [[nodiscard]] ResourceManagerStats GetStats() const;

    // ------------------------------------------------------------ 统一资源管线模块（3.5）
    // ResourceManager 是统一资源入口，对外暴露可独立测试/替换的职责模块：
    //   AssetRegistry         资源描述注册表（键/来源/解析器/依赖）
    //   AssetLoader           CPU 文件读取与解析器注册表（PNG/WIC、blob、自定义）
    //   ResourceCache         CPU/Parsed 阶段 LRU 缓存
    //   ResourceDependency    资源依赖图（去重、环检测、反向/传递查询）
    //   AsyncLoader           后台 CPU 加载工作线程
    //   GpuUploadQueue        渲染线程 GPU 上传队列（绑定设备代次）
    //   ResourceWatcher       文件变化轮询与热更新回调
    //   AssetPipeline         CPU Resource -> Parsed Asset -> GPU Resource -> Runtime Resource
    resource::AssetRegistry& getAssetRegistry() noexcept {return Registry;}
    [[nodiscard]] const resource::AssetRegistry& getAssetRegistry() const noexcept {return Registry;}
    resource::AssetLoader& getAssetLoader() noexcept {return Loader;}
    [[nodiscard]] const resource::AssetLoader& getAssetLoader() const noexcept {return Loader;}
    resource::ResourceCache& getParsedCache() noexcept {return ParsedCache;}
    [[nodiscard]] const resource::ResourceCache& getParsedCache() const noexcept {return ParsedCache;}
    resource::ResourceDependencyGraph& getAssetDependencies() noexcept {return AssetDependencies;}
    [[nodiscard]] const resource::ResourceDependencyGraph& getAssetDependencies() const noexcept {
        return AssetDependencies;
    }
    resource::ResourceWatcher& getResourceWatcher() noexcept {return Watcher;}
    [[nodiscard]] const resource::ResourceWatcher& getResourceWatcher() const noexcept {return Watcher;}
    resource::AsyncLoader& getAsyncLoader() noexcept {return Async;}
    [[nodiscard]] const resource::AsyncLoader& getAsyncLoader() const noexcept {return Async;}
    resource::GpuUploadQueue& getGpuUploadQueue() noexcept {return GpuQueue;}
    [[nodiscard]] const resource::GpuUploadQueue& getGpuUploadQueue() const noexcept {return GpuQueue;}
    resource::AssetPipeline& getAssetPipeline() noexcept {return Pipeline;}
    [[nodiscard]] const resource::AssetPipeline& getAssetPipeline() const noexcept {return Pipeline;}

    // 统一资产入口（委托 AssetPipeline / 对应模块）。
    bool RegisterAsset(resource::AssetDescriptor descriptor) {
        return Pipeline.RegisterAsset(std::move(descriptor));
    }
    bool UnregisterAsset(ResourceType type, const std::string& key) {
        return Pipeline.UnregisterAsset(type, key);
    }
    [[nodiscard]] std::optional<resource::AssetDescriptor> FindAsset(
        ResourceType type, const std::string& key) const {
        return Pipeline.FindAsset(type, key);
    }
    bool RequestTextureAsset(resource::AssetDescriptor descriptor,
                             resource::TexturePipelineOptions options = {}) {
        return Pipeline.RequestTextureAsset(std::move(descriptor), std::move(options));
    }
    std::size_t PumpAssetPipeline(std::size_t maxTransitions = 0) {
        return Pipeline.Pump(maxTransitions);
    }
    std::size_t ProcessAssetGpuUploads(std::size_t maxTasks = 0) {
        return Pipeline.ProcessGpuUploads(maxTasks);
    }
    [[nodiscard]] resource::TexturePipelineResult GetTextureAsset(
        ResourceType type, const std::string& key) const {
        return Pipeline.GetResult(type, key);
    }
    bool WaitForTextureAsset(ResourceType type, const std::string& key,
                             resource::TexturePipelineResult& out) {
        return Pipeline.WaitForTextureAsset(type, key, out);
    }
    [[nodiscard]] resource::AssetPipelineStats GetAssetPipelineStats() const {
        return Pipeline.GetStats();
    }
    std::size_t PollResourceChanges() {
        return Pipeline.PollResourceChanges();
    }

    // 统一资源句柄入口：Acquire + 打包 ResourceHandle（携带 key/stage/generation）。
    template <typename T>
    resource::ResourceHandle<T> AcquireHandle(ResourceType type, std::string key,
                                              std::function<std::shared_ptr<T>()> loader,
                                              std::uint64_t bytes = 0, bool persistent = false,
                                              ResourceGenerationPolicy policy = ResourceGenerationPolicy::Auto) {
        ResourceKey resourceKey{type, key};
        std::shared_ptr<T> resource = Acquire<T>(
            type, std::move(key), std::move(loader), bytes, persistent, policy);
        if(!resource) return {};
        return resource::ResourceHandle<T>(std::move(resourceKey), std::move(resource),
                                           resource::ResourceStage::RuntimeResource,
                                           getGeneration());
    }

private:
    using Key = ResourceKey;
    using KeyHash = ResourceKeyHash;

    struct Entry {
        std::shared_ptr<void> resource;
        std::uint64_t         bytes      = 0;
        Generation            generation = 0;
        bool                  persistent = false;
        std::uint32_t         dependencyPins = 0;
        std::list<Key>::iterator usage;
    };

    struct FailureEntry {
        Generation generation = 0;
        ResourceFailureReason reason = ResourceFailureReason::None;
    };

    using EntryMap        = std::unordered_map<Key, Entry, KeyHash>;
    using LoadMap         = std::unordered_map<Key, std::shared_ptr<ResourceLoadControl>, KeyHash>;
    using FailureMap      = std::unordered_map<Key, FailureEntry, KeyHash>;
    using DependencyMap   = std::unordered_map<Key, std::vector<Key>, KeyHash>;
    using DependentMap    = std::unordered_map<Key, std::vector<Key>, KeyHash>;
    using ReleaseList     = std::vector<std::shared_ptr<void>>;

    enum class EntryEraseKind : std::uint8_t {
        None = 0,
        Removal,
        Eviction
    };

    bool RegisterErased(ResourceType type, std::string key, std::shared_ptr<void> resource,
                        std::uint64_t bytes, bool persistent,
                        std::optional<Generation> resourceGeneration,
                        ResourceGenerationPolicy policy);
    std::shared_ptr<void> AcquireErased(ResourceType type, std::string key,
                                        std::function<std::shared_ptr<void>()> loader,
                                        std::uint64_t bytes, bool persistent,
                                        ResourceGenerationPolicy policy);
    AsyncLoadHandle AcquireAsyncErased(ResourceType type, std::string key,
                                       std::function<std::shared_ptr<void>()> loader,
                                       std::uint64_t bytes, bool persistent,
                                       ResourceGenerationPolicy policy);
    std::shared_ptr<void> RunLoadOwner(const Key& key, std::function<std::shared_ptr<void>()> loader,
                                       std::uint64_t bytes, bool persistent,
                                       ResourceGenerationPolicy policy,
                                       const std::shared_ptr<ResourceLoadControl>& control,
                                       bool asyncLoad);
    std::shared_ptr<void> FindErased(ResourceType type, const std::string& key);
    [[nodiscard]] ResourceLoadState GetLoadStateLocked(const Key& key) const;

    static bool IsKeyLoadingOnCurrentThread(const Key& key) noexcept;
    [[nodiscard]] bool DependenciesReadyLocked(const Key& key) const noexcept;
    bool WouldCreateDependencyCycleLocked(const Key& owner, const std::vector<Key>& dependencies) const;
    static bool ContainsDependency(const std::vector<Key>& dependencies, const Key& key) noexcept;
    static void ReserveReleaseSlots(ReleaseList& released, std::size_t required);
    static void PrepareReleaseSlot(ReleaseList& released);
    bool InsertEntryLocked(Key key, Entry entry, ReleaseList& released);

    void AcquireDependencyPinsLocked(const Key& key) noexcept;
    void ReleaseDependencyPinsLocked(const Key& key) noexcept;
    void PinNewEntryForDependentsLocked(const Key& key) noexcept;
    void RemoveDependentEdgeLocked(const Key& target, const Key& owner) noexcept;

    void TouchLocked(EntryMap::iterator entry) noexcept;
    void EraseEntryLocked(EntryMap::iterator entry, ReleaseList& released,
                          EntryEraseKind kind = EntryEraseKind::None);
    std::size_t EnforceBudgetLocked(const Key* protectedKey, ReleaseList& released);
    void MarkFailedLocked(const Key& key, Generation generation,
                          ResourceFailureReason reason = ResourceFailureReason::LoadFailed);
    void ClearFailuresForTypeLocked(ResourceType type);

    void StopAsyncWorkers() noexcept;

    mutable std::mutex Mutex;
    EntryMap            Entries;
    LoadMap             Loads;
    FailureMap          FailedLoads;
    DependencyMap       Dependencies;
    DependentMap        Dependents; // 反向依赖索引：target -> 依赖它的 owner 列表
    std::list<Key>      Usage; // front = 最近使用，back = 最旧
    Generation          CurrentGeneration = 0;
    std::uint64_t       BudgetBytes       = 0;
    std::uint64_t       TotalBytes        = 0;
    std::array<std::uint64_t, kResourceTypeCount> TypeBytes{};
    std::array<std::uint64_t, kResourceTypeCount> TypeBudgets{};
    std::uint64_t       Hits              = 0;
    std::uint64_t       Misses            = 0;
    std::uint64_t       Insertions        = 0;
    std::uint64_t       Evictions         = 0;
    std::uint64_t       Removals          = 0;
    std::uint64_t       Invalidations     = 0;
    std::uint64_t       LoaderFailures    = 0;
    std::uint64_t       GenerationReloads = 0;
    std::uint64_t       SharedLoadsMerged = 0;
    std::uint64_t       FailedLoadHits    = 0;
    std::uint64_t       RecursiveLoadRejections = 0;
    std::uint64_t       Cancellations     = 0;
    std::uint64_t       DependencyFailures = 0;
    std::uint64_t       AsyncLoadsStarted = 0;
    std::uint64_t       AsyncLoadsCompleted = 0;
    std::uint64_t       AsyncSubmissionsRejected = 0;
    // 模块化资源子系统（声明在缓存状态之后；Pipeline 依赖其余模块，声明最后）。
    resource::AsyncLoader Async;
    resource::GpuUploadQueue GpuQueue;
    resource::AssetRegistry Registry;
    resource::AssetLoader Loader;
    resource::ResourceCache ParsedCache;
    resource::ResourceDependencyGraph AssetDependencies;
    resource::ResourceWatcher Watcher;
    resource::AssetPipeline Pipeline;
};

// ---------------------------------------------------------------- 模板转发

template <typename T>
bool ResourceManager::Register(ResourceType type, std::string key, std::shared_ptr<T> resource,
                               std::uint64_t bytes, bool persistent) {
    if(!resource) return false;
    return RegisterErased(type, std::move(key), std::static_pointer_cast<void>(resource), bytes, persistent,
                          std::nullopt, ResourceGenerationPolicy::Auto);
}

template <typename T>
bool ResourceManager::RegisterForGeneration(ResourceType type, std::string key,
                                            std::shared_ptr<T> resource, Generation resourceGeneration,
                                            std::uint64_t bytes, bool persistent,
                                            ResourceGenerationPolicy policy) {
    if(!resource) return false;
    return RegisterErased(type, std::move(key), std::static_pointer_cast<void>(resource), bytes, persistent,
                          resourceGeneration, policy);
}

template <typename T>
std::shared_ptr<T> ResourceManager::Acquire(ResourceType type, std::string key,
                                            std::function<std::shared_ptr<T>()> loader,
                                            std::uint64_t bytes, bool persistent,
                                            ResourceGenerationPolicy policy) {
    // 空 loader 保持为空，让 RunLoadOwner 记录 LoaderMissing 失败原因。
    std::function<std::shared_ptr<void>()> erasedLoader;
    if(loader) {
        erasedLoader = [loader = std::move(loader)]() -> std::shared_ptr<void> {
            std::shared_ptr<T> value = loader();
            return value ? std::static_pointer_cast<void>(value) : nullptr;
        };
    }
    auto erased = AcquireErased(
        type,
        std::move(key),
        std::move(erasedLoader),
        bytes,
        persistent,
        policy
    );
    return erased ? std::static_pointer_cast<T>(erased) : nullptr;
}

template <typename T>
AsyncLoadHandle ResourceManager::AcquireAsync(ResourceType type, std::string key,
                                              std::function<std::shared_ptr<T>()> loader,
                                              std::uint64_t bytes, bool persistent,
                                              ResourceGenerationPolicy policy) {
    std::function<std::shared_ptr<void>()> erasedLoader;
    if(loader) {
        erasedLoader = [loader = std::move(loader)]() -> std::shared_ptr<void> {
            std::shared_ptr<T> value = loader();
            return value ? std::static_pointer_cast<void>(value) : nullptr;
        };
    }
    return AcquireAsyncErased(
        type,
        std::move(key),
        std::move(erasedLoader),
        bytes,
        persistent,
        policy
    );
}

template <typename T>
AsyncLoadHandle ResourceManager::Preload(ResourceType type, std::string key,
                                         std::function<std::shared_ptr<T>()> loader,
                                         std::uint64_t bytes, bool persistent,
                                         ResourceGenerationPolicy policy) {
    return AcquireAsync<T>(type, std::move(key), std::move(loader), bytes, persistent, policy);
}

template <typename T>
std::shared_ptr<T> ResourceManager::Find(ResourceType type, const std::string& key) {
    auto erased = FindErased(type, key);
    return erased ? std::static_pointer_cast<T>(erased) : nullptr;
}

} // namespace G2E
#endif

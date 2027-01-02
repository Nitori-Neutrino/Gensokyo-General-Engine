#ifndef GENSOKYO_GENERAL_ENGINE_PLUGIN_RUNTIME_HEADER
#define GENSOKYO_GENERAL_ENGINE_PLUGIN_RUNTIME_HEADER
#pragma once

#include "interface/IG2Plugin.h"

#include <atomic>
#include <cstdint>
#include <memory>
#include <mutex>
#include <string>
#include <vector>

namespace G2E {

// 宿主服务注册表：供 G2PluginAPI::queryService 查询。
// 查询同时检查 serviceVersion / interfaceVersion、插件能力位与权限等级；
// 返回的 pointer 由注册表持有，插件释放只移除借用记录，不销毁服务对象。
struct PluginServiceDescriptor {
    std::string serviceId;
    std::uint32_t serviceVersion = 1;
    std::string interfaceId;
    std::uint32_t interfaceVersion = 1;
    PluginCapability requiredCapability = PluginCapability::None;
    PluginPermissionLevel minimumPermission = PluginPermissionLevel::None;
    void* service = nullptr;
    std::shared_ptr<void> owner; // 保持服务实现存活（可为空）
    // 服务要求的最高执行/信任层级下限（默认 Level 0，脚本与原生插件均可查询）；
    // 原生 API/扩展渲染等敏感服务应设为 NativePlugin。
    PluginPermissionTier minimumTier = PluginPermissionTier::OrdinaryScript;
    // 非空表示该服务由对应插件 DLL 提供；卸载该插件前必须注销，避免 DLL 释放后服务指针悬空。
    std::string ownerPluginId;
};

[[nodiscard]] const char* pluginCapabilityName(PluginCapability capability) noexcept;

class PluginEventBus final {
public:
    PluginEventBus() = default;
    PluginEventBus(const PluginEventBus&) = delete;
    PluginEventBus& operator=(const PluginEventBus&) = delete;

    // 注册订阅；eventName/callback 为空返回 0（无效 token）。
    std::uint32_t subscribe(const char* eventName, G2PluginEventCallback callback,
                            void* userData) noexcept;
    // 带插件所有者的订阅：插件卸载/关闭时按 ownerId 统一退订，确保不会调用已释放 DLL 内的回调。
    std::uint32_t subscribeForOwner(const std::string& ownerId, const char* eventName,
                                    G2PluginEventCallback callback, void* userData) noexcept;
    bool unsubscribe(std::uint32_t token) noexcept;
    // 退订指定插件所有订阅，返回移除数量。
    std::size_t unsubscribeByOwner(const std::string& ownerId) noexcept;
    // 向所有订阅了同名事件的回调（快照）分发；返回成功调用数。回调异常被隔离。
    // 分发期间 ActivePublishes 保持 >0，插件卸载校验据此拒绝在回调执行中卸载 DLL。
    std::size_t publish(const char* eventName, const char* payload) noexcept;

    [[nodiscard]] std::size_t getSubscriberCount() const noexcept;
    [[nodiscard]] std::size_t getSubscriberCountForOwner(const std::string& ownerId) const noexcept;
    [[nodiscard]] std::size_t getActivePublishCount() const noexcept;
    [[nodiscard]] std::uint64_t getPublishCount() const noexcept;
    void clear() noexcept;

private:
    struct Subscription {
        std::uint32_t token = 0;
        std::string eventName;
        std::string ownerId;
        G2PluginEventCallback callback = nullptr;
        void* userData = nullptr;
    };

    mutable std::mutex Mutex;
    std::uint32_t NextToken = 1;
    std::vector<Subscription> Subscriptions;
    std::uint64_t PublishCount = 0;
    std::atomic<std::size_t> ActivePublishes{0};
};

class PluginServiceRegistry final {
public:
    PluginServiceRegistry() = default;
    PluginServiceRegistry(const PluginServiceRegistry&) = delete;
    PluginServiceRegistry& operator=(const PluginServiceRegistry&) = delete;

    // 注册服务；重复 serviceId + interfaceId 返回 E_INVALIDARG（避免静默覆盖）。
    HRESULT registerService(PluginServiceDescriptor descriptor) noexcept;
    bool unregisterService(const std::string& serviceId, const std::string& interfaceId) noexcept;
    [[nodiscard]] bool hasService(const std::string& serviceId,
                                  const std::string& interfaceId) const noexcept;

    // 插件查询服务：
    //   * minimumVersion == 0 表示不限制 serviceVersion；否则要求服务版本 >= minimumVersion；
    //   * interfaceVersion == 0 表示接受任意接口版本；否则要求精确相等；
    //   * requiredCapability 必须是插件 descriptor.capabilities 的子集；
    //   * 插件 permissionLevel 必须 >= minimumPermission。
    [[nodiscard]] PluginErrorStatus queryService(
        const std::string& serviceId, std::uint32_t minimumVersion,
        const std::string& interfaceId, std::uint32_t interfaceVersion,
        const PluginDescriptor& requestingPlugin, void** outService) const noexcept;
    // 带生命周期的服务获取：成功后登记 lease，插件关闭/卸载时必须通过 releaseServiceLease 归还；
    // 服务被 unregister 时若仍有 lease，descriptor.owner 会延迟到最后一个 lease 释放后再销毁。
    [[nodiscard]] PluginErrorStatus acquireService(
        const std::string& serviceId, std::uint32_t minimumVersion,
        const std::string& interfaceId, std::uint32_t interfaceVersion,
        const PluginDescriptor& requestingPlugin, void** outService,
        std::uint64_t* outLeaseId) noexcept;
    bool releaseServiceLease(std::uint64_t leaseId) noexcept;
    // 是否存在归属于指定插件的服务（其指针/回调可能位于插件 DLL 内，卸载前必须注销）。
    [[nodiscard]] bool hasServicesOwnedBy(const std::string& ownerPluginId) const noexcept;
    std::size_t unregisterServicesOwnedBy(const std::string& ownerPluginId) noexcept;

    [[nodiscard]] std::size_t getServiceCount() const noexcept;
    [[nodiscard]] std::size_t getActiveLeaseCount() const noexcept;
    [[nodiscard]] std::size_t getRetiredServiceCount() const noexcept;
    void clear() noexcept;

    // 宿主内置服务：Logger 输出到 G2E::Logger（需要 Diagnostics 能力）；
    // Event 服务转发到 PluginEventBus（需要 Gameplay 能力）。
    HRESULT registerLoggerService();
    HRESULT registerEventService(PluginEventBus& bus);

private:
    struct Entry {
        PluginServiceDescriptor descriptor;
        std::uint64_t entryId = 0;
        std::uint32_t activeLeases = 0;
        bool active = true;
    };
    struct LeaseRecord {
        std::uint64_t leaseId = 0;
        std::uint64_t entryId = 0;
    };

    [[nodiscard]] PluginErrorStatus queryServiceInternal(
        const std::string& serviceId, std::uint32_t minimumVersion,
        const std::string& interfaceId, std::uint32_t interfaceVersion,
        const PluginDescriptor& requestingPlugin, void** outService,
        std::uint64_t* outLeaseId) const noexcept;

    mutable std::mutex Mutex;
    mutable std::vector<Entry> Entries;
    mutable std::vector<Entry> RetiredEntries;
    mutable std::vector<LeaseRecord> Leases;
    mutable std::uint64_t NextEntryId = 1;
    mutable std::uint64_t NextLeaseId = 1;
};

struct PluginManagerStats {
    std::uint64_t entriesRegistered = 0;
    std::uint64_t entriesLoaded = 0;
    std::uint64_t entriesActivated = 0;
    std::uint64_t entriesFailed = 0;
    std::uint64_t entriesShutdown = 0;
    std::uint64_t entriesUnloaded = 0;
    std::uint64_t tickCalls = 0;
    std::uint64_t serviceQueries = 0;
    std::uint64_t servicesDelivered = 0;
    std::uint64_t errorsReported = 0;
    std::uint64_t eventsPublished = 0;
    std::uint64_t crashDiagnosticsCaptured = 0;
    std::uint64_t pluginsCrashed = 0;
    std::uint64_t unloadValidationFailures = 0;
    std::uint64_t eventSubscriptionsPurged = 0;
    std::uint64_t serviceLeasesForcedReleased = 0;
    std::uint64_t servicesRemovedOnUnload = 0;
};

enum class PluginLoadOrderPolicy : std::uint8_t {
    RegistrationOrder = 0,      // 默认：按登记顺序（依赖仍保证先于使用者）
    IdLexicographic = 1,        // 独立插件按 id 字典序
    ReverseRegistrationOrder = 2 // 反向登记顺序（依赖仍保证先于使用者）
};

struct PluginManagerConfig {
    PluginHostInfo hostInfo{};
    bool installDefaultServices = true;
    PluginLoadOrderPolicy loadOrderPolicy = PluginLoadOrderPolicy::RegistrationOrder;
    // 原生 DLL 在进程内运行、无法通过普通权限检查隔离；关闭后拒绝登记 Native 运行时插件。
    bool allowNativePlugins = true;
};

struct PluginInfo {
    std::string id;
    std::string displayName;
    PluginVersion pluginVersion{};
    std::uint32_t abiVersion = 0;
    PluginCapability capabilities = PluginCapability::None;
    PluginPermissionLevel permissionLevel = PluginPermissionLevel::None;
    PluginRuntimeKind runtimeKind = PluginRuntimeKind::Native;
    PluginLifecycleState lifecycleState = PluginLifecycleState::Unloaded;
    bool activated = false;
    bool shutdownCalled = false;
    std::vector<PluginDependency> dependencies;
    std::string sourcePath;
    PluginErrorCode lastErrorCode = PluginErrorCode::None;
    PluginPermissionTier permissionTier = PluginPermissionTier::OrdinaryScript;
    std::uint64_t loadOrder = 0;
    std::uint64_t activationOrder = 0;
    std::uint64_t failureCount = 0;
};

enum class PluginOperationStage : std::uint8_t {
    None = 0,
    Load,
    Bind,
    DependencyResolution,
    Initialize,
    Tick,
    Shutdown,
    Destroy,
    UnloadValidation,
    ServiceQuery,
    EventDispatch
};

[[nodiscard]] const char* pluginOperationStageName(PluginOperationStage stage) noexcept;

// 插件失败/崩溃诊断：记录出错插件、生命周期阶段、错误码、HRESULT、tick 序号与时间戳，
// 便于宿主定位插件故障并在卸载后保留现场；不包含任何指向插件 DLL 的指针。
struct PluginCrashDiagnostic {
    std::string pluginId;
    PluginOperationStage stage = PluginOperationStage::None;
    PluginErrorCode errorCode = PluginErrorCode::None;
    HRESULT hr = S_OK;
    std::string message;
    std::uint64_t tickCount = 0;
    std::uint64_t timestampMs = 0;
};

class PluginManager final {
public:
    explicit PluginManager(const PluginManagerConfig& config = {});
    ~PluginManager();

    PluginManager(const PluginManager&) = delete;
    PluginManager& operator=(const PluginManager&) = delete;
    PluginManager(PluginManager&&) = delete;
    PluginManager& operator=(PluginManager&&) = delete;

    // 从 DLL/PDB 插件模块加载 g2_plugin_get_entry 并验证描述符/依赖（仅登记，不激活）。
    HRESULT loadPluginFile(const std::wstring& path, std::string* outId = nullptr) noexcept;
    HRESULT loadPluginFileUtf8(const std::string& path, std::string* outId = nullptr) noexcept;
    // 登记进程内已存在的入口表（用于静态插件/测试；entry 必须在管理器生命周期内有效）。
    HRESULT addPluginEntry(const G2PluginEntry* entry, const std::string& sourcePath = {},
                           std::string* outId = nullptr) noexcept;

    // 依赖拓扑排序后 bind + initialize 全部待激活插件；任何失败回滚本轮已激活插件。
    HRESULT activatePending() noexcept;
    // 逆序调用已激活插件的 shutdown（保持加载与实例，可再次 tick 前重新激活不支持；通常后接 unloadAll）。
    HRESULT shutdownAll() noexcept;
    // 逆序 destroy/shutdown + FreeLibrary + 清空登记；幂等。
    void unloadAll() noexcept;
    // 卸载单个插件：校验依赖占用、插件归属服务、活动事件分发/订阅回调与尚未归还的服务 lease；
    // 只有确认不存在指向插件 DLL 的回调/函数指针后才 shutdown/destroy 并 FreeLibrary。
    HRESULT unloadPlugin(const std::string& id) noexcept;
    // 驱动全部已激活插件；非法 delta 返回 E_INVALIDARG，插件失败时停用该插件并返回错误。
    HRESULT tick(float deltaSeconds) noexcept;

    PluginServiceRegistry& getServices() noexcept;
    const PluginServiceRegistry& getServices() const noexcept;
    PluginEventBus& getEvents() noexcept;
    const PluginEventBus& getEvents() const noexcept;
    bool publishEvent(const char* eventName, const char* payload = "") noexcept;

    [[nodiscard]] std::size_t getPluginCount() const noexcept;
    [[nodiscard]] std::size_t getActivePluginCount() const noexcept;
    [[nodiscard]] std::vector<std::string> listPluginIds() const;
    // 按配置的加载顺序策略列出的插件 id（依赖仍保证在激活时先于使用者）。
    [[nodiscard]] std::vector<std::string> listLoadOrder() const;
    // 当前已激活插件的实际激活顺序。
    [[nodiscard]] std::vector<std::string> listActivationOrder() const;
    [[nodiscard]] bool getPluginInfo(const std::string& id, PluginInfo& outInfo) const;
    [[nodiscard]] const PluginManagerStats& getStats() const noexcept;
    [[nodiscard]] PluginErrorStatus getLastError() const noexcept;
    [[nodiscard]] const std::string& getLastErrorPluginId() const noexcept;
    [[nodiscard]] bool getLastCrashDiagnostic(PluginCrashDiagnostic& outDiagnostic) const;
    [[nodiscard]] std::vector<PluginCrashDiagnostic> getCrashDiagnostics() const;

private:
    struct Impl;
    std::unique_ptr<Impl> ImplPtr;
};

} // namespace G2E

#endif // GENSOKYO_GENERAL_ENGINE_PLUGIN_RUNTIME_HEADER

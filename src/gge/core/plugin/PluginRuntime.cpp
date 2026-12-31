#include "plugin/PluginRuntimeInternal.h"

#include <algorithm>
#include <cmath>
#include <filesystem>
#include <memory>
#include <new>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace G2E {
using namespace plugin_detail;

const char* pluginCapabilityName(PluginCapability capability) noexcept {
    const std::uint32_t value = static_cast<std::uint32_t>(capability);
    if(value == 0) return "None";
    if(value & G2_PLUGIN_CAPABILITY_GAMEPLAY) return "Gameplay";
    if(value & G2_PLUGIN_CAPABILITY_SCRIPT_HOST) return "ScriptHost";
    if(value & G2_PLUGIN_CAPABILITY_ASSET_READ) return "AssetRead";
    if(value & G2_PLUGIN_CAPABILITY_ASSET_WRITE) return "AssetWrite";
    if(value & G2_PLUGIN_CAPABILITY_INPUT_READ) return "InputRead";
    if(value & G2_PLUGIN_CAPABILITY_AUDIO) return "Audio";
    if(value & G2_PLUGIN_CAPABILITY_RENDERING) return "Rendering";
    if(value & G2_PLUGIN_CAPABILITY_NETWORKING) return "Networking";
    if(value & G2_PLUGIN_CAPABILITY_STORAGE) return "Storage";
    if(value & G2_PLUGIN_CAPABILITY_DIAGNOSTICS) return "Diagnostics";
    return "Unknown";
}

const char* pluginOperationStageName(PluginOperationStage stage) noexcept {
    switch(stage) {
    case PluginOperationStage::None: return "None";
    case PluginOperationStage::Load: return "Load";
    case PluginOperationStage::Bind: return "Bind";
    case PluginOperationStage::DependencyResolution: return "DependencyResolution";
    case PluginOperationStage::Initialize: return "Initialize";
    case PluginOperationStage::Tick: return "Tick";
    case PluginOperationStage::Shutdown: return "Shutdown";
    case PluginOperationStage::Destroy: return "Destroy";
    case PluginOperationStage::UnloadValidation: return "UnloadValidation";
    case PluginOperationStage::ServiceQuery: return "ServiceQuery";
    case PluginOperationStage::EventDispatch: return "EventDispatch";
    default: return "Unknown";
    }
}

// ---------------------------------------------------------------- PluginManager

struct PluginManager::Impl {
    struct LoadedPlugin {
        std::string id;
        std::string displayName;
        std::string sourcePath;
        std::wstring path;
        HMODULE module = nullptr;
        const G2PluginEntry* entry = nullptr;
        PluginDescriptor descriptor{};
        std::vector<PluginDependency> dependencies;
        std::unique_ptr<HostContext> host;
        std::unique_ptr<G2PluginInstance> instance;
        bool activated = false;
        bool attempted = false;
        bool shutdownCalled = false;
        bool unloaded = false;
        PluginErrorCode lastErrorCode = PluginErrorCode::None;
        std::uint64_t loadOrder = 0;
        std::uint64_t activationOrder = 0;
        std::uint64_t failureCount = 0;
        std::uint64_t tickCount = 0;
    };

    PluginManagerConfig config;
    PluginServiceRegistry services;
    PluginEventBus events;
    std::vector<std::unique_ptr<LoadedPlugin>> plugins;
    std::vector<LoadedPlugin*> activationOrder;
    PluginManagerStats stats{};
    PluginErrorStatus lastError{};
    std::string lastErrorMessage;
    std::string lastErrorPluginId;
    std::uint64_t nextLoadOrder = 1;
    std::uint64_t nextActivationOrder = 1;
    std::vector<PluginCrashDiagnostic> crashDiagnostics;
    static constexpr std::size_t kMaxCrashDiagnostics = 32;

    void recordDiagnostic(const std::string& pluginId, PluginOperationStage stage,
                          PluginErrorCode code, HRESULT hr, const char* message,
                          std::uint64_t tickCount = 0) noexcept {
        try {
            PluginCrashDiagnostic diagnostic;
            diagnostic.pluginId = pluginId;
            diagnostic.stage = stage;
            diagnostic.errorCode = code;
            diagnostic.hr = hr;
            diagnostic.message = message != nullptr ? message : "";
            diagnostic.tickCount = tickCount;
            diagnostic.timestampMs = pluginNowMilliseconds();
            if(crashDiagnostics.size() >= kMaxCrashDiagnostics) {
                crashDiagnostics.erase(crashDiagnostics.begin());
            }
            crashDiagnostics.push_back(std::move(diagnostic));
            ++stats.crashDiagnosticsCaptured;
        } catch(...) {
        }
    }

    void releasePluginRuntimeResources(LoadedPlugin& plugin) noexcept {
        const std::size_t purged = events.unsubscribeByOwner(plugin.id);
        stats.eventSubscriptionsPurged += purged;
        if(plugin.host != nullptr) {
            releaseAllHostServiceLeases(*plugin.host, services, &stats, true);
        }
    }

    void clearError() noexcept {
        lastError = {};
        lastErrorMessage.clear();
        lastErrorPluginId.clear();
    }

    void setError(PluginErrorCode code, HRESULT hr, std::string message,
                  const std::string& pluginId = {}) noexcept {
        lastError = makePluginError(code, hr, nullptr);
        try {
            lastErrorMessage = std::move(message);
        } catch(...) {
            lastErrorMessage.clear();
        }
        try {
            lastErrorPluginId = pluginId;
        } catch(...) {
            lastErrorPluginId.clear();
        }
    }

    PluginErrorStatus snapshotError() const noexcept {
        PluginErrorStatus result = lastError;
        result.message = lastErrorMessage.empty() ? nullptr : lastErrorMessage.c_str();
        return result;
    }

    LoadedPlugin* findById(const std::string& id) const noexcept {
        const auto found = std::find_if(plugins.begin(), plugins.end(),
            [&id](const std::unique_ptr<LoadedPlugin>& plugin) {
                return plugin != nullptr && plugin->id == id;
            });
        return found != plugins.end() ? found->get() : nullptr;
    }

    PluginErrorStatus pluginError(const LoadedPlugin& plugin) const noexcept {
        if(plugin.host != nullptr && !plugin.host->reportedError.ok()) {
            PluginErrorStatus status = plugin.host->reportedError;
            status.message = plugin.host->reportedMessage.empty()
                ? nullptr : plugin.host->reportedMessage.c_str();
            return status;
        }
        if(plugin.instance != nullptr) {
            const PluginErrorStatus status = plugin.instance->getErrorStatus();
            if(!status.ok()) return status;
        }
        return makePluginError(PluginErrorCode::RuntimeFailure, E_FAIL, nullptr);
    }

    HRESULT addEntryInternal(const G2PluginEntry* entry, HMODULE module,
                             const std::wstring& path, const std::string& sourcePath,
                             std::string* outId) noexcept {
        if(entry == nullptr) {
            setError(PluginErrorCode::InvalidArgument, E_INVALIDARG, "plugin entry is null");
            return E_INVALIDARG;
        }
        if(!isG2PluginEntryCompatible(entry, config.hostInfo.abiVersion)) {
            setError(PluginErrorCode::AbiMismatch, E_FAIL,
                     "plugin entry ABI or required callbacks are incompatible");
            return E_FAIL;
        }
        PluginDescriptor descriptor{};
        PluginErrorStatus readError{};
        if(!readPluginDescriptor(entry, descriptor, readError)) {
            setError(readError.code, readError.hr,
                     readError.message != nullptr ? readError.message : "plugin descriptor failed");
            return FAILED(readError.hr) ? readError.hr : E_FAIL;
        }
        const PluginCompatibility compatibility = checkPluginCompatibility(descriptor, config.hostInfo);
        if(compatibility != PluginCompatibility::Compatible) {
            const PluginErrorCode code = pluginErrorCodeFromCompatibility(compatibility);
            setError(code, E_FAIL, "plugin is not compatible with host");
            return E_FAIL;
        }
        const std::string id = descriptor.id != nullptr ? descriptor.id : "";
        if(id.empty()) {
            setError(PluginErrorCode::InvalidDescriptor, E_FAIL, "plugin id is empty");
            return E_FAIL;
        }
        if(findById(id) != nullptr) {
            setError(PluginErrorCode::InvalidArgument, HRESULT_FROM_WIN32(ERROR_ALREADY_EXISTS),
                     "duplicate plugin id: " + id, id);
            return HRESULT_FROM_WIN32(ERROR_ALREADY_EXISTS);
        }
        if(descriptor.runtimeKind == PluginRuntimeKind::Native && !config.allowNativePlugins) {
            const HRESULT denied = E_ACCESSDENIED;
            setError(PluginErrorCode::PermissionDenied, denied,
                     "native plugins are disabled by host configuration", id);
            recordDiagnostic(id, PluginOperationStage::Load, PluginErrorCode::PermissionDenied,
                             denied, "native plugins are disabled by host configuration");
            return denied;
        }
        std::vector<PluginDependency> dependencies;
        PluginErrorStatus dependencyError{};
        if(!readPluginDependencies(entry, dependencies, dependencyError)) {
            setError(dependencyError.code, dependencyError.hr,
                     dependencyError.message != nullptr ? dependencyError.message : "plugin dependencies failed",
                     id);
            return FAILED(dependencyError.hr) ? dependencyError.hr : E_FAIL;
        }

        auto plugin = std::make_unique<LoadedPlugin>();
        plugin->id = id;
        plugin->displayName = descriptor.displayName != nullptr ? descriptor.displayName : "";
        plugin->sourcePath = sourcePath;
        plugin->path = path;
        plugin->module = module;
        plugin->entry = entry;
        plugin->descriptor = descriptor;
        plugin->dependencies = std::move(dependencies);
        plugin->loadOrder = nextLoadOrder++;
        plugin->activated = false;
        plugin->attempted = false;
        plugin->shutdownCalled = false;
        plugin->unloaded = false;
        plugin->lastErrorCode = PluginErrorCode::None;
        ++stats.entriesRegistered;
        if(module != nullptr) ++stats.entriesLoaded;
        if(outId != nullptr) *outId = id;
        plugins.push_back(std::move(plugin));
        return S_OK;
    }

    HRESULT rollbackActivation(std::vector<LoadedPlugin*>& activatedThisCall) noexcept {
        for(auto it = activatedThisCall.rbegin(); it != activatedThisCall.rend(); ++it) {
            LoadedPlugin* plugin = *it;
            if(plugin == nullptr) continue;
            if(plugin->instance != nullptr) {
                plugin->instance->destroy();
                plugin->instance.reset();
            }
            releasePluginRuntimeResources(*plugin);
            if(plugin->host != nullptr) {
                plugin->host->acquiredServices.clear();
                plugin->host.reset();
            }
            plugin->activated = false;
            plugin->attempted = true;
            plugin->shutdownCalled = false;
        }
        activatedThisCall.clear();
        return E_FAIL;
    }
};

PluginManager::PluginManager(const PluginManagerConfig& config) : ImplPtr(std::make_unique<Impl>()) {
    ImplPtr->config = config;
    if(ImplPtr->config.hostInfo.abiVersion == 0) {
        ImplPtr->config.hostInfo.abiVersion = kPluginAbiVersion;
    }
    if(ImplPtr->config.installDefaultServices) {
        (void)ImplPtr->services.registerLoggerService();
        (void)ImplPtr->services.registerEventService(ImplPtr->events);
    }
}

PluginManager::~PluginManager() {
    unloadAll();
}

HRESULT PluginManager::loadPluginFile(const std::wstring& path, std::string* outId) noexcept {
    if(path.empty()) {
        ImplPtr->setError(PluginErrorCode::InvalidArgument, E_INVALIDARG, "plugin path is empty");
        return E_INVALIDARG;
    }
    LoadedPluginModule loaded;
    PluginErrorStatus loadError{};
    const HRESULT loadedHr = loadPluginModule(path, loaded, loadError);
    if(FAILED(loadedHr)) {
        ImplPtr->setError(loadError.code, loadError.hr,
                          loadError.message != nullptr ? loadError.message : "failed to load plugin library");
        return FAILED(loadError.hr) ? loadError.hr : loadedHr;
    }
    const std::string utf8Path = widePathToUtf8(path);
    const HRESULT added = ImplPtr->addEntryInternal(loaded.entry, loaded.module, path, utf8Path, outId);
    if(FAILED(added)) {
        if(loaded.module != nullptr) FreeLibrary(loaded.module);
        return added;
    }
    return S_OK;
}

HRESULT PluginManager::loadPluginFileUtf8(const std::string& path, std::string* outId) noexcept {
    if(path.empty()) {
        ImplPtr->setError(PluginErrorCode::InvalidArgument, E_INVALIDARG, "plugin path is empty");
        return E_INVALIDARG;
    }
    try {
        return loadPluginFile(std::filesystem::u8path(path).wstring(), outId);
    } catch(...) {
        ImplPtr->setError(PluginErrorCode::InvalidArgument, E_INVALIDARG, "plugin path is invalid");
        return E_INVALIDARG;
    }
}

HRESULT PluginManager::addPluginEntry(const G2PluginEntry* entry, const std::string& sourcePath,
                                      std::string* outId) noexcept {
    return ImplPtr->addEntryInternal(entry, nullptr, std::wstring(), sourcePath, outId);
}

HRESULT PluginManager::activatePending() noexcept {
    std::vector<Impl::LoadedPlugin*> pending;
    for(auto& plugin : ImplPtr->plugins) {
        if(plugin != nullptr && !plugin->attempted && !plugin->activated) {
            pending.push_back(plugin.get());
        }
    }
    if(pending.empty()) return S_OK;

    // 同级插件按配置的 Load Order 策略排序；依赖边仍会在后续 DFS 中强制先于使用者。
    try {
        std::stable_sort(pending.begin(), pending.end(),
            [this](const Impl::LoadedPlugin* left, const Impl::LoadedPlugin* right) {
                if(left == right) return false;
                switch(ImplPtr->config.loadOrderPolicy) {
                case PluginLoadOrderPolicy::IdLexicographic:
                    if(left->id != right->id) return left->id < right->id;
                    return left->loadOrder < right->loadOrder;
                case PluginLoadOrderPolicy::ReverseRegistrationOrder:
                    return left->loadOrder > right->loadOrder;
                case PluginLoadOrderPolicy::RegistrationOrder:
                default:
                    return left->loadOrder < right->loadOrder;
                }
            });
    } catch(...) {
        ImplPtr->setError(PluginErrorCode::InitializationFailed, E_OUTOFMEMORY,
                          "out of memory while sorting plugin load order");
        return E_OUTOFMEMORY;
    }

    std::unordered_map<std::string, Impl::LoadedPlugin*> byId;
    try {
        for(auto& plugin : ImplPtr->plugins) {
            if(plugin != nullptr) byId.emplace(plugin->id, plugin.get());
        }
    } catch(const std::bad_alloc&) {
        ImplPtr->setError(PluginErrorCode::InitializationFailed, E_OUTOFMEMORY,
                          "out of memory while resolving plugin dependencies");
        return E_OUTOFMEMORY;
    }

    // 依赖版本/缺失校验先于任何插件初始化，保证失败时没有半初始化副作用。
    for(Impl::LoadedPlugin* plugin : pending) {
        for(const PluginDependency& dependency : plugin->dependencies) {
            const std::string depId = dependency.id != nullptr ? dependency.id : "";
            if(depId.empty()) {
                ImplPtr->setError(PluginErrorCode::InvalidDescriptor, E_FAIL,
                                  "plugin dependency id is empty", plugin->id);
                plugin->attempted = true;
                plugin->lastErrorCode = PluginErrorCode::InvalidDescriptor;
                ++plugin->failureCount;
                ++ImplPtr->stats.entriesFailed;
                ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::DependencyResolution,
                    PluginErrorCode::InvalidDescriptor, E_FAIL, "plugin dependency id is empty");
                return E_FAIL;
            }
            const auto found = byId.find(depId);
            if(found == byId.end()) {
                if(dependency.optional) continue;
                const std::string message = "missing dependency: " + depId;
                ImplPtr->setError(PluginErrorCode::MissingDependency,
                                  HRESULT_FROM_WIN32(ERROR_NOT_FOUND),
                                  message, plugin->id);
                plugin->attempted = true;
                plugin->lastErrorCode = PluginErrorCode::MissingDependency;
                ++plugin->failureCount;
                ++ImplPtr->stats.entriesFailed;
                ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::DependencyResolution,
                    PluginErrorCode::MissingDependency, HRESULT_FROM_WIN32(ERROR_NOT_FOUND),
                    message.c_str());
                return HRESULT_FROM_WIN32(ERROR_NOT_FOUND);
            }
            Impl::LoadedPlugin* dependencyPlugin = found->second;
            if(!dependency.optional && dependencyPlugin->attempted && !dependencyPlugin->activated) {
                const std::string message = "dependency failed to activate: " + depId;
                ImplPtr->setError(PluginErrorCode::MissingDependency,
                                  HRESULT_FROM_WIN32(ERROR_NOT_FOUND), message, plugin->id);
                plugin->attempted = true;
                plugin->lastErrorCode = PluginErrorCode::MissingDependency;
                ++plugin->failureCount;
                ++ImplPtr->stats.entriesFailed;
                ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::DependencyResolution,
                    PluginErrorCode::MissingDependency, HRESULT_FROM_WIN32(ERROR_NOT_FOUND),
                    message.c_str());
                return HRESULT_FROM_WIN32(ERROR_NOT_FOUND);
            }
            // 版本兼容检查同样适用于“已存在的可选依赖”：可选仅表示缺失可忽略，
            // 但一旦加载了不满足最低版本的依赖，继续激活会带来不确定行为。
            if(dependencyPlugin->descriptor.pluginVersion < dependency.minimumVersion) {
                const std::string message = "dependency version mismatch: " + depId;
                ImplPtr->setError(PluginErrorCode::DependencyVersionMismatch, E_FAIL,
                                  message, plugin->id);
                plugin->attempted = true;
                plugin->lastErrorCode = PluginErrorCode::DependencyVersionMismatch;
                ++plugin->failureCount;
                ++ImplPtr->stats.entriesFailed;
                ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::DependencyResolution,
                    PluginErrorCode::DependencyVersionMismatch, E_FAIL, message.c_str());
                return E_FAIL;
            }
        }
    }

    // DFS 拓扑排序（依赖先于使用者）；只对 pending 集合内的依赖排边。
    enum class Visit : std::uint8_t { Unvisited = 0, Visiting = 1, Done = 2 };
    std::unordered_map<Impl::LoadedPlugin*, Visit> states;
    std::unordered_map<Impl::LoadedPlugin*, bool> pendingSet;
    for(Impl::LoadedPlugin* plugin : pending) {
        states.emplace(plugin, Visit::Unvisited);
        pendingSet.emplace(plugin, true);
    }
    std::vector<Impl::LoadedPlugin*> ordered;

    auto visit = [&](auto&& self, Impl::LoadedPlugin* plugin) -> bool {
        Visit& state = states[plugin];
        if(state == Visit::Done) return true;
        if(state == Visit::Visiting) return false; // 循环依赖
        state = Visit::Visiting;
        for(const PluginDependency& dependency : plugin->dependencies) {
            const std::string depId = dependency.id != nullptr ? dependency.id : "";
            const auto found = byId.find(depId);
            if(found == byId.end()) continue;
            Impl::LoadedPlugin* depPlugin = found->second;
            if(pendingSet.find(depPlugin) == pendingSet.end()) continue; // 已激活（或本轮不处理）
            if(!self(self, depPlugin)) return false;
        }
        state = Visit::Done;
        ordered.push_back(plugin);
        return true;
    };

    try {
        for(Impl::LoadedPlugin* plugin : pending) {
            if(!visit(visit, plugin)) {
                ImplPtr->setError(PluginErrorCode::InitializationFailed,
                                  HRESULT_FROM_WIN32(ERROR_CIRCULAR_DEPENDENCY),
                                  "circular plugin dependency detected", plugin->id);
                plugin->attempted = true;
                plugin->lastErrorCode = PluginErrorCode::InitializationFailed;
                ++plugin->failureCount;
                ++ImplPtr->stats.entriesFailed;
                ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::DependencyResolution,
                    PluginErrorCode::InitializationFailed,
                    HRESULT_FROM_WIN32(ERROR_CIRCULAR_DEPENDENCY),
                    "circular plugin dependency detected");
                return HRESULT_FROM_WIN32(ERROR_CIRCULAR_DEPENDENCY);
            }
        }
    } catch(const std::bad_alloc&) {
        ImplPtr->setError(PluginErrorCode::InitializationFailed, E_OUTOFMEMORY,
                          "out of memory while sorting plugin dependencies");
        return E_OUTOFMEMORY;
    }

    std::vector<Impl::LoadedPlugin*> activatedThisCall;
    for(Impl::LoadedPlugin* plugin : ordered) {
        plugin->attempted = true;
        try {
            plugin->host = createHostContext(ImplPtr->config.hostInfo, plugin->descriptor,
                                             ImplPtr->services, ImplPtr->events, ImplPtr->stats);
            plugin->instance = std::make_unique<G2PluginInstance>();
        } catch(...) {
            ImplPtr->setError(PluginErrorCode::InitializationFailed, E_OUTOFMEMORY,
                              "failed to allocate plugin host context", plugin->id);
            plugin->lastErrorCode = PluginErrorCode::InitializationFailed;
            ++plugin->failureCount;
            ++ImplPtr->stats.entriesFailed;
            ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::Bind,
                PluginErrorCode::InitializationFailed, E_OUTOFMEMORY,
                "failed to allocate plugin host context");
            ImplPtr->rollbackActivation(activatedThisCall);
            return E_OUTOFMEMORY;
        }

        PluginOperationStage failureStage = PluginOperationStage::Bind;
        PluginErrorCode code = plugin->instance->bind(plugin->entry, &plugin->host->api,
                                                      ImplPtr->config.hostInfo);
        if(code == PluginErrorCode::None) {
            failureStage = PluginOperationStage::Initialize;
            code = plugin->instance->initialize();
        }
        if(code != PluginErrorCode::None) {
            const PluginErrorStatus status = ImplPtr->pluginError(*plugin);
            const HRESULT failureHr = FAILED(status.hr) ? status.hr : E_FAIL;
            const char* message = status.message != nullptr
                ? status.message : "plugin activation failed";
            plugin->lastErrorCode = code;
            ++plugin->failureCount;
            ++ImplPtr->stats.entriesFailed;
            ImplPtr->setError(code, failureHr, message, plugin->id);
            ImplPtr->recordDiagnostic(plugin->id, failureStage, code, failureHr, message);
            // 激活失败的插件也可能已订阅事件或获取服务：立即清理，避免后续回调进入失败插件。
            ImplPtr->releasePluginRuntimeResources(*plugin);
            ImplPtr->rollbackActivation(activatedThisCall);
            return failureHr;
        }
        plugin->activated = true;
        plugin->shutdownCalled = false;
        plugin->lastErrorCode = PluginErrorCode::None;
        plugin->activationOrder = ImplPtr->nextActivationOrder++;
        ++ImplPtr->stats.entriesActivated;
        ImplPtr->activationOrder.push_back(plugin);
        activatedThisCall.push_back(plugin);
    }

    ImplPtr->clearError();
    return S_OK;
}

HRESULT PluginManager::shutdownAll() noexcept {
    HRESULT result = S_OK;
    for(auto it = ImplPtr->activationOrder.rbegin(); it != ImplPtr->activationOrder.rend(); ++it) {
        Impl::LoadedPlugin* plugin = *it;
        if(plugin == nullptr || !plugin->activated || plugin->shutdownCalled) continue;
        if(plugin->instance != nullptr) {
            plugin->instance->shutdown();
            if(!plugin->instance->getErrorStatus().ok()) {
                const PluginErrorStatus shutdownError = plugin->instance->getErrorStatus();
                result = FAILED(shutdownError.hr) ? shutdownError.hr : E_FAIL;
                if(result == S_OK) result = E_FAIL;
                ++plugin->failureCount;
                ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::Shutdown,
                    shutdownError.code == PluginErrorCode::None
                        ? PluginErrorCode::ShutdownFailed : shutdownError.code,
                    result, shutdownError.message);
            }
        }
        // 插件关闭后立即退订其事件并强制归还遗留 lease，避免已关闭插件继续收到回调。
        ImplPtr->releasePluginRuntimeResources(*plugin);
        plugin->shutdownCalled = true;
        plugin->activated = false;
        ++ImplPtr->stats.entriesShutdown;
    }
    return result;
}

void PluginManager::unloadAll() noexcept {
    // 先走一遍 shutdown 以确保幂等语义；shutdown 失败也继续释放资源。
    (void)shutdownAll();
    // 两阶段卸载：先销毁所有插件实例、退订事件并归还全部服务 lease，再统一注销
    // 插件归属服务并 FreeLibrary，确保任一 DLL 释放时不存在跨 DLL 的遗留回调/函数指针。
    const auto destroyPlugin = [this](Impl::LoadedPlugin* plugin) {
        if(plugin == nullptr || plugin->unloaded) return;
        if(plugin->instance != nullptr) {
            plugin->instance->destroy();
            plugin->instance.reset();
        }
        ImplPtr->releasePluginRuntimeResources(*plugin);
        if(plugin->host != nullptr) {
            plugin->host->acquiredServices.clear();
            plugin->host.reset();
        }
        plugin->entry = nullptr;
        plugin->activated = false;
    };

    for(auto it = ImplPtr->activationOrder.rbegin(); it != ImplPtr->activationOrder.rend(); ++it) {
        destroyPlugin(*it);
    }
    for(auto it = ImplPtr->plugins.rbegin(); it != ImplPtr->plugins.rend(); ++it) {
        destroyPlugin(it->get());
    }
    for(const auto& plugin : ImplPtr->plugins) {
        if(plugin != nullptr) {
            ImplPtr->stats.servicesRemovedOnUnload +=
                ImplPtr->services.unregisterServicesOwnedBy(plugin->id);
        }
    }
    // 所有已知事件订阅（含宿主直接订阅）在释放任何模块前统一清空，杜绝 DLL 卸载后回调。
    ImplPtr->events.clear();
    const auto freePluginModule = [this](Impl::LoadedPlugin* plugin) {
        if(plugin == nullptr || plugin->unloaded) return;
        if(plugin->module != nullptr) {
            // 极端情况下若仍有插件归属服务无法注销，宁可保留模块避免 DLL 释放后悬空指针。
            if(!ImplPtr->services.hasServicesOwnedBy(plugin->id)) {
                FreeLibrary(plugin->module);
                plugin->module = nullptr;
            }
        }
        plugin->unloaded = true;
        ++ImplPtr->stats.entriesUnloaded;
    };
    for(auto it = ImplPtr->activationOrder.rbegin(); it != ImplPtr->activationOrder.rend(); ++it) {
        freePluginModule(*it);
    }
    for(auto it = ImplPtr->plugins.rbegin(); it != ImplPtr->plugins.rend(); ++it) {
        freePluginModule(it->get());
    }
    ImplPtr->plugins.clear();
    ImplPtr->activationOrder.clear();
    // 保留宿主内置服务（可供重新加载的插件查询）；插件归属服务已在上面注销。
    ImplPtr->clearError();
}

HRESULT PluginManager::unloadPlugin(const std::string& id) noexcept {
    if(id.empty()) {
        ImplPtr->setError(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                          "plugin id is empty");
        return E_INVALIDARG;
    }
    Impl::LoadedPlugin* plugin = ImplPtr->findById(id);
    if(plugin == nullptr) {
        ImplPtr->setError(PluginErrorCode::InvalidArgument, HRESULT_FROM_WIN32(ERROR_NOT_FOUND),
                          "plugin not found: " + id, id);
        return HRESULT_FROM_WIN32(ERROR_NOT_FOUND);
    }
    const auto reject = [this, plugin](PluginErrorCode code, HRESULT hr,
                                       const std::string& message) noexcept -> HRESULT {
        ++plugin->failureCount;
        ++ImplPtr->stats.unloadValidationFailures;
        ImplPtr->setError(code, hr, message, plugin->id);
        ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::UnloadValidation,
                                  code, hr, message.c_str());
        return hr;
    };

    // 1) 依赖占用：仍有其他已登记插件依赖本插件时拒绝卸载（避免其后续回调/服务悬空）。
    for(const auto& other : ImplPtr->plugins) {
        if(other == nullptr || other.get() == plugin || other->unloaded) continue;
        for(const PluginDependency& dependency : other->dependencies) {
            const std::string depId = dependency.id != nullptr ? dependency.id : "";
            if(depId == id) {
                return reject(PluginErrorCode::DependencyInUse,
                              HRESULT_FROM_WIN32(ERROR_DEPENDENT_SERVICES_RUNNING),
                              "plugin is still required by: " + other->id);
            }
        }
    }
    // 2) 事件分发中禁止卸载：事件快照仍持有插件回调指针。
    if(ImplPtr->events.getActivePublishCount() != 0) {
        return reject(PluginErrorCode::UnloadValidationFailed, E_UNEXPECTED,
                      "cannot unload plugin while event dispatch is active");
    }
    // 3) 插件归属服务必须先注销，避免 DLL 释放后服务表残留函数指针/数据指针。
    if(ImplPtr->services.hasServicesOwnedBy(id)) {
        return reject(PluginErrorCode::UnloadValidationFailed, E_UNEXPECTED,
                      "plugin owns registered services; unregister them before unload");
    }

    HRESULT result = S_OK;
    if(plugin->instance != nullptr && !plugin->shutdownCalled) {
        const bool wasActivated = plugin->activated;
        plugin->instance->shutdown();
        plugin->shutdownCalled = true;
        if(wasActivated) ++ImplPtr->stats.entriesShutdown;
        const PluginErrorStatus shutdownError = plugin->instance->getErrorStatus();
        if(!shutdownError.ok()) {
            result = FAILED(shutdownError.hr) ? shutdownError.hr : E_FAIL;
            ++plugin->failureCount;
            ImplPtr->recordDiagnostic(id, PluginOperationStage::Shutdown,
                shutdownError.code == PluginErrorCode::None
                    ? PluginErrorCode::ShutdownFailed : shutdownError.code,
                result, shutdownError.message);
        }
    }
    // 4) 退订插件全部事件回调；验证不存在残留后才销毁实例与释放 DLL。
    const std::size_t purged = ImplPtr->events.unsubscribeByOwner(id);
    ImplPtr->stats.eventSubscriptionsPurged += purged;
    if(ImplPtr->events.getSubscriberCountForOwner(id) != 0) {
        return reject(PluginErrorCode::UnloadValidationFailed, E_UNEXPECTED,
                      "plugin event subscriptions could not be removed");
    }
    if(plugin->instance != nullptr) {
        plugin->instance->destroy();
        plugin->instance.reset();
    } else {
        plugin->shutdownCalled = true;
    }
    // 5) 强制归还遗留服务 lease、释放 host 上下文，并清空入口指针。
    ImplPtr->releasePluginRuntimeResources(*plugin);
    if(plugin->host != nullptr) {
        plugin->host->acquiredServices.clear();
        plugin->host.reset();
    }
    plugin->entry = nullptr;
    plugin->activated = false;
    for(auto it = ImplPtr->activationOrder.begin(); it != ImplPtr->activationOrder.end(); ++it) {
        if(*it == plugin) {
            ImplPtr->activationOrder.erase(it);
            break;
        }
    }
    HMODULE module = plugin->module;
    plugin->module = nullptr;
    std::unique_ptr<Impl::LoadedPlugin> owned;
    for(auto it = ImplPtr->plugins.begin(); it != ImplPtr->plugins.end(); ++it) {
        if(it->get() == plugin) {
            owned = std::move(*it);
            ImplPtr->plugins.erase(it);
            break;
        }
    }
    if(owned != nullptr) {
        owned->unloaded = true;
        ++ImplPtr->stats.entriesUnloaded;
    }
    if(module != nullptr) FreeLibrary(module);
    return result;
}

HRESULT PluginManager::tick(float deltaSeconds) noexcept {
    if(!std::isfinite(deltaSeconds) || deltaSeconds < 0.0f) {
        ImplPtr->setError(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                          "plugin tick deltaSeconds must be finite and non-negative");
        return E_INVALIDARG;
    }
    ++ImplPtr->stats.tickCalls;
    for(Impl::LoadedPlugin* plugin : ImplPtr->activationOrder) {
        if(plugin == nullptr || !plugin->activated || plugin->instance == nullptr) continue;
        ++plugin->tickCount;
        const PluginErrorCode code = plugin->instance->tick(deltaSeconds);
        if(code != PluginErrorCode::None) {
            const PluginErrorStatus status = ImplPtr->pluginError(*plugin);
            const HRESULT failureHr = FAILED(status.hr) ? status.hr : E_FAIL;
            const char* message = status.message != nullptr ? status.message : "plugin tick failed";
            plugin->activated = false;
            plugin->lastErrorCode = code;
            ++plugin->failureCount;
            ++ImplPtr->stats.entriesFailed;
            ++ImplPtr->stats.pluginsCrashed;
            ImplPtr->setError(code, failureHr, message, plugin->id);
            ImplPtr->recordDiagnostic(plugin->id, PluginOperationStage::Tick, code,
                                      failureHr, message, plugin->tickCount);
            // 崩溃/失败插件立刻退订事件并归还服务，防止后续事件继续进入故障插件。
            ImplPtr->releasePluginRuntimeResources(*plugin);
            return failureHr;
        }
    }
    return S_OK;
}

PluginServiceRegistry& PluginManager::getServices() noexcept {
    return ImplPtr->services;
}

const PluginServiceRegistry& PluginManager::getServices() const noexcept {
    return ImplPtr->services;
}

PluginEventBus& PluginManager::getEvents() noexcept {
    return ImplPtr->events;
}

const PluginEventBus& PluginManager::getEvents() const noexcept {
    return ImplPtr->events;
}

bool PluginManager::publishEvent(const char* eventName, const char* payload) noexcept {
    const std::size_t delivered = ImplPtr->events.publish(eventName, payload);
    if(delivered > 0) ++ImplPtr->stats.eventsPublished;
    return delivered > 0;
}

std::size_t PluginManager::getPluginCount() const noexcept {
    return ImplPtr->plugins.size();
}

std::size_t PluginManager::getActivePluginCount() const noexcept {
    return static_cast<std::size_t>(std::count_if(ImplPtr->plugins.begin(), ImplPtr->plugins.end(),
        [](const std::unique_ptr<Impl::LoadedPlugin>& plugin) {
            return plugin != nullptr && plugin->activated;
        }));
}

std::vector<std::string> PluginManager::listPluginIds() const {
    std::vector<std::string> ids;
    ids.reserve(ImplPtr->plugins.size());
    for(const auto& plugin : ImplPtr->plugins) {
        if(plugin != nullptr) ids.push_back(plugin->id);
    }
    return ids;
}

std::vector<std::string> PluginManager::listLoadOrder() const {
    std::vector<const Impl::LoadedPlugin*> ordered;
    ordered.reserve(ImplPtr->plugins.size());
    for(const auto& plugin : ImplPtr->plugins) {
        if(plugin != nullptr) ordered.push_back(plugin.get());
    }
    std::stable_sort(ordered.begin(), ordered.end(),
        [this](const Impl::LoadedPlugin* left, const Impl::LoadedPlugin* right) {
            if(left == right) return false;
            switch(ImplPtr->config.loadOrderPolicy) {
            case PluginLoadOrderPolicy::IdLexicographic:
                if(left->id != right->id) return left->id < right->id;
                return left->loadOrder < right->loadOrder;
            case PluginLoadOrderPolicy::ReverseRegistrationOrder:
                return left->loadOrder > right->loadOrder;
            case PluginLoadOrderPolicy::RegistrationOrder:
            default:
                return left->loadOrder < right->loadOrder;
            }
        });
    std::vector<std::string> ids;
    ids.reserve(ordered.size());
    for(const Impl::LoadedPlugin* plugin : ordered) ids.push_back(plugin->id);
    return ids;
}

std::vector<std::string> PluginManager::listActivationOrder() const {
    std::vector<std::string> ids;
    ids.reserve(ImplPtr->activationOrder.size());
    for(const Impl::LoadedPlugin* plugin : ImplPtr->activationOrder) {
        if(plugin != nullptr && plugin->activated) ids.push_back(plugin->id);
    }
    return ids;
}

bool PluginManager::getPluginInfo(const std::string& id, PluginInfo& outInfo) const {
    const Impl::LoadedPlugin* plugin = ImplPtr->findById(id);
    if(plugin == nullptr) return false;
    PluginInfo info{};
    info.id = plugin->id;
    info.displayName = plugin->displayName;
    info.pluginVersion = plugin->descriptor.pluginVersion;
    info.abiVersion = plugin->descriptor.abiVersion;
    info.capabilities = plugin->descriptor.capabilities;
    info.permissionLevel = plugin->descriptor.permissionLevel;
    info.runtimeKind = plugin->descriptor.runtimeKind;
    info.lifecycleState = plugin->instance != nullptr
        ? plugin->instance->getState()
        : (plugin->attempted && !plugin->activated ? PluginLifecycleState::Failed : PluginLifecycleState::Loaded);
    info.activated = plugin->activated;
    info.shutdownCalled = plugin->shutdownCalled;
    info.dependencies = plugin->dependencies;
    info.sourcePath = !plugin->sourcePath.empty()
        ? plugin->sourcePath
        : widePathToUtf8(plugin->path);
    info.lastErrorCode = plugin->lastErrorCode;
    info.permissionTier = pluginPermissionTierFor(plugin->descriptor);
    info.loadOrder = plugin->loadOrder;
    info.activationOrder = plugin->activationOrder;
    info.failureCount = plugin->failureCount;
    outInfo = std::move(info);
    return true;
}

const PluginManagerStats& PluginManager::getStats() const noexcept {
    return ImplPtr->stats;
}

PluginErrorStatus PluginManager::getLastError() const noexcept {
    return ImplPtr->snapshotError();
}

const std::string& PluginManager::getLastErrorPluginId() const noexcept {
    return ImplPtr->lastErrorPluginId;
}

bool PluginManager::getLastCrashDiagnostic(PluginCrashDiagnostic& outDiagnostic) const {
    if(ImplPtr->crashDiagnostics.empty()) return false;
    try {
        outDiagnostic = ImplPtr->crashDiagnostics.back();
        return true;
    } catch(...) {
        return false;
    }
}

std::vector<PluginCrashDiagnostic> PluginManager::getCrashDiagnostics() const {
    return ImplPtr->crashDiagnostics;
}

} // namespace G2E

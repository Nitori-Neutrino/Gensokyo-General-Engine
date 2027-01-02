#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_INSTANCE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_INSTANCE_INTERFACE
#pragma once

#include "IG2PluginBase.h"
#include "IG2PluginDescriptor.h"
#include "IG2PluginEntry.h"
#include "IG2PluginCppModel.h"
#include "IG2PluginCppBridge.h"

#ifdef __cplusplus
namespace G2E {

// 宿主侧插件生命周期状态机（由 G2PluginInstance 驱动）。
enum class PluginLifecycleState : std::uint8_t {
    Unloaded = 0,
    Loaded = 1,
    Initialized = 2,
    Running = 3,
    Shutdown = 4,
    Failed = 5
};

[[nodiscard]] inline constexpr bool canTransitionPluginLifecycle(
    PluginLifecycleState from, PluginLifecycleState to) noexcept {
    switch(from) {
    case PluginLifecycleState::Unloaded:
        return to == PluginLifecycleState::Loaded || to == PluginLifecycleState::Failed;
    case PluginLifecycleState::Loaded:
        return to == PluginLifecycleState::Initialized ||
               to == PluginLifecycleState::Shutdown ||
               to == PluginLifecycleState::Failed;
    case PluginLifecycleState::Initialized:
        return to == PluginLifecycleState::Running ||
               to == PluginLifecycleState::Shutdown ||
               to == PluginLifecycleState::Failed;
    case PluginLifecycleState::Running:
        return to == PluginLifecycleState::Shutdown ||
               to == PluginLifecycleState::Failed;
    case PluginLifecycleState::Shutdown:
        return to == PluginLifecycleState::Unloaded;
    case PluginLifecycleState::Failed:
        return to == PluginLifecycleState::Shutdown ||
               to == PluginLifecycleState::Unloaded;
    default:
        return false;
    }
}

// 宿主侧 C ABI 插件实例包装（header-only）：
//   * 持有一个 G2PluginEntry 创建的插件实例，驱动 Unloaded→Loaded→Initialized→Running→Shutdown；
//   * bind 校验 ABI/structSize/描述符/兼容性/API 并调用 create；失败转入 Failed；
//   * initialize 仅允许 Loaded；tick 仅允许 Initialized/Running，首次成功 tick 进入 Running；
//   * shutdown 幂等（最多调用一次插件 shutdown），destroy 在 shutdown 后调用 destroy 并回到 Unloaded；
//   * 所有插件回调均捕获异常，避免异常跨越 C ABI 边界导致宿主终止。
class G2PluginInstance {
public:
    G2PluginInstance() noexcept = default;
    ~G2PluginInstance() noexcept {destroy();}

    G2PluginInstance(const G2PluginInstance&) = delete;
    G2PluginInstance& operator=(const G2PluginInstance&) = delete;
    G2PluginInstance(G2PluginInstance&&) = delete;
    G2PluginInstance& operator=(G2PluginInstance&&) = delete;

    [[nodiscard]] PluginErrorCode bind(
        const G2PluginEntry* entry,
        const G2PluginAPI* api,
        const PluginHostInfo& hostInfo) noexcept {
        if(State != PluginLifecycleState::Unloaded) {
            return setFailure(PluginErrorCode::AlreadyInitialized, E_UNEXPECTED,
                              "plugin instance must be unloaded before bind");
        }

        Entry = entry;
        Api = api;
        Instance = nullptr;
        HostInfo = hostInfo;
        Descriptor = {};
        LastError = {};

        if(entry == nullptr || api == nullptr) {
            return failBind(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                            "plugin entry or API is null");
        }
        if(hostInfo.abiVersion != kPluginAbiVersion) {
            return failBind(PluginErrorCode::AbiMismatch, E_FAIL,
                            "host ABI version does not match current engine ABI");
        }
        if(entry->header.abiVersion != hostInfo.abiVersion ||
           entry->header.structSize < sizeof(G2PluginEntry)) {
            return failBind(PluginErrorCode::AbiMismatch, E_FAIL,
                            "plugin entry ABI/structSize mismatch");
        }
        if(api->header.abiVersion != hostInfo.abiVersion ||
           api->header.structSize < sizeof(G2PluginAPI)) {
            return failBind(PluginErrorCode::AbiMismatch, E_FAIL,
                            "plugin API ABI/structSize mismatch");
        }
        if(!isG2PluginEntryCompatible(entry, hostInfo.abiVersion)) {
            return failBind(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                            "plugin entry missing required callbacks");
        }
        if(!isG2PluginApiCompatible(api, hostInfo.abiVersion)) {
            return failBind(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                            "plugin API missing required service callbacks");
        }

        const G2PluginDescriptor* rawDescriptor = nullptr;
        std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = entry->getDescriptor(&rawDescriptor);
        } catch(...) {
            return failBind(PluginErrorCode::RuntimeFailure, E_FAIL,
                            "plugin getDescriptor threw an exception");
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK) ||
           rawDescriptor == nullptr) {
            const PluginErrorCode code =
                status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)
                    ? pluginErrorCodeFromAbiStatus(status)
                    : PluginErrorCode::InvalidDescriptor;
            return failBind(code == PluginErrorCode::None
                                ? PluginErrorCode::InvalidDescriptor
                                : code,
                            E_FAIL, "plugin getDescriptor failed");
        }
        if(!isValidPluginDescriptor(*rawDescriptor)) {
            return failBind(PluginErrorCode::InvalidDescriptor, E_FAIL,
                            "plugin descriptor is invalid");
        }
        Descriptor = fromAbiDescriptor(*rawDescriptor);

        const PluginCompatibility compatibility =
            checkPluginCompatibility(Descriptor, HostInfo);
        if(compatibility != PluginCompatibility::Compatible) {
            return failBind(pluginErrorCodeFromCompatibility(compatibility), E_FAIL,
                            "plugin is not compatible with host");
        }

        void* createdInstance = nullptr;
        status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = entry->create(api, &createdInstance);
        } catch(...) {
            return failBind(PluginErrorCode::InitializationFailed, E_FAIL,
                            "plugin create threw an exception");
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK) ||
           createdInstance == nullptr) {
            const PluginErrorCode code =
                status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)
                    ? pluginErrorCodeFromAbiStatus(status)
                    : PluginErrorCode::InitializationFailed;
            return failBind(code == PluginErrorCode::None
                                ? PluginErrorCode::InitializationFailed
                                : code,
                            E_FAIL, "plugin create failed");
        }

        Instance = createdInstance;
        State = PluginLifecycleState::Loaded;
        LastError = {};
        return PluginErrorCode::None;
    }

    [[nodiscard]] PluginErrorCode initialize() noexcept {
        if(State == PluginLifecycleState::Initialized ||
           State == PluginLifecycleState::Running) {
            return setFailure(PluginErrorCode::AlreadyInitialized, E_UNEXPECTED,
                              "plugin is already initialized");
        }
        if(State != PluginLifecycleState::Loaded) {
            return setFailure(PluginErrorCode::NotInitialized, E_UNEXPECTED,
                              "plugin must be in Loaded state before initialize");
        }
        if(Entry == nullptr || Instance == nullptr || Entry->initialize == nullptr) {
            State = PluginLifecycleState::Failed;
            return setFailure(PluginErrorCode::NotInitialized, E_UNEXPECTED,
                              "plugin instance is not bound");
        }

        std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = Entry->initialize(Instance);
        } catch(...) {
            State = PluginLifecycleState::Failed;
            return setFailure(PluginErrorCode::RuntimeFailure, E_FAIL,
                              "plugin initialize threw an exception");
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)) {
            State = PluginLifecycleState::Failed;
            const PluginErrorCode code = pluginErrorCodeFromAbiStatus(status);
            capturePluginError(code == PluginErrorCode::None
                                   ? PluginErrorCode::InitializationFailed
                                   : code);
            return LastError.code;
        }

        State = PluginLifecycleState::Initialized;
        LastError = {};
        return PluginErrorCode::None;
    }

    [[nodiscard]] PluginErrorCode tick(float deltaSeconds) noexcept {
        if(!std::isfinite(deltaSeconds) || deltaSeconds < 0.0f) {
            return setFailure(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                              "tick deltaSeconds must be finite and non-negative");
        }
        if(State != PluginLifecycleState::Initialized &&
           State != PluginLifecycleState::Running) {
            return setFailure(PluginErrorCode::NotInitialized, E_UNEXPECTED,
                              "plugin is not initialized");
        }
        if(Entry == nullptr || Instance == nullptr) {
            State = PluginLifecycleState::Failed;
            return setFailure(PluginErrorCode::NotInitialized, E_UNEXPECTED,
                              "plugin instance is not bound");
        }
        if(Entry->tick == nullptr) {
            // 无每帧逻辑的插件：跳过，不把 Initialized 迁移到 Running。
            return PluginErrorCode::None;
        }

        if(State == PluginLifecycleState::Initialized) {
            State = PluginLifecycleState::Running;
        }
        std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = Entry->tick(Instance, deltaSeconds);
        } catch(...) {
            State = PluginLifecycleState::Failed;
            return setFailure(PluginErrorCode::RuntimeFailure, E_FAIL,
                              "plugin tick threw an exception");
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)) {
            State = PluginLifecycleState::Failed;
            const PluginErrorCode code = pluginErrorCodeFromAbiStatus(status);
            capturePluginError(code == PluginErrorCode::None
                                   ? PluginErrorCode::RuntimeFailure
                                   : code);
            return LastError.code;
        }
        if(!LastError.ok()) LastError = {};
        return PluginErrorCode::None;
    }

    // 幂等关闭：Loaded/Initialized/Running/Failed 均最多调用一次插件 shutdown。
    void shutdown() noexcept {
        if(State == PluginLifecycleState::Unloaded ||
           State == PluginLifecycleState::Shutdown) {
            return;
        }
        if(Instance != nullptr && Entry != nullptr && Entry->shutdown != nullptr) {
            std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
            try {
                status = Entry->shutdown(Instance);
            } catch(...) {
                LastError = makePluginError(PluginErrorCode::ShutdownFailed, E_FAIL,
                                            "plugin shutdown threw an exception");
                State = PluginLifecycleState::Shutdown;
                return;
            }
            if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)) {
                LastError = makePluginError(PluginErrorCode::ShutdownFailed, E_FAIL,
                                            "plugin shutdown failed");
            }
        }
        State = PluginLifecycleState::Shutdown;
    }

    // 释放插件实例并回到 Unloaded；幂等，bind 失败后的 Failed 状态也可调用。
    void destroy() noexcept {
        if(State == PluginLifecycleState::Unloaded &&
           Instance == nullptr && Entry == nullptr && Api == nullptr) {
            return;
        }
        shutdown();
        if(Instance != nullptr && Entry != nullptr && Entry->destroy != nullptr) {
            try {
                (void)Entry->destroy(Instance);
            } catch(...) {
                // destroy 在析构路径上执行，禁止异常逃逸；状态仍然归零。
            }
        }
        Instance = nullptr;
        Entry = nullptr;
        Api = nullptr;
        State = PluginLifecycleState::Unloaded;
        Descriptor = {};
        HostInfo = {};
        LastError = {};
    }

    void reset() noexcept {destroy();}

    [[nodiscard]] PluginLifecycleState getState() const noexcept {return State;}
    [[nodiscard]] const PluginDescriptor& getDescriptor() const noexcept {return Descriptor;}
    [[nodiscard]] const PluginHostInfo& getHostInfo() const noexcept {return HostInfo;}
    [[nodiscard]] const G2PluginEntry* getEntry() const noexcept {return Entry;}
    [[nodiscard]] const G2PluginAPI* getApi() const noexcept {return Api;}
    [[nodiscard]] void* getInstance() const noexcept {return Instance;}

    [[nodiscard]] std::uint32_t getDependencyCount() const noexcept {
        if(Entry == nullptr || Entry->getDependencyCount == nullptr) return 0u;
        try {
            return Entry->getDependencyCount();
        } catch(...) {
            return 0u;
        }
    }

    [[nodiscard]] bool getDependency(
        std::uint32_t index, PluginDependency& outDependency) const noexcept {
        outDependency = {};
        if(Entry == nullptr || Entry->getDependency == nullptr) return false;
        G2PluginDependency abi{};
        abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
        std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = Entry->getDependency(index, &abi);
        } catch(...) {
            return false;
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)) return false;
        if(abi.structSize < sizeof(G2PluginDependency)) return false;
        if(abi.id == nullptr || abi.id[0] == '\0') return false;
        outDependency = fromAbiDependency(abi);
        return true;
    }

    [[nodiscard]] PluginErrorStatus getErrorStatus() const noexcept {
        PluginErrorStatus pluginStatus{};
        if(readPluginError(pluginStatus) && !pluginStatus.ok()) {
            return pluginStatus;
        }
        if(!LastError.ok()) return LastError;
        return pluginStatus;
    }

    void clearErrorStatus() noexcept {
        LastError = {};
        if(Instance != nullptr && Entry != nullptr &&
           Entry->clearErrorStatus != nullptr) {
            try {
                (void)Entry->clearErrorStatus(Instance);
            } catch(...) {
                // 清除错误状态同样不得让异常跨越 C ABI 边界。
            }
        }
    }

private:
    PluginErrorCode setFailure(
        PluginErrorCode code, HRESULT hr, const char* message) noexcept {
        LastError = makePluginError(code, hr, message);
        return code;
    }

    PluginErrorCode failBind(
        PluginErrorCode code, HRESULT hr, const char* message) noexcept {
        State = PluginLifecycleState::Failed;
        return setFailure(code, hr, message);
    }

    void capturePluginError(PluginErrorCode fallback) noexcept {
        PluginErrorStatus pluginStatus{};
        if(readPluginError(pluginStatus) && !pluginStatus.ok()) {
            LastError = pluginStatus;
            return;
        }
        LastError = makePluginError(
            fallback == PluginErrorCode::None ? PluginErrorCode::RuntimeFailure
                                              : fallback,
            E_FAIL, nullptr);
    }

    [[nodiscard]] bool readPluginError(PluginErrorStatus& outStatus) const noexcept {
        if(Entry == nullptr || Instance == nullptr ||
           Entry->getErrorStatus == nullptr) {
            return false;
        }
        G2PluginErrorStatus abi{};
        abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
        std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = Entry->getErrorStatus(Instance, &abi);
        } catch(...) {
            return false;
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)) return false;
        if(abi.structSize < sizeof(G2PluginErrorStatus)) return false;
        outStatus = fromAbiErrorStatus(abi);
        return true;
    }

    const G2PluginEntry* Entry = nullptr;
    const G2PluginAPI* Api = nullptr;
    void* Instance = nullptr;
    PluginDescriptor Descriptor{};
    PluginHostInfo HostInfo{};
    PluginLifecycleState State = PluginLifecycleState::Unloaded;
    PluginErrorStatus LastError{};
};

} // namespace G2E
#endif // __cplusplus

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_INSTANCE_INTERFACE

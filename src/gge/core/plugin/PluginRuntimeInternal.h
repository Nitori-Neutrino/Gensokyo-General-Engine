#ifndef GENSOKYO_GENERAL_ENGINE_PLUGIN_RUNTIME_INTERNAL_HEADER
#define GENSOKYO_GENERAL_ENGINE_PLUGIN_RUNTIME_INTERNAL_HEADER
#pragma once

#include "plugin/PluginRuntime.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <Windows.h>

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

namespace G2E {
namespace plugin_detail {

// 内置服务标识（与 IG2PluginBase.h 中的公开服务常量保持一致）。
constexpr const char* kServiceLoggerId = G2_PLUGIN_SERVICE_LOGGER;
constexpr const char* kServiceLoggerInterface = G2_PLUGIN_SERVICE_LOGGER_V1;
constexpr const char* kServiceEventsId = G2_PLUGIN_SERVICE_EVENTS;
constexpr const char* kServiceEventsInterface = G2_PLUGIN_SERVICE_EVENTS_V1;

inline PluginErrorStatus errorStatus(PluginErrorCode code, HRESULT hr, const char* message) noexcept {
    return makePluginError(code, hr, message);
}

inline PluginErrorCode errorCodeFromStatus(std::int32_t status) noexcept {
    return pluginErrorCodeFromAbiStatus(status);
}

std::string widePathToUtf8(const std::wstring& path);
std::uint64_t pluginNowMilliseconds() noexcept;

// ------------------------------------------------------------ 事件分发视图
// 事件服务按插件隔离的视图：subscriptions 记录 ownerId，插件关闭/卸载时按 owner 统一退订。
struct EventServiceBinding {
    PluginEventBus* bus = nullptr;
    std::string ownerId;
    G2PluginEventService service{};
};

std::uint32_t G2_PLUGIN_CALL eventBindingSubscribe(
    void* context, const char* eventName, G2PluginEventCallback callback, void* userData) noexcept;
void G2_PLUGIN_CALL eventBindingUnsubscribe(void* context, std::uint32_t token) noexcept;
std::uint32_t G2_PLUGIN_CALL eventBindingPublish(
    void* context, const char* eventName, const char* payload) noexcept;

// ------------------------------------------------------------ 宿主调用分发上下文
struct AcquiredServiceLease {
    void* service = nullptr;
    std::string serviceId;
    std::string interfaceId;
    std::uint64_t leaseId = 0;
};

// 宿主提供给插件回调的上下文；每个插件独立一份，保证 api.hostUserData 稳定。
struct HostContext {
    PluginServiceRegistry* services = nullptr;
    PluginEventBus* events = nullptr;
    PluginManagerStats* stats = nullptr;
    PluginHostInfo hostInfo{};
    PluginDescriptor descriptor{};
    G2PluginAPI api{};
    std::vector<AcquiredServiceLease> acquiredServices;
    std::unique_ptr<EventServiceBinding> eventServiceView;
    PluginErrorStatus reportedError{};
    std::string reportedMessage;
};

void releaseAllHostServiceLeases(HostContext& context, PluginServiceRegistry& services,
                                 PluginManagerStats* stats, bool forced) noexcept;
std::unique_ptr<HostContext> createHostContext(
    const PluginHostInfo& hostInfo, const PluginDescriptor& descriptor,
    PluginServiceRegistry& services, PluginEventBus& events, PluginManagerStats& stats);

struct LoggerServiceHolder {
    G2PluginLoggerService service{};
};

void G2_PLUGIN_CALL loggerServiceWrite(
    void* context, std::uint32_t level, const char* module, const char* message) noexcept;

// ------------------------------------------------------------ 插件加载与描述符读取
struct LoadedPluginModule {
    HMODULE module = nullptr;
    const G2PluginEntry* entry = nullptr;
};

HRESULT loadPluginModule(const std::wstring& path, LoadedPluginModule& outModule,
                         PluginErrorStatus& outError) noexcept;
bool readPluginDescriptor(const G2PluginEntry* entry, PluginDescriptor& outDescriptor,
                          PluginErrorStatus& outError);
bool readPluginDependencies(const G2PluginEntry* entry, std::vector<PluginDependency>& outDependencies,
                            PluginErrorStatus& outError);

// ------------------------------------------------------------ 服务权限判定
bool isValidPluginServiceDescriptor(const PluginServiceDescriptor& descriptor) noexcept;
PluginErrorStatus validatePluginServiceRequester(const PluginDescriptor& requestingPlugin) noexcept;
PluginErrorStatus evaluatePluginServiceAccess(const PluginDescriptor& requestingPlugin,
                                              const PluginServiceDescriptor& service) noexcept;

} // namespace plugin_detail
} // namespace G2E
#endif

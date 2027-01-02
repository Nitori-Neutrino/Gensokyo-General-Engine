#include "plugin/PluginRuntimeInternal.h"

#include "log/Logger.h"

#include <algorithm>
#include <chrono>
#include <memory>
#include <string>
#include <utility>

namespace G2E {
namespace plugin_detail {

std::uint64_t pluginNowMilliseconds() noexcept {
    using namespace std::chrono;
    return static_cast<std::uint64_t>(
        duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count());
}

void releaseAllHostServiceLeases(HostContext& context, PluginServiceRegistry& services,
                                 PluginManagerStats* stats, bool forced) noexcept {
    std::size_t released = 0;
    for(const AcquiredServiceLease& lease : context.acquiredServices) {
        if(lease.leaseId != 0 && services.releaseServiceLease(lease.leaseId)) {
            ++released;
        }
    }
    context.acquiredServices.clear();
    if(forced && stats != nullptr) stats->serviceLeasesForcedReleased += released;
}

std::int32_t G2_PLUGIN_CALL hostGetInfo(void* userData, G2PluginHostInfo* outInfo) noexcept {
    auto* context = static_cast<HostContext*>(userData);
    if(context == nullptr || outInfo == nullptr) {
        return static_cast<std::int32_t>(G2_PLUGIN_STATUS_INVALID_ARGUMENT);
    }
    if(outInfo->structSize < sizeof(G2PluginHostInfo)) {
        return static_cast<std::int32_t>(G2_PLUGIN_STATUS_INVALID_ARGUMENT);
    }
    *outInfo = toAbiHostInfo(context->hostInfo);
    return static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
}

std::int32_t G2_PLUGIN_CALL hostQueryService(
    void* userData, const char* serviceId, std::uint32_t minimumVersion,
    const char* interfaceId, std::uint32_t interfaceVersion, void** outService) noexcept {
    auto* context = static_cast<HostContext*>(userData);
    if(context == nullptr || serviceId == nullptr || interfaceId == nullptr || outService == nullptr) {
        return static_cast<std::int32_t>(G2_PLUGIN_STATUS_INVALID_ARGUMENT);
    }
    *outService = nullptr;
    if(context->stats != nullptr) ++context->stats->serviceQueries;
    if(context->services == nullptr) {
        return static_cast<std::int32_t>(G2_PLUGIN_STATUS_SERVICE_UNAVAILABLE);
    }
    void* registryService = nullptr;
    std::uint64_t leaseId = 0;
    const PluginErrorStatus result = context->services->acquireService(
        serviceId, minimumVersion, interfaceId, interfaceVersion,
        context->descriptor, &registryService, &leaseId);
    if(!result.ok()) {
        const std::int32_t code = static_cast<std::int32_t>(static_cast<std::uint32_t>(result.code));
        return code == 0 ? static_cast<std::int32_t>(G2_PLUGIN_STATUS_SERVICE_UNAVAILABLE) : code;
    }

    void* deliveredService = registryService;
    // 事件服务返回每插件独立视图，使订阅带 ownerId，卸载时可精确退订回调。
    if(std::string(serviceId) == kServiceEventsId &&
       std::string(interfaceId) == kServiceEventsInterface) {
        try {
            if(!context->eventServiceView) {
                auto binding = std::make_unique<EventServiceBinding>();
                binding->bus = context->events;
                binding->ownerId = context->descriptor.id != nullptr ? context->descriptor.id : "";
                binding->service.structSize =
                    static_cast<std::uint32_t>(sizeof(G2PluginEventService));
                binding->service.context = binding.get();
                binding->service.subscribe = &eventBindingSubscribe;
                binding->service.unsubscribe = &eventBindingUnsubscribe;
                binding->service.publish = &eventBindingPublish;
                context->eventServiceView = std::move(binding);
            }
            deliveredService = &context->eventServiceView->service;
        } catch(...) {
            (void)context->services->releaseServiceLease(leaseId);
            return static_cast<std::int32_t>(G2_PLUGIN_STATUS_RUNTIME_FAILURE);
        }
    }

    try {
        AcquiredServiceLease lease;
        lease.service = deliveredService;
        lease.serviceId = serviceId;
        lease.interfaceId = interfaceId;
        lease.leaseId = leaseId;
        context->acquiredServices.push_back(std::move(lease));
    } catch(...) {
        (void)context->services->releaseServiceLease(leaseId);
        return static_cast<std::int32_t>(G2_PLUGIN_STATUS_RUNTIME_FAILURE);
    }
    if(context->stats != nullptr) ++context->stats->servicesDelivered;
    *outService = deliveredService;
    return static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
}

void G2_PLUGIN_CALL hostReleaseService(void* userData, void* service) noexcept {
    auto* context = static_cast<HostContext*>(userData);
    if(context == nullptr || service == nullptr) return;
    const auto found = std::find_if(context->acquiredServices.begin(),
        context->acquiredServices.end(),
        [service](const AcquiredServiceLease& lease) { return lease.service == service; });
    if(found != context->acquiredServices.end()) {
        if(context->services != nullptr && found->leaseId != 0) {
            (void)context->services->releaseServiceLease(found->leaseId);
        }
        context->acquiredServices.erase(found);
    }
}

std::int32_t G2_PLUGIN_CALL hostReportError(
    void* userData, const char* pluginId, const G2PluginErrorStatus* status) noexcept {
    auto* context = static_cast<HostContext*>(userData);
    if(context == nullptr || status == nullptr || status->structSize < sizeof(G2PluginErrorStatus)) {
        return static_cast<std::int32_t>(G2_PLUGIN_STATUS_INVALID_ARGUMENT);
    }
    PluginErrorStatus converted = fromAbiErrorStatus(*status);
    try {
        context->reportedMessage = status->message != nullptr ? status->message : "";
    } catch(...) {
        context->reportedMessage.clear();
    }
    converted.message = context->reportedMessage.empty() ? nullptr : context->reportedMessage.c_str();
    context->reportedError = converted;
    if(context->stats != nullptr) ++context->stats->errorsReported;
    (void)pluginId;
    return static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
}

std::unique_ptr<HostContext> createHostContext(
    const PluginHostInfo& hostInfo, const PluginDescriptor& descriptor,
    PluginServiceRegistry& services, PluginEventBus& events, PluginManagerStats& stats) {
    auto context = std::make_unique<HostContext>();
    context->services = &services;
    context->events = &events;
    context->stats = &stats;
    context->hostInfo = hostInfo;
    context->descriptor = descriptor;
    context->api.header.structSize = static_cast<std::uint32_t>(sizeof(G2PluginAPI));
    context->api.header.abiVersion = G2_PLUGIN_ABI_VERSION;
    context->api.hostUserData = context.get();
    context->api.getHostInfo = &hostGetInfo;
    context->api.queryService = &hostQueryService;
    context->api.releaseService = &hostReleaseService;
    context->api.reportError = &hostReportError;
    return context;
}

void G2_PLUGIN_CALL loggerServiceWrite(
    void* context, std::uint32_t level, const char* module, const char* message) noexcept {
    (void)context;
    if(message == nullptr) return;
    const std::uint32_t clamped = std::min<std::uint32_t>(level, static_cast<std::uint32_t>(LogLevel::Fatal));
    const LogLevel logLevel = static_cast<LogLevel>(clamped);
    LogModule logModule = LogModule::Plugin;
    if(module != nullptr) {
        if(std::string(module) == "Script") logModule = LogModule::Script;
        else if(std::string(module) == "Core") logModule = LogModule::Core;
    }
    try {
        Logger::instance().log(logLevel, logModule, message);
    } catch(...) {
        // 日志 sink 异常不得穿越 C ABI 回调。
    }
}

} // namespace plugin_detail
} // namespace G2E

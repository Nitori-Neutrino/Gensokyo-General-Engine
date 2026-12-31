#include "plugin/PluginRuntimeInternal.h"

#include <algorithm>
#include <memory>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
using namespace plugin_detail;

// ---------------------------------------------------------------- PluginServiceRegistry

HRESULT PluginServiceRegistry::registerService(PluginServiceDescriptor descriptor) noexcept {
    if(!isValidPluginServiceDescriptor(descriptor)) {
        return E_INVALIDARG;
    }
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto duplicate = std::find_if(Entries.begin(), Entries.end(),
            [&descriptor](const Entry& entry) {
                return entry.active &&
                       entry.descriptor.serviceId == descriptor.serviceId &&
                       entry.descriptor.interfaceId == descriptor.interfaceId;
            });
        if(duplicate != Entries.end()) return E_INVALIDARG;
        Entry entry;
        entry.descriptor = std::move(descriptor);
        entry.entryId = NextEntryId++;
        entry.activeLeases = 0;
        entry.active = true;
        Entries.push_back(std::move(entry));
        return S_OK;
    } catch(const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    } catch(...) {
        return E_FAIL;
    }
}

bool PluginServiceRegistry::unregisterService(const std::string& serviceId,
                                              const std::string& interfaceId) noexcept {
    if(serviceId.empty() || interfaceId.empty()) return false;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto found = std::find_if(Entries.begin(), Entries.end(),
            [&serviceId, &interfaceId](const Entry& entry) {
                return entry.active &&
                       entry.descriptor.serviceId == serviceId &&
                       entry.descriptor.interfaceId == interfaceId;
            });
        if(found == Entries.end()) return false;
        if(found->activeLeases == 0) {
            Entries.erase(found);
        } else {
            // 仍有插件持有 lease：延迟销毁 owner，保证指针在归还前保持有效。
            // 先预留退休表再迁移，分配失败时当前 entry 保持 active，卸载校验仍能阻止 DLL 释放。
            RetiredEntries.reserve(RetiredEntries.size() + 1);
            found->active = false;
            RetiredEntries.push_back(std::move(*found));
            Entries.erase(found);
        }
        return true;
    } catch(...) {
        return false;
    }
}

bool PluginServiceRegistry::hasService(const std::string& serviceId,
                                       const std::string& interfaceId) const noexcept {
    if(serviceId.empty() || interfaceId.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto found = std::find_if(Entries.begin(), Entries.end(),
        [&serviceId, &interfaceId](const Entry& entry) {
            return entry.active &&
                   entry.descriptor.serviceId == serviceId &&
                   entry.descriptor.interfaceId == interfaceId;
        });
    return found != Entries.end();
}

PluginErrorStatus PluginServiceRegistry::queryServiceInternal(
    const std::string& serviceId, std::uint32_t minimumVersion,
    const std::string& interfaceId, std::uint32_t interfaceVersion,
    const PluginDescriptor& requestingPlugin, void** outService,
    std::uint64_t* outLeaseId) const noexcept {
    if(outService != nullptr) *outService = nullptr;
    if(outLeaseId != nullptr) *outLeaseId = 0;
    if(serviceId.empty() || interfaceId.empty() || outService == nullptr) {
        return errorStatus(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                           "service query arguments are invalid");
    }
    const PluginErrorStatus requesterError = validatePluginServiceRequester(requestingPlugin);
    if(!requesterError.ok()) return requesterError;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto found = std::find_if(Entries.begin(), Entries.end(),
            [&serviceId, &interfaceId](const Entry& entry) {
                return entry.active &&
                       entry.descriptor.serviceId == serviceId &&
                       entry.descriptor.interfaceId == interfaceId;
            });
        if(found == Entries.end()) {
            return errorStatus(PluginErrorCode::ServiceUnavailable,
                               HRESULT_FROM_WIN32(ERROR_NOT_FOUND), "plugin service not found");
        }
        const PluginServiceDescriptor& service = found->descriptor;
        if(minimumVersion != 0u && service.serviceVersion < minimumVersion) {
            return errorStatus(PluginErrorCode::ServiceUnavailable,
                               HRESULT_FROM_WIN32(ERROR_NOT_FOUND), "plugin service version too low");
        }
        if(interfaceVersion != 0u && service.interfaceVersion != interfaceVersion) {
            return errorStatus(PluginErrorCode::ServiceUnavailable,
                               HRESULT_FROM_WIN32(ERROR_NOT_FOUND),
                               "plugin service interface version mismatch");
        }
        const PluginErrorStatus accessError = evaluatePluginServiceAccess(requestingPlugin, service);
        if(!accessError.ok()) return accessError;
        if(outLeaseId != nullptr) {
            const std::uint64_t leaseId = NextLeaseId++;
            LeaseRecord record;
            record.leaseId = leaseId;
            record.entryId = found->entryId;
            Leases.push_back(record);
            ++found->activeLeases;
            *outLeaseId = leaseId;
        }
        *outService = service.service;
        return PluginErrorStatus{};
    } catch(...) {
        return errorStatus(PluginErrorCode::RuntimeFailure, E_FAIL, "service query failed");
    }
}

PluginErrorStatus PluginServiceRegistry::queryService(
    const std::string& serviceId, std::uint32_t minimumVersion,
    const std::string& interfaceId, std::uint32_t interfaceVersion,
    const PluginDescriptor& requestingPlugin, void** outService) const noexcept {
    return queryServiceInternal(serviceId, minimumVersion, interfaceId, interfaceVersion,
                                requestingPlugin, outService, nullptr);
}

PluginErrorStatus PluginServiceRegistry::acquireService(
    const std::string& serviceId, std::uint32_t minimumVersion,
    const std::string& interfaceId, std::uint32_t interfaceVersion,
    const PluginDescriptor& requestingPlugin, void** outService,
    std::uint64_t* outLeaseId) noexcept {
    return queryServiceInternal(serviceId, minimumVersion, interfaceId, interfaceVersion,
                                requestingPlugin, outService, outLeaseId);
}

bool PluginServiceRegistry::releaseServiceLease(std::uint64_t leaseId) noexcept {
    if(leaseId == 0) return false;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto lease = std::find_if(Leases.begin(), Leases.end(),
            [leaseId](const LeaseRecord& record) { return record.leaseId == leaseId; });
        if(lease == Leases.end()) return false;
        const std::uint64_t entryId = lease->entryId;
        Leases.erase(lease);
        const auto releaseIn = [entryId](std::vector<Entry>& entries) -> bool {
            const auto entry = std::find_if(entries.begin(), entries.end(),
                [entryId](const Entry& candidate) { return candidate.entryId == entryId; });
            if(entry == entries.end()) return false;
            if(entry->activeLeases > 0) --entry->activeLeases;
            if(!entry->active && entry->activeLeases == 0) entries.erase(entry);
            return true;
        };
        if(releaseIn(Entries)) return true;
        return releaseIn(RetiredEntries);
    } catch(...) {
        return false;
    }
}

bool PluginServiceRegistry::hasServicesOwnedBy(const std::string& ownerPluginId) const noexcept {
    if(ownerPluginId.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    const auto matches = [&ownerPluginId](const Entry& entry) {
        return !entry.descriptor.ownerPluginId.empty() &&
               entry.descriptor.ownerPluginId == ownerPluginId;
    };
    return std::any_of(Entries.begin(), Entries.end(), matches) ||
           std::any_of(RetiredEntries.begin(), RetiredEntries.end(), matches);
}

std::size_t PluginServiceRegistry::unregisterServicesOwnedBy(
    const std::string& ownerPluginId) noexcept {
    if(ownerPluginId.empty()) return 0;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        std::size_t retiring = 0;
        for(const Entry& entry : Entries) {
            if(entry.active && entry.descriptor.ownerPluginId == ownerPluginId &&
               entry.activeLeases > 0) {
                ++retiring;
            }
        }
        // 预算退休表容量；失败则不改动任何 entry，由 hasServicesOwnedBy 继续阻止模块卸载。
        if(retiring > 0) RetiredEntries.reserve(RetiredEntries.size() + retiring);
        std::size_t removed = 0;
        for(auto it = Entries.begin(); it != Entries.end();) {
            if(it->active && it->descriptor.ownerPluginId == ownerPluginId) {
                ++removed;
                if(it->activeLeases == 0) {
                    it = Entries.erase(it);
                } else {
                    it->active = false;
                    RetiredEntries.push_back(std::move(*it));
                    it = Entries.erase(it);
                }
            } else {
                ++it;
            }
        }
        return removed;
    } catch(...) {
        return 0;
    }
}

std::size_t PluginServiceRegistry::getServiceCount() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return static_cast<std::size_t>(std::count_if(Entries.begin(), Entries.end(),
        [](const Entry& entry) { return entry.active; }));
}

std::size_t PluginServiceRegistry::getActiveLeaseCount() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return Leases.size();
}

std::size_t PluginServiceRegistry::getRetiredServiceCount() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return RetiredEntries.size();
}

void PluginServiceRegistry::clear() noexcept {
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        Entries.clear();
        RetiredEntries.clear();
        Leases.clear();
    } catch(...) {}
}

HRESULT PluginServiceRegistry::registerLoggerService() {
    auto holder = std::make_shared<LoggerServiceHolder>();
    holder->service.structSize = static_cast<std::uint32_t>(sizeof(G2PluginLoggerService));
    holder->service.context = nullptr;
    holder->service.log = &loggerServiceWrite;
    PluginServiceDescriptor descriptor;
    descriptor.serviceId = kServiceLoggerId;
    descriptor.serviceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    descriptor.interfaceId = kServiceLoggerInterface;
    descriptor.interfaceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    descriptor.requiredCapability = PluginCapability::Diagnostics;
    descriptor.minimumPermission = PluginPermissionLevel::Sandboxed;
    descriptor.service = &holder->service;
    descriptor.owner = std::move(holder);
    return registerService(std::move(descriptor));
}

HRESULT PluginServiceRegistry::registerEventService(PluginEventBus& bus) {
    auto holder = std::make_shared<EventServiceBinding>();
    holder->bus = &bus;
    holder->ownerId.clear();
    holder->service.structSize = static_cast<std::uint32_t>(sizeof(G2PluginEventService));
    holder->service.context = holder.get();
    holder->service.subscribe = &eventBindingSubscribe;
    holder->service.unsubscribe = &eventBindingUnsubscribe;
    holder->service.publish = &eventBindingPublish;
    PluginServiceDescriptor descriptor;
    descriptor.serviceId = kServiceEventsId;
    descriptor.serviceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    descriptor.interfaceId = kServiceEventsInterface;
    descriptor.interfaceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    descriptor.requiredCapability = PluginCapability::Gameplay;
    descriptor.minimumPermission = PluginPermissionLevel::Sandboxed;
    descriptor.service = &holder->service;
    descriptor.owner = std::move(holder);
    return registerService(std::move(descriptor));
}

} // namespace G2E

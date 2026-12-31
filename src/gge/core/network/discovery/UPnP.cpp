#include "network/discovery/UPnP.h"

#include <algorithm>
#include <cctype>
#include <chrono>
#include <limits>
#include <utility>

namespace G2E {
namespace net {
namespace {

constexpr std::uint32_t kMaxLeaseSeconds = 7u * 24u * 3600u; // 604800
constexpr std::size_t kMaxMappingDescriptionBytes = 128;
constexpr std::uint32_t kMaxDeviceResponseTimeMs = 600000;
constexpr std::uint32_t kMaxDeviceMaxAgeSeconds = 604800;

std::uint64_t saturatingAdd(std::uint64_t lhs, std::uint64_t rhs) noexcept {
    if(lhs > (std::numeric_limits<std::uint64_t>::max)() - rhs) {
        return (std::numeric_limits<std::uint64_t>::max)();
    }
    return lhs + rhs;
}

std::uint64_t computeExpiry(std::uint64_t nowMs, std::uint32_t leaseSeconds) noexcept {
    if(leaseSeconds == 0) return 0;
    return saturatingAdd(nowMs, static_cast<std::uint64_t>(leaseSeconds) * 1000ull);
}

std::uint64_t computeDeviceExpiry(std::uint64_t nowMs, std::uint32_t maxAgeSeconds,
                                  std::uint32_t configuredTimeoutMs) noexcept {
    std::uint64_t effective = static_cast<std::uint64_t>(configuredTimeoutMs);
    if(maxAgeSeconds != 0) {
        const std::uint64_t advertised = static_cast<std::uint64_t>(maxAgeSeconds) * 1000ull;
        if(effective == 0 || advertised < effective) effective = advertised;
    }
    if(effective == 0) return 0;
    return saturatingAdd(nowMs, effective);
}

bool startsWithIgnoreCase(const std::string& value, const char* prefix) noexcept {
    if(prefix == nullptr) return false;
    std::size_t index = 0;
    while(prefix[index] != '\0') {
        if(index >= value.size()) return false;
        const unsigned char lhs = static_cast<unsigned char>(value[index]);
        const unsigned char rhs = static_cast<unsigned char>(prefix[index]);
        if(std::tolower(lhs) != std::tolower(rhs)) return false;
        ++index;
    }
    return true;
}

bool equalsIgnoreCase(const std::string& value, const std::string& other) noexcept {
    if(value.size() != other.size()) return false;
    for(std::size_t index = 0; index < value.size(); ++index) {
        const unsigned char lhs = static_cast<unsigned char>(value[index]);
        const unsigned char rhs = static_cast<unsigned char>(other[index]);
        if(std::tolower(lhs) != std::tolower(rhs)) return false;
    }
    return true;
}

bool isSafeDisplayText(const std::string& value, std::size_t maxBytes) noexcept {
    if(value.size() > maxBytes) return false;
    for(unsigned char ch : value) {
        if(ch < 0x20u || ch == 0x7Fu) return false;
    }
    return true;
}

bool isSafeAsciiToken(const std::string& value, std::size_t maxBytes) noexcept {
    if(value.empty() || value.size() > maxBytes) return false;
    for(unsigned char ch : value) {
        if(ch < 0x21u || ch > 0x7Eu) return false;
    }
    return true;
}

bool isValidHttpUrl(const std::string& url) noexcept {
    if(url.empty() || url.size() > 512u) return false;
    for(unsigned char ch : url) {
        if(ch <= 0x20u || ch >= 0x7Fu) return false;
        if(ch == '<' || ch == '>' || ch == '"' || ch == '\\' ||
           ch == '^' || ch == '{' || ch == '|' || ch == '}' || ch == '`') {
            return false;
        }
    }

    std::size_t authorityStart = 0;
    if(startsWithIgnoreCase(url, "http://")) {
        authorityStart = 7u;
    } else if(startsWithIgnoreCase(url, "https://")) {
        authorityStart = 8u;
    } else {
        return false;
    }
    std::size_t authorityEnd = url.find_first_of("/?#", authorityStart);
    if(authorityEnd == std::string::npos) authorityEnd = url.size();
    if(authorityEnd <= authorityStart) return false;
    for(std::size_t index = authorityStart; index < authorityEnd; ++index) {
        if(url[index] == '@') return false; // 拒绝带 userinfo 的设备 URL
    }

    const auto validPort = [&url](std::size_t begin, std::size_t end) noexcept -> bool {
        if(begin >= end || end - begin > 5u) return false;
        unsigned value = 0;
        for(std::size_t index = begin; index < end; ++index) {
            const unsigned char ch = static_cast<unsigned char>(url[index]);
            if(!std::isdigit(ch)) return false;
            value = value * 10u + static_cast<unsigned>(ch - '0');
            if(value > 65535u) return false;
        }
        return value != 0;
    };

    std::size_t hostStart = authorityStart;
    std::size_t hostEnd = authorityEnd;
    if(url[hostStart] == '[') {
        const std::size_t close = url.find(']', hostStart + 1u);
        if(close == std::string::npos || close >= authorityEnd || close == hostStart + 1u) {
            return false;
        }
        bool hasColon = false;
        for(std::size_t index = hostStart + 1u; index < close; ++index) {
            const unsigned char ch = static_cast<unsigned char>(url[index]);
            if(ch == ':') hasColon = true;
            else if(!std::isxdigit(ch) && ch != '.') return false;
        }
        if(!hasColon) return false;
        hostEnd = close + 1u;
        if(hostEnd < authorityEnd) {
            if(url[hostEnd] != ':') return false;
            if(!validPort(hostEnd + 1u, authorityEnd)) return false;
        }
    } else {
        std::size_t colon = std::string::npos;
        for(std::size_t index = authorityStart; index < authorityEnd; ++index) {
            if(url[index] == ':') {
                if(colon != std::string::npos) return false;
                colon = index;
            }
        }
        if(colon != std::string::npos) {
            hostEnd = colon;
            if(!validPort(colon + 1u, authorityEnd)) return false;
        }
        if(hostEnd <= hostStart || hostEnd - hostStart > 255u) return false;
        bool segmentHasChar = false;
        bool segmentLastHyphen = false;
        for(std::size_t index = hostStart; index < hostEnd; ++index) {
            const unsigned char ch = static_cast<unsigned char>(url[index]);
            if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') ||
               (ch >= '0' && ch <= '9')) {
                segmentHasChar = true;
                segmentLastHyphen = false;
            } else if(ch == '-') {
                if(!segmentHasChar || segmentLastHyphen) return false;
                segmentLastHyphen = true;
            } else if(ch == '.') {
                if(!segmentHasChar || segmentLastHyphen) return false;
                segmentHasChar = false;
                segmentLastHyphen = false;
            } else {
                return false;
            }
        }
        if(!segmentHasChar || segmentLastHyphen) return false;
    }
    return true;
}

// 0=非 WAN 服务，1=WANIPConnection，2=WANPPPConnection。
int wanServiceKind(const std::string& serviceType) noexcept {
    constexpr char kIpPrefix[] = "urn:schemas-upnp-org:service:WANIPConnection:";
    constexpr char kPppPrefix[] = "urn:schemas-upnp-org:service:WANPPPConnection:";
    const auto matchVersioned = [&serviceType](const char* prefix, std::size_t prefixLength) noexcept {
        if(serviceType.size() <= prefixLength || serviceType.size() - prefixLength > 2u) {
            return false;
        }
        if(!startsWithIgnoreCase(serviceType, prefix)) return false;
        for(std::size_t index = prefixLength; index < serviceType.size(); ++index) {
            if(!std::isdigit(static_cast<unsigned char>(serviceType[index]))) return false;
        }
        return true;
    };
    if(matchVersioned(kIpPrefix, sizeof(kIpPrefix) - 1u)) return 1;
    if(matchVersioned(kPppPrefix, sizeof(kPppPrefix) - 1u)) return 2;
    return 0;
}

bool isValidMappingDescription(const std::string& description) noexcept {
    return isSafeDisplayText(description, kMaxMappingDescriptionBytes);
}

bool isValidMappingProtocol(const std::string& normalizedProtocol) noexcept {
    return normalizedProtocol == "TCP" || normalizedProtocol == "UDP";
}

} // namespace

UPnP::UPnP(std::shared_ptr<IUPnPBackend> backend) noexcept : Backend(std::move(backend)) {}

UPnP::~UPnP() {
    Stop();
}

void UPnP::setBackend(std::shared_ptr<IUPnPBackend> backend) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(Backend == backend) return;
    if(Started) Stop();
    clearSelectedDeviceLocked(false);
    Devices.clear();
    DiscoveryState = UPnPDiscoveryState::Idle;
    DiscoveryDeadlineMs = 0;
    Backend = std::move(backend);
}

HRESULT UPnP::Start(const UPnPConfig& config) {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    Stop();
    Config = config;
    if(Config.maxDevices == 0) Config.maxDevices = 1;
    if(Config.maxDevices > 256) Config.maxDevices = 256;
    clearSelectedDeviceLocked(false);
    Devices.clear();
    DiscoveryState = UPnPDiscoveryState::Idle;
    DiscoveryStartedMs = 0;
    DiscoveryDeadlineMs = 0;
    if(!Config.enabled) return S_FALSE;
    if(!Backend) return E_NOTIMPL;

    HRESULT hr = S_OK;
    try {
        hr = Backend->Start(Config);
    } catch(...) {
        return E_FAIL;
    }
    if(SUCCEEDED(hr)) {
        Started = true;
    } else {
        Started = false;
    }
    return hr;
}

void UPnP::Stop() noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(DiscoveryState == UPnPDiscoveryState::Discovering) {
        if(Backend) {
            try {
                Backend->CancelDeviceDiscovery();
            } catch(...) {
            }
        }
        ++DeviceStats.discoveryCancelled;
    }
    if(Started && Backend) {
        if(HasSelectedDevice) {
            try {
                Backend->ClearSelectedDevice();
            } catch(...) {
                ++DeviceStats.selectionFailures;
            }
        }
        // 先按登记表逐个移除成功映射，再停止后端；单个移除失败不阻断其余清理。
        for(const UPnPMappingInfo& mapping : Mappings) {
            try {
                const HRESULT hr = Backend->RemovePortMapping(mapping.protocol, mapping.externalPort);
                if(SUCCEEDED(hr)) {
                    ++Stats.cleanupRemoved;
                } else {
                    ++Stats.cleanupFailures;
                }
            } catch(...) {
                ++Stats.cleanupFailures;
            }
        }
        try {
            Backend->Stop();
        } catch(...) {
        }
    }
    Mappings.clear();
    clearSelectedDeviceLocked(false);
    Devices.clear();
    DiscoveryState = UPnPDiscoveryState::Idle;
    DiscoveryStartedMs = 0;
    DiscoveryDeadlineMs = 0;
    Started = false;
}

bool UPnP::IsStarted() const noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return Started;
}

bool UPnP::IsAvailable() const noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Started || !Backend) return false;
    try {
        return Backend->IsAvailable();
    } catch(...) {
        return false;
    }
}

bool UPnP::isValidDeviceInfo(const UPnPDeviceInfo& device) noexcept {
    try {
        if(!isSafeAsciiToken(device.udn, 256u)) return false;
        if(!isSafeDisplayText(device.friendlyName, 128u)) return false;
        if(!isSafeDisplayText(device.modelName, 128u)) return false;
        if(!isSafeDisplayText(device.manufacturer, 128u)) return false;
        if(!isValidHttpUrl(device.location)) return false;
        if(!device.controlUrl.empty() && !isValidHttpUrl(device.controlUrl)) return false;
        if(!device.serviceType.empty()) {
            if(!isSafeAsciiToken(device.serviceType, 256u)) return false;
            if(!startsWithIgnoreCase(device.serviceType, "urn:")) return false;
        }
        const int serviceKind = wanServiceKind(device.serviceType);
        if(device.isGateway || serviceKind != 0) {
            if(device.controlUrl.empty() || device.serviceType.empty()) return false;
        }
        if(device.responseTimeMs > kMaxDeviceResponseTimeMs) return false;
        if(device.maxAgeSeconds > kMaxDeviceMaxAgeSeconds) return false;
        return true;
    } catch(...) {
        return false;
    }
}

void UPnP::clearSelectedDeviceLocked(bool notifyBackend) noexcept {
    const bool hadSelection = HasSelectedDevice;
    HasSelectedDevice = false;
    try {
        SelectedDevice = UPnPDeviceInfo{};
    } catch(...) {
    }
    if(hadSelection && notifyBackend && Backend && Started) {
        try {
            Backend->ClearSelectedDevice();
        } catch(...) {
            ++DeviceStats.selectionFailures;
        }
    }
}

bool UPnP::isEligibleGatewayLocked(const UPnPDeviceInfo& device) const noexcept {
    const int serviceKind = wanServiceKind(device.serviceType);
    const bool configuredService =
        !Config.serviceType.empty() && equalsIgnoreCase(device.serviceType, Config.serviceType);
    if(!device.isGateway && serviceKind == 0 && !configuredService) return false;
    if(device.controlUrl.empty() || device.location.empty()) return false;
    if(serviceKind == 0 && !configuredService) return false;
    return true;
}

int UPnP::servicePriorityLocked(const UPnPDeviceInfo& device) const noexcept {
    if(!Config.serviceType.empty() && equalsIgnoreCase(device.serviceType, Config.serviceType)) {
        return 0;
    }
    const int serviceKind = wanServiceKind(device.serviceType);
    if(Config.selectionPolicy == UPnPDeviceSelectionPolicy::PreferWANPPPConnection) {
        if(serviceKind == 2) return 0;
        if(serviceKind == 1) return 1;
    } else {
        if(serviceKind == 1) return 0;
        if(serviceKind == 2) return 1;
    }
    return 2;
}

bool UPnP::isBetterDeviceLocked(const UPnPDeviceInfo& candidate,
                                const UPnPDeviceInfo& current) const noexcept {
    const int candidatePriority = servicePriorityLocked(candidate);
    const int currentPriority = servicePriorityLocked(current);
    const auto policy = Config.selectionPolicy;
    if(policy == UPnPDeviceSelectionPolicy::LowestLatency) {
        if(candidate.responseTimeMs != current.responseTimeMs) {
            return candidate.responseTimeMs < current.responseTimeMs;
        }
        if(candidatePriority != currentPriority) return candidatePriority < currentPriority;
    } else if(policy == UPnPDeviceSelectionPolicy::MostRecentlySeen) {
        if(candidate.lastSeenMs != current.lastSeenMs) {
            return candidate.lastSeenMs > current.lastSeenMs;
        }
        if(candidate.responseTimeMs != current.responseTimeMs) {
            return candidate.responseTimeMs < current.responseTimeMs;
        }
        if(candidatePriority != currentPriority) return candidatePriority < currentPriority;
    } else {
        if(candidatePriority != currentPriority) return candidatePriority < currentPriority;
        if(candidate.responseTimeMs != current.responseTimeMs) {
            return candidate.responseTimeMs < current.responseTimeMs;
        }
        if(candidate.lastSeenMs != current.lastSeenMs) {
            return candidate.lastSeenMs > current.lastSeenMs;
        }
    }
    // 最终 tie-break 固定为 udn 字典序，保证多路由器选择完全确定。
    return candidate.udn < current.udn;
}

void UPnP::selectBestDeviceLocked() noexcept {
    try {
        const UPnPDeviceInfo* best = nullptr;
        for(const UPnPDeviceInfo& device : Devices) {
            if(!isEligibleGatewayLocked(device)) continue;
            if(best == nullptr || isBetterDeviceLocked(device, *best)) best = &device;
        }
        if(best != nullptr) {
            const bool changed = !HasSelectedDevice || SelectedDevice.udn != best->udn;
            if(changed) {
                UPnPDeviceInfo copy = *best;
                SelectedDevice = std::move(copy);
                HasSelectedDevice = true;
                ++DeviceStats.selectionChanges;
                if(Backend && Started) {
                    try {
                        const HRESULT hr = Backend->SetSelectedDevice(SelectedDevice);
                        if(FAILED(hr)) ++DeviceStats.selectionFailures;
                    } catch(...) {
                        ++DeviceStats.selectionFailures;
                    }
                }
            } else {
                SelectedDevice = *best;
            }
        } else if(HasSelectedDevice) {
            clearSelectedDeviceLocked(true);
            ++DeviceStats.selectionChanges;
        }
    } catch(...) {
        ++DeviceStats.selectionFailures;
    }
}

std::size_t UPnP::pruneExpiredDevicesLocked(std::uint64_t nowMs) noexcept {
    if(Devices.empty()) return 0;
    std::size_t removed = 0;
    std::size_t writeIndex = 0;
    for(std::size_t index = 0; index < Devices.size(); ++index) {
        if(Devices[index].isExpired(nowMs)) {
            ++removed;
            ++DeviceStats.devicesExpired;
            continue;
        }
        if(writeIndex != index) Devices[writeIndex] = std::move(Devices[index]);
        ++writeIndex;
    }
    Devices.resize(writeIndex);
    if(removed != 0) selectBestDeviceLocked();
    return removed;
}

HRESULT UPnP::processDiscoveredDevicesLocked(const std::vector<UPnPDeviceInfo>& devices,
                                             std::uint64_t nowMs) noexcept {
    try {
        for(const UPnPDeviceInfo& raw : devices) {
            if(!isValidDeviceInfo(raw)) {
                ++DeviceStats.invalidDevicesRejected;
                continue;
            }
            UPnPDeviceInfo incoming = raw;
            incoming.lastSeenMs = nowMs;
            incoming.expiresAtMs =
                computeDeviceExpiry(nowMs, incoming.maxAgeSeconds, Config.deviceTimeoutMs);
            auto existing = std::find_if(Devices.begin(), Devices.end(),
                [&incoming](const UPnPDeviceInfo& device) { return device.udn == incoming.udn; });
            if(existing != Devices.end()) {
                *existing = std::move(incoming);
                ++DeviceStats.devicesUpdated;
            } else {
                if(Devices.size() >= Config.maxDevices) {
                    ++DeviceStats.invalidDevicesRejected;
                    continue;
                }
                Devices.push_back(std::move(incoming));
                ++DeviceStats.devicesAccepted;
            }
        }
        pruneExpiredDevicesLocked(nowMs);
        selectBestDeviceLocked();
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT UPnP::StartDiscovery(std::uint64_t nowMs) {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled) return S_FALSE;
    if(!Backend) return E_NOTIMPL;
    if(!Started) return E_UNEXPECTED;
    try {
        if(DiscoveryState == UPnPDiscoveryState::Discovering) {
            try {
                Backend->CancelDeviceDiscovery();
            } catch(...) {
            }
            ++DeviceStats.discoveryCancelled;
        }
        clearSelectedDeviceLocked(true);
        Devices.clear();
        DiscoveryState = UPnPDiscoveryState::Discovering;
        DiscoveryStartedMs = nowMs;
        DiscoveryDeadlineMs = Config.discoveryTimeoutMs == 0
            ? 0
            : saturatingAdd(nowMs, static_cast<std::uint64_t>(Config.discoveryTimeoutMs));
        ++DeviceStats.discoveryRounds;
        const HRESULT beginResult = Backend->BeginDeviceDiscovery(Config);
        if(beginResult == E_NOTIMPL) {
            std::vector<UPnPDeviceInfo> synchronousDevices;
            const HRESULT syncResult = Backend->DiscoverDevices(synchronousDevices);
            if(FAILED(syncResult)) {
                DiscoveryState = UPnPDiscoveryState::Failed;
                ++DeviceStats.discoveryFailures;
                return syncResult;
            }
            const HRESULT processResult = processDiscoveredDevicesLocked(synchronousDevices, nowMs);
            if(FAILED(processResult)) {
                DiscoveryState = UPnPDiscoveryState::Failed;
                ++DeviceStats.discoveryFailures;
                return processResult;
            }
            DiscoveryState = UPnPDiscoveryState::Completed;
            DiscoveryDeadlineMs = 0;
            return S_OK;
        }
        if(FAILED(beginResult)) {
            DiscoveryState = UPnPDiscoveryState::Failed;
            ++DeviceStats.discoveryFailures;
            return beginResult;
        }
        return S_OK;
    } catch(...) {
        DiscoveryState = UPnPDiscoveryState::Failed;
        ++DeviceStats.discoveryFailures;
        return E_FAIL;
    }
}

HRESULT UPnP::StartDiscovery() {
    return StartDiscovery(getCurrentTimeMilliseconds());
}

HRESULT UPnP::PollDiscovery(std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled) return S_FALSE;
    if(!Started || !Backend) return E_UNEXPECTED;
    if(DiscoveryState != UPnPDiscoveryState::Discovering) return S_OK;
    try {
        std::vector<UPnPDeviceInfo> discoveredDevices;
        bool completed = false;
        const HRESULT pollResult = Backend->PollDeviceDiscovery(discoveredDevices, completed);
        if(FAILED(pollResult)) {
            DiscoveryState = UPnPDiscoveryState::Failed;
            ++DeviceStats.discoveryFailures;
            return pollResult;
        }
        const HRESULT processResult = processDiscoveredDevicesLocked(discoveredDevices, nowMs);
        if(FAILED(processResult)) {
            DiscoveryState = UPnPDiscoveryState::Failed;
            ++DeviceStats.discoveryFailures;
            return processResult;
        }
        if(completed) {
            DiscoveryState = UPnPDiscoveryState::Completed;
            DiscoveryDeadlineMs = 0;
            return S_OK;
        }
        if(DiscoveryDeadlineMs != 0 && nowMs >= DiscoveryDeadlineMs) {
            try {
                Backend->CancelDeviceDiscovery();
            } catch(...) {
            }
            DiscoveryState = UPnPDiscoveryState::TimedOut;
            DiscoveryDeadlineMs = 0;
            ++DeviceStats.discoveryTimeouts;
            return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
        }
        return S_OK;
    } catch(...) {
        DiscoveryState = UPnPDiscoveryState::Failed;
        ++DeviceStats.discoveryFailures;
        return E_FAIL;
    }
}

void UPnP::CancelDiscovery() noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(DiscoveryState != UPnPDiscoveryState::Discovering) return;
    if(Backend) {
        try {
            Backend->CancelDeviceDiscovery();
        } catch(...) {
        }
    }
    DiscoveryState = UPnPDiscoveryState::Cancelled;
    DiscoveryDeadlineMs = 0;
    ++DeviceStats.discoveryCancelled;
}

HRESULT UPnP::Update(std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled || !Started || !Backend) return S_OK;
    if(DiscoveryState == UPnPDiscoveryState::Discovering) {
        (void)PollDiscovery(nowMs);
    }
    pruneExpiredDevicesLocked(nowMs);
    maintainMappingsLocked(nowMs);
    return S_OK;
}

HRESULT UPnP::Update() noexcept {
    return Update(getCurrentTimeMilliseconds());
}

UPnPDiscoveryState UPnP::getDiscoveryState() const noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return DiscoveryState;
}

std::vector<UPnPDeviceInfo> UPnP::getDevices() const {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return Devices;
}

bool UPnP::getSelectedDevice(UPnPDeviceInfo& out) const {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!HasSelectedDevice) return false;
    try {
        out = SelectedDevice;
        return true;
    } catch(...) {
        return false;
    }
}

UPnPDeviceStats UPnP::getDeviceStats() const noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    UPnPDeviceStats result = DeviceStats;
    result.activeDevices = Devices.size();
    return result;
}

std::size_t UPnP::pruneExpiredDevices(std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Started || !Backend) return 0;
    return pruneExpiredDevicesLocked(nowMs);
}

std::string UPnP::normalizeProtocol(const std::string& protocol) {
    std::string normalized = protocol;
    std::transform(normalized.begin(), normalized.end(), normalized.begin(),
                   [](unsigned char ch) { return static_cast<char>(std::toupper(ch)); });
    return normalized;
}

UPnPMappingInfo* UPnP::findMapping(const std::string& protocol,
                                   std::uint16_t externalPort) noexcept {
    // 注意：保持 noexcept 的查找不构造临时字符串；调用方传入已规范化 protocol。
    for(UPnPMappingInfo& mapping : Mappings) {
        if(mapping.externalPort == externalPort && mapping.protocol == protocol) return &mapping;
    }
    return nullptr;
}

const UPnPMappingInfo* UPnP::findMapping(const std::string& protocol,
                                         std::uint16_t externalPort) const noexcept {
    for(const UPnPMappingInfo& mapping : Mappings) {
        if(mapping.externalPort == externalPort && mapping.protocol == protocol) return &mapping;
    }
    return nullptr;
}

bool UPnP::refreshMappingLocked(UPnPMappingInfo& mapping, std::uint64_t nowMs) noexcept {
    if(!Started || !Backend) return false;
    try {
        const HRESULT hr = Backend->AddPortMappingWithLease(
            mapping.protocol, mapping.externalPort, mapping.internalPort,
            mapping.description, mapping.leaseDurationSeconds);
        if(FAILED(hr)) {
            ++Stats.refreshFailures;
            return false;
        }
        mapping.createdAtMs = nowMs;
        mapping.expiresAtMs = computeExpiry(nowMs, mapping.leaseDurationSeconds);
        ++mapping.renewCount;
        ++Stats.totalRenewed;
        return true;
    } catch(...) {
        ++Stats.refreshFailures;
        return false;
    }
}

std::size_t UPnP::refreshMappings(std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled || !Started || !Backend || Mappings.empty()) return 0;
    std::size_t refreshed = 0;
    for(UPnPMappingInfo& mapping : Mappings) {
        if(refreshMappingLocked(mapping, nowMs)) ++refreshed;
    }
    return refreshed;
}

std::size_t UPnP::maintainMappingsLocked(std::uint64_t nowMs) noexcept {
    if(!Started || !Backend) return 0;
    const std::size_t expiredRemoved = pruneExpiredMappings(nowMs);
    std::size_t refreshed = 0;
    if(Config.autoRefreshMappings && Config.mappingRefreshLeadMs != 0) {
        for(UPnPMappingInfo& mapping : Mappings) {
            if(mapping.leaseDurationSeconds == 0 || mapping.expiresAtMs == 0) continue;
            if(nowMs >= mapping.expiresAtMs) continue;
            const std::uint64_t leaseMs =
                static_cast<std::uint64_t>(mapping.leaseDurationSeconds) * 1000ull;
            std::uint64_t leadMs = static_cast<std::uint64_t>(Config.mappingRefreshLeadMs);
            if(leaseMs / 2u < leadMs) leadMs = leaseMs / 2u;
            if(leadMs == 0) continue;
            const std::uint64_t remaining = mapping.expiresAtMs - nowMs;
            if(remaining <= leadMs && refreshMappingLocked(mapping, nowMs)) {
                ++Stats.autoRefreshed;
                ++refreshed;
            }
        }
    }
    return expiredRemoved + refreshed;
}

std::size_t UPnP::maintainMappings(std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled || !Started || !Backend) return 0;
    return maintainMappingsLocked(nowMs);
}

std::size_t UPnP::clearMappings() noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(Mappings.empty()) return 0;
    if(!Started || !Backend) {
        Mappings.clear();
        return 0;
    }
    std::size_t removed = 0;
    for(const UPnPMappingInfo& mapping : Mappings) {
        try {
            const HRESULT hr = Backend->RemovePortMapping(mapping.protocol, mapping.externalPort);
            if(SUCCEEDED(hr)) {
                ++removed;
                ++Stats.cleanupRemoved;
            } else {
                ++Stats.cleanupFailures;
            }
        } catch(...) {
            ++Stats.cleanupFailures;
        }
    }
    Mappings.clear();
    return removed;
}

HRESULT UPnP::AddPortMapping(const std::string& protocol, std::uint16_t externalPort,
                             std::uint16_t internalPort, const std::string& description) {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return AddPortMappingAt(protocol, externalPort, internalPort, description,
                            Config.leaseDurationSeconds, getCurrentTimeMilliseconds());
}

HRESULT UPnP::AddPortMappingWithLease(const std::string& protocol, std::uint16_t externalPort,
                                      std::uint16_t internalPort, const std::string& description,
                                      std::uint32_t leaseDurationSeconds) {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return AddPortMappingAt(protocol, externalPort, internalPort, description,
                            leaseDurationSeconds, getCurrentTimeMilliseconds());
}

HRESULT UPnP::AddPortMappingAt(const std::string& protocol, std::uint16_t externalPort,
                               std::uint16_t internalPort, const std::string& description,
                               std::uint32_t leaseDurationSeconds, std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled) return S_FALSE;
    if(!Started) return E_UNEXPECTED;
    if(!Backend) return E_NOTIMPL;
    if(protocol.empty() || externalPort == 0 || internalPort == 0) return E_INVALIDARG;
    if(leaseDurationSeconds > kMaxLeaseSeconds) return E_INVALIDARG;

    try {
        const std::string normalized = normalizeProtocol(protocol);
        if(!isValidMappingProtocol(normalized)) return E_INVALIDARG;
        const std::string effectiveDescription = description.empty() ? Config.description : description;
        if(!isValidMappingDescription(effectiveDescription)) return E_INVALIDARG;
        const HRESULT hr = Backend->AddPortMappingWithLease(
            normalized, externalPort, internalPort, effectiveDescription, leaseDurationSeconds);
        if(FAILED(hr)) return hr;

        UPnPMappingInfo* existing = findMapping(normalized, externalPort);
        if(existing) {
            existing->internalPort = internalPort;
            existing->description = effectiveDescription;
            existing->leaseDurationSeconds = leaseDurationSeconds;
            existing->createdAtMs = nowMs;
            existing->expiresAtMs = computeExpiry(nowMs, leaseDurationSeconds);
            ++existing->renewCount;
            ++Stats.totalRenewed;
        } else {
            UPnPMappingInfo mapping;
            mapping.protocol = normalized;
            mapping.externalPort = externalPort;
            mapping.internalPort = internalPort;
            mapping.description = effectiveDescription;
            mapping.leaseDurationSeconds = leaseDurationSeconds;
            mapping.createdAtMs = nowMs;
            mapping.expiresAtMs = computeExpiry(nowMs, leaseDurationSeconds);
            Mappings.push_back(std::move(mapping));
        }
        ++Stats.totalAdded;
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT UPnP::RemovePortMapping(const std::string& protocol, std::uint16_t externalPort) {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled) return S_FALSE;
    if(!Started) return E_UNEXPECTED;
    if(!Backend) return E_NOTIMPL;
    if(protocol.empty() || externalPort == 0) return E_INVALIDARG;

    try {
        const std::string normalized = normalizeProtocol(protocol);
        if(!isValidMappingProtocol(normalized)) return E_INVALIDARG;
        const HRESULT hr = Backend->RemovePortMapping(normalized, externalPort);
        if(FAILED(hr)) return hr;
        auto it = std::remove_if(Mappings.begin(), Mappings.end(),
            [&](const UPnPMappingInfo& mapping) noexcept {
                return mapping.externalPort == externalPort && mapping.protocol == normalized;
            });
        Mappings.erase(it, Mappings.end());
        ++Stats.totalRemoved;
        return S_OK;
    } catch(...) {
        return E_FAIL;
    }
}

HRESULT UPnP::RenewPortMapping(const std::string& protocol, std::uint16_t externalPort) {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return RenewPortMappingAt(protocol, externalPort, getCurrentTimeMilliseconds());
}

HRESULT UPnP::RenewPortMappingAt(const std::string& protocol, std::uint16_t externalPort,
                                 std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(!Config.enabled) return S_FALSE;
    if(!Started) return E_UNEXPECTED;
    if(!Backend) return E_NOTIMPL;
    if(protocol.empty() || externalPort == 0) return E_INVALIDARG;

    try {
        const std::string normalized = normalizeProtocol(protocol);
        if(!isValidMappingProtocol(normalized)) return E_INVALIDARG;
        UPnPMappingInfo* mapping = findMapping(normalized, externalPort);
        if(mapping == nullptr) return E_INVALIDARG;
        const HRESULT hr = Backend->AddPortMappingWithLease(
            mapping->protocol, mapping->externalPort, mapping->internalPort,
            mapping->description, mapping->leaseDurationSeconds);
        if(FAILED(hr)) return hr;
        mapping->createdAtMs = nowMs;
        mapping->expiresAtMs = computeExpiry(nowMs, mapping->leaseDurationSeconds);
        ++mapping->renewCount;
        ++Stats.totalRenewed;
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

std::size_t UPnP::pruneExpiredMappings(std::uint64_t nowMs) noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(Mappings.empty() || !Started || !Backend) return 0;

    std::size_t removed = 0;
    std::size_t writeIndex = 0;
    for(std::size_t index = 0; index < Mappings.size(); ++index) {
        UPnPMappingInfo& mapping = Mappings[index];
        bool erase = false;
        if(mapping.isExpired(nowMs)) {
            try {
                const HRESULT hr = Backend->RemovePortMapping(mapping.protocol, mapping.externalPort);
                if(SUCCEEDED(hr)) {
                    erase = true;
                    ++removed;
                    ++Stats.expiredMappings;
                    ++Stats.cleanupRemoved;
                } else {
                    ++Stats.cleanupFailures;
                }
            } catch(...) {
                ++Stats.cleanupFailures;
            }
        }
        if(!erase) {
            if(writeIndex != index) Mappings[writeIndex] = std::move(Mappings[index]);
            ++writeIndex;
        }
    }
    Mappings.resize(writeIndex);
    return removed;
}

std::vector<UPnPMappingInfo> UPnP::getMappings() const {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    return Mappings;
}

bool UPnP::hasMapping(const std::string& protocol, std::uint16_t externalPort) const noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    if(protocol.empty() || externalPort == 0) return false;
    for(const UPnPMappingInfo& mapping : Mappings) {
        if(mapping.externalPort == externalPort) {
            if(mapping.protocol.size() == protocol.size()) {
                bool equal = true;
                for(std::size_t i = 0; i < protocol.size(); ++i) {
                    const unsigned char lhs = static_cast<unsigned char>(mapping.protocol[i]);
                    const unsigned char rhs = static_cast<unsigned char>(protocol[i]);
                    if(std::toupper(lhs) != std::toupper(rhs)) {equal = false; break;}
                }
                if(equal) return true;
            }
        }
    }
    return false;
}

UPnPMappingStats UPnP::getStats() const noexcept {
    std::lock_guard<std::recursive_mutex> lock(Mutex);
    UPnPMappingStats result = Stats;
    result.activeMappings = Mappings.size();
    return result;
}

std::uint64_t UPnP::getCurrentTimeMilliseconds() noexcept {
    using namespace std::chrono;
    return static_cast<std::uint64_t>(
        duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count());
}
} // namespace net
} // namespace G2E

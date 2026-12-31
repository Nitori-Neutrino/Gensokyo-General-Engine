#ifndef GENSOKYO_GENERAL_ENGINE_UPNP_SERVICE_HEADER
#define GENSOKYO_GENERAL_ENGINE_UPNP_SERVICE_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cstdint>
#include <memory>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
namespace net {

// UPnP 是可选网络服务：默认 disabled，Socket 初始化、本地服务器启动、游戏主循环都不得
// 依赖它；没有路由器支持/没有可用后端时，Start 返回失败或 S_FALSE，游戏仍须继续运行。
enum class UPnPDiscoveryState : std::uint8_t {
    Idle = 0,
    Discovering,
    Completed,
    TimedOut,
    Cancelled,
    Failed
};

// 多路由器设备选择策略；同策略内始终以 udn 字典序作为最终确定性 tie-break。
// 选择规则：候选必须是在期、具备合法 location/controlUrl 的网关设备（WANIPConnection /
// WANPPPConnection，或匹配 Config.serviceType 的自定义服务）；按策略比较后，依次按
// responseTimeMs 升序、lastSeenMs 降序、udn 字典序升序确定唯一设备；选中变化时通知
// IUPnPBackend::SetSelectedDevice，无候选/全部过期时调用 ClearSelectedDevice。
enum class UPnPDeviceSelectionPolicy : std::uint8_t {
    PreferWANIPConnection = 0, // 默认：优先 WANIPConnection，再比响应时间/最近发现/udn
    PreferWANPPPConnection,    // 优先 WANPPPConnection，再比响应时间/最近发现/udn
    LowestLatency,             // 优先 responseTimeMs 最小，再比服务类型/最近发现/udn
    MostRecentlySeen           // 优先 lastSeenMs 最新，再比响应时间/服务类型/udn
};

struct UPnPConfig {
    bool enabled = false;                    // 必须显式开启才会访问 UPnP 后端
    std::string serviceType;                 // 可选：自定义 WANIPConnection 服务类型
    std::string description = "G2E";         // 端口映射描述
    std::uint32_t leaseDurationSeconds = 3600; // 0 表示不过期（直到显式移除/ Stop）
    // 异步设备发现：0 表示不启用发现超时；否则超时后取消本轮发现并进入 TimedOut。
    std::uint32_t discoveryTimeoutMs = 3000;
    // 设备超时：后端未提供 maxAgeSeconds 时使用；0 表示仅使用后端 maxAge（其也为 0 则永不过期）。
    std::uint32_t deviceTimeoutMs = 120000;
    // 设备表上限（外部设备数据可能不可信，必须有界）；0 归一化为 1。
    std::uint32_t maxDevices = 32;
    UPnPDeviceSelectionPolicy selectionPolicy = UPnPDeviceSelectionPolicy::PreferWANIPConnection;
    // 映射租约自动续期：在到期前 mappingRefreshLeadMs（且不超过租约一半）向后端刷新。
    bool autoRefreshMappings = true;
    std::uint32_t mappingRefreshLeadMs = 30000; // 0 关闭自动续期
};

// 已成功建立的端口映射快照（用于状态查询、租约续期与 Stop 时自动清理）。
struct UPnPMappingInfo {
    std::string protocol;
    std::uint16_t externalPort = 0;
    std::uint16_t internalPort = 0;
    std::string description;
    std::uint32_t leaseDurationSeconds = 0;
    std::uint64_t createdAtMs = 0;
    std::uint64_t expiresAtMs = 0; // 0 表示无租约过期时间
    std::uint32_t renewCount = 0;

    [[nodiscard]] bool isExpired(std::uint64_t nowMs) const noexcept {
        return expiresAtMs != 0 && nowMs >= expiresAtMs;
    }
};

struct UPnPMappingStats {
    std::size_t activeMappings = 0;
    std::uint64_t totalAdded = 0;
    std::uint64_t totalRemoved = 0;
    std::uint64_t totalRenewed = 0;
    std::uint64_t expiredMappings = 0;
    std::uint64_t cleanupRemoved = 0;
    std::uint64_t cleanupFailures = 0;
    std::uint64_t autoRefreshed = 0;
    std::uint64_t refreshFailures = 0;
};

// 从 UPnP 后端/SSDP 外部设备响应解析出的设备描述。所有字符串在进入 UPnP 管理层前
// 必须经 isValidDeviceInfo 严格校验（长度/控制字符/URL/租约范围），防止畸形设备数据。
struct UPnPDeviceInfo {
    std::string udn;           // 必填唯一标识（1..256 可见 ASCII，无空白/控制字符）
    std::string friendlyName;  // 可选显示名（<=128，无控制字符）
    std::string modelName;     // 可选型号（<=128）
    std::string manufacturer;  // 可选厂商（<=128）
    std::string location;      // 必填设备描述 URL（http/https，<=512）
    std::string controlUrl;    // 网关必填控制 URL（http/https，<=512）
    std::string serviceType;   // WANIPConnection/WANPPPConnection URN 或自定义 URN（<=256）
    bool isGateway = false;
    std::uint32_t responseTimeMs = 0; // 0..600000，越小越优
    std::uint32_t maxAgeSeconds = 0;  // 外设备广告 max-age；0..604800，0 表示使用配置超时
    std::uint64_t lastSeenMs = 0;
    std::uint64_t expiresAtMs = 0;    // 0 表示无过期时间

    [[nodiscard]] bool isExpired(std::uint64_t nowMs) const noexcept {
        return expiresAtMs != 0 && nowMs >= expiresAtMs;
    }
};

struct UPnPDeviceStats {
    std::size_t activeDevices = 0;
    std::uint64_t discoveryRounds = 0;
    std::uint64_t devicesAccepted = 0;
    std::uint64_t devicesUpdated = 0;
    std::uint64_t invalidDevicesRejected = 0;
    std::uint64_t devicesExpired = 0;
    std::uint64_t discoveryTimeouts = 0;
    std::uint64_t discoveryCancelled = 0;
    std::uint64_t discoveryFailures = 0;
    std::uint64_t selectionChanges = 0;
    std::uint64_t selectionFailures = 0;
};

// 后端接口隔离系统 UPnP/COM/SSDP 实现；引擎/测试可注入空后端或不注入。
// 所有新增发现/选择方法都有默认实现，旧后端无需改动即可继续编译运行。
class IUPnPBackend {
public:
    virtual ~IUPnPBackend() = default;
    virtual HRESULT Start(const UPnPConfig& config) = 0;
    virtual void Stop() noexcept = 0;
    [[nodiscard]] virtual bool IsAvailable() const noexcept = 0;
    virtual HRESULT AddPortMapping(const std::string& protocol, std::uint16_t externalPort,
                                   std::uint16_t internalPort, const std::string& description) = 0;
    // 带租约版本：默认转发到旧接口，平台/测试后端可覆盖以把 lease 传给路由器。
    virtual HRESULT AddPortMappingWithLease(const std::string& protocol, std::uint16_t externalPort,
                                            std::uint16_t internalPort, const std::string& description,
                                            std::uint32_t leaseDurationSeconds) {
        static_cast<void>(leaseDurationSeconds);
        return AddPortMapping(protocol, externalPort, internalPort, description);
    }
    virtual HRESULT RemovePortMapping(const std::string& protocol, std::uint16_t externalPort) = 0;

    // 异步设备发现（可选）：Begin 必须快速返回；上层周期调用 Poll 获取新发现设备并检查
    // completed；Cancel 终止本轮发现。默认 E_NOTIMPL 表示不支持，此时 UPnP::StartDiscovery
    // 会退回 DiscoverDevices 一次性同步发现（同步发现也不支持则返回 E_NOTIMPL）。
    virtual HRESULT BeginDeviceDiscovery(const UPnPConfig& config) {
        static_cast<void>(config);
        return E_NOTIMPL;
    }
    virtual HRESULT PollDeviceDiscovery(std::vector<UPnPDeviceInfo>& devices, bool& completed) {
        static_cast<void>(devices);
        static_cast<void>(completed);
        return E_NOTIMPL;
    }
    virtual void CancelDeviceDiscovery() noexcept {}
    virtual HRESULT DiscoverDevices(std::vector<UPnPDeviceInfo>& devices) {
        static_cast<void>(devices);
        return E_NOTIMPL;
    }
    // 多路由器选择结果通知（可选）：默认不关心；平台后端可用它把后续映射操作路由到选定设备。
    virtual HRESULT SetSelectedDevice(const UPnPDeviceInfo& device) {
        static_cast<void>(device);
        return S_OK;
    }
    virtual void ClearSelectedDevice() noexcept {}
};

class UPnP {
public:
    explicit UPnP(std::shared_ptr<IUPnPBackend> backend = {}) noexcept;
    ~UPnP();
    UPnP(const UPnP&) = delete;
    UPnP& operator=(const UPnP&) = delete;

    void setBackend(std::shared_ptr<IUPnPBackend> backend) noexcept;

    // enabled=false 时返回 S_FALSE（未启动且不访问后端）；enabled=true 但无后端返回 E_NOTIMPL。
    // UPnP 是可选增强：Start 失败/返回 S_FALSE 后调用方应直接继续游戏，不得作为初始化前置条件。
    HRESULT Start(const UPnPConfig& config = {});
    // 停止服务并自动向后端移除所有仍登记的成功映射，避免端口映射遗留。
    void Stop() noexcept;
    [[nodiscard]] bool IsStarted() const noexcept;
    [[nodiscard]] bool IsAvailable() const noexcept;

    // ------------------------------------------------------------ 异步设备发现与超时
    // 启动一轮异步设备发现；后端不支持异步时自动退回 DiscoverDevices 同步兜底。
    HRESULT StartDiscovery(std::uint64_t nowMs);
    HRESULT StartDiscovery();
    // 驱动异步发现轮询：校验并合并新设备、刷新超时/选择；发现超时返回 ERROR_TIMEOUT。
    HRESULT PollDiscovery(std::uint64_t nowMs) noexcept;
    void CancelDiscovery() noexcept;
    // 单步维护：异步发现轮询 + 设备超时清理 + 映射过期清理/临期自动刷新。
    // 未启用/未启动时直接返回 S_OK，不产生致命错误，适合主循环按需调用。
    HRESULT Update(std::uint64_t nowMs) noexcept;
    HRESULT Update() noexcept;
    [[nodiscard]] UPnPDiscoveryState getDiscoveryState() const noexcept;
    [[nodiscard]] std::vector<UPnPDeviceInfo> getDevices() const;
    [[nodiscard]] bool getSelectedDevice(UPnPDeviceInfo& out) const;
    [[nodiscard]] UPnPDeviceStats getDeviceStats() const noexcept;
    // 移除 nowMs 时刻已过期设备；若当前选定设备过期则按策略重选/清空；返回移除数量。
    std::size_t pruneExpiredDevices(std::uint64_t nowMs) noexcept;
    // 对外部设备描述做严格校验（边界、控制字符、URL、端口、服务类型、超时范围等）。
    [[nodiscard]] static bool isValidDeviceInfo(const UPnPDeviceInfo& device) noexcept;

    HRESULT AddPortMapping(const std::string& protocol, std::uint16_t externalPort,
                           std::uint16_t internalPort, const std::string& description = {});
    HRESULT AddPortMappingWithLease(const std::string& protocol, std::uint16_t externalPort,
                                    std::uint16_t internalPort, const std::string& description,
                                    std::uint32_t leaseDurationSeconds);
    HRESULT RemovePortMapping(const std::string& protocol, std::uint16_t externalPort);
    // 对已登记映射按当前租约续期（重新向后端 Add）；找不到映射返回 E_INVALIDARG。
    HRESULT RenewPortMapping(const std::string& protocol, std::uint16_t externalPort);
    // 显式刷新全部已登记映射租约；返回成功刷新数量，失败计入 refreshFailures。
    std::size_t refreshMappings(std::uint64_t nowMs) noexcept;
    // 租约维护：清理已过期映射 + 对进入刷新提前量的映射自动续期；返回处理数量。
    std::size_t maintainMappings(std::uint64_t nowMs) noexcept;
    // 立即向后端移除并清空全部映射（best-effort）；返回后端成功移除数量。
    std::size_t clearMappings() noexcept;
    // 清理 nowMs 时刻已过期的映射并向后端移除；返回成功移除数量。
    std::size_t pruneExpiredMappings(std::uint64_t nowMs) noexcept;

    // 确定性测试/时钟显式版本（nowMs 为进程内单调毫秒基准）。
    HRESULT AddPortMappingAt(const std::string& protocol, std::uint16_t externalPort,
                             std::uint16_t internalPort, const std::string& description,
                             std::uint32_t leaseDurationSeconds, std::uint64_t nowMs) noexcept;
    HRESULT RenewPortMappingAt(const std::string& protocol, std::uint16_t externalPort,
                               std::uint64_t nowMs) noexcept;

    [[nodiscard]] std::vector<UPnPMappingInfo> getMappings() const;
    [[nodiscard]] bool hasMapping(const std::string& protocol, std::uint16_t externalPort) const noexcept;
    [[nodiscard]] UPnPMappingStats getStats() const noexcept;
    [[nodiscard]] static std::uint64_t getCurrentTimeMilliseconds() noexcept;

private:
    static std::string normalizeProtocol(const std::string& protocol);
    UPnPMappingInfo* findMapping(const std::string& protocol, std::uint16_t externalPort) noexcept;
    const UPnPMappingInfo* findMapping(const std::string& protocol, std::uint16_t externalPort) const noexcept;

    HRESULT processDiscoveredDevicesLocked(const std::vector<UPnPDeviceInfo>& devices,
                                           std::uint64_t nowMs) noexcept;
    std::size_t pruneExpiredDevicesLocked(std::uint64_t nowMs) noexcept;
    bool refreshMappingLocked(UPnPMappingInfo& mapping, std::uint64_t nowMs) noexcept;
    std::size_t maintainMappingsLocked(std::uint64_t nowMs) noexcept;
    void selectBestDeviceLocked() noexcept;
    [[nodiscard]] bool isEligibleGatewayLocked(const UPnPDeviceInfo& device) const noexcept;
    [[nodiscard]] int servicePriorityLocked(const UPnPDeviceInfo& device) const noexcept;
    [[nodiscard]] bool isBetterDeviceLocked(const UPnPDeviceInfo& candidate,
                                            const UPnPDeviceInfo& current) const noexcept;
    void clearSelectedDeviceLocked(bool notifyBackend) noexcept;

    mutable std::recursive_mutex Mutex;
    std::shared_ptr<IUPnPBackend> Backend;
    UPnPConfig Config;
    std::vector<UPnPMappingInfo> Mappings;
    UPnPMappingStats Stats{};
    std::vector<UPnPDeviceInfo> Devices;
    UPnPDeviceInfo SelectedDevice;
    bool HasSelectedDevice = false;
    UPnPDiscoveryState DiscoveryState = UPnPDiscoveryState::Idle;
    std::uint64_t DiscoveryStartedMs = 0;
    std::uint64_t DiscoveryDeadlineMs = 0;
    UPnPDeviceStats DeviceStats{};
    bool Started = false;
};
} // namespace net
} // namespace G2E
#endif

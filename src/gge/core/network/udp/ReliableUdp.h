#ifndef GENSOKYO_GENERAL_ENGINE_RELIABLE_UDP_HEADER
#define GENSOKYO_GENERAL_ENGINE_RELIABLE_UDP_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "network/SequenceNumber.h"

#include <cstddef>
#include <cstdint>
#include <limits>
#include <map>
#include <vector>

namespace G2E {
namespace net {

// 可靠 UDP 协议层：位于 UdpSocket 之上，负责 Sequence Number、ACK/ACK Bits、
// RTT/RTO 估计、拥塞/流控、分片重组、超时重传、丢包检测、去重与乱序重排；
// UdpSocket 本身仍只保留无连接数据报语义。
// 该层不直接持有 Socket，输入/输出都是已编码的数据报字节，便于确定性测试与
// 不同平台后端复用（每帧把 collectOutgoing 的结果交给 UdpSocket::SendTo）。
constexpr std::uint8_t kReliableUdpProtocolVersion = 1;
// 固定基础头（与旧版兼容：flags=0 时无扩展字段）。
constexpr std::size_t  kReliableUdpHeaderBytes = 18;
// 可选扩展字段：receiveWindowBytes(u32) + messageId(u32) + fragmentIndex(u16) + fragmentCount(u16)。
constexpr std::size_t  kReliableUdpExtensionBytes = 12;
constexpr std::size_t  kReliableUdpExtendedHeaderBytes =
    kReliableUdpHeaderBytes + kReliableUdpExtensionBytes;
constexpr std::uint8_t kReliableUdpFlagExtension = 0x01u;

enum class ReliablePacketType : std::uint8_t {
    Data = 0,
    Ack = 1
};

enum class ReliableUdpConnectionState : std::uint8_t {
    Closed = 0,
    Connecting,
    Connected,
    Disconnecting,
    Failed
};

// 网络时延估计（毫秒）。adaptiveRto=true 时由 ACK 采样动态更新；
// retransmissionTimeout 为当前平滑 RTO，重传时按指数退避临时放大。
struct NetworkTiming {
    float smoothedRtt = 0.0f;
    float rttVariance = 0.0f;
    std::uint32_t retransmissionTimeout = 200;
};

struct ReliableUdpConfig {
    // 单个 UDP 数据报最大字节数（含协议头）；默认 1200 以降低 IP 分片风险。
    std::uint16_t mtu = 1200;
    // 未确认数据包超时时间（毫秒）与最大重传次数（不含首次发送）。
    std::uint32_t retransmitTimeoutMs = 200;
    std::uint32_t maxRetries = 8;
    // 发送队列与接收乱序缓冲上限，超过上限拒绝/丢弃并计数。
    std::uint32_t maxPendingPackets = 256;
    std::uint32_t maxBufferedPackets = 256;
    // 已按序交付但尚未被 takeReceivedMessages() 取走的队列上限（消息数与 payload 总字节数）。
    // 若新包及其解开的乱序链放不下，则不接收、不确认该包（发送端按超时重传形成背压）。
    // maxDeliveredBytes 为 0 或小于单包最大 payload 时会被提升到单包最大 payload。
    std::uint32_t maxDeliveredMessages = 512;
    std::uint32_t maxDeliveredBytes = 4u * 1024u * 1024u;

    // RTT/RTO：adaptiveRto=false 时 retransmitTimeoutMs 作为固定超时（兼容旧语义）；
    // true 时作为初始 RTO，随后按 RFC 6298 风格的 SRTT/RTTVAR 动态更新并限制在
    // [minRetransmitTimeoutMs, maxRetransmitTimeoutMs]，重传按 2^retransmits 退避。
    bool adaptiveRto = true;
    std::uint32_t minRetransmitTimeoutMs = 20;
    std::uint32_t maxRetransmitTimeoutMs = 60000;

    // 拥塞控制（AIMD，窗口单位为未确认数据包数）。
    bool congestionControlEnabled = true;
    std::uint32_t initialCongestionWindow = 8;
    std::uint32_t minCongestionWindow = 2;
    std::uint32_t maxCongestionWindow = 64;

    // 流控：ACK/分片扩展头携带接收端可用交付窗口字节数（maxDeliveredBytes 剩余容量）。
    bool flowControlEnabled = true;

    // 分片/重组：queueMessage 允许消息大于单包 payload，自动按 MTU 分片；
    // 接收端按 messageId/fragmentIndex/fragmentCount 重组，受 maxMessageBytes 与
    // maxFragmentsPerMessage 限制。
    bool fragmentationEnabled = true;
    std::uint32_t maxMessageBytes = 1024u * 1024u;
    std::uint32_t maxFragmentsPerMessage = 1024;

    // 连接状态机空闲超时（毫秒，0 表示不自动超时）。
    std::uint32_t connectionTimeoutMs = 0;
};

struct ReliableUdpStats {
    std::uint64_t queuedPackets = 0;
    std::uint64_t sentPackets = 0;
    std::uint64_t retransmittedPackets = 0;
    std::uint64_t ackPacketsSent = 0;
    std::uint64_t ackPacketsReceived = 0;
    std::uint64_t acknowledgedPackets = 0;
    std::uint64_t receivedPackets = 0;
    std::uint64_t deliveredMessages = 0;
    std::uint64_t duplicatePackets = 0;
    std::uint64_t outOfOrderPackets = 0;
    std::uint64_t lostPackets = 0;
    std::uint64_t droppedPackets = 0;
    std::uint64_t deliveredDroppedPackets = 0; // 因交付队列容量不足而拒绝接收（同时计入 droppedPackets）
    std::uint64_t invalidPackets = 0;
    std::uint64_t rttSamples = 0;
    std::uint64_t congestionEvents = 0;
    std::uint64_t congestionBlockedSends = 0;
    std::uint64_t flowControlBlockedSends = 0;
    std::uint64_t fragmentedMessagesQueued = 0;
    std::uint64_t fragmentedPacketsQueued = 0;
    std::uint64_t reassembledMessages = 0;
    std::uint64_t fragmentedPacketsDropped = 0;
    std::uint64_t connectionTimeouts = 0;
};

class ReliableUdp {
public:
    explicit ReliableUdp(const ReliableUdpConfig& config = {}) noexcept;
    ReliableUdp(const ReliableUdp&) = delete;
    ReliableUdp& operator=(const ReliableUdp&) = delete;

    // 重置收发状态与统计；firstSequence 同时作为发送起始序号与按序交付起始序号。
    void reset(std::uint32_t firstSequence = 1) noexcept;

    [[nodiscard]] const ReliableUdpConfig& getConfig() const noexcept {return Config;}
    // 单个未分片数据报可携带的最大 payload（mtu - 基础头）。
    [[nodiscard]] std::size_t getMaxPayloadBytes() const noexcept;
    // 分片数据报可携带的最大片段 payload（mtu - 基础头 - 扩展头）。
    [[nodiscard]] std::size_t getMaxFragmentPayloadBytes() const noexcept;
    // queueMessage 允许的最大消息字节数（关闭分片时等于 getMaxPayloadBytes()）。
    [[nodiscard]] std::size_t getMaxMessageBytes() const noexcept;
    [[nodiscard]] const ReliableUdpStats& getStats() const noexcept {return Stats;}
    [[nodiscard]] const NetworkTiming& getNetworkTiming() const noexcept {return Timing;}
    [[nodiscard]] const NetworkTiming& getTiming() const noexcept {return Timing;}
    [[nodiscard]] float getCongestionWindow() const noexcept {return CongestionWindow;}
    [[nodiscard]] float getSlowStartThreshold() const noexcept {return SlowStartThreshold;}
    [[nodiscard]] std::uint32_t getPeerReceiveWindowBytes() const noexcept {return PeerReceiveWindowBytes;}
    [[nodiscard]] bool isPeerReceiveWindowKnown() const noexcept {return PeerWindowKnown;}
    [[nodiscard]] ReliableUdpConnectionState getConnectionState() const noexcept {return ConnectionState;}
    [[nodiscard]] bool isConnected() const noexcept {
        return ConnectionState == ReliableUdpConnectionState::Connected;
    }
    [[nodiscard]] std::uint64_t getLastActivityMs() const noexcept {return LastActivityMs;}
    [[nodiscard]] std::size_t getReceiveBufferCount() const noexcept {return ReceiveBuffer.size();}

    // 连接状态机：默认/reset 后为 Connected（无连接数据报层的直接收发模式）。
    // 上层需要握手/保活时可先 beginConnect -> markConnected；beginDisconnect 后仍允许
    // collectOutgoing 发送剩余队列；closeConnection 清空收发队列并进入 Closed。
    HRESULT beginConnect(std::uint64_t nowMs = 0) noexcept;
    void markConnected(std::uint64_t nowMs = 0) noexcept;
    void beginDisconnect(std::uint64_t nowMs = 0) noexcept;
    void closeConnection() noexcept;
    void failConnection(std::uint64_t nowMs = 0) noexcept;
    // 配置 connectionTimeoutMs 非 0 时检查空闲超时，超时进入 Failed 并返回 ERROR_TIMEOUT。
    HRESULT updateConnectionState(std::uint64_t nowMs) noexcept;

    // 入队一条消息（<= getMaxMessageBytes()）；超出单包容量且启用分片时自动拆分为
    // 多个连续序号的数据包（0 保留跳过）。sequenceOut 返回首个数据包的序列号。
    HRESULT queueMessage(const std::uint8_t* data, std::size_t size,
                         std::uint32_t* sequenceOut = nullptr) noexcept;
    // 收集当前应收到的数据报（新包、超时重传包、待发送 ACK），追加写入 out。
    // 新包发送受拥塞窗口与对端接收窗口限制；重传包不受窗口限制。
    HRESULT collectOutgoing(std::uint64_t nowMs,
                            std::vector<std::vector<std::uint8_t>>& out) noexcept;
    // 处理收到的 UDP 数据报（Data 或 Ack）；无效/版本不符返回 ERROR_INVALID_DATA；
    // 重复包按协议忽略并计入 duplicatePackets，仍会触发 ACK 让对端停止重传。
    HRESULT processDatagram(const std::uint8_t* data, std::size_t size,
                            std::uint64_t nowMs) noexcept;
    // 取出已完成按序交付/重组完成的消息（清空内部队列后 swap 到 messages）。
    HRESULT takeReceivedMessages(std::vector<std::vector<std::uint8_t>>& messages) noexcept;

    [[nodiscard]] std::uint32_t getNextSendSequence() const noexcept {return NextSendSequence;}
    [[nodiscard]] std::uint32_t getNextDeliverSequence() const noexcept {return NextDeliverSequence;}
    [[nodiscard]] std::uint32_t getAckSequence() const noexcept {return AckSequence;}
    [[nodiscard]] std::uint32_t getAckBits() const noexcept {return AckBits;}
    [[nodiscard]] std::size_t getDeliveredMessageCount() const noexcept {return DeliveredMessages.size();}
    [[nodiscard]] std::size_t getDeliveredByteCount() const noexcept {return DeliveredBytes;}
    [[nodiscard]] std::size_t getPendingSendCount() const noexcept {return Outbound.size();}

private:
    struct OutboundPacket {
        std::uint32_t sequence = 0;
        std::uint32_t messageId = 0;
        std::uint16_t fragmentIndex = 0;
        std::uint16_t fragmentCount = 1;
        std::vector<std::uint8_t> payload;
        std::uint64_t firstSentMs = 0;
        std::uint64_t lastSentMs = 0;
        std::uint32_t retransmits = 0;
        bool sent = false;
        bool congestionBlockedReported = false;
        bool flowBlockedReported = false;
    };

    struct ReceivePacket {
        std::uint32_t messageId = 0;
        std::uint16_t fragmentIndex = 0;
        std::uint16_t fragmentCount = 1;
        std::vector<std::uint8_t> payload;
    };

    void updateAck(std::uint32_t sequence) noexcept;
    HRESULT encodePacket(ReliablePacketType type, std::uint32_t sequence,
                         const std::uint8_t* payload, std::size_t payloadSize,
                         std::uint32_t messageId, std::uint16_t fragmentIndex,
                         std::uint16_t fragmentCount, bool includeExtension,
                         std::vector<std::uint8_t>& out) const noexcept;
    [[nodiscard]] std::uint32_t computeReceiveWindowBytes() const noexcept;
    [[nodiscard]] std::uint32_t effectiveRetransmitTimeout(
        const OutboundPacket& packet) const noexcept;
    void recordRttSample(std::uint64_t sampleMs) noexcept;
    void onPacketAcknowledged() noexcept;
    void onCongestionLoss() noexcept;
    void clearTransmitQueues() noexcept;

    ReliableUdpConfig Config{};
    ReliableUdpStats Stats{};
    std::vector<OutboundPacket> Outbound;
    std::map<std::uint32_t, ReceivePacket> ReceiveBuffer;
    std::vector<std::vector<std::uint8_t>> DeliveredMessages;
    std::size_t DeliveredBytes = 0;

    std::uint32_t NextSendSequence = 1;
    std::uint32_t NextDeliverSequence = 1;
    std::uint32_t NextMessageId = 1;
    std::uint32_t AckSequence = 0;
    std::uint32_t AckBits = 0;
    bool HaveReceived = false;
    bool AckDirty = false;

    NetworkTiming Timing{};
    float CongestionWindow = 8.0f;
    float SlowStartThreshold = 64.0f;
    std::uint32_t PeerReceiveWindowBytes = (std::numeric_limits<std::uint32_t>::max)();
    bool PeerWindowKnown = false;
    std::uint32_t LastAdvertisedWindowBytes = (std::numeric_limits<std::uint32_t>::max)();

    ReliableUdpConnectionState ConnectionState = ReliableUdpConnectionState::Connected;
    std::uint64_t LastActivityMs = 0;
};

} // namespace net
} // namespace G2E
#endif

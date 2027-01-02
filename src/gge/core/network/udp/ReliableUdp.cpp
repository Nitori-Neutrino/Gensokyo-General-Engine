#include "network/udp/ReliableUdp.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <limits>
#include <utility>

namespace G2E {
namespace net {
namespace {

inline std::uint16_t readU16(const std::uint8_t* data) noexcept {
    return static_cast<std::uint16_t>(data[0]) |
           static_cast<std::uint16_t>(static_cast<std::uint16_t>(data[1]) << 8);
}

inline std::uint32_t readU32(const std::uint8_t* data) noexcept {
    return static_cast<std::uint32_t>(data[0]) |
           (static_cast<std::uint32_t>(data[1]) << 8) |
           (static_cast<std::uint32_t>(data[2]) << 16) |
           (static_cast<std::uint32_t>(data[3]) << 24);
}

inline void writeU16(std::uint8_t* data, std::uint16_t value) noexcept {
    data[0] = static_cast<std::uint8_t>(value & 0xFFu);
    data[1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
}

inline void writeU32(std::uint8_t* data, std::uint32_t value) noexcept {
    data[0] = static_cast<std::uint8_t>(value & 0xFFu);
    data[1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
    data[2] = static_cast<std::uint8_t>((value >> 16) & 0xFFu);
    data[3] = static_cast<std::uint8_t>((value >> 24) & 0xFFu);
}

// AckBits 历史包距离 ack 应 <=32；ackBits bit(distance-1) 表示 ack-distance 已被确认。
// 用模运算处理序号回绕：只接受 ack 之前 1..32 步内的历史包。
inline bool isAcknowledged(std::uint32_t sequence, std::uint32_t ack,
                           std::uint32_t ackBits) noexcept {
    if(sequence == ack) return true;
    const std::uint32_t distance = ack - sequence; // 模距离；sequence 在 ack 之前时为小值
    return distance >= 1u && distance <= 32u &&
           (ackBits & (1u << (distance - 1u))) != 0;
}

} // namespace

ReliableUdp::ReliableUdp(const ReliableUdpConfig& config) noexcept {
    Config = config;
    const auto minMtu = static_cast<std::uint16_t>(kReliableUdpHeaderBytes + 1u);
    if(Config.mtu < minMtu) Config.mtu = minMtu;
    if(Config.retransmitTimeoutMs == 0) Config.retransmitTimeoutMs = 1;
    if(Config.minRetransmitTimeoutMs == 0) Config.minRetransmitTimeoutMs = 1;
    if(Config.maxRetransmitTimeoutMs == 0) {
        Config.maxRetransmitTimeoutMs = Config.retransmitTimeoutMs;
    }
    if(Config.maxRetransmitTimeoutMs < Config.minRetransmitTimeoutMs) {
        Config.maxRetransmitTimeoutMs = Config.minRetransmitTimeoutMs;
    }
    if(Config.adaptiveRto) {
        if(Config.retransmitTimeoutMs < Config.minRetransmitTimeoutMs) {
            Config.retransmitTimeoutMs = Config.minRetransmitTimeoutMs;
        }
        if(Config.retransmitTimeoutMs > Config.maxRetransmitTimeoutMs) {
            Config.retransmitTimeoutMs = Config.maxRetransmitTimeoutMs;
        }
    }
    if(Config.maxPendingPackets == 0) Config.maxPendingPackets = 1;
    if(Config.maxBufferedPackets == 0) Config.maxBufferedPackets = 1;
    if(Config.maxDeliveredMessages == 0) Config.maxDeliveredMessages = 1;
    if(Config.maxFragmentsPerMessage == 0) Config.maxFragmentsPerMessage = 1;
    if(Config.maxFragmentsPerMessage > 65535u) Config.maxFragmentsPerMessage = 65535u;
    if(Config.maxMessageBytes == 0) Config.maxMessageBytes = 1;
    if(Config.minCongestionWindow == 0) Config.minCongestionWindow = 1;
    if(Config.maxCongestionWindow == 0) {
        Config.maxCongestionWindow = Config.minCongestionWindow;
    }
    if(Config.maxCongestionWindow < Config.minCongestionWindow) {
        Config.maxCongestionWindow = Config.minCongestionWindow;
    }
    if(Config.initialCongestionWindow == 0) {
        Config.initialCongestionWindow = Config.minCongestionWindow;
    }
    if(Config.initialCongestionWindow < Config.minCongestionWindow) {
        Config.initialCongestionWindow = Config.minCongestionWindow;
    }
    if(Config.initialCongestionWindow > Config.maxCongestionWindow) {
        Config.initialCongestionWindow = Config.maxCongestionWindow;
    }
    // 保证至少能容纳一条最大 payload 的消息，否则队列空时也会被字节上限永久拒绝。
    const std::size_t maxPayload = getMaxPayloadBytes();
    if(static_cast<std::size_t>(Config.maxDeliveredBytes) < maxPayload) {
        Config.maxDeliveredBytes = static_cast<std::uint32_t>(maxPayload);
    }
    reset(1);
}

std::size_t ReliableUdp::getMaxPayloadBytes() const noexcept {
    return static_cast<std::size_t>(Config.mtu) - kReliableUdpHeaderBytes;
}

std::size_t ReliableUdp::getMaxFragmentPayloadBytes() const noexcept {
    if(static_cast<std::size_t>(Config.mtu) <= kReliableUdpExtendedHeaderBytes) return 0;
    return static_cast<std::size_t>(Config.mtu) - kReliableUdpExtendedHeaderBytes;
}

std::size_t ReliableUdp::getMaxMessageBytes() const noexcept {
    if(!Config.fragmentationEnabled) return getMaxPayloadBytes();
    const std::size_t fragmentPayload = getMaxFragmentPayloadBytes();
    if(fragmentPayload == 0) return getMaxPayloadBytes();
    const std::uint64_t fragmentLimit =
        static_cast<std::uint64_t>(Config.maxFragmentsPerMessage) *
        static_cast<std::uint64_t>(fragmentPayload);
    const std::uint64_t configured = static_cast<std::uint64_t>(Config.maxMessageBytes);
    const std::uint64_t limit = (std::min)(configured, fragmentLimit);
    return static_cast<std::size_t>(limit);
}

void ReliableUdp::clearTransmitQueues() noexcept {
    Outbound.clear();
    ReceiveBuffer.clear();
    DeliveredMessages.clear();
    DeliveredBytes = 0;
    AckDirty = false;
}

void ReliableUdp::reset(std::uint32_t firstSequence) noexcept {
    const std::uint32_t start = firstSequence == 0 ? 1u : firstSequence;
    Outbound.clear();
    ReceiveBuffer.clear();
    DeliveredMessages.clear();
    DeliveredBytes = 0;
    Stats = ReliableUdpStats{};
    NextSendSequence = start;
    NextDeliverSequence = start;
    NextMessageId = 1;
    AckSequence = 0;
    AckBits = 0;
    HaveReceived = false;
    AckDirty = false;
    Timing = NetworkTiming{};
    Timing.retransmissionTimeout = Config.retransmitTimeoutMs;
    CongestionWindow = static_cast<float>(Config.initialCongestionWindow);
    SlowStartThreshold = static_cast<float>(Config.maxCongestionWindow);
    PeerReceiveWindowBytes = (std::numeric_limits<std::uint32_t>::max)();
    PeerWindowKnown = false;
    LastAdvertisedWindowBytes = (std::numeric_limits<std::uint32_t>::max)();
    ConnectionState = ReliableUdpConnectionState::Connected;
    LastActivityMs = 0;
}

HRESULT ReliableUdp::beginConnect(std::uint64_t nowMs) noexcept {
    if(ConnectionState == ReliableUdpConnectionState::Disconnecting) return E_UNEXPECTED;
    if(ConnectionState == ReliableUdpConnectionState::Connecting) {
        LastActivityMs = nowMs;
        return S_OK;
    }
    ConnectionState = ReliableUdpConnectionState::Connecting;
    LastActivityMs = nowMs;
    return S_OK;
}

void ReliableUdp::markConnected(std::uint64_t nowMs) noexcept {
    ConnectionState = ReliableUdpConnectionState::Connected;
    LastActivityMs = nowMs;
}

void ReliableUdp::beginDisconnect(std::uint64_t nowMs) noexcept {
    if(ConnectionState == ReliableUdpConnectionState::Connected ||
       ConnectionState == ReliableUdpConnectionState::Connecting) {
        ConnectionState = ReliableUdpConnectionState::Disconnecting;
        LastActivityMs = nowMs;
    }
}

void ReliableUdp::closeConnection() noexcept {
    clearTransmitQueues();
    HaveReceived = false;
    ConnectionState = ReliableUdpConnectionState::Closed;
}

void ReliableUdp::failConnection(std::uint64_t nowMs) noexcept {
    ConnectionState = ReliableUdpConnectionState::Failed;
    LastActivityMs = nowMs;
}

HRESULT ReliableUdp::updateConnectionState(std::uint64_t nowMs) noexcept {
    const bool activeState = ConnectionState == ReliableUdpConnectionState::Connected ||
                             ConnectionState == ReliableUdpConnectionState::Connecting;
    if(activeState && Config.connectionTimeoutMs != 0 && nowMs > LastActivityMs &&
       nowMs - LastActivityMs > Config.connectionTimeoutMs) {
        ConnectionState = ReliableUdpConnectionState::Failed;
        ++Stats.connectionTimeouts;
        return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
    }
    return S_OK;
}

std::uint32_t ReliableUdp::computeReceiveWindowBytes() const noexcept {
    if(!Config.flowControlEnabled) return (std::numeric_limits<std::uint32_t>::max)();
    if(DeliveredMessages.size() >= Config.maxDeliveredMessages) return 0;
    if(DeliveredBytes >= Config.maxDeliveredBytes) return 0;
    const std::uint64_t available =
        static_cast<std::uint64_t>(Config.maxDeliveredBytes) -
        static_cast<std::uint64_t>(DeliveredBytes);
    if(available > (std::numeric_limits<std::uint32_t>::max)()) {
        return (std::numeric_limits<std::uint32_t>::max)();
    }
    return static_cast<std::uint32_t>(available);
}

std::uint32_t ReliableUdp::effectiveRetransmitTimeout(
    const OutboundPacket& packet) const noexcept {
    std::uint32_t base = Config.adaptiveRto ? Timing.retransmissionTimeout
                                            : Config.retransmitTimeoutMs;
    if(base == 0) base = 1;
    if(Config.adaptiveRto && packet.retransmits > 0) {
        const std::uint32_t shift = (std::min)(packet.retransmits, 16u);
        std::uint64_t scaled = static_cast<std::uint64_t>(base) << shift;
        if(scaled > Config.maxRetransmitTimeoutMs) {
            scaled = Config.maxRetransmitTimeoutMs;
        }
        if(scaled < Config.minRetransmitTimeoutMs) {
            scaled = Config.minRetransmitTimeoutMs;
        }
        if(scaled == 0) scaled = 1;
        base = static_cast<std::uint32_t>(scaled);
    }
    return base == 0 ? 1u : base;
}

void ReliableUdp::recordRttSample(std::uint64_t sampleMs) noexcept {
    const float sample = static_cast<float>(sampleMs);
    if(Stats.rttSamples == 0) {
        Timing.smoothedRtt = sample;
        Timing.rttVariance = sample * 0.5f;
    } else {
        const float difference = std::fabs(Timing.smoothedRtt - sample);
        Timing.rttVariance = Timing.rttVariance * 0.75f + difference * 0.25f;
        Timing.smoothedRtt = Timing.smoothedRtt * 0.875f + sample * 0.125f;
    }
    ++Stats.rttSamples;
    if(Config.adaptiveRto) {
        const float minRto = static_cast<float>(Config.minRetransmitTimeoutMs);
        const float maxRto = static_cast<float>(Config.maxRetransmitTimeoutMs);
        const float granularity = 1.0f;
        float rto = Timing.smoothedRtt + (std::max)(granularity, 4.0f * Timing.rttVariance);
        if(rto < minRto) rto = minRto;
        if(rto > maxRto) rto = maxRto;
        std::uint32_t rounded = static_cast<std::uint32_t>(std::ceil(rto));
        if(rounded < Config.minRetransmitTimeoutMs) rounded = Config.minRetransmitTimeoutMs;
        if(rounded > Config.maxRetransmitTimeoutMs) rounded = Config.maxRetransmitTimeoutMs;
        if(rounded == 0) rounded = 1;
        Timing.retransmissionTimeout = rounded;
    } else {
        Timing.retransmissionTimeout = Config.retransmitTimeoutMs;
    }
}

void ReliableUdp::onPacketAcknowledged() noexcept {
    if(!Config.congestionControlEnabled) return;
    if(CongestionWindow < SlowStartThreshold) {
        CongestionWindow += 1.0f;
    } else {
        CongestionWindow += 1.0f / (std::max)(CongestionWindow, 1.0f);
    }
    const float maxCwnd = static_cast<float>(Config.maxCongestionWindow);
    if(CongestionWindow > maxCwnd) CongestionWindow = maxCwnd;
    const float minCwnd = static_cast<float>(Config.minCongestionWindow);
    if(CongestionWindow < minCwnd) CongestionWindow = minCwnd;
}

void ReliableUdp::onCongestionLoss() noexcept {
    if(!Config.congestionControlEnabled) return;
    ++Stats.congestionEvents;
    const float minCwnd = static_cast<float>(Config.minCongestionWindow);
    float reduced = CongestionWindow * 0.5f;
    if(reduced < minCwnd) reduced = minCwnd;
    const float maxCwnd = static_cast<float>(Config.maxCongestionWindow);
    if(reduced > maxCwnd) reduced = maxCwnd;
    SlowStartThreshold = reduced;
    CongestionWindow = reduced;
}

HRESULT ReliableUdp::encodePacket(ReliablePacketType type, std::uint32_t sequence,
                                  const std::uint8_t* payload, std::size_t payloadSize,
                                  std::uint32_t messageId, std::uint16_t fragmentIndex,
                                  std::uint16_t fragmentCount, bool includeExtension,
                                  std::vector<std::uint8_t>& out) const noexcept {
    if(payloadSize > 65535u) return E_INVALIDARG;
    if(payloadSize > 0 && payload == nullptr) return E_INVALIDARG;
    const std::uint8_t rawType = static_cast<std::uint8_t>(type);
    if(rawType > static_cast<std::uint8_t>(ReliablePacketType::Ack)) return E_INVALIDARG;
    if(includeExtension) {
        if(payloadSize > getMaxFragmentPayloadBytes()) return E_INVALIDARG;
    } else if(payloadSize > getMaxPayloadBytes()) {
        return E_INVALIDARG;
    }

    const std::size_t headerSize = includeExtension
        ? kReliableUdpExtendedHeaderBytes
        : kReliableUdpHeaderBytes;
    try {
        out.resize(headerSize + payloadSize);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    std::uint8_t* header = out.data();
    header[0] = kReliableUdpProtocolVersion;
    header[1] = rawType;
    header[2] = includeExtension ? kReliableUdpFlagExtension : 0u;
    header[3] = 0;
    writeU32(header + 4, sequence);
    writeU32(header + 8, AckSequence);
    writeU32(header + 12, AckBits);
    writeU16(header + 16, static_cast<std::uint16_t>(payloadSize));
    if(includeExtension) {
        writeU32(header + 18, computeReceiveWindowBytes());
        writeU32(header + 22, messageId);
        writeU16(header + 26, fragmentIndex);
        writeU16(header + 28, fragmentCount);
    }
    if(payloadSize > 0) std::memcpy(header + headerSize, payload, payloadSize);
    return S_OK;
}

void ReliableUdp::updateAck(std::uint32_t sequence) noexcept {
    if(!HaveReceived) {
        HaveReceived = true;
        AckSequence = sequence;
        AckBits = 0;
    } else if(isSequenceNewer(sequence, AckSequence)) {
        const std::uint32_t distance = sequence - AckSequence;
        if(distance > 32u) {
            AckBits = 0;
        } else if(distance == 32u) {
            AckBits = 0x80000000u;
        } else {
            AckBits = (AckBits << distance) | (1u << (distance - 1u));
        }
        AckSequence = sequence;
    } else if(sequence != AckSequence) {
        const std::uint32_t distance = AckSequence - sequence;
        if(distance >= 1u && distance <= 32u) {
            AckBits |= (1u << (distance - 1u));
        }
    }
    AckDirty = true;
}

HRESULT ReliableUdp::queueMessage(const std::uint8_t* data, std::size_t size,
                                  std::uint32_t* sequenceOut) noexcept {
    if(sequenceOut) *sequenceOut = 0;
    if(ConnectionState == ReliableUdpConnectionState::Closed ||
       ConnectionState == ReliableUdpConnectionState::Failed ||
       ConnectionState == ReliableUdpConnectionState::Disconnecting) {
        return E_UNEXPECTED;
    }
    if(size > getMaxMessageBytes()) return E_INVALIDARG;
    if(size > 0 && data == nullptr) return E_INVALIDARG;

    const std::size_t maxPayload = getMaxPayloadBytes();
    std::size_t fragmentCount = 1;
    std::size_t fragmentPayload = maxPayload;
    bool fragmented = false;
    if(size > maxPayload) {
        if(!Config.fragmentationEnabled) return E_INVALIDARG;
        fragmentPayload = getMaxFragmentPayloadBytes();
        if(fragmentPayload == 0) return E_INVALIDARG;
        const std::uint64_t count =
            (static_cast<std::uint64_t>(size) + fragmentPayload - 1u) / fragmentPayload;
        if(count > Config.maxFragmentsPerMessage || count > 65535u) return E_INVALIDARG;
        fragmentCount = static_cast<std::size_t>(count);
        fragmented = true;
    }
    if(fragmentCount > Config.maxPendingPackets ||
       Outbound.size() > Config.maxPendingPackets - fragmentCount) {
        return HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW);
    }

    std::uint32_t messageId = 0;
    if(fragmented) {
        messageId = NextMessageId;
        ++NextMessageId;
        if(NextMessageId == 0) NextMessageId = 1;
    }

    std::vector<OutboundPacket> staged;
    std::uint32_t nextSequence = NextSendSequence;
    try {
        staged.reserve(fragmentCount);
        for(std::size_t index = 0; index < fragmentCount; ++index) {
            OutboundPacket packet;
            packet.sequence = nextSequence;
            nextSequence = nextNonZeroSequence(nextSequence);
            packet.messageId = messageId;
            packet.fragmentIndex = static_cast<std::uint16_t>(index);
            packet.fragmentCount = static_cast<std::uint16_t>(fragmentCount);
            const std::size_t offset = index * fragmentPayload;
            const std::size_t remaining = size - offset;
            const std::size_t chunk = (std::min)(remaining, fragmentPayload);
            if(chunk > 0) packet.payload.assign(data + offset, data + offset + chunk);
            staged.push_back(std::move(packet));
        }
    } catch(...) {
        return E_OUTOFMEMORY;
    }

    const std::uint32_t firstSequence = staged.front().sequence;
    try {
        Outbound.reserve(Outbound.size() + staged.size());
        for(auto& packet : staged) Outbound.push_back(std::move(packet));
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    NextSendSequence = nextSequence;
    Stats.queuedPackets += staged.size();
    if(fragmented) {
        ++Stats.fragmentedMessagesQueued;
        Stats.fragmentedPacketsQueued += staged.size();
    }
    if(sequenceOut) *sequenceOut = firstSequence;
    return S_OK;
}

HRESULT ReliableUdp::collectOutgoing(std::uint64_t nowMs,
                                     std::vector<std::vector<std::uint8_t>>& out) noexcept {
    out.clear();

    const HRESULT stateResult = updateConnectionState(nowMs);
    if(FAILED(stateResult)) return stateResult;
    if(ConnectionState == ReliableUdpConnectionState::Closed ||
       ConnectionState == ReliableUdpConnectionState::Failed) {
        return S_OK;
    }

    try {
        // 先发送本端收到的数据确认；MTU 足以容纳扩展头时携带本端接收窗口。
        if(AckDirty) {
            const bool ackExtension =
                static_cast<std::size_t>(Config.mtu) >= kReliableUdpExtendedHeaderBytes;
            std::vector<std::uint8_t> ack;
            const HRESULT hr = encodePacket(ReliablePacketType::Ack, 0, nullptr, 0,
                                            0, 0, 0, ackExtension, ack);
            if(FAILED(hr)) return hr;
            out.push_back(std::move(ack));
            AckDirty = false;
            if(ackExtension) LastAdvertisedWindowBytes = computeReceiveWindowBytes();
            ++Stats.ackPacketsSent;
        }

        std::size_t inFlightCount = 0;
        std::uint64_t inFlightBytes = 0;
        for(const auto& packet : Outbound) {
            if(packet.sent) {
                ++inFlightCount;
                inFlightBytes += packet.payload.size();
            }
        }

        std::size_t writeIndex = 0;
        bool congestionLossRecorded = false;
        for(std::size_t index = 0; index < Outbound.size(); ++index) {
            OutboundPacket& packet = Outbound[index];
            bool shouldSend = false;
            bool remove = false;
            bool retransmit = false;
            if(!packet.sent) {
                if(ConnectionState == ReliableUdpConnectionState::Connecting) {
                    // 尚未确认连接建立：保留队列，不发首包。
                } else {
                    const bool congestionBlocked = Config.congestionControlEnabled &&
                        static_cast<float>(inFlightCount + 1u) > CongestionWindow;
                    const bool flowBlocked = Config.flowControlEnabled && PeerWindowKnown &&
                        inFlightBytes + packet.payload.size() > PeerReceiveWindowBytes;
                    if(congestionBlocked && !packet.congestionBlockedReported) {
                        packet.congestionBlockedReported = true;
                        ++Stats.congestionBlockedSends;
                    }
                    if(flowBlocked && !packet.flowBlockedReported) {
                        packet.flowBlockedReported = true;
                        ++Stats.flowControlBlockedSends;
                    }
                    if(!congestionBlocked && !flowBlocked) {
                        shouldSend = true;
                        packet.sent = true;
                        packet.firstSentMs = nowMs;
                        packet.lastSentMs = nowMs;
                        ++Stats.sentPackets;
                        ++inFlightCount;
                        inFlightBytes += packet.payload.size();
                    }
                }
            } else {
                const std::uint32_t timeout = effectiveRetransmitTimeout(packet);
                if(nowMs >= packet.lastSentMs && nowMs - packet.lastSentMs >= timeout) {
                    // 任意重传超时都视为一次拥塞/丢包事件（同一批 collect 只缩减一次窗口）。
                    if(!congestionLossRecorded) {
                        onCongestionLoss();
                        congestionLossRecorded = true;
                    }
                    if(packet.retransmits >= Config.maxRetries) {
                        // 达到重传上限：判定丢包并移出待确认队列（丢包检测）。
                        ++Stats.lostPackets;
                        remove = true;
                        if(inFlightCount > 0) --inFlightCount;
                        if(inFlightBytes >= packet.payload.size()) {
                            inFlightBytes -= packet.payload.size();
                        } else {
                            inFlightBytes = 0;
                        }
                    } else {
                        shouldSend = true;
                        retransmit = true;
                        ++packet.retransmits;
                        packet.lastSentMs = nowMs;
                        ++Stats.retransmittedPackets;
                    }
                }
            }

            if(shouldSend) {
                const bool includeExtension = packet.fragmentCount > 1u || packet.messageId != 0u;
                std::vector<std::uint8_t> datagram;
                const HRESULT hr = encodePacket(ReliablePacketType::Data, packet.sequence,
                                                packet.payload.data(), packet.payload.size(),
                                                packet.messageId, packet.fragmentIndex,
                                                packet.fragmentCount, includeExtension, datagram);
                if(FAILED(hr)) return hr;
                out.push_back(std::move(datagram));
                if(includeExtension) LastAdvertisedWindowBytes = computeReceiveWindowBytes();
                static_cast<void>(retransmit);
            }

            if(!remove) {
                if(writeIndex != index) Outbound[writeIndex] = std::move(Outbound[index]);
                ++writeIndex;
            }
        }
        Outbound.resize(writeIndex);
        if(!out.empty()) LastActivityMs = nowMs;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    return S_OK;
}

HRESULT ReliableUdp::processDatagram(const std::uint8_t* data, std::size_t size,
                                     std::uint64_t nowMs) noexcept {
    auto invalidPacket = [this]() -> HRESULT {
        ++Stats.invalidPackets;
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    };

    if(data == nullptr || size < kReliableUdpHeaderBytes || size > Config.mtu) {
        return invalidPacket();
    }

    const std::uint8_t version = data[0];
    const auto rawType = static_cast<std::uint8_t>(data[1]);
    const std::uint8_t flags = data[2];
    const std::uint8_t reserved = data[3];
    if(version != kReliableUdpProtocolVersion ||
       rawType > static_cast<std::uint8_t>(ReliablePacketType::Ack) ||
       (flags & static_cast<std::uint8_t>(~kReliableUdpFlagExtension)) != 0 ||
       reserved != 0) {
        return invalidPacket();
    }

    const bool hasExtension = (flags & kReliableUdpFlagExtension) != 0;
    const std::size_t headerSize = hasExtension
        ? kReliableUdpExtendedHeaderBytes
        : kReliableUdpHeaderBytes;
    if(size < headerSize) return invalidPacket();

    const std::uint32_t sequence = readU32(data + 4);
    const std::uint32_t peerAck = readU32(data + 8);
    const std::uint32_t peerAckBits = readU32(data + 12);
    const std::uint16_t payloadLength = readU16(data + 16);
    if(payloadLength != size - headerSize) return invalidPacket();
    if(hasExtension) {
        if(payloadLength > getMaxFragmentPayloadBytes()) return invalidPacket();
    } else if(payloadLength > getMaxPayloadBytes()) {
        return invalidPacket();
    }

    std::uint32_t advertisedWindow = 0;
    std::uint32_t messageId = 0;
    std::uint16_t fragmentIndex = 0;
    std::uint16_t fragmentCount = 1;
    if(hasExtension) {
        advertisedWindow = readU32(data + 18);
        messageId = readU32(data + 22);
        fragmentIndex = readU16(data + 26);
        fragmentCount = readU16(data + 28);
    }

    const bool isAckPacket = rawType == static_cast<std::uint8_t>(ReliablePacketType::Ack);
    if(isAckPacket) {
        if(payloadLength != 0) return invalidPacket();
    } else {
        if(sequence == 0) return invalidPacket();
        if(hasExtension) {
            if(messageId == 0 || fragmentCount == 0 || fragmentIndex >= fragmentCount) {
                if(fragmentCount > 1) ++Stats.fragmentedPacketsDropped;
                return invalidPacket();
            }
            if(fragmentCount > Config.maxFragmentsPerMessage) {
                ++Stats.fragmentedPacketsDropped;
                return invalidPacket();
            }
            if(fragmentCount > 1 && !Config.fragmentationEnabled) {
                ++Stats.fragmentedPacketsDropped;
                return invalidPacket();
            }
        }
    }

    // ACK 信息校验：ACK 位图必须依附有效 ACK 序号，否则可能误确认回绕边界附近的发送包。
    if(peerAck == 0 && peerAckBits != 0) return invalidPacket();

    // 以上全部校验通过后才修改协议状态。
    LastActivityMs = nowMs;
    if(hasExtension) {
        PeerWindowKnown = true;
        PeerReceiveWindowBytes = advertisedWindow;
    }

    // 根据 ACK 字段更新发送队列（Data 包也可捎带确认）。
    if(peerAck != 0) {
        std::size_t writeIndex = 0;
        for(std::size_t index = 0; index < Outbound.size(); ++index) {
            OutboundPacket& packet = Outbound[index];
            if(isAcknowledged(packet.sequence, peerAck, peerAckBits)) {
                ++Stats.acknowledgedPackets;
                if(packet.sent) {
                    if(packet.retransmits == 0 && nowMs >= packet.firstSentMs) {
                        recordRttSample(nowMs - packet.firstSentMs);
                    }
                    onPacketAcknowledged();
                }
                continue;
            }
            if(writeIndex != index) Outbound[writeIndex] = std::move(packet);
            ++writeIndex;
        }
        Outbound.resize(writeIndex);
    }

    if(isAckPacket) {
        ++Stats.ackPacketsReceived;
        return S_OK;
    }

    // Data 包：先识别重复/过期包，再处理乱序缓冲与按序交付。
    const std::int32_t relative = sequenceDifference(sequence, NextDeliverSequence);
    if(relative < 0) {
        ++Stats.duplicatePackets;
        updateAck(sequence);
        return S_OK;
    }
    if(ReceiveBuffer.find(sequence) != ReceiveBuffer.end()) {
        ++Stats.duplicatePackets;
        updateAck(sequence);
        return S_OK;
    }
    if(sequence != NextDeliverSequence &&
       ReceiveBuffer.size() >= Config.maxBufferedPackets) {
        // 乱序窗口已满：不确认该包，发送端会按超时重传。
        ++Stats.droppedPackets;
        return S_OK;
    }

    ReceivePacket incoming;
    incoming.messageId = messageId;
    incoming.fragmentIndex = fragmentIndex;
    incoming.fragmentCount = fragmentCount;
    try {
        const std::uint8_t* payload = data + headerSize;
        if(payloadLength > 0) incoming.payload.assign(payload, payload + payloadLength);
    } catch(...) {
        return E_OUTOFMEMORY;
    }

    // 模拟从 NextDeliverSequence 开始将交付的整条链路（含本包）：
    // 分片组只有全部片段到齐后才算 1 条消息；容量不足时拒绝本包且不 ACK，
    // 发送端按超时重传形成背压，避免交付队列无界增长。
    std::uint64_t chainMessages = 0;
    std::uint64_t chainBytes = 0;
    bool oversizedReassembly = false;
    std::uint32_t walk = NextDeliverSequence;
    const std::size_t maxSteps = ReceiveBuffer.size() + 2u;
    for(std::size_t step = 0; step < maxSteps; ++step) {
        const ReceivePacket* head = nullptr;
        if(walk == sequence) {
            head = &incoming;
        } else {
            auto it = ReceiveBuffer.find(walk);
            if(it == ReceiveBuffer.end()) break;
            head = &it->second;
        }
        if(head->fragmentCount > 1) {
            const std::uint32_t groupMessageId = head->messageId;
            const std::uint16_t groupCount = head->fragmentCount;
            std::uint64_t groupBytes = 0;
            bool complete = true;
            std::uint32_t fragmentSequence = walk;
            for(std::uint16_t index = 0; index < groupCount; ++index) {
                const ReceivePacket* fragment = nullptr;
                if(fragmentSequence == sequence) {
                    fragment = &incoming;
                } else {
                    auto it = ReceiveBuffer.find(fragmentSequence);
                    if(it != ReceiveBuffer.end()) fragment = &it->second;
                }
                if(fragment == nullptr || fragment->messageId != groupMessageId ||
                   fragment->fragmentCount != groupCount || fragment->fragmentIndex != index) {
                    complete = false;
                    break;
                }
                groupBytes += fragment->payload.size();
                fragmentSequence = nextNonZeroSequence(fragmentSequence);
            }
            if(!complete) break;
            if(groupBytes > Config.maxMessageBytes) oversizedReassembly = true;
            ++chainMessages;
            chainBytes += groupBytes;
            walk = fragmentSequence;
        } else {
            ++chainMessages;
            chainBytes += head->payload.size();
            walk = nextNonZeroSequence(walk);
        }
    }
    if(oversizedReassembly) {
        ++Stats.fragmentedPacketsDropped;
        ++Stats.droppedPackets;
        return S_OK;
    }
    if(static_cast<std::uint64_t>(DeliveredMessages.size()) + chainMessages >
           Config.maxDeliveredMessages ||
       static_cast<std::uint64_t>(DeliveredBytes) + chainBytes >
           Config.maxDeliveredBytes) {
        ++Stats.droppedPackets;
        ++Stats.deliveredDroppedPackets;
        return S_OK;
    }

    const bool outOfOrder = sequence != NextDeliverSequence;
    updateAck(sequence);
    ++Stats.receivedPackets;
    if(outOfOrder) ++Stats.outOfOrderPackets;

    try {
        ReceiveBuffer.emplace(sequence, std::move(incoming));

        // 只要当前期望序号已到达就连续交付；分片组在全齐后拼接为一条消息。
        for(;;) {
            auto headIt = ReceiveBuffer.find(NextDeliverSequence);
            if(headIt == ReceiveBuffer.end()) break;
            if(headIt->second.fragmentCount > 1) {
                const std::uint32_t groupMessageId = headIt->second.messageId;
                const std::uint16_t groupCount = headIt->second.fragmentCount;
                std::vector<std::uint32_t> fragmentSequences;
                std::uint64_t groupBytes = 0;
                bool complete = true;
                std::uint32_t fragmentSequence = NextDeliverSequence;
                for(std::uint16_t index = 0; index < groupCount; ++index) {
                    auto it = ReceiveBuffer.find(fragmentSequence);
                    if(it == ReceiveBuffer.end() || it->second.messageId != groupMessageId ||
                       it->second.fragmentCount != groupCount || it->second.fragmentIndex != index) {
                        complete = false;
                        break;
                    }
                    fragmentSequences.push_back(fragmentSequence);
                    groupBytes += it->second.payload.size();
                    fragmentSequence = nextNonZeroSequence(fragmentSequence);
                }
                if(!complete) break;
                if(DeliveredMessages.size() >= Config.maxDeliveredMessages ||
                   static_cast<std::uint64_t>(DeliveredBytes) + groupBytes >
                       Config.maxDeliveredBytes) {
                    break;
                }
                std::vector<std::uint8_t> message;
                message.reserve(static_cast<std::size_t>(groupBytes));
                for(std::uint32_t seq : fragmentSequences) {
                    auto it = ReceiveBuffer.find(seq);
                    message.insert(message.end(), it->second.payload.begin(),
                                   it->second.payload.end());
                }
                for(std::uint32_t seq : fragmentSequences) ReceiveBuffer.erase(seq);
                DeliveredBytes += message.size();
                DeliveredMessages.push_back(std::move(message));
                NextDeliverSequence = fragmentSequence;
                ++Stats.deliveredMessages;
                ++Stats.reassembledMessages;
            } else {
                if(DeliveredMessages.size() >= Config.maxDeliveredMessages ||
                   static_cast<std::uint64_t>(DeliveredBytes) + headIt->second.payload.size() >
                       Config.maxDeliveredBytes) {
                    break;
                }
                std::vector<std::uint8_t> message = std::move(headIt->second.payload);
                ReceiveBuffer.erase(headIt);
                DeliveredBytes += message.size();
                DeliveredMessages.push_back(std::move(message));
                NextDeliverSequence = nextNonZeroSequence(NextDeliverSequence);
                ++Stats.deliveredMessages;
            }
        }
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    return S_OK;
}

HRESULT ReliableUdp::takeReceivedMessages(std::vector<std::vector<std::uint8_t>>& messages) noexcept {
    const std::uint32_t previousWindow = LastAdvertisedWindowBytes;
    messages.clear();
    messages.swap(DeliveredMessages);
    DeliveredBytes = 0;
    const std::uint32_t currentWindow = computeReceiveWindowBytes();
    if(currentWindow > previousWindow) AckDirty = true;
    return S_OK;
}

} // namespace net
} // namespace G2E

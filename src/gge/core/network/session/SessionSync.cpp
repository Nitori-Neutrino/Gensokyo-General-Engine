#include "network/session/SessionSync.h"
#include "network/SequenceNumber.h"

#include <algorithm>
#include <cstring>
#include <limits>
#include <utility>

namespace G2E {
namespace net {
namespace {

constexpr std::uint8_t kMagic0 = 'G';
constexpr std::uint8_t kMagic1 = '2';
constexpr std::uint8_t kMagic2 = 'S';
constexpr std::uint8_t kMagic3 = 'S';
constexpr std::uint8_t kPacketTypeCommandBatch = 1;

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

std::uint32_t checksum(const std::uint8_t* data, std::size_t size) noexcept {
    // FNV-1a 32-bit 是非密码学校验：仅检测截断/错位/意外损坏，无密钥、可被有意重算；
    // 不能用于身份认证、防篡改、防重放或防作弊（详见 SessionSync.h 安全边界说明）。
    // 真正远程多人必须依赖上层可信会话验证（认证传输 TLS/DTLS、会话令牌、密钥 MAC/签名等）。
    std::uint32_t hash = 2166136261u;
    for(std::size_t index = 0; index < size; ++index) {
        hash ^= data[index];
        hash *= 16777619u;
    }
    return hash;
}

bool tickInWindow(std::uint32_t tick, std::uint32_t currentTick, std::uint16_t maxLeadTicks) noexcept {
    // 使用模运算前向窗口比较：tick 低于 currentTick 时差值会落到 2^32 附近，
    // 自然超出 maxLeadTicks；tick 跨越 UINT32_MAX 回绕到 0 附近时仍正确接受。
    return isSequenceInForwardWindow(tick, currentTick, static_cast<std::uint32_t>(maxLeadTicks));
}

bool isLocalTickCommand(const SessionCommand& command, std::uint8_t playerId) noexcept {
    return command.playerId == playerId;
}

} // namespace

bool SessionSync::SequenceWindow::accept(std::uint32_t sequence) noexcept {
    if(sequence == 0) return false;
    if(!initialized) {
        initialized = true;
        highest = sequence;
        mask = 1u;
        return true;
    }
    // 使用 32 位模运算比较，正确处理 highest/sequence 跨越 UINT32_MAX 回绕的情况。
    if(isSequenceNewer(sequence, highest)) {
        const std::uint32_t delta = sequence - highest;
        if(delta >= 64u) {
            mask = 0u;
        } else {
            mask <<= delta;
        }
        mask |= 1u;
        highest = sequence;
        return true;
    }
    const std::uint32_t delta = highest - sequence; // sequence == highest 时为 0
    if(delta >= 64u) return false;
    const std::uint64_t bit = 1ull << delta;
    if((mask & bit) != 0u) return false;
    mask |= bit;
    return true;
}

SessionSync::SessionSync(const SessionSyncConfig& config) noexcept {
    Config = config;
    if(Config.maxPlayers < 1) Config.maxPlayers = 1;
    if(Config.maxPlayers > kSessionSyncMaxPlayers) Config.maxPlayers = kSessionSyncMaxPlayers;
    if(Config.localPlayerId >= Config.maxPlayers) Config.localPlayerId = 0;
    if(Config.maxLeadTicks < 1) Config.maxLeadTicks = 1;
    if(Config.maxLeadTicks > kSessionSyncMaxLeadTicksLimit) {
        Config.maxLeadTicks = kSessionSyncMaxLeadTicksLimit;
    }
    if(Config.inputDelayTicks > Config.maxLeadTicks) Config.inputDelayTicks = Config.maxLeadTicks;
    if(Config.maxCommandsPerPacket < 1) Config.maxCommandsPerPacket = 1;
    if(Config.maxCommandsPerPacket > kSessionSyncMaxCommandsPerPacketLimit) {
        Config.maxCommandsPerPacket = kSessionSyncMaxCommandsPerPacketLimit;
    }
    if(Config.maxCommandsPerTickPerPlayer < 1) Config.maxCommandsPerTickPerPlayer = 1;
    if(Config.maxCommandsPerTickPerPlayer > kSessionSyncMaxCommandsPerTickLimit) {
        Config.maxCommandsPerTickPerPlayer = kSessionSyncMaxCommandsPerTickLimit;
    }
    if(Config.maxPayloadBytes < 1) Config.maxPayloadBytes = 1;
    if(Config.maxPayloadBytes > kSessionSyncMaxPayloadBytesLimit) {
        Config.maxPayloadBytes = kSessionSyncMaxPayloadBytesLimit;
    }
    if(Config.maxPendingLocalCommands < 1) Config.maxPendingLocalCommands = 1;
    if(Config.maxBufferedRemoteCommands < 1) Config.maxBufferedRemoteCommands = 1;
    reset(0);
}

void SessionSync::reset(std::uint32_t firstTick, std::uint32_t firstSequence) noexcept {
    CurrentTick = firstTick;
    NextLocalSequence = firstSequence == 0 ? 1u : firstSequence;
    PendingLocalOutgoing.clear();
    LocalByTick.clear();
    RemoteByTick.clear();
    for(auto& window : RemoteSequences) window.reset();
    BufferedRemoteCommands = 0;
    Stats = SessionSyncStats{};
}

HRESULT SessionSync::scheduleLocalCommand(std::uint32_t tick, const std::uint8_t* data,
                                          std::size_t size, std::uint32_t* sequenceOut) noexcept {
    if(sequenceOut) *sequenceOut = 0;
    if(size > Config.maxPayloadBytes) return E_INVALIDARG;
    if(size > 0 && data == nullptr) return E_POINTER;
    if(!tickInWindow(tick, CurrentTick, Config.maxLeadTicks)) return E_INVALIDARG;
    if(PendingLocalOutgoing.size() >= Config.maxPendingLocalCommands) {
        return HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW);
    }

    std::size_t localAtTick = 0;
    const auto localIt = LocalByTick.find(tick);
    if(localIt != LocalByTick.end()) {
        for(const auto& existing : localIt->second) {
            if(isLocalTickCommand(existing, Config.localPlayerId)) ++localAtTick;
        }
    }
    if(localAtTick >= Config.maxCommandsPerTickPerPlayer) {
        return HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW);
    }

    const std::uint32_t sequence = NextLocalSequence;
    SessionCommand command;
    command.playerId = Config.localPlayerId;
    command.tick = tick;
    command.sequence = sequence;
    try {
        if(size > 0) command.payload.assign(data, data + size);
        PendingLocalOutgoing.push_back(command);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    try {
        LocalByTick[tick].push_back(std::move(command));
    } catch(...) {
        PendingLocalOutgoing.pop_back();
        return E_OUTOFMEMORY;
    }

    ++NextLocalSequence;
    if(NextLocalSequence == 0) NextLocalSequence = 1;
    ++Stats.localCommandsScheduled;
    if(sequenceOut) *sequenceOut = sequence;
    return S_OK;
}

HRESULT SessionSync::scheduleLocalInput(const std::uint8_t* data, std::size_t size,
                                        std::uint32_t* sequenceOut) noexcept {
    if(sequenceOut) *sequenceOut = 0;
    // tick 为 32 位模运算时间轴：CurrentTick 接近 UINT32_MAX 时目标 tick 回绕到 0 附近。
    const std::uint32_t target =
        static_cast<std::uint32_t>(CurrentTick + static_cast<std::uint32_t>(Config.inputDelayTicks));
    return scheduleLocalCommand(target, data, size, sequenceOut);
}

HRESULT SessionSync::encodeOutgoing(std::vector<std::vector<std::uint8_t>>& packets) noexcept {
    packets.clear();
    if(PendingLocalOutgoing.empty()) return S_OK;

    std::sort(PendingLocalOutgoing.begin(), PendingLocalOutgoing.end(),
              [](const SessionCommand& left, const SessionCommand& right) {
                  const std::int32_t tickDiff = sequenceDifference(left.tick, right.tick);
                  if(tickDiff != 0) return tickDiff < 0;
                  const std::int32_t sequenceDiff =
                      sequenceDifference(left.sequence, right.sequence);
                  if(sequenceDiff != 0) return sequenceDiff < 0;
                  return left.playerId < right.playerId;
              });

    try {
        std::vector<std::vector<std::uint8_t>> encoded;
        std::size_t encodedCommands = 0;
        std::size_t start = 0;
        while(start < PendingLocalOutgoing.size()) {
            const std::uint32_t baseTick = PendingLocalOutgoing[start].tick;
            std::size_t end = start;
            std::size_t payloadTotal = 0;
            while(end < PendingLocalOutgoing.size() &&
                  end - start < Config.maxCommandsPerPacket) {
                const SessionCommand& command = PendingLocalOutgoing[end];
                if(command.tick - baseTick > 65535u) break;
                const std::size_t needed = kSessionSyncHeaderBytes +
                    (end - start + 1) * kSessionSyncCommandHeaderBytes +
                    payloadTotal + command.payload.size() + kSessionSyncChecksumBytes;
                if(needed > kSessionSyncMaxPacketBytes) break;
                payloadTotal += command.payload.size();
                ++end;
            }
            if(end == start) return E_INVALIDARG; // 单条命令也放不进最大包大小

            const std::size_t commandCount = end - start;
            const std::size_t packetSize = kSessionSyncHeaderBytes +
                commandCount * kSessionSyncCommandHeaderBytes + payloadTotal +
                kSessionSyncChecksumBytes;
            std::vector<std::uint8_t> packet(packetSize, 0);
            packet[0] = kMagic0;
            packet[1] = kMagic1;
            packet[2] = kMagic2;
            packet[3] = kMagic3;
            packet[4] = kSessionSyncProtocolVersion;
            packet[5] = kPacketTypeCommandBatch;
            packet[6] = Config.localPlayerId;
            packet[7] = 0;
            writeU32(packet.data() + 8, baseTick);
            writeU16(packet.data() + 12, static_cast<std::uint16_t>(commandCount));
            writeU16(packet.data() + 14, 0);

            std::size_t offset = kSessionSyncHeaderBytes;
            for(std::size_t index = start; index < end; ++index) {
                const SessionCommand& command = PendingLocalOutgoing[index];
                const std::uint16_t tickDelta =
                    static_cast<std::uint16_t>(command.tick - baseTick);
                writeU16(packet.data() + offset, tickDelta);
                writeU16(packet.data() + offset + 2,
                         static_cast<std::uint16_t>(command.payload.size()));
                writeU32(packet.data() + offset + 4, command.sequence);
                offset += kSessionSyncCommandHeaderBytes;
                if(!command.payload.empty()) {
                    std::memcpy(packet.data() + offset, command.payload.data(),
                                command.payload.size());
                    offset += command.payload.size();
                }
            }
            const std::uint32_t packetChecksum =
                checksum(packet.data(), packet.size() - kSessionSyncChecksumBytes);
            writeU32(packet.data() + packet.size() - kSessionSyncChecksumBytes, packetChecksum);
            encoded.push_back(std::move(packet));
            encodedCommands += commandCount;
            start = end;
        }
        packets = std::move(encoded);
        PendingLocalOutgoing.clear();
        Stats.packetsEncoded += packets.size();
        Stats.encodedCommands += encodedCommands;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    return S_OK;
}

HRESULT SessionSync::ingestPacket(const std::uint8_t* data, std::size_t size) noexcept {
    if(data == nullptr || size < kSessionSyncHeaderBytes + kSessionSyncChecksumBytes ||
       size > kSessionSyncMaxPacketBytes) {
        ++Stats.invalidPackets;
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }
    if(data[0] != kMagic0 || data[1] != kMagic1 || data[2] != kMagic2 || data[3] != kMagic3 ||
       data[4] != kSessionSyncProtocolVersion || data[5] != kPacketTypeCommandBatch ||
       data[7] != 0) {
        ++Stats.invalidPackets;
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }

    const std::size_t payloadEnd = size - kSessionSyncChecksumBytes;
    const std::uint32_t expectedChecksum = readU32(data + payloadEnd);
    if(checksum(data, payloadEnd) != expectedChecksum) {
        ++Stats.checksumFailures;
        ++Stats.invalidPackets;
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }

    // senderId 来自包内明文字段，仅做范围检查，不证明发送者身份；FNV-1a 校验只防
    // 意外损坏而非恶意伪造，可信远程会话需由上层认证机制绑定发送者与密钥。
    const std::uint8_t senderId = data[6];
    const std::uint32_t baseTick = readU32(data + 8);
    const std::uint16_t commandCount = readU16(data + 12);
    const std::uint16_t reserved = readU16(data + 14);
    if(senderId >= Config.maxPlayers || commandCount == 0 ||
       commandCount > Config.maxCommandsPerPacket || reserved != 0) {
        ++Stats.invalidPackets;
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }

    std::vector<SessionCommand> parsed;
    try {
        parsed.reserve(commandCount);
        std::size_t offset = kSessionSyncHeaderBytes;
        for(std::uint16_t index = 0; index < commandCount; ++index) {
            if(offset + kSessionSyncCommandHeaderBytes > payloadEnd) {
                ++Stats.invalidPackets;
                return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
            }
            const std::uint16_t tickDelta = readU16(data + offset);
            const std::uint16_t payloadSize = readU16(data + offset + 2);
            const std::uint32_t sequence = readU32(data + offset + 4);
            offset += kSessionSyncCommandHeaderBytes;
            if(payloadSize > Config.maxPayloadBytes || sequence == 0 ||
               offset + payloadSize > payloadEnd) {
                ++Stats.invalidPackets;
                return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
            }
            // tick 为 32 位模运算时间轴：baseTick + tickDelta 允许跨越 UINT32_MAX 回绕。
            const std::uint32_t absoluteTick =
                static_cast<std::uint32_t>(baseTick + static_cast<std::uint32_t>(tickDelta));
            SessionCommand command;
            command.playerId = senderId;
            command.tick = absoluteTick;
            command.sequence = sequence;
            if(payloadSize > 0) {
                command.payload.assign(data + offset, data + offset + payloadSize);
            }
            offset += payloadSize;
            parsed.push_back(std::move(command));
        }
        if(offset != payloadEnd) {
            ++Stats.invalidPackets;
            return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
        }
    } catch(...) {
        return E_OUTOFMEMORY;
    }

    ++Stats.packetsReceived;
    if(senderId == Config.localPlayerId) {
        // 服务器回显的本端命令：本地 LocalByTick 已有副本，忽略避免重复交付。
        Stats.droppedCommands += parsed.size();
        return S_OK;
    }

    for(auto& command : parsed) {
        if(!tickInWindow(command.tick, CurrentTick, Config.maxLeadTicks)) {
            if(sequenceDifference(command.tick, CurrentTick) < 0) ++Stats.staleCommands;
            else ++Stats.futureCommands;
            continue;
        }
        if(!RemoteSequences[senderId].accept(command.sequence)) {
            ++Stats.duplicateCommands;
            continue;
        }

        std::size_t playerCommandsAtTick = 0;
        const auto tickIt = RemoteByTick.find(command.tick);
        if(tickIt != RemoteByTick.end()) {
            for(const auto& existing : tickIt->second) {
                if(existing.playerId == senderId) ++playerCommandsAtTick;
            }
        }
        if(playerCommandsAtTick >= Config.maxCommandsPerTickPerPlayer) {
            ++Stats.droppedCommands;
            continue;
        }
        if(BufferedRemoteCommands >= Config.maxBufferedRemoteCommands) {
            ++Stats.droppedCommands;
            continue;
        }
        try {
            RemoteByTick[command.tick].push_back(command);
        } catch(...) {
            return E_OUTOFMEMORY;
        }
        ++BufferedRemoteCommands;
    }
    return S_OK;
}

HRESULT SessionSync::advanceTick(std::vector<SessionCommand>& outCommands) noexcept {
    outCommands.clear();
    const auto localIt = LocalByTick.find(CurrentTick);
    const auto remoteIt = RemoteByTick.find(CurrentTick);
    const std::size_t localCount = localIt != LocalByTick.end() ? localIt->second.size() : 0;
    const std::size_t remoteCount = remoteIt != RemoteByTick.end() ? remoteIt->second.size() : 0;
    try {
        outCommands.reserve(localCount + remoteCount);
    } catch(...) {
        return E_OUTOFMEMORY;
    }

    if(localIt != LocalByTick.end()) {
        for(auto& command : localIt->second) outCommands.push_back(std::move(command));
        LocalByTick.erase(localIt);
    }
    if(remoteIt != RemoteByTick.end()) {
        for(auto& command : remoteIt->second) outCommands.push_back(std::move(command));
        RemoteByTick.erase(remoteIt);
        if(BufferedRemoteCommands >= remoteCount) {
            BufferedRemoteCommands -= remoteCount;
        } else {
            BufferedRemoteCommands = 0;
        }
    }

    std::sort(outCommands.begin(), outCommands.end(),
              [](const SessionCommand& left, const SessionCommand& right) {
                  if(left.playerId != right.playerId) return left.playerId < right.playerId;
                  const std::int32_t sequenceDiff =
                      sequenceDifference(left.sequence, right.sequence);
                  if(sequenceDiff != 0) return sequenceDiff < 0;
                  return sequenceDifference(left.tick, right.tick) < 0;
              });

    ++CurrentTick;
    ++Stats.ticksAdvanced;
    Stats.deliveredCommands += outCommands.size();
    return S_OK;
}

} // namespace net
} // namespace G2E

#ifndef GENSOKYO_GENERAL_ENGINE_SESSION_SYNC_HEADER
#define GENSOKYO_GENERAL_ENGINE_SESSION_SYNC_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <map>
#include <vector>

namespace G2E {
namespace net {

// 会话同步协议（Session 同步层）：
//   * 位于传输层之上，与 GameSession / IGameSessionBackend 后端适配层解耦，不直接
//     持有 Socket；与具体传输（LocalSession 的未来 LocalTransport / RemoteSession
//     的 ClientTransport / ServerTransport）解耦，可在可信本地或远程链路上组合使用；
//   * 把每个逻辑 tick 的玩家输入命令编码成可批量传输的包，接收端按 tick 缓冲、
//     去重、排序并在 advanceTick() 时确定性交付；
//   * 包格式带协议版本、发送者、起始 tick、命令数、逐命令 tick 偏移/序号/长度
//     与 FNV-1a 校验，非法/重复/过期/超前命令都会被计数并安全丢弃。
//
// 架构与安全边界（4.4）：
//   * 保留 LocalSession / RemoteSession 的区分；SessionSync 不是传输层，也不定义
//     本地/远程会话的所有权，未来远程多人由上层按需组合 ServerTransport + SessionSync；
//   * FNV-1a 32-bit 是非密码学校验和，仅用于检测截断、错位与意外数据损坏，既无密钥
//     也不抵抗有意重算；不能作为身份认证、防篡改、防重放或防作弊机制；
//   * 包内 senderId/playerId/tick/sequence/payload 均为未认证明文，恶意对端可以伪造；
//     真正的远程多人游戏必须另外设计可信会话验证（如 TLS/DTLS 双向认证、会话令牌、
//     密钥 MAC/签名、服务端权威校验与权限控制），不能依赖本协议的 checksum。
//
// 典型用法：
//   host.scheduleLocalInput(input, sizeof(input));
//   host.encodeOutgoing(packets);
//   for(auto& packet : packets) session.sendMessage(packet); // 或 ReliableUdp
//   client.ingestPacket(received.data(), received.size());
//   client.advanceTick(commands); // 本地 + 远端命令按 playerId/sequence 排序
constexpr std::uint8_t kSessionSyncProtocolVersion = 1;
// 编译期安全契约：FNV-1a 仅完整性防损坏，不是密码学校验/认证机制。
constexpr bool kSessionSyncChecksumIsCryptographic = false;
constexpr std::size_t kSessionSyncHeaderBytes = 16;
constexpr std::size_t kSessionSyncCommandHeaderBytes = 8; // tickDelta u16 + payloadSize u16 + sequence u32
constexpr std::size_t kSessionSyncChecksumBytes = 4;
constexpr std::size_t kSessionSyncMaxPacketBytes = 64u * 1024u;
constexpr std::uint8_t kSessionSyncMaxPlayers = 16;
constexpr std::uint16_t kSessionSyncMaxLeadTicksLimit = 4096;
// 单条命令最大负载 = 最大包大小 - 包头 - 命令头 - 校验和（65508）。
constexpr std::uint16_t kSessionSyncMaxPayloadBytesLimit =
    static_cast<std::uint16_t>(kSessionSyncMaxPacketBytes - kSessionSyncHeaderBytes -
                               kSessionSyncCommandHeaderBytes - kSessionSyncChecksumBytes);
constexpr std::uint16_t kSessionSyncMaxCommandsPerPacketLimit = 255;
constexpr std::uint16_t kSessionSyncMaxCommandsPerTickLimit = 64;

struct SessionSyncConfig {
    std::uint8_t  localPlayerId = 0;                 // 0..maxPlayers-1
    std::uint8_t  maxPlayers = 4;                    // 1..16
    std::uint16_t inputDelayTicks = 2;               // scheduleLocalInput 使用的提前量
    std::uint16_t maxLeadTicks = 16;                 // 允许提前排程/接收的最大 tick 跨度
    std::uint16_t maxCommandsPerPacket = 32;         // 1..255
    std::uint16_t maxCommandsPerTickPerPlayer = 8;   // 1..64
    std::uint16_t maxPayloadBytes = 256;             // 单条命令负载上限
    std::uint32_t maxPendingLocalCommands = 1024;    // 未编码的本地命令上限
    std::uint32_t maxBufferedRemoteCommands = 4096;  // 已接收但尚未交付的远端命令上限

    [[nodiscard]] bool isValid() const noexcept {
        return maxPlayers >= 1 && maxPlayers <= kSessionSyncMaxPlayers &&
               localPlayerId < maxPlayers &&
               inputDelayTicks <= maxLeadTicks &&
               maxLeadTicks >= 1 && maxLeadTicks <= kSessionSyncMaxLeadTicksLimit &&
               maxCommandsPerPacket >= 1 && maxCommandsPerPacket <= kSessionSyncMaxCommandsPerPacketLimit &&
               maxCommandsPerTickPerPlayer >= 1 &&
               maxCommandsPerTickPerPlayer <= kSessionSyncMaxCommandsPerTickLimit &&
               maxPayloadBytes >= 1 && maxPayloadBytes <= kSessionSyncMaxPayloadBytesLimit &&
               maxPendingLocalCommands >= 1 && maxBufferedRemoteCommands >= 1;
    }
};

struct SessionCommand {
    std::uint8_t playerId = 0;
    std::uint32_t tick = 0;
    std::uint32_t sequence = 0;
    std::vector<std::uint8_t> payload;
};

struct SessionSyncStats {
    std::uint64_t localCommandsScheduled = 0;
    std::uint64_t packetsEncoded = 0;
    std::uint64_t encodedCommands = 0;
    std::uint64_t packetsReceived = 0;
    std::uint64_t invalidPackets = 0;
    std::uint64_t checksumFailures = 0; // FNV-1a 意外损坏不匹配次数，不是身份认证失败计数
    std::uint64_t duplicateCommands = 0;
    std::uint64_t staleCommands = 0;
    std::uint64_t futureCommands = 0;
    std::uint64_t droppedCommands = 0;
    std::uint64_t deliveredCommands = 0;
    std::uint64_t ticksAdvanced = 0;
};

class SessionSync {
public:
    explicit SessionSync(const SessionSyncConfig& config = {}) noexcept;
    SessionSync(const SessionSync&) = delete;
    SessionSync& operator=(const SessionSync&) = delete;

    // 清空队列/去重窗口并重置到 firstTick；firstSequence 为本地命令起始序号（0 归一化为 1）。
    void reset(std::uint32_t firstTick = 0, std::uint32_t firstSequence = 1) noexcept;

    [[nodiscard]] const SessionSyncConfig& getConfig() const noexcept {return Config;}
    [[nodiscard]] std::uint32_t getCurrentTick() const noexcept {return CurrentTick;}
    [[nodiscard]] std::uint32_t getNextLocalSequence() const noexcept {return NextLocalSequence;}
    [[nodiscard]] const SessionSyncStats& getStats() const noexcept {return Stats;}
    [[nodiscard]] std::size_t getPendingLocalCommandCount() const noexcept {return PendingLocalOutgoing.size();}
    [[nodiscard]] std::size_t getBufferedRemoteCommandCount() const noexcept {return BufferedRemoteCommands;}

    // 为指定 tick 排入本地命令。tick 必须位于 [CurrentTick, CurrentTick + maxLeadTicks]；
    // 超限/队列满返回 E_INVALIDARG 或 HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW)。
    HRESULT scheduleLocalCommand(std::uint32_t tick, const std::uint8_t* data, std::size_t size,
                                 std::uint32_t* sequenceOut = nullptr) noexcept;
    // 便捷入口：排入 CurrentTick + inputDelayTicks。
    HRESULT scheduleLocalInput(const std::uint8_t* data, std::size_t size,
                               std::uint32_t* sequenceOut = nullptr) noexcept;

    // 把全部待发送的本地命令打包为 1..N 个 UDP/TCP 消息包（受 maxCommandsPerPacket 与
    // kSessionSyncMaxPacketBytes 限制），成功后清空待发送队列。
    HRESULT encodeOutgoing(std::vector<std::vector<std::uint8_t>>& packets) noexcept;

    // 解析并接收一个对端命令包。格式/版本/校验/长度非法返回 ERROR_INVALID_DATA；
    // 合法的重复、过期、超前或超限命令不会导致整包失败，按统计计数并跳过。
    // 注意：checksum 仅检测意外损坏，senderId 是未认证明文字段；不可信远程链路必须由
    // 上层可信会话验证（认证传输/会话密钥 MAC 等）提供身份与防篡改保证。
    HRESULT ingestPacket(const std::uint8_t* data, std::size_t size) noexcept;

    // 取出当前 tick 的本地与远端命令（按 playerId、sequence 升序），随后推进 tick。
    // 若当前 tick 没有任何命令，outCommands 为空但仍推进，便于固定步长主循环同步。
    HRESULT advanceTick(std::vector<SessionCommand>& outCommands) noexcept;

private:
    struct SequenceWindow {
        bool initialized = false;
        std::uint32_t highest = 0;
        std::uint64_t mask = 0; // bit0 = highest，bitN = highest - N

        void reset() noexcept {initialized = false; highest = 0; mask = 0;}
        bool accept(std::uint32_t sequence) noexcept;
    };

    SessionSyncConfig Config{};
    SessionSyncStats Stats{};
    std::uint32_t CurrentTick = 0;
    std::uint32_t NextLocalSequence = 1;
    std::vector<SessionCommand> PendingLocalOutgoing;
    std::map<std::uint32_t, std::vector<SessionCommand>> LocalByTick;
    std::map<std::uint32_t, std::vector<SessionCommand>> RemoteByTick;
    std::array<SequenceWindow, kSessionSyncMaxPlayers> RemoteSequences{};
    std::size_t BufferedRemoteCommands = 0;
};

} // namespace net
} // namespace G2E
#endif // GENSOKYO_GENERAL_ENGINE_SESSION_SYNC_HEADER

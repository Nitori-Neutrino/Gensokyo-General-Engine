#ifndef GENSOKYO_GENERAL_ENGINE_SERVER_TRANSPORT_HEADER
#define GENSOKYO_GENERAL_ENGINE_SERVER_TRANSPORT_HEADER
#pragma once

#include "network/transport/MessageFraming.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#ifdef G2E_SERVER_TRANSPORT_TESTING
#include <atomic>
#endif

namespace G2E {
namespace net {
#ifdef G2E_SERVER_TRANSPORT_TESTING
// 仅供独立异常注入测试使用（正常运行/发布构建不定义该宏）。
struct ServerTransportTestHooks {
    static inline std::atomic<bool> FailNextSlotAllocation{false};
    static inline std::atomic<int> InjectedSlotAllocationFailures{0};

    static void Reset() noexcept {
        FailNextSlotAllocation.store(false, std::memory_order_relaxed);
        InjectedSlotAllocationFailures.store(0, std::memory_order_relaxed);
    }
};
#endif
// 服务端客户端句柄：槽位索引 + 连接代次。客户端断开或槽位复用后旧句柄失效，
// 避免遗留句柄误指向新连接。
struct ClientHandle {
    static constexpr std::uint32_t kInvalidIndex = static_cast<std::uint32_t>(-1);

    std::uint32_t Index = kInvalidIndex;
    std::uint32_t Generation = 0;

    [[nodiscard]] bool isValid() const noexcept {
        return Index != kInvalidIndex && Generation != 0;
    }

    friend bool operator==(const ClientHandle& lhs, const ClientHandle& rhs) noexcept {
        return lhs.Index == rhs.Index && lhs.Generation == rhs.Generation;
    }
    friend bool operator!=(const ClientHandle& lhs, const ClientHandle& rhs) noexcept {
        return !(lhs == rhs);
    }
};

// 服务端生命周期/连接管理统计（用于诊断连接建立、拒绝与消息流量）。
struct ServerTransportStats {
    std::uint64_t startAttempts = 0;
    std::uint64_t startSuccesses = 0;
    std::uint64_t stopCalls = 0;
    std::uint64_t acceptAttempts = 0;
    std::uint64_t acceptedClients = 0;
    std::uint64_t failedAccepts = 0;
    std::uint64_t disconnectedClients = 0;
    std::uint64_t invalidHandleRejects = 0;
    std::uint64_t messagesSent = 0;
    std::uint64_t messagesReceived = 0;
    std::uint64_t broadcastCalls = 0;
    // 槽位维度的分配/复用计数：持续重连时 allocatedClientSlots 不应随连接次数增长。
    std::uint64_t allocatedClientSlots = 0;
    std::uint64_t reusedClientSlots = 0;
};

// 服务端消息传输：监听 TCP 端并接受多个客户端，使用与 ClientTransport 相同的
// 长度前缀版本化消息帧。Accept/Receive 为阻塞调用；调用方负责线程组织。
class ServerTransport {
public:
    static constexpr ClientHandle kInvalidClientHandle{};

    ServerTransport() noexcept;
    ~ServerTransport();
    ServerTransport(const ServerTransport&) = delete;
    ServerTransport& operator=(const ServerTransport&) = delete;

    HRESULT Start(const NetEndpoint& local, int backlog = 16, bool reuseAddress = true) noexcept;
    void Stop() noexcept;
    [[nodiscard]] bool IsRunning() const noexcept {return Running;}
    HRESULT GetLocalEndpoint(NetEndpoint* out) const noexcept;

    // 阻塞等待一个新连接并返回带代次的 ClientHandle；失败时输出无效句柄。
    HRESULT Accept(ClientHandle& client) noexcept;
    // 关闭并回收槽位；越界、陈旧、已断开的句柄返回 E_INVALIDARG。
    HRESULT Disconnect(ClientHandle client) noexcept;

    HRESULT SendMessage(ClientHandle client, const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT SendMessage(ClientHandle client, const std::uint8_t* data, std::size_t size,
                        MessageType type, std::uint16_t flags = 0) noexcept;
    HRESULT SendMessage(ClientHandle client, const std::string& message) noexcept;
    HRESULT SendMessage(ClientHandle client, const std::string& message,
                        MessageType type, std::uint16_t flags = 0) noexcept;
    HRESULT ReceiveMessage(ClientHandle client, std::vector<std::uint8_t>& message) noexcept;
    HRESULT ReceiveMessage(ClientHandle client, std::string& message) noexcept;
    HRESULT Broadcast(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT Broadcast(const std::uint8_t* data, std::size_t size,
                      MessageType type, std::uint16_t flags = 0) noexcept;
    [[nodiscard]] HRESULT getLastReceivedFrame(ClientHandle client, MessageFrameInfo* out) const noexcept;
    [[nodiscard]] bool isClientActive(ClientHandle client) const noexcept;

    [[nodiscard]] std::size_t getClientCount() const noexcept;
    [[nodiscard]] ServerTransportStats getStats() const noexcept {return Stats;}
    void resetStats() noexcept {Stats = ServerTransportStats{};}

private:
    struct ClientSlot {
        std::unique_ptr<TcpSocket> Socket;
        MessageFrameInfo LastReceivedFrame{};
        std::uint32_t Generation = 0;
        bool Active = false;
    };

    // 返回 nullptr 表示句柄越界、代次不匹配、已断开或 Socket 不可用。
    TcpSocket* clientSocket(ClientHandle client) noexcept;
    ClientSlot* findClientSlot(ClientHandle client) noexcept;
    const ClientSlot* findClientSlot(ClientHandle client) const noexcept;
    std::uint32_t allocateGeneration() noexcept;

    TcpSocket Listener;
    std::vector<ClientSlot> Clients;
    // 已断开槽位的 LIFO 回收栈；Accept 优先 O(1) 复用，Generation 由全局递增计数器重新分配。
    std::vector<std::uint32_t> FreeSlots;
    ServerTransportStats Stats{};
    std::uint32_t NextGeneration = 1;
    bool Running = false;
};
} // namespace net
} // namespace G2E
#endif

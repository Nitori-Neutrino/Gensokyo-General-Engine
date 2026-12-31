#ifndef GENSOKYO_GENERAL_ENGINE_CLIENT_TRANSPORT_HEADER
#define GENSOKYO_GENERAL_ENGINE_CLIENT_TRANSPORT_HEADER
#pragma once

#include "network/transport/MessageFraming.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace G2E {
namespace net {
// 客户端消息传输：在 TcpSocket 之上提供“长度前缀消息帧”语义。
// 与 ServerTransport 共享消息帧格式；线程模型：同一实例调用方串行使用/外部同步。
class ClientTransport {
public:
    ClientTransport() noexcept;
    ~ClientTransport();
    ClientTransport(const ClientTransport&) = delete;
    ClientTransport& operator=(const ClientTransport&) = delete;

    HRESULT Connect(const NetEndpoint& remote, bool noDelay = true) noexcept;
    void Disconnect() noexcept;
    [[nodiscard]] bool IsConnected() const noexcept;

    HRESULT SendMessage(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT SendMessage(const std::uint8_t* data, std::size_t size,
                        MessageType type, std::uint16_t flags = 0) noexcept;
    HRESULT SendMessage(const std::string& message) noexcept;
    HRESULT SendMessage(const std::string& message, MessageType type, std::uint16_t flags = 0) noexcept;
    // 阻塞读取一条完整消息，直到收到、对端关闭或出错。
    HRESULT ReceiveMessage(std::vector<std::uint8_t>& message) noexcept;
    HRESULT ReceiveMessage(std::string& message) noexcept;

    [[nodiscard]] const NetEndpoint& getRemoteEndpoint() const noexcept {return Remote;}
    [[nodiscard]] const MessageFrameInfo& getLastReceivedFrame() const noexcept {return LastReceivedFrame;}
    HRESULT GetLocalEndpoint(NetEndpoint* out) const noexcept;

private:
    TcpSocket        Socket;
    NetEndpoint      Remote;
    MessageFrameInfo LastReceivedFrame{};
    bool             Connected = false;
};
} // namespace net
} // namespace G2E
#endif

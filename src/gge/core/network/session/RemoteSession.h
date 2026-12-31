#ifndef GENSOKYO_GENERAL_ENGINE_REMOTE_SESSION_HEADER
#define GENSOKYO_GENERAL_ENGINE_REMOTE_SESSION_HEADER
#pragma once

#include "network/transport/ClientTransport.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace G2E {
namespace net {
enum class RemoteSessionState : std::uint8_t {
    Idle = 0,
    Connecting,
    Connected,
    Disconnected,
    Failed
};

// 远程会话：表示一个连接到远程服务端的客户端会话，拥有 ClientTransport。
// 架构定位（4.4）：保留与 LocalSession 的区分；本类只负责远程客户端连接生命周期与消息收发。
// 未来远程多人可在外层组合：
//   Session -> RemoteSession -> ClientTransport
//                        └── SessionSync（命令同步协议层，可选）
//             ServerTransport + SessionSync（服务端侧独立组合，不混入本地回环逻辑）
// 安全边界：ClientTransport/SessionSync 当前不提供身份认证或防作弊；真实远程多人必须
// 另行设计可信的会话验证（认证传输、会话令牌、密钥 MAC/签名与服务端权威校验）。
class RemoteSession {
public:
    RemoteSession() noexcept;
    ~RemoteSession();
    RemoteSession(const RemoteSession&) = delete;
    RemoteSession& operator=(const RemoteSession&) = delete;

    HRESULT Start(const NetEndpoint& remote, bool noDelay = true) noexcept;
    void Stop() noexcept;
    [[nodiscard]] bool IsActive() const noexcept;
    [[nodiscard]] RemoteSessionState getState() const noexcept {return State;}
    [[nodiscard]] HRESULT getLastResult() const noexcept {return LastResult;}
    [[nodiscard]] std::uint64_t getStartCount() const noexcept {return StartCount;}

    HRESULT SendMessage(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT SendMessage(const std::string& message) noexcept;
    HRESULT ReceiveMessage(std::vector<std::uint8_t>& message) noexcept;
    HRESULT ReceiveMessage(std::string& message) noexcept;

    ClientTransport& getTransport() noexcept {return Transport;}
    const ClientTransport& getTransport() const noexcept {return Transport;}

private:
    ClientTransport Transport;
    RemoteSessionState State = RemoteSessionState::Idle;
    HRESULT LastResult = S_OK;
    std::uint64_t StartCount = 0;
    bool Active = false;
};
} // namespace net
} // namespace G2E
#endif

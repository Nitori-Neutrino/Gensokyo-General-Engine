#ifndef GENSOKYO_GENERAL_ENGINE_LOCAL_SESSION_HEADER
#define GENSOKYO_GENERAL_ENGINE_LOCAL_SESSION_HEADER
#pragma once

#include "network/transport/ClientTransport.h"
#include "network/transport/ServerTransport.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace G2E {
namespace net {
enum class LocalSessionState : std::uint8_t {
    Idle = 0,
    Starting,
    Active,
    Stopped,
    Failed
};

// 本地会话：单人游戏也启动一个只绑定回环地址（127.0.0.1 临时端口）的本地服务器，
// 并让本地客户端连接到它。该路径不依赖 UPnP、不暴露公网端口，也不耦合 GameInstance。
//
// 架构定位（4.4）：保留 LocalSession 与 RemoteSession 的明确区分，不为“统一接口”而合并。
//   Session 门面 (IGameSessionBackend/GameSession)
//     ├── LocalSessionBackend -> LocalSession -> 本地回环 Server/Client 传输
//     │     （未来可在保持接口不变的前提下把回环传输对抽为 LocalTransport）
//     └── RemoteSessionBackend -> RemoteSession -> ClientTransport
// 安全边界：本地会话不代表可信远程链路；SessionSync 的 FNV-1a 校验仅防意外损坏，
// 不能用于身份认证或防作弊。
class LocalSession {
public:
    LocalSession() noexcept;
    ~LocalSession();
    LocalSession(const LocalSession&) = delete;
    LocalSession& operator=(const LocalSession&) = delete;

    HRESULT Start() noexcept;
    void Stop() noexcept;
    [[nodiscard]] bool IsActive() const noexcept;
    [[nodiscard]] LocalSessionState getState() const noexcept {return State;}
    [[nodiscard]] HRESULT getLastResult() const noexcept {return LastResult;}
    [[nodiscard]] std::uint64_t getStartCount() const noexcept {return StartCount;}

    HRESULT SendToServer(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT SendToServer(const std::string& message) noexcept;
    HRESULT ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept;
    HRESULT ReceiveFromServer(std::string& message) noexcept;

    HRESULT SendToClient(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT SendToClient(const std::string& message) noexcept;
    HRESULT ReceiveFromClient(std::vector<std::uint8_t>& message) noexcept;
    HRESULT ReceiveFromClient(std::string& message) noexcept;

    ServerTransport& getServer() noexcept {return Server;}
    const ServerTransport& getServer() const noexcept {return Server;}
    ClientTransport& getClient() noexcept {return Client;}
    const ClientTransport& getClient() const noexcept {return Client;}
    [[nodiscard]] ClientHandle getServerClientId() const noexcept {return ServerClientId;}

private:
    ServerTransport Server;
    ClientTransport Client;
    ClientHandle ServerClientId;
    LocalSessionState State = LocalSessionState::Idle;
    HRESULT LastResult = S_OK;
    std::uint64_t StartCount = 0;
    bool Active = false;
};
} // namespace net
} // namespace G2E
#endif

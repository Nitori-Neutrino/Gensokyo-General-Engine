#ifndef GENSOKYO_GENERAL_ENGINE_SESSION_ADAPTERS_HEADER
#define GENSOKYO_GENERAL_ENGINE_SESSION_ADAPTERS_HEADER
#pragma once

#include "instance/Session.h"
#include "network/session/LocalSession.h"
#include "network/session/RemoteSession.h"

#include <memory>

namespace G2E {
namespace net {
// 本地单人会话后端：包装 LocalSession（本地回环 Server + 本地 Client）。
// 主端点 SendToServer/ReceiveFromServer 对应本地客户端一侧；
// SendToClient/ReceiveFromClient 暴露本地服务器一侧，供单机模拟主机逻辑使用。
// 适配层只做端点映射，保持 LocalSession 与 RemoteSession 分离，不在此层承担身份认证。
class LocalSessionBackend final : public IGameSessionBackend {
public:
    LocalSessionBackend() noexcept = default;
    ~LocalSessionBackend() override = default;

    LocalSessionBackend(const LocalSessionBackend&) = delete;
    LocalSessionBackend& operator=(const LocalSessionBackend&) = delete;

    HRESULT Start() noexcept override;
    void Stop() noexcept override;
    [[nodiscard]] bool IsActive() const noexcept override;

    HRESULT SendToServer(const std::uint8_t* data, std::size_t size) noexcept override;
    HRESULT ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept override;
    HRESULT SendToClient(const std::uint8_t* data, std::size_t size) noexcept override;
    HRESULT ReceiveFromClient(std::vector<std::uint8_t>& message) noexcept override;

    [[nodiscard]] const char* getBackendName() const noexcept override {return "local";}

    LocalSession& getSession() noexcept {return Session;}
    const LocalSession& getSession() const noexcept {return Session;}

private:
    LocalSession Session;
};

// 远程客户端会话后端：包装 RemoteSession（ClientTransport）。
// 服务器侧端点沿用基类默认 E_NOTIMPL。
class RemoteSessionBackend final : public IGameSessionBackend {
public:
    RemoteSessionBackend() noexcept = default;
    RemoteSessionBackend(const NetEndpoint& remote, bool noDelay = true) noexcept;
    ~RemoteSessionBackend() override = default;

    RemoteSessionBackend(const RemoteSessionBackend&) = delete;
    RemoteSessionBackend& operator=(const RemoteSessionBackend&) = delete;

    // 设置远端服务器地址（Start 之前调用）；空 host + port=0 非法，port=0 返回 E_INVALIDARG。
    HRESULT SetRemoteEndpoint(const NetEndpoint& remote) noexcept;
    void SetNoDelay(bool noDelay) noexcept {NoDelay = noDelay;}
    [[nodiscard]] bool hasRemoteEndpoint() const noexcept {return HasEndpoint;}

    HRESULT Start() noexcept override;
    void Stop() noexcept override;
    [[nodiscard]] bool IsActive() const noexcept override;

    HRESULT SendToServer(const std::uint8_t* data, std::size_t size) noexcept override;
    HRESULT ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept override;

    [[nodiscard]] const char* getBackendName() const noexcept override {return "remote";}

    RemoteSession& getSession() noexcept {return Session;}
    const RemoteSession& getSession() const noexcept {return Session;}

private:
    RemoteSession Session;
    NetEndpoint Remote{};
    bool NoDelay = true;
    bool HasEndpoint = false;
};

// 工厂：返回拥有所有权的传输后端，可直接交给 GameSession::setBackend。
[[nodiscard]] std::unique_ptr<IGameSessionBackend> createLocalSessionBackend();
[[nodiscard]] std::unique_ptr<IGameSessionBackend> createRemoteSessionBackend(
    const NetEndpoint& remote, bool noDelay = true);
} // namespace net
} // namespace G2E
#endif

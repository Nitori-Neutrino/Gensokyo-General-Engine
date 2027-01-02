#include "network/session/SessionAdapters.h"

namespace G2E {
namespace net {
// 适配层只做端点映射：保持 LocalSession / RemoteSession 的独立职责，不承担身份认证；
// SessionSync FNV-1a 校验仅用于数据损坏检测，可信远程多人需另设会话验证机制。
// ---------------------------------------------------------------- LocalSessionBackend

HRESULT LocalSessionBackend::Start() noexcept {
    return Session.Start();
}

void LocalSessionBackend::Stop() noexcept {
    Session.Stop();
}

bool LocalSessionBackend::IsActive() const noexcept {
    return Session.IsActive();
}

HRESULT LocalSessionBackend::SendToServer(const std::uint8_t* data, std::size_t size) noexcept {
    return Session.SendToServer(data, size);
}

HRESULT LocalSessionBackend::ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept {
    return Session.ReceiveFromServer(message);
}

HRESULT LocalSessionBackend::SendToClient(const std::uint8_t* data, std::size_t size) noexcept {
    return Session.SendToClient(data, size);
}

HRESULT LocalSessionBackend::ReceiveFromClient(std::vector<std::uint8_t>& message) noexcept {
    return Session.ReceiveFromClient(message);
}

// ---------------------------------------------------------------- RemoteSessionBackend

RemoteSessionBackend::RemoteSessionBackend(const NetEndpoint& remote, bool noDelay) noexcept {
    NoDelay = noDelay;
    (void)SetRemoteEndpoint(remote);
}

HRESULT RemoteSessionBackend::SetRemoteEndpoint(const NetEndpoint& remote) noexcept {
    try {
        if(remote.port == 0) return E_INVALIDARG;
        Remote = remote;
        HasEndpoint = true;
        return S_OK;
    } catch(...) {
        HasEndpoint = false;
        return E_OUTOFMEMORY;
    }
}

HRESULT RemoteSessionBackend::Start() noexcept {
    if(!HasEndpoint || Remote.port == 0) return E_INVALIDARG;
    return Session.Start(Remote, NoDelay);
}

void RemoteSessionBackend::Stop() noexcept {
    Session.Stop();
}

bool RemoteSessionBackend::IsActive() const noexcept {
    return Session.IsActive();
}

HRESULT RemoteSessionBackend::SendToServer(const std::uint8_t* data, std::size_t size) noexcept {
    if(!Session.IsActive()) return E_UNEXPECTED;
    return Session.SendMessage(data, size);
}

HRESULT RemoteSessionBackend::ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept {
    if(!Session.IsActive()) return E_UNEXPECTED;
    return Session.ReceiveMessage(message);
}

// ---------------------------------------------------------------- Factories

std::unique_ptr<IGameSessionBackend> createLocalSessionBackend() {
    return std::make_unique<LocalSessionBackend>();
}

std::unique_ptr<IGameSessionBackend> createRemoteSessionBackend(const NetEndpoint& remote, bool noDelay) {
    return std::make_unique<RemoteSessionBackend>(remote, noDelay);
}
} // namespace net
} // namespace G2E

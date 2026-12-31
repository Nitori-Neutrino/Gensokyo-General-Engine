#include "network/session/RemoteSession.h"

namespace G2E {
namespace net {
// RemoteSession 实现：只管理远程客户端连接与 ClientTransport 消息收发；
// 未来可在外层叠加 SessionSync，服务端由 ServerTransport + SessionSync 独立组合，
// 不把本地回环逻辑混入本类；SessionSync FNV-1a 仅防意外损坏，不是身份认证。
RemoteSession::RemoteSession() noexcept = default;

RemoteSession::~RemoteSession() {
    Stop();
}

HRESULT RemoteSession::Start(const NetEndpoint& remote, bool noDelay) noexcept {
    ++StartCount;
    Stop();
    State = RemoteSessionState::Connecting;
    const HRESULT hr = Transport.Connect(remote, noDelay);
    if(FAILED(hr)) {
        Active = false;
        State = RemoteSessionState::Failed;
        LastResult = hr;
        return hr;
    }
    Active = true;
    State = RemoteSessionState::Connected;
    LastResult = S_OK;
    return S_OK;
}

void RemoteSession::Stop() noexcept {
    Transport.Disconnect();
    Active = false;
    if(State != RemoteSessionState::Failed) State = RemoteSessionState::Disconnected;
}

bool RemoteSession::IsActive() const noexcept {
    return Active && State == RemoteSessionState::Connected && Transport.IsConnected();
}

HRESULT RemoteSession::SendMessage(const std::uint8_t* data, std::size_t size) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Transport.SendMessage(data, size);
}

HRESULT RemoteSession::SendMessage(const std::string& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Transport.SendMessage(message);
}

HRESULT RemoteSession::ReceiveMessage(std::vector<std::uint8_t>& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Transport.ReceiveMessage(message);
}

HRESULT RemoteSession::ReceiveMessage(std::string& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Transport.ReceiveMessage(message);
}
} // namespace net
} // namespace G2E

#include "network/session/LocalSession.h"

namespace G2E {
namespace net {
// LocalSession 实现：仅管理本地回环 Server/Client 传输对的生命周期；
// 保留与 RemoteSession 的区分，未来若引入 LocalTransport 也只在内部封装回环细节。
LocalSession::LocalSession() noexcept = default;

LocalSession::~LocalSession() {
    Stop();
}

HRESULT LocalSession::Start() noexcept {
    try {
        ++StartCount;
        if(IsActive()) {
            State = LocalSessionState::Active;
            LastResult = S_OK;
            return S_OK;
        }
        Stop();
        State = LocalSessionState::Starting;

        // 仅绑定回环地址的临时端口：单人游戏本地服务器，不触发防火墙/UPnP。
        NetEndpoint loopback;
        loopback.host = "127.0.0.1";
        loopback.port = 0;
        loopback.family = AddressFamily::IPv4;
        HRESULT hr = Server.Start(loopback, 4, true);
        if(FAILED(hr)) {
            LastResult = hr;
            State = LocalSessionState::Failed;
            return hr;
        }

        NetEndpoint bound{};
        hr = Server.GetLocalEndpoint(&bound);
        if(FAILED(hr)) {
            Server.Stop();
            LastResult = hr;
            State = LocalSessionState::Failed;
            return hr;
        }

        hr = Client.Connect(bound, true);
        if(FAILED(hr)) {
            Server.Stop();
            LastResult = hr;
            State = LocalSessionState::Failed;
            return hr;
        }

        // TCP  backlog 已接受连接，Accept 会立即返回刚建立的本地客户端。
        hr = Server.Accept(ServerClientId);
        if(FAILED(hr)) {
            Client.Disconnect();
            Server.Stop();
            ServerClientId = ServerTransport::kInvalidClientHandle;
            LastResult = hr;
            State = LocalSessionState::Failed;
            return hr;
        }

        Active = true;
        State = LocalSessionState::Active;
        LastResult = S_OK;
        return S_OK;
    } catch(...) {
        Stop();
        LastResult = E_OUTOFMEMORY;
        State = LocalSessionState::Failed;
        return E_OUTOFMEMORY;
    }
}

void LocalSession::Stop() noexcept {
    Client.Disconnect();
    Server.Stop();
    ServerClientId = ServerTransport::kInvalidClientHandle;
    Active = false;
    if(State != LocalSessionState::Failed) State = LocalSessionState::Stopped;
}

bool LocalSession::IsActive() const noexcept {
    return Active && State == LocalSessionState::Active && Client.IsConnected() &&
           Server.IsRunning() && ServerClientId.isValid() &&
           Server.isClientActive(ServerClientId);
}

HRESULT LocalSession::SendToServer(const std::uint8_t* data, std::size_t size) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Client.SendMessage(data, size);
}

HRESULT LocalSession::SendToServer(const std::string& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Client.SendMessage(message);
}

HRESULT LocalSession::ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Client.ReceiveMessage(message);
}

HRESULT LocalSession::ReceiveFromServer(std::string& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Client.ReceiveMessage(message);
}

HRESULT LocalSession::SendToClient(const std::uint8_t* data, std::size_t size) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Server.SendMessage(ServerClientId, data, size);
}

HRESULT LocalSession::SendToClient(const std::string& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Server.SendMessage(ServerClientId, message);
}

HRESULT LocalSession::ReceiveFromClient(std::vector<std::uint8_t>& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Server.ReceiveMessage(ServerClientId, message);
}

HRESULT LocalSession::ReceiveFromClient(std::string& message) noexcept {
    if(!IsActive()) return E_UNEXPECTED;
    return Server.ReceiveMessage(ServerClientId, message);
}
} // namespace net
} // namespace G2E

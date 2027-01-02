#include "network/transport/ClientTransport.h"
#include "network/transport/MessageFraming.h"

namespace G2E {
namespace net {
ClientTransport::ClientTransport() noexcept = default;

ClientTransport::~ClientTransport() {
    Disconnect();
}

HRESULT ClientTransport::Connect(const NetEndpoint& remote, bool noDelay) noexcept {
    Disconnect();
    const HRESULT hr = Socket.Connect(remote);
    if(FAILED(hr)) return hr;
    if(noDelay) (void)Socket.SetNoDelay(true);
    try {
        Remote = remote;
    } catch(...) {
        Socket.Close();
        return E_OUTOFMEMORY;
    }
    LastReceivedFrame = MessageFrameInfo{};
    Connected = true;
    return S_OK;
}

void ClientTransport::Disconnect() noexcept {
    Socket.Close();
    LastReceivedFrame = MessageFrameInfo{};
    Connected = false;
}

bool ClientTransport::IsConnected() const noexcept {
    return Connected && Socket.IsOpen();
}

HRESULT ClientTransport::SendMessage(const std::uint8_t* data, std::size_t size) noexcept {
    return SendMessage(data, size, MessageType::Binary, 0);
}

HRESULT ClientTransport::SendMessage(const std::uint8_t* data, std::size_t size,
                                     MessageType type, std::uint16_t flags) noexcept {
    if(!IsConnected()) return E_UNEXPECTED;
    return detail::sendFramed(Socket, data, size, type, flags);
}

HRESULT ClientTransport::SendMessage(const std::string& message) noexcept {
    return SendMessage(message, MessageType::Text, 0);
}

HRESULT ClientTransport::SendMessage(const std::string& message, MessageType type,
                                     std::uint16_t flags) noexcept {
    return SendMessage(reinterpret_cast<const std::uint8_t*>(message.data()), message.size(), type, flags);
}

HRESULT ClientTransport::ReceiveMessage(std::vector<std::uint8_t>& message) noexcept {
    if(!IsConnected()) return E_UNEXPECTED;
    const HRESULT hr = detail::receiveFramed(Socket, message, &LastReceivedFrame);
    if(FAILED(hr)) {
        LastReceivedFrame = MessageFrameInfo{};
        if(hr == HRESULT_FROM_WIN32(ERROR_HANDLE_EOF)) Disconnect();
    }
    return hr;
}

HRESULT ClientTransport::ReceiveMessage(std::string& message) noexcept {
    std::vector<std::uint8_t> bytes;
    const HRESULT hr = ReceiveMessage(bytes);
    if(FAILED(hr)) return hr;
    try {
        message.assign(reinterpret_cast<const char*>(bytes.data()), bytes.size());
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    return S_OK;
}

HRESULT ClientTransport::GetLocalEndpoint(NetEndpoint* out) const noexcept {
    return Socket.GetLocalEndpoint(out);
}
} // namespace net
} // namespace G2E

#include "network/socket/UdpSocket.h"
#include "network/socket/SocketRuntime.h"

#include <climits>
#include <cstring>

namespace G2E {
namespace net {
UdpSocket::UdpSocket() noexcept = default;

// 轻量 Socket 直接持有原生句柄：析构负责关闭，移动转移唯一所有权。
UdpSocket::~UdpSocket() {
    Close();
}

UdpSocket::UdpSocket(UdpSocket&& other) noexcept
    : Handle(other.Handle), Family(other.Family), NonBlocking(other.NonBlocking), Stats(other.Stats) {
    other.Handle = INVALID_SOCKET;
    other.Family = AddressFamily::Unspecified;
    other.NonBlocking = false;
    other.Stats = UdpSocketStats{};
}

UdpSocket& UdpSocket::operator=(UdpSocket&& other) noexcept {
    if(this != &other) {
        Close();
        Handle = other.Handle;
        Family = other.Family;
        NonBlocking = other.NonBlocking;
        Stats = other.Stats;
        // 被移出对象回到全新默认状态（句柄所有权已转移，不能关闭原句柄）。
        other.Handle = INVALID_SOCKET;
        other.Family = AddressFamily::Unspecified;
        other.NonBlocking = false;
        other.Stats = UdpSocketStats{};
    }
    return *this;
}

HRESULT UdpSocket::Open() noexcept {
    return openForFamily(AddressFamily::IPv4);
}

HRESULT UdpSocket::Open(AddressFamily family) noexcept {
    return openForFamily(family);
}

HRESULT UdpSocket::openForFamily(AddressFamily family) noexcept {
    if(family != AddressFamily::IPv4 && family != AddressFamily::IPv6) return E_INVALIDARG;
    if(Handle != INVALID_SOCKET) {
        if(Family == family) return S_OK;
        Close();
    }
    if(!detail::acquireWinsock()) return E_FAIL;

    const SOCKET handle = ::socket(detail::toNativeAddressFamily(family), SOCK_DGRAM, IPPROTO_UDP);
    if(handle == INVALID_SOCKET) {
        const HRESULT hr = detail::wsaErrorToHresult(WSAGetLastError());
        detail::releaseWinsock();
        return hr;
    }
    Handle = handle;
    Family = family;
    NonBlocking = false;
    return S_OK;
}

void UdpSocket::Close() noexcept {
    if(Handle != INVALID_SOCKET) {
        ::closesocket(Handle);
        Handle = INVALID_SOCKET;
        detail::releaseWinsock();
    }
    Family = AddressFamily::Unspecified;
    NonBlocking = false;
}

bool UdpSocket::IsOpen() const noexcept {
    return Handle != INVALID_SOCKET;
}

HRESULT UdpSocket::Bind(const NetEndpoint& local, bool reuseAddress) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;

    detail::ResolvedAddress address;
    if(!detail::resolveEndpoint(local, SOCK_DGRAM, IPPROTO_UDP, true, address)) return E_INVALIDARG;

    const AddressFamily family = detail::fromNativeAddressFamily(address.storage.ss_family);
    // Bind 不重建已打开的 Socket，避免丢失已设置的选项；需要 IPv6 时请用 Open(AddressFamily::IPv6)。
    if(Family != family) return HRESULT_FROM_WIN32(WSAEAFNOSUPPORT);

    if(reuseAddress) {
        BOOL value = TRUE;
        if(::setsockopt(Handle, SOL_SOCKET, SO_REUSEADDR,
                        reinterpret_cast<const char*>(&value), sizeof(value)) == SOCKET_ERROR) {
            return detail::wsaErrorToHresult(WSAGetLastError());
        }
    }

    if(::bind(Handle, reinterpret_cast<const sockaddr*>(&address.storage), address.length) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

HRESULT UdpSocket::BindAny(std::uint16_t port, bool reuseAddress) noexcept {
    // host 留空 + family=Unspecified 在 resolveEndpoint(passive=true) 下等价于
    // INADDR_ANY(0.0.0.0)，避免在 noexcept 函数内构造/复制字符串。
    NetEndpoint local;
    local.port = port;
    return Bind(local, reuseAddress);
}

HRESULT UdpSocket::SetBroadcast(bool enabled) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    BOOL value = enabled ? TRUE : FALSE;
    if(::setsockopt(Handle, SOL_SOCKET, SO_BROADCAST,
                    reinterpret_cast<const char*>(&value), sizeof(value)) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

HRESULT UdpSocket::SetNonBlocking(bool enabled) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    u_long mode = enabled ? 1ul : 0ul;
    if(::ioctlsocket(Handle, FIONBIO, &mode) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    NonBlocking = enabled;
    return S_OK;
}

HRESULT UdpSocket::SetReceiveTimeout(std::uint32_t timeoutMilliseconds) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    DWORD timeout = static_cast<DWORD>(timeoutMilliseconds);
    if(::setsockopt(Handle, SOL_SOCKET, SO_RCVTIMEO,
                    reinterpret_cast<const char*>(&timeout), sizeof(timeout)) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

HRESULT UdpSocket::SendTo(const std::uint8_t* data, std::size_t size, const NetEndpoint& remote,
                          std::size_t* sent) noexcept {
    if(sent) *sent = 0;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!data || size == 0 || size > kMaxUdpDatagramBytes || size > static_cast<std::size_t>(INT_MAX)) {
        return E_INVALIDARG;
    }

    detail::ResolvedAddress address;
    if(!detail::resolveEndpoint(remote, SOCK_DGRAM, IPPROTO_UDP, false, address)) return E_INVALIDARG;
    const AddressFamily remoteFamily = detail::fromNativeAddressFamily(address.storage.ss_family);
    if(Family != remoteFamily) return HRESULT_FROM_WIN32(WSAEAFNOSUPPORT);

    const int result = ::sendto(
        Handle,
        reinterpret_cast<const char*>(data),
        static_cast<int>(size),
        0,
        reinterpret_cast<const sockaddr*>(&address.storage),
        address.length);
    if(result == SOCKET_ERROR) {
        ++Stats.sendErrors;
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    ++Stats.sentDatagrams;
    Stats.sentBytes += static_cast<std::uint64_t>(result);
    if(sent) *sent = static_cast<std::size_t>(result);
    return S_OK;
}

HRESULT UdpSocket::ReceiveFrom(std::uint8_t* buffer, std::size_t capacity,
                               std::size_t* received, NetEndpoint* remote) noexcept {
    if(received) *received = 0;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!buffer || capacity == 0) return E_INVALIDARG;
    if(capacity > static_cast<std::size_t>(INT_MAX)) return E_INVALIDARG;

    sockaddr_storage address{};
    int addressLength = static_cast<int>(sizeof(address));
    const int result = ::recvfrom(
        Handle,
        reinterpret_cast<char*>(buffer),
        static_cast<int>(capacity),
        0,
        reinterpret_cast<sockaddr*>(&address),
        &addressLength);
    if(result == SOCKET_ERROR) {
        const int error = WSAGetLastError();
        if(error == WSAEWOULDBLOCK) {
            ++Stats.receiveWouldBlock;
            return S_FALSE;
        }
        ++Stats.receiveErrors;
        if(error == WSAEMSGSIZE) ++Stats.truncatedDatagrams;
        return detail::wsaErrorToHresult(error);
    }
    ++Stats.receivedDatagrams;
    Stats.receivedBytes += static_cast<std::uint64_t>(result);
    if(received) *received = static_cast<std::size_t>(result);
    if(remote) return detail::formatEndpoint(address, addressLength, *remote);
    return S_OK;
}

HRESULT UdpSocket::GetLocalEndpoint(NetEndpoint* out) const noexcept {
    if(!out) return E_POINTER;
    if(!IsOpen()) return E_UNEXPECTED;

    sockaddr_storage address{};
    int length = static_cast<int>(sizeof(address));
    if(::getsockname(Handle, reinterpret_cast<sockaddr*>(&address), &length) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return detail::formatEndpoint(address, length, *out);
}
} // namespace net
} // namespace G2E

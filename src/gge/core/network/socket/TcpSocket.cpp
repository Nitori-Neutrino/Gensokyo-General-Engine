#include "network/socket/TcpSocket.h"
#include "network/socket/SocketRuntime.h"

#include <algorithm>
#include <climits>
#include <cstring>

namespace G2E {
namespace net {
namespace {
constexpr std::uint32_t normalizeConnectTimeout(std::uint32_t timeoutMilliseconds) noexcept {
    return (timeoutMilliseconds == 0 || timeoutMilliseconds == INFINITE) ? 0u : timeoutMilliseconds;
}

HRESULT setSocketIoMode(SOCKET handle, bool nonBlocking) noexcept {
    u_long mode = nonBlocking ? 1ul : 0ul;
    if(::ioctlsocket(handle, FIONBIO, &mode) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

// 等待非阻塞 connect 完成：可写/异常集合可读时返回 S_OK 且 ready=true；
// 超时返回 S_FALSE 且 ready=false；select 错误返回失败 HRESULT。
HRESULT waitForConnectReady(SOCKET handle, std::uint32_t timeoutMilliseconds,
                            bool& ready) noexcept {
    ready = false;
    fd_set writeSet;
    fd_set exceptSet;
    FD_ZERO(&writeSet);
    FD_ZERO(&exceptSet);
    FD_SET(handle, &writeSet);
    FD_SET(handle, &exceptSet);

    timeval timeout{};
    const bool infinite = timeoutMilliseconds == INFINITE;
    if(!infinite) {
        timeout.tv_sec = static_cast<long>(timeoutMilliseconds / 1000u);
        timeout.tv_usec = static_cast<long>((timeoutMilliseconds % 1000u) * 1000u);
    }
    const int result = ::select(0, nullptr, &writeSet, &exceptSet, infinite ? nullptr : &timeout);
    if(result == SOCKET_ERROR) return detail::wsaErrorToHresult(WSAGetLastError());
    if(result == 0) return S_FALSE;
    ready = FD_ISSET(handle, &writeSet) || FD_ISSET(handle, &exceptSet);
    return ready ? S_OK : S_FALSE;
}
} // namespace

TcpSocket::TcpSocket() noexcept = default;

// 轻量 Socket 直接持有原生句柄：析构负责关闭，移动转移唯一所有权。
TcpSocket::~TcpSocket() {
    Close();
}

TcpSocket::TcpSocket(TcpSocket&& other) noexcept
    : Handle(other.Handle),
      Family(other.Family),
      PendingSend(std::move(other.PendingSend)),
      PendingSendOffset(other.PendingSendOffset),
      NonBlocking(other.NonBlocking),
      State(other.State),
      LastConnectResult(other.LastConnectResult),
      SendShutdown(other.SendShutdown),
      ReceiveShutdown(other.ReceiveShutdown),
      ConnectTimeoutMs(other.ConnectTimeoutMs),
      ActiveConnectTimeoutMs(other.ActiveConnectTimeoutMs),
      ConnectStartTick(other.ConnectStartTick) {
    other.resetMovedFrom();
}

TcpSocket& TcpSocket::operator=(TcpSocket&& other) noexcept {
    if(this != &other) {
        Close();
        Handle = other.Handle;
        Family = other.Family;
        PendingSend = std::move(other.PendingSend);
        PendingSendOffset = other.PendingSendOffset;
        NonBlocking = other.NonBlocking;
        State = other.State;
        LastConnectResult = other.LastConnectResult;
        SendShutdown = other.SendShutdown;
        ReceiveShutdown = other.ReceiveShutdown;
        ConnectTimeoutMs = other.ConnectTimeoutMs;
        ActiveConnectTimeoutMs = other.ActiveConnectTimeoutMs;
        ConnectStartTick = other.ConnectStartTick;
        other.resetMovedFrom();
    }
    return *this;
}

void TcpSocket::resetMovedFrom() noexcept {
    // 句柄所有权已经转移，不能再 closesocket / 释放 Winsock 引用。
    Handle = INVALID_SOCKET;
    Family = AddressFamily::Unspecified;
    PendingSend.clear();
    PendingSendOffset = 0;
    NonBlocking = false;
    State = ConnectionState::Closed;
    LastConnectResult = S_OK;
    SendShutdown = false;
    ReceiveShutdown = false;
    ConnectTimeoutMs = 0;
    ActiveConnectTimeoutMs = 0;
    ConnectStartTick = 0;
}

HRESULT TcpSocket::Open() noexcept {
    return openForFamily(AddressFamily::IPv4);
}

HRESULT TcpSocket::Open(AddressFamily family) noexcept {
    return openForFamily(family);
}

HRESULT TcpSocket::openForFamily(AddressFamily family) noexcept {
    if(family != AddressFamily::IPv4 && family != AddressFamily::IPv6) return E_INVALIDARG;
    if(Handle != INVALID_SOCKET) {
        if(Family == family) return S_OK;
        Close();
    }
    if(!detail::acquireWinsock()) return E_FAIL;

    const SOCKET handle = ::socket(detail::toNativeAddressFamily(family), SOCK_STREAM, IPPROTO_TCP);
    if(handle == INVALID_SOCKET) {
        const HRESULT hr = detail::wsaErrorToHresult(WSAGetLastError());
        detail::releaseWinsock();
        return hr;
    }
    Handle = handle;
    Family = family;
    PendingSend.clear();
    PendingSendOffset = 0;
    NonBlocking = false;
    State = ConnectionState::Closed;
    LastConnectResult = S_OK;
    SendShutdown = false;
    ReceiveShutdown = false;
    ActiveConnectTimeoutMs = 0;
    ConnectStartTick = 0;
    return S_OK;
}

void TcpSocket::closeHandleOnly() noexcept {
    if(Handle != INVALID_SOCKET) {
        ::closesocket(Handle);
        Handle = INVALID_SOCKET;
        detail::releaseWinsock();
    }
    Family = AddressFamily::Unspecified;
    // 关闭连接时丢弃未完成发送缓冲，避免下一次连接复用旧偏移。
    PendingSend.clear();
    PendingSendOffset = 0;
    NonBlocking = false;
    SendShutdown = false;
    ReceiveShutdown = false;
    ActiveConnectTimeoutMs = 0;
    ConnectStartTick = 0;
}

void TcpSocket::Close() noexcept {
    closeHandleOnly();
    State = ConnectionState::Closed;
    LastConnectResult = S_OK;
}

bool TcpSocket::IsOpen() const noexcept {
    return Handle != INVALID_SOCKET;
}

HRESULT TcpSocket::SetConnectTimeout(std::uint32_t timeoutMilliseconds) noexcept {
    ConnectTimeoutMs = timeoutMilliseconds;
    return S_OK;
}

HRESULT TcpSocket::Connect(const NetEndpoint& remote) noexcept {
    return connectInternal(remote, ConnectTimeoutMs);
}

HRESULT TcpSocket::Connect(const NetEndpoint& remote, std::uint32_t timeoutMilliseconds) noexcept {
    return connectInternal(remote, timeoutMilliseconds);
}

bool TcpSocket::connectTimedOut() const noexcept {
    if(ActiveConnectTimeoutMs == 0) return false;
    const std::uint64_t elapsed = ::GetTickCount64() - ConnectStartTick;
    return elapsed >= static_cast<std::uint64_t>(ActiveConnectTimeoutMs);
}

HRESULT TcpSocket::connectInternal(const NetEndpoint& remote,
                                   std::uint32_t timeoutMilliseconds) noexcept {
    if(State == ConnectionState::Connecting) return HRESULT_FROM_WIN32(WSAEINPROGRESS);
    if(State == ConnectionState::Connected && Handle != INVALID_SOCKET) {
        return HRESULT_FROM_WIN32(WSAEISCONN);
    }
    // 异步连接失败会保留句柄；同步 Connect 接管前先关闭旧句柄，按同步语义重新开始。
    if(State == ConnectionState::Failed && Handle != INVALID_SOCKET) closeHandleOnly();

    detail::ResolvedAddress address;
    if(!detail::resolveEndpoint(remote, SOCK_STREAM, IPPROTO_TCP, false, address)) {
        closeHandleOnly();
        State = ConnectionState::Failed;
        LastConnectResult = E_INVALIDARG;
        return E_INVALIDARG;
    }

    const AddressFamily family = detail::fromNativeAddressFamily(address.storage.ss_family);
    // 已打开且地址族不匹配时不能悄悄重建 Socket：那会丢失超时/非阻塞等选项。
    if(Handle != INVALID_SOCKET && Family != family) {
        const HRESULT hr = HRESULT_FROM_WIN32(WSAEAFNOSUPPORT);
        LastConnectResult = hr;
        return hr;
    }
    if(State == ConnectionState::Failed) State = ConnectionState::Closed;

    const HRESULT openHr = openForFamily(family);
    if(FAILED(openHr)) {
        closeHandleOnly();
        State = ConnectionState::Failed;
        LastConnectResult = openHr;
        return openHr;
    }

    State = ConnectionState::Connecting;
    LastConnectResult = S_FALSE;
    SendShutdown = false;
    ReceiveShutdown = false;
    const std::uint32_t effectiveTimeout = normalizeConnectTimeout(timeoutMilliseconds);
    ActiveConnectTimeoutMs = effectiveTimeout;
    ConnectStartTick = ::GetTickCount64();

    // 同步 Connect 也统一使用“临时非阻塞 connect + select 等待”实现：
    // 这样显式超时与无限等待行为一致，也不受调用者之前是否已 SetNonBlocking 影响。
    const bool restoreNonBlocking = NonBlocking;
    HRESULT connectHr = setSocketIoMode(Handle, true);
    if(FAILED(connectHr)) {
        closeHandleOnly();
        State = ConnectionState::Failed;
        LastConnectResult = connectHr;
        return connectHr;
    }

    const int connectResult =
        ::connect(Handle, reinterpret_cast<const sockaddr*>(&address.storage), address.length);
    bool connected = connectResult == 0;
    if(!connected) {
        const int error = WSAGetLastError();
        if(error == WSAEWOULDBLOCK || error == WSAEINPROGRESS || error == WSAEALREADY) {
            bool ready = false;
            const std::uint32_t waitTimeout = effectiveTimeout == 0 ? INFINITE : effectiveTimeout;
            const HRESULT waitHr = waitForConnectReady(Handle, waitTimeout, ready);
            if(FAILED(waitHr)) {
                connectHr = waitHr;
            } else if(!ready) {
                connectHr = HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            } else {
                int soError = 0;
                int optionLength = static_cast<int>(sizeof(soError));
                if(::getsockopt(Handle, SOL_SOCKET, SO_ERROR,
                                reinterpret_cast<char*>(&soError), &optionLength) == SOCKET_ERROR) {
                    connectHr = detail::wsaErrorToHresult(WSAGetLastError());
                } else if(soError != 0) {
                    connectHr = detail::wsaErrorToHresult(soError);
                } else {
                    connected = true;
                }
            }
        } else {
            connectHr = detail::wsaErrorToHresult(error);
        }
    }

    if(SUCCEEDED(connectHr)) {
        const HRESULT restoreHr = setSocketIoMode(Handle, restoreNonBlocking);
        if(FAILED(restoreHr)) connectHr = restoreHr;
    }
    if(FAILED(connectHr) || !connected) {
        if(SUCCEEDED(connectHr)) connectHr = E_FAIL;
        closeHandleOnly();
        State = ConnectionState::Failed;
        LastConnectResult = connectHr;
        return connectHr;
    }

    NonBlocking = restoreNonBlocking;
    State = ConnectionState::Connected;
    LastConnectResult = S_OK;
    ActiveConnectTimeoutMs = 0;
    return S_OK;
}

HRESULT TcpSocket::ConnectAsync(const NetEndpoint& remote) noexcept {
    return ConnectAsync(remote, ConnectTimeoutMs);
}

HRESULT TcpSocket::ConnectAsync(const NetEndpoint& remote,
                                std::uint32_t timeoutMilliseconds) noexcept {
    if(State == ConnectionState::Connecting) return HRESULT_FROM_WIN32(WSAEINPROGRESS);
    if(State == ConnectionState::Connected && Handle != INVALID_SOCKET) {
        return HRESULT_FROM_WIN32(WSAEISCONN);
    }
    // 异步连接失败后句柄仍然保留，重试前必须显式 Close()，避免复用未定义状态的 Socket。
    if(State == ConnectionState::Failed && Handle != INVALID_SOCKET) return E_UNEXPECTED;
    if(State == ConnectionState::Failed) State = ConnectionState::Closed;

    detail::ResolvedAddress address;
    if(!detail::resolveEndpoint(remote, SOCK_STREAM, IPPROTO_TCP, false, address)) {
        State = ConnectionState::Failed;
        LastConnectResult = E_INVALIDARG;
        return E_INVALIDARG;
    }

    const AddressFamily family = detail::fromNativeAddressFamily(address.storage.ss_family);
    if(Handle != INVALID_SOCKET && Family != family) {
        const HRESULT hr = HRESULT_FROM_WIN32(WSAEAFNOSUPPORT);
        LastConnectResult = hr;
        return hr;
    }

    const HRESULT openHr = openForFamily(family);
    if(FAILED(openHr)) {
        State = ConnectionState::Failed;
        LastConnectResult = openHr;
        return openHr;
    }

    const HRESULT modeHr = setSocketIoMode(Handle, true);
    if(FAILED(modeHr)) {
        State = ConnectionState::Failed;
        LastConnectResult = modeHr;
        return modeHr;
    }
    NonBlocking = true;
    SendShutdown = false;
    ReceiveShutdown = false;
    ActiveConnectTimeoutMs = normalizeConnectTimeout(timeoutMilliseconds);
    ConnectStartTick = ::GetTickCount64();

    if(::connect(Handle, reinterpret_cast<const sockaddr*>(&address.storage), address.length) == 0) {
        State = ConnectionState::Connected;
        LastConnectResult = S_OK;
        ActiveConnectTimeoutMs = 0;
        return S_OK;
    }

    const int error = WSAGetLastError();
    if(error == WSAEWOULDBLOCK || error == WSAEINPROGRESS || error == WSAEALREADY) {
        State = ConnectionState::Connecting;
        LastConnectResult = S_FALSE;
        return S_FALSE;
    }

    // 关键语义：异步连接失败不关闭 Socket，保留句柄与选项供诊断/延迟关闭。
    const HRESULT hr = detail::wsaErrorToHresult(error);
    State = ConnectionState::Failed;
    LastConnectResult = hr;
    ActiveConnectTimeoutMs = 0;
    return hr;
}

HRESULT TcpSocket::PollConnect() noexcept {
    if(State == ConnectionState::Connected) return S_OK;
    if(State == ConnectionState::Failed) {
        return FAILED(LastConnectResult) ? LastConnectResult : E_FAIL;
    }
    if(State != ConnectionState::Connecting) return E_UNEXPECTED;
    if(!IsOpen()) {
        State = ConnectionState::Failed;
        LastConnectResult = E_UNEXPECTED;
        return LastConnectResult;
    }
    if(connectTimedOut()) {
        State = ConnectionState::Failed;
        LastConnectResult = HRESULT_FROM_WIN32(ERROR_TIMEOUT);
        ActiveConnectTimeoutMs = 0;
        return LastConnectResult;
    }

    fd_set writeSet;
    fd_set exceptSet;
    FD_ZERO(&writeSet);
    FD_ZERO(&exceptSet);
    FD_SET(Handle, &writeSet);
    FD_SET(Handle, &exceptSet);
    timeval zero{};
    const int result = ::select(0, nullptr, &writeSet, &exceptSet, &zero);
    if(result == SOCKET_ERROR) {
        State = ConnectionState::Failed;
        LastConnectResult = detail::wsaErrorToHresult(WSAGetLastError());
        ActiveConnectTimeoutMs = 0;
        return LastConnectResult;
    }
    if(result == 0) return S_FALSE;
    if(!FD_ISSET(Handle, &writeSet) && !FD_ISSET(Handle, &exceptSet)) return S_FALSE;

    int soError = 0;
    int optionLength = static_cast<int>(sizeof(soError));
    if(::getsockopt(Handle, SOL_SOCKET, SO_ERROR,
                    reinterpret_cast<char*>(&soError), &optionLength) == SOCKET_ERROR) {
        State = ConnectionState::Failed;
        LastConnectResult = detail::wsaErrorToHresult(WSAGetLastError());
        ActiveConnectTimeoutMs = 0;
        return LastConnectResult;
    }
    if(soError == 0) {
        State = ConnectionState::Connected;
        LastConnectResult = S_OK;
        ActiveConnectTimeoutMs = 0;
        return S_OK;
    }
    if(soError == WSAEWOULDBLOCK || soError == WSAEINPROGRESS || soError == WSAEALREADY) {
        return S_FALSE;
    }

    State = ConnectionState::Failed;
    LastConnectResult = detail::wsaErrorToHresult(soError);
    ActiveConnectTimeoutMs = 0;
    return LastConnectResult;
}

HRESULT TcpSocket::WaitConnect(std::uint32_t timeoutMilliseconds) noexcept {
    if(timeoutMilliseconds == 0) return PollConnect();
    if(State == ConnectionState::Connected) return S_OK;
    if(State == ConnectionState::Failed) {
        return FAILED(LastConnectResult) ? LastConnectResult : E_FAIL;
    }
    if(State != ConnectionState::Connecting) return E_UNEXPECTED;

    const bool callerInfinite = timeoutMilliseconds == INFINITE;
    const std::uint64_t callerStart = ::GetTickCount64();
    for(;;) {
        if(State == ConnectionState::Connected) return S_OK;
        if(State == ConnectionState::Failed) {
            return FAILED(LastConnectResult) ? LastConnectResult : E_FAIL;
        }
        if(State != ConnectionState::Connecting || !IsOpen()) {
            State = ConnectionState::Failed;
            LastConnectResult = E_UNEXPECTED;
            return LastConnectResult;
        }
        if(connectTimedOut()) {
            State = ConnectionState::Failed;
            LastConnectResult = HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            ActiveConnectTimeoutMs = 0;
            return LastConnectResult;
        }

        std::uint32_t waitMilliseconds = INFINITE;
        if(!callerInfinite) {
            const std::uint64_t elapsed = ::GetTickCount64() - callerStart;
            if(elapsed >= timeoutMilliseconds) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            const std::uint64_t remaining = timeoutMilliseconds - elapsed;
            if(waitMilliseconds == INFINITE || remaining < waitMilliseconds) {
                waitMilliseconds = static_cast<std::uint32_t>(remaining);
            }
        }
        if(ActiveConnectTimeoutMs != 0) {
            const std::uint64_t elapsed = ::GetTickCount64() - ConnectStartTick;
            if(elapsed >= ActiveConnectTimeoutMs) {
                State = ConnectionState::Failed;
                LastConnectResult = HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                ActiveConnectTimeoutMs = 0;
                return LastConnectResult;
            }
            const std::uint64_t remaining = ActiveConnectTimeoutMs - elapsed;
            if(waitMilliseconds == INFINITE || remaining < waitMilliseconds) {
                waitMilliseconds = static_cast<std::uint32_t>(remaining);
            }
        }
        if(waitMilliseconds == 0) waitMilliseconds = 1;

        bool ready = false;
        const HRESULT waitHr = waitForConnectReady(Handle, waitMilliseconds, ready);
        if(FAILED(waitHr)) {
            if(waitHr == HRESULT_FROM_WIN32(WSAEINTR)) continue;
            State = ConnectionState::Failed;
            LastConnectResult = waitHr;
            ActiveConnectTimeoutMs = 0;
            return waitHr;
        }
        if(waitHr == S_FALSE || !ready) {
            if(connectTimedOut()) {
                State = ConnectionState::Failed;
                LastConnectResult = HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                ActiveConnectTimeoutMs = 0;
                return LastConnectResult;
            }
            if(!callerInfinite) {
                const std::uint64_t elapsed = ::GetTickCount64() - callerStart;
                if(elapsed >= timeoutMilliseconds) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
            }
            continue;
        }

        const HRESULT pollHr = PollConnect();
        if(pollHr != S_FALSE) return pollHr;
    }
}

HRESULT TcpSocket::Listen(const NetEndpoint& local, int backlog, bool reuseAddress) noexcept {
    // Listen 代表创建新的监听端点；已有句柄先关闭，避免误复用旧连接。
    Close();
    detail::ResolvedAddress address;
    if(!detail::resolveEndpoint(local, SOCK_STREAM, IPPROTO_TCP, true, address)) {
        return E_INVALIDARG;
    }

    const AddressFamily family = detail::fromNativeAddressFamily(address.storage.ss_family);
    const HRESULT openHr = openForFamily(family);
    if(FAILED(openHr)) return openHr;

    if(reuseAddress) {
        BOOL value = TRUE;
        if(::setsockopt(Handle, SOL_SOCKET, SO_REUSEADDR,
                        reinterpret_cast<const char*>(&value), sizeof(value)) == SOCKET_ERROR) {
            const HRESULT hr = detail::wsaErrorToHresult(WSAGetLastError());
            Close();
            return hr;
        }
    }

    if(::bind(Handle, reinterpret_cast<const sockaddr*>(&address.storage), address.length) == SOCKET_ERROR) {
        const HRESULT hr = detail::wsaErrorToHresult(WSAGetLastError());
        Close();
        return hr;
    }
    if(::listen(Handle, backlog) == SOCKET_ERROR) {
        const HRESULT hr = detail::wsaErrorToHresult(WSAGetLastError());
        Close();
        return hr;
    }
    return S_OK;
}

HRESULT TcpSocket::Accept(TcpSocket& out) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;

    sockaddr_storage address{};
    int addressLength = static_cast<int>(sizeof(address));
    const SOCKET client = ::accept(
        Handle,
        reinterpret_cast<sockaddr*>(&address),
        &addressLength);
    if(client == INVALID_SOCKET) return detail::wsaErrorToHresult(WSAGetLastError());

    const AddressFamily family = detail::fromNativeAddressFamily(address.ss_family);
    if(family == AddressFamily::Unspecified) {
        ::closesocket(client);
        return E_FAIL;
    }

    out.Close();
    if(!detail::acquireWinsock()) {
        ::closesocket(client);
        return E_FAIL;
    }
    // 新连接始终以阻塞模式交付（部分 Windows 环境会把监听 Socket 的 FIONBIO
    // 状态带到 accept 结果上，必须显式清除，避免 NonBlocking 成员与实际不一致）。
    const HRESULT modeHr = setSocketIoMode(client, false);
    if(FAILED(modeHr)) {
        ::closesocket(client);
        detail::releaseWinsock();
        return modeHr;
    }
    out.Handle = client;
    out.Family = family;
    out.PendingSend.clear();
    out.PendingSendOffset = 0;
    out.NonBlocking = false;
    out.State = ConnectionState::Connected;
    out.LastConnectResult = S_OK;
    out.SendShutdown = false;
    out.ReceiveShutdown = false;
    out.ActiveConnectTimeoutMs = 0;
    out.ConnectStartTick = 0;
    return S_OK;
}

HRESULT TcpSocket::SetNoDelay(bool enabled) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    BOOL value = enabled ? TRUE : FALSE;
    if(::setsockopt(Handle, IPPROTO_TCP, TCP_NODELAY,
                    reinterpret_cast<const char*>(&value), sizeof(value)) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

HRESULT TcpSocket::SetNonBlocking(bool enabled) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    u_long mode = enabled ? 1ul : 0ul;
    if(::ioctlsocket(Handle, FIONBIO, &mode) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    NonBlocking = enabled;
    return S_OK;
}

HRESULT TcpSocket::SetReceiveTimeout(std::uint32_t timeoutMilliseconds) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    DWORD timeout = static_cast<DWORD>(timeoutMilliseconds);
    if(::setsockopt(Handle, SOL_SOCKET, SO_RCVTIMEO,
                    reinterpret_cast<const char*>(&timeout), sizeof(timeout)) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

HRESULT TcpSocket::SetSendTimeout(std::uint32_t timeoutMilliseconds) noexcept {
    if(!IsOpen()) return E_UNEXPECTED;
    DWORD timeout = static_cast<DWORD>(timeoutMilliseconds);
    if(::setsockopt(Handle, SOL_SOCKET, SO_SNDTIMEO,
                    reinterpret_cast<const char*>(&timeout), sizeof(timeout)) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return S_OK;
}

HRESULT TcpSocket::Send(const std::uint8_t* data, std::size_t size, std::size_t* sent) noexcept {
    if(sent) *sent = 0;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!data || size == 0) return E_INVALIDARG;
    if(size > static_cast<std::size_t>(INT_MAX)) return E_INVALIDARG;

    const int result = ::send(
        Handle,
        reinterpret_cast<const char*>(data),
        static_cast<int>(size),
        0);
    if(result == SOCKET_ERROR) return detail::wsaErrorToHresult(WSAGetLastError());
    if(sent) *sent = static_cast<std::size_t>(result);
    return S_OK;
}

HRESULT TcpSocket::SendAll(const std::uint8_t* data, std::size_t size) noexcept {
    if(size == 0) return S_OK;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!data) return E_INVALIDARG;

    if(NonBlocking) {
        // 非阻塞 Socket 不能忙等：先复制到内部待发送队列，尽量写出；
        // 遇到 WSAEWOULDBLOCK 时保留 PendingSendOffset 并返回 S_FALSE，
        // 调用方等待可写事件后继续 FlushPendingSend()。
        const HRESULT queueHr = QueueSend(data, size);
        if(FAILED(queueHr)) return queueHr;
        return FlushPendingSend();
    }

    std::size_t offset = 0;
    while(offset < size) {
        std::size_t sent = 0;
        const std::size_t remaining = size - offset;
        const std::size_t chunk = std::min(remaining, static_cast<std::size_t>(INT_MAX));
        const HRESULT hr = Send(data + offset, chunk, &sent);
        if(FAILED(hr)) return hr;
        if(sent == 0) return E_FAIL;
        offset += sent;
    }
    return S_OK;
}

HRESULT TcpSocket::QueueSend(const std::uint8_t* data, std::size_t size) noexcept {
    if(size == 0) return S_OK;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!data) return E_INVALIDARG;

    constexpr std::size_t kMaxPendingSendBytes = 64u * 1024u * 1024u;
    const std::size_t pendingBytes = PendingSend.size() - PendingSendOffset;
    if(size > kMaxPendingSendBytes || pendingBytes > kMaxPendingSendBytes - size) {
        return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);
    }
    try {
        PendingSend.insert(PendingSend.end(), data, data + size);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    return S_OK;
}

HRESULT TcpSocket::FlushPendingSend(std::size_t* sentNow) noexcept {
    if(sentNow) *sentNow = 0;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!HasPendingSend()) return S_OK;

    while(PendingSendOffset < PendingSend.size()) {
        const std::size_t remaining = PendingSend.size() - PendingSendOffset;
        const std::size_t chunk = std::min(remaining, static_cast<std::size_t>(INT_MAX));
        std::size_t sent = 0;
        const HRESULT hr = Send(PendingSend.data() + PendingSendOffset, chunk, &sent);
        if(FAILED(hr)) {
            if(hr == HRESULT_FROM_WIN32(WSAEWOULDBLOCK)) return S_FALSE;
            return hr;
        }
        if(sent == 0) {
            return NonBlocking ? S_FALSE : E_FAIL;
        }
        PendingSendOffset += sent;
        if(sentNow) *sentNow += sent;
    }

    PendingSend.clear();
    PendingSendOffset = 0;
    return S_OK;
}

HRESULT TcpSocket::WaitWritable(std::uint32_t timeoutMilliseconds, bool* ready) noexcept {
    if(ready) *ready = false;
    if(!IsOpen()) return E_UNEXPECTED;

    fd_set writeSet;
    fd_set exceptSet;
    FD_ZERO(&writeSet);
    FD_ZERO(&exceptSet);
    FD_SET(Handle, &writeSet);
    FD_SET(Handle, &exceptSet);

    timeval timeout{};
    bool infinite = timeoutMilliseconds == INFINITE;
    if(!infinite) {
        timeout.tv_sec = static_cast<long>(timeoutMilliseconds / 1000u);
        timeout.tv_usec = static_cast<long>((timeoutMilliseconds % 1000u) * 1000u);
    }

    const int result = ::select(0, nullptr, &writeSet, &exceptSet, infinite ? nullptr : &timeout);
    if(result == SOCKET_ERROR) return detail::wsaErrorToHresult(WSAGetLastError());
    if(ready) *ready = result > 0 && (FD_ISSET(Handle, &writeSet) || FD_ISSET(Handle, &exceptSet));
    return S_OK;
}

HRESULT TcpSocket::Receive(std::uint8_t* buffer, std::size_t capacity, std::size_t* received) noexcept {
    if(received) *received = 0;
    if(!IsOpen()) return E_UNEXPECTED;
    if(!buffer || capacity == 0) return E_INVALIDARG;
    if(capacity > static_cast<std::size_t>(INT_MAX)) return E_INVALIDARG;

    const int result = ::recv(
        Handle,
        reinterpret_cast<char*>(buffer),
        static_cast<int>(capacity),
        0);
    if(result == SOCKET_ERROR) return detail::wsaErrorToHresult(WSAGetLastError());
    if(received) *received = static_cast<std::size_t>(result);
    if(result == 0 && SendShutdown && State == ConnectionState::Disconnecting) {
        // 本地已半关闭发送且对端也发送 FIN：双向流均已结束，连接状态回到 Closed
        // （句柄仍由对象持有，直到显式 Close/析构；Close 会释放句柄与 Winsock 引用）。
        State = ConnectionState::Closed;
    }
    return S_OK;
}

HRESULT TcpSocket::Shutdown(TcpShutdownMode mode) noexcept {
    if(mode != TcpShutdownMode::Receive && mode != TcpShutdownMode::Send &&
       mode != TcpShutdownMode::Both) {
        return E_INVALIDARG;
    }
    if(!IsOpen()) return E_UNEXPECTED;
    if(State != ConnectionState::Connected && State != ConnectionState::Disconnecting) {
        return HRESULT_FROM_WIN32(WSAENOTCONN);
    }

    const bool affectsReceive = mode == TcpShutdownMode::Receive || mode == TcpShutdownMode::Both;
    const bool affectsSend = mode == TcpShutdownMode::Send || mode == TcpShutdownMode::Both;
    if((!affectsReceive || ReceiveShutdown) && (!affectsSend || SendShutdown)) return S_OK;

    if(affectsSend && HasPendingSend()) {
        const HRESULT flushHr = FlushPendingSend();
        if(FAILED(flushHr)) return flushHr;
        if(flushHr == S_FALSE) return S_FALSE;
    }

    int how = static_cast<int>(mode);
    if(mode == TcpShutdownMode::Both) {
        if(ReceiveShutdown && !SendShutdown) how = SD_SEND;
        else if(SendShutdown && !ReceiveShutdown) how = SD_RECEIVE;
    }
    if(::shutdown(Handle, how) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }

    if(affectsReceive) ReceiveShutdown = true;
    if(affectsSend) {
        SendShutdown = true;
        if(State == ConnectionState::Connected || State == ConnectionState::Disconnecting) {
            State = ConnectionState::Disconnecting;
        }
    }
    return S_OK;
}

HRESULT TcpSocket::ShutdownSend() noexcept {
    return Shutdown(TcpShutdownMode::Send);
}

HRESULT TcpSocket::ShutdownReceive() noexcept {
    return Shutdown(TcpShutdownMode::Receive);
}

HRESULT TcpSocket::GetLocalEndpoint(NetEndpoint* out) const noexcept {
    if(!out) return E_POINTER;
    if(!IsOpen()) return E_UNEXPECTED;

    sockaddr_storage address{};
    int length = static_cast<int>(sizeof(address));
    if(::getsockname(Handle, reinterpret_cast<sockaddr*>(&address), &length) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return detail::formatEndpoint(address, length, *out);
}

HRESULT TcpSocket::GetRemoteEndpoint(NetEndpoint* out) const noexcept {
    if(!out) return E_POINTER;
    if(!IsOpen()) return E_UNEXPECTED;

    sockaddr_storage address{};
    int length = static_cast<int>(sizeof(address));
    if(::getpeername(Handle, reinterpret_cast<sockaddr*>(&address), &length) == SOCKET_ERROR) {
        return detail::wsaErrorToHresult(WSAGetLastError());
    }
    return detail::formatEndpoint(address, length, *out);
}
} // namespace net
} // namespace G2E

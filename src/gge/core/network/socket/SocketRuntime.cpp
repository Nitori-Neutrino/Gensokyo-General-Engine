#include "network/socket/SocketRuntime.h"

#include <cstring>
#include <mutex>
#include <utility>

namespace G2E {
namespace net {
namespace detail {
namespace {
struct WinsockRuntime {
    std::mutex Mutex;
    std::uint32_t ActiveSessions = 0;
    std::uint64_t StartupCount = 0;
    std::uint64_t CleanupCount = 0;
    bool Initialized = false;
    bool CompatibilityReferenceHeld = false;
    int LastStartupError = 0;
};

WinsockRuntime& winsockRuntime() {
    // 故意不析构：避免全局 Socket 对象在静态析构期访问已销毁的互斥量。
    // 所有调用方均在 try/catch 内调用，首次分配失败返回 E_FAIL/空安全结果而非 terminate。
    static WinsockRuntime* runtime = new WinsockRuntime();
    return *runtime;
}

bool acquireWinsockLocked(WinsockRuntime& runtime) noexcept {
    if(!runtime.Initialized) {
        WSADATA data{};
        ++runtime.StartupCount;
        const int result = ::WSAStartup(MAKEWORD(2, 2), &data);
        if(result != 0) {
            runtime.LastStartupError = result;
            return false;
        }
        runtime.Initialized = true;
        runtime.LastStartupError = 0;
    }
    ++runtime.ActiveSessions;
    return true;
}

void releaseWinsockLocked(WinsockRuntime& runtime) noexcept {
    if(runtime.ActiveSessions == 0) return;
    --runtime.ActiveSessions;
    if(runtime.ActiveSessions == 0 && runtime.Initialized) {
        ::WSACleanup();
        runtime.Initialized = false;
        ++runtime.CleanupCount;
    }
}

void fillWildcard(const NetEndpoint& endpoint, bool passive, AddressFamily family,
                  ResolvedAddress& out) noexcept {
    if(family == AddressFamily::IPv6) {
        auto* address = reinterpret_cast<sockaddr_in6*>(&out.storage);
        address->sin6_family = AF_INET6;
        address->sin6_port = htons(endpoint.port);
        address->sin6_addr = passive ? in6addr_any : in6addr_loopback;
        out.length = static_cast<int>(sizeof(sockaddr_in6));
    } else {
        auto* address = reinterpret_cast<sockaddr_in*>(&out.storage);
        address->sin_family = AF_INET;
        address->sin_port = htons(endpoint.port);
        address->sin_addr.s_addr = htonl(passive ? INADDR_ANY : INADDR_LOOPBACK);
        out.length = static_cast<int>(sizeof(sockaddr_in));
    }
}
} // namespace

bool acquireWinsock() noexcept {
    try {
        auto& runtime = winsockRuntime();
        std::lock_guard<std::mutex> lock(runtime.Mutex);
        return acquireWinsockLocked(runtime);
    } catch(...) {
        return false;
    }
}

void releaseWinsock() noexcept {
    try {
        auto& runtime = winsockRuntime();
        std::lock_guard<std::mutex> lock(runtime.Mutex);
        releaseWinsockLocked(runtime);
    } catch(...) {
    }
}

bool ensureWinsock() noexcept {
    try {
        auto& runtime = winsockRuntime();
        std::lock_guard<std::mutex> lock(runtime.Mutex);
        if(runtime.CompatibilityReferenceHeld) return runtime.Initialized;
        if(!acquireWinsockLocked(runtime)) return false;
        runtime.CompatibilityReferenceHeld = true;
        return true;
    } catch(...) {
        return false;
    }
}

void shutdownWinsock() noexcept {
    try {
        auto& runtime = winsockRuntime();
        std::lock_guard<std::mutex> lock(runtime.Mutex);
        if(!runtime.CompatibilityReferenceHeld) return;
        runtime.CompatibilityReferenceHeld = false;
        releaseWinsockLocked(runtime);
    } catch(...) {
    }
}

WinsockRuntimeStats getWinsockRuntimeStats() noexcept {
    try {
        auto& runtime = winsockRuntime();
        std::lock_guard<std::mutex> lock(runtime.Mutex);
        WinsockRuntimeStats stats;
        stats.activeSessions = runtime.ActiveSessions;
        stats.initialized = runtime.Initialized;
        stats.compatibilityReferenceHeld = runtime.CompatibilityReferenceHeld;
        stats.startupCount = runtime.StartupCount;
        stats.cleanupCount = runtime.CleanupCount;
        stats.lastStartupError = runtime.LastStartupError;
        return stats;
    } catch(...) {
        return WinsockRuntimeStats{};
    }
}

HRESULT wsaErrorToHresult(int error) noexcept {
    if(error == 0) return E_FAIL;
    return HRESULT_FROM_WIN32(static_cast<DWORD>(error));
}

int toNativeAddressFamily(AddressFamily family) noexcept {
    switch(family) {
        case AddressFamily::IPv4: return AF_INET;
        case AddressFamily::IPv6: return AF_INET6;
        case AddressFamily::Unspecified:
        default: return AF_UNSPEC;
    }
}

AddressFamily fromNativeAddressFamily(int family) noexcept {
    if(family == AF_INET) return AddressFamily::IPv4;
    if(family == AF_INET6) return AddressFamily::IPv6;
    return AddressFamily::Unspecified;
}

bool resolveEndpoint(const NetEndpoint& endpoint, int socketType, int protocol, bool passive,
                     ResolvedAddress& out) noexcept {
    out = ResolvedAddress{};
    WinsockLease winsock;
    if(!winsock.valid()) return false;

    const int requestedFamily = toNativeAddressFamily(endpoint.family);
    if(endpoint.family != AddressFamily::Unspecified && requestedFamily == AF_UNSPEC) return false;

    const bool emptyHost = endpoint.host.empty() || endpoint.host == "*";
    const bool ipv4Wildcard = endpoint.host == "0.0.0.0";
    const bool ipv6Wildcard = endpoint.host == "::" || endpoint.host == "[::]";
    if(emptyHost || ipv4Wildcard || ipv6Wildcard) {
        AddressFamily family = endpoint.family;
        if(ipv4Wildcard) {
            if(family == AddressFamily::IPv6) return false;
            family = AddressFamily::IPv4;
        } else if(ipv6Wildcard) {
            if(family == AddressFamily::IPv4) return false;
            family = AddressFamily::IPv6;
        } else if(family == AddressFamily::Unspecified) {
            // 保持既有 API 语义：未指定地址族的通配/回环端点默认使用 IPv4。
            family = AddressFamily::IPv4;
        }
        fillWildcard(endpoint, passive, family, out);
        return true;
    }

    addrinfo hints{};
    hints.ai_family = requestedFamily;
    hints.ai_socktype = socketType;
    hints.ai_protocol = protocol;
    hints.ai_flags = AI_NUMERICSERV;

    addrinfo* result = nullptr;
    const int error = ::getaddrinfo(endpoint.host.c_str(), nullptr, &hints, &result);
    if(error != 0 || result == nullptr) {
        if(result) ::freeaddrinfo(result);
        return false;
    }

    const bool hostLooksIpv6 = endpoint.host.find(':') != std::string::npos;
    const addrinfo* chosen = nullptr;
    if(endpoint.family == AddressFamily::Unspecified && !hostLooksIpv6) {
        // DNS 同时存在 A/AAAA 且未指定 family 时优先 IPv4，保持旧行为兼容；
        // 仅 AAAA 的主机仍会正确落到 IPv6。
        for(const addrinfo* it = result; it != nullptr; it = it->ai_next) {
            if(it->ai_family == AF_INET) {
                chosen = it;
                break;
            }
        }
    }
    if(!chosen) {
        for(const addrinfo* it = result; it != nullptr; it = it->ai_next) {
            if(it->ai_family == AF_INET || it->ai_family == AF_INET6) {
                chosen = it;
                break;
            }
        }
    }
    if(!chosen || chosen->ai_addr == nullptr || chosen->ai_addrlen <= 0 ||
       static_cast<std::size_t>(chosen->ai_addrlen) > sizeof(sockaddr_storage)) {
        ::freeaddrinfo(result);
        return false;
    }

    std::memcpy(&out.storage, chosen->ai_addr, static_cast<std::size_t>(chosen->ai_addrlen));
    out.length = static_cast<int>(chosen->ai_addrlen);
    ::freeaddrinfo(result);

    if(out.storage.ss_family == AF_INET) {
        reinterpret_cast<sockaddr_in*>(&out.storage)->sin_port = htons(endpoint.port);
    } else if(out.storage.ss_family == AF_INET6) {
        reinterpret_cast<sockaddr_in6*>(&out.storage)->sin6_port = htons(endpoint.port);
    } else {
        out = ResolvedAddress{};
        return false;
    }
    return true;
}

// noexcept 接口不返回含字符串的结构体：所有可能抛异常的字符串分配都在函数内捕获，
// 并通过 HRESULT 报告；失败时保持 out 不变。
HRESULT formatEndpoint(const sockaddr_storage& address, int addressLength, NetEndpoint& out) noexcept {
    if(addressLength <= 0 || static_cast<std::size_t>(addressLength) > sizeof(sockaddr_storage)) {
        return E_INVALIDARG;
    }
    WinsockLease winsock;
    if(!winsock.valid()) return HRESULT_FROM_WIN32(WSASYSNOTREADY);

    const AddressFamily family = fromNativeAddressFamily(address.ss_family);
    std::uint16_t port = 0;
    if(family == AddressFamily::IPv4) {
        port = ntohs(reinterpret_cast<const sockaddr_in*>(&address)->sin_port);
    } else if(family == AddressFamily::IPv6) {
        port = ntohs(reinterpret_cast<const sockaddr_in6*>(&address)->sin6_port);
    } else {
        return E_INVALIDARG;
    }

    char host[128]{};
    const int error = ::getnameinfo(
        reinterpret_cast<const sockaddr*>(&address),
        addressLength,
        host,
        static_cast<DWORD>(sizeof(host)),
        nullptr,
        0,
        NI_NUMERICHOST);
    if(error != 0) return wsaErrorToHresult(error);

    try {
        NetEndpoint endpoint;
        endpoint.host = host;
        endpoint.port = port;
        endpoint.family = family;
        out = std::move(endpoint);
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}
} // namespace detail
} // namespace net
} // namespace G2E

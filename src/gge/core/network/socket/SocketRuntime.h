#ifndef GENSOKYO_GENERAL_ENGINE_SOCKET_RUNTIME_HEADER
#define GENSOKYO_GENERAL_ENGINE_SOCKET_RUNTIME_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <winsock2.h>
#include <ws2tcpip.h>

#include <cstdint>
#include <string>

#include "network/socket/NetTransport.h"

namespace G2E {
namespace net {
namespace detail {
// 进程级 Winsock 生命周期：所有 Socket 句柄持有期间各自占有一个引用，
// 最后一个引用释放时调用 WSACleanup；地址解析等短操作使用 WinsockLease。
// 这样多 Socket/多线程共享同一份 WSAStartup/WSACleanup，不会提前清理或泄漏。
struct WinsockRuntimeStats {
    std::uint32_t activeSessions = 0;
    bool initialized = false;
    bool compatibilityReferenceHeld = false;
    std::uint64_t startupCount = 0;
    std::uint64_t cleanupCount = 0;
    int lastStartupError = 0;
};

bool acquireWinsock() noexcept;
void releaseWinsock() noexcept;
// 兼容旧接口：建立一次性进程级引用（直到 shutdownWinsock 才释放）；
// 新代码应使用 WinsockLease 或直接持有 TcpSocket/UdpSocket。
bool ensureWinsock() noexcept;
void shutdownWinsock() noexcept;
WinsockRuntimeStats getWinsockRuntimeStats() noexcept;

// noexcept RAII Winsock 引用；析构时配对释放。
class WinsockLease {
public:
    WinsockLease() noexcept : Active(acquireWinsock()) {}
    ~WinsockLease() { if(Active) releaseWinsock(); }
    WinsockLease(const WinsockLease&) = delete;
    WinsockLease& operator=(const WinsockLease&) = delete;
    WinsockLease(WinsockLease&& other) noexcept : Active(other.Active) {other.Active = false;}
    WinsockLease& operator=(WinsockLease&& other) noexcept {
        if(this != &other) {
            if(Active) releaseWinsock();
            Active = other.Active;
            other.Active = false;
        }
        return *this;
    }
    [[nodiscard]] bool valid() const noexcept {return Active;}
    explicit operator bool() const noexcept {return Active;}
private:
    bool Active = false;
};

HRESULT wsaErrorToHresult(int error) noexcept;

// 与 Winsock 地址族常量互转；未知值返回 AF_UNSPEC / AddressFamily::Unspecified。
int toNativeAddressFamily(AddressFamily family) noexcept;
AddressFamily fromNativeAddressFamily(int family) noexcept;

// 解析后的统一地址容器：实际地址始终保存在 sockaddr_storage 中，length 为有效长度。
struct ResolvedAddress {
    sockaddr_storage storage{};
    int length = 0;
};

// 支持 IPv4/IPv6 的地址解析（host 为空或 "*" 时按 passive 生成通配/回环地址）。
bool resolveEndpoint(const NetEndpoint& endpoint, int socketType, int protocol, bool passive,
                     ResolvedAddress& out) noexcept;
// 将 sockaddr_storage 格式化为 NetEndpoint（host 为不带方括号的数字形式）；
// 字符串分配失败时返回 E_OUTOFMEMORY。
HRESULT formatEndpoint(const sockaddr_storage& address, int addressLength, NetEndpoint& out) noexcept;
} // namespace detail
} // namespace net
} // namespace G2E
#endif

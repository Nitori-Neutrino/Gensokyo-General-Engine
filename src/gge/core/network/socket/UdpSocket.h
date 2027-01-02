#ifndef GENSOKYO_GENERAL_ENGINE_UDP_SOCKET_HEADER
#define GENSOKYO_GENERAL_ENGINE_UDP_SOCKET_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <winsock2.h>

#include "network/socket/NetTransport.h"

#include <cstddef>
#include <cstdint>

namespace G2E {
namespace net {
// 保守兼容 IPv4/IPv6 的最大 UDP 单数据报 payload；超出由调用方分片或改用可靠层。
static constexpr std::size_t kMaxUdpDatagramBytes = 65507;

struct UdpSocketStats {
    std::uint64_t sentDatagrams = 0;
    std::uint64_t sentBytes = 0;
    std::uint64_t receivedDatagrams = 0;
    std::uint64_t receivedBytes = 0;
    std::uint64_t receiveWouldBlock = 0;
    std::uint64_t sendErrors = 0;
    std::uint64_t receiveErrors = 0;
    std::uint64_t truncatedDatagrams = 0;
};

// UDP 数据报 Socket：实现 INetTransport 的最小生命周期接口，但发送/接收是
// 数据报语义（SendTo / ReceiveFrom），不会把 TCP 字节流方法或 HTTP 方法混进基类。
// 轻量对象直接持有 SOCKET，由类自身 RAII 析构关闭，构造与移动均不分配内存。
//
// 阻塞/非阻塞约定：
// - 阻塞（默认）：ReceiveFrom 等待一个数据报或 SO_RCVTIMEO 超时；
//   SendTo 等待发送缓冲可写或 SO_SNDTIMEO 超时。
// - 非阻塞（SetNonBlocking(true)）：ReceiveFrom 无数据返回 S_FALSE（received=0
//   且统计 receiveWouldBlock 递增）；SendTo 缓冲满/不可立即发送返回
//   HRESULT_FROM_WIN32(WSAEWOULDBLOCK)。
// 移动语义：移动构造/赋值转移句柄、地址族、非阻塞标志与统计；被移出的对象回到
// 全新默认状态（句柄无效、地址族 Unspecified、非阻塞=false、统计清零），可重新 Open。
class UdpSocket final : public INetTransport {
public:
    UdpSocket() noexcept;
    ~UdpSocket() override;
    UdpSocket(const UdpSocket&) = delete;
    UdpSocket& operator=(const UdpSocket&) = delete;
    UdpSocket(UdpSocket&& other) noexcept;
    UdpSocket& operator=(UdpSocket&& other) noexcept;

    HRESULT Open() noexcept override;
    // 显式按地址族创建底层 Socket；无参 Open() 等价于 Open(AddressFamily::IPv4)。
    HRESULT Open(AddressFamily family) noexcept;
    void Close() noexcept override;
    [[nodiscard]] bool IsOpen() const noexcept override;

    // 已打开 Socket 的地址族必须与 local 一致，否则返回 WSAEAFNOSUPPORT；
    // IPv6 请先调用 Open(AddressFamily::IPv6)。BindAny 绑定 IPv4 INADDR_ANY。
    HRESULT Bind(const NetEndpoint& local, bool reuseAddress = false) noexcept;
    HRESULT BindAny(std::uint16_t port = 0, bool reuseAddress = false) noexcept;

    HRESULT SetBroadcast(bool enabled) noexcept;
    // 必须在已打开 Socket 上调用；Close 后恢复阻塞默认值。
    HRESULT SetNonBlocking(bool enabled) noexcept;
    [[nodiscard]] bool isNonBlocking() const noexcept {return NonBlocking;}
    HRESULT SetReceiveTimeout(std::uint32_t timeoutMilliseconds) noexcept;

    // 发送一个完整数据报；size 必须 <= 65507（保守兼容 IPv4/IPv6 的最大单数据报）。
    HRESULT SendTo(const std::uint8_t* data, std::size_t size, const NetEndpoint& remote,
                   std::size_t* sent = nullptr) noexcept;

    // 接收一个数据报；非阻塞模式下无数据返回 S_FALSE（received=0）。
    HRESULT ReceiveFrom(std::uint8_t* buffer, std::size_t capacity,
                        std::size_t* received = nullptr, NetEndpoint* remote = nullptr) noexcept;

    HRESULT GetLocalEndpoint(NetEndpoint* out) const noexcept;

    [[nodiscard]] const UdpSocketStats& getStats() const noexcept {return Stats;}
    void resetStats() noexcept {Stats = UdpSocketStats{};}

private:
    HRESULT openForFamily(AddressFamily family) noexcept;

    SOCKET Handle = INVALID_SOCKET;
    AddressFamily Family = AddressFamily::Unspecified;
    bool NonBlocking = false;
    UdpSocketStats Stats{};
};
} // namespace net
} // namespace G2E
#endif

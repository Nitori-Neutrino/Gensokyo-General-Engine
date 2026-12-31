#ifndef GENSOKYO_GENERAL_ENGINE_NET_TRANSPORT_HEADER
#define GENSOKYO_GENERAL_ENGINE_NET_TRANSPORT_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cstdint>
#include <string>

namespace G2E {
namespace net {
// 统一端点地址族。Unspecified 表示由 host 推断（IPv6 字面量使用 IPv6，其余按
// 既有 IPv4 语义解析，DNS 同时存在 A/AAAA 时优先 IPv4）。
enum class AddressFamily : std::uint8_t {
    Unspecified = 0,
    IPv4,
    IPv6
};

// 底层网络端点：host 不带 IPv6 方括号（如 "::1"）；host 为空表示任意本地地址
// （bind/listen）或回环地址（connect）；port=0 表示让系统分配临时端口。
struct NetEndpoint {
    std::string host;
    std::uint16_t port = 0;
    AddressFamily family = AddressFamily::Unspecified;

    friend bool operator==(const NetEndpoint& lhs, const NetEndpoint& rhs) noexcept {
        return lhs.host == rhs.host && lhs.port == rhs.port && lhs.family == rhs.family;
    }
    friend bool operator!=(const NetEndpoint& lhs, const NetEndpoint& rhs) noexcept {
        return !(lhs == rhs);
    }
};

// 所有网络传输共享的最小底层接口。
// 刻意不包含 Send/Receive 等协议专用方法：UDP 数据报、TCP 字节流和 HTTP
// 各自实现不同的收发语义，HTTP 不应继承一个包含大量 Socket 方法的大基类。
class INetTransport {
public:
    virtual ~INetTransport() = default;

    virtual HRESULT Open() = 0;
    virtual void Close() noexcept = 0;
    [[nodiscard]] virtual bool IsOpen() const noexcept = 0;
};
} // namespace net
} // namespace G2E
#endif

#ifndef GENSOKYO_GENERAL_ENGINE_TLS_CLIENT_HEADER
#define GENSOKYO_GENERAL_ENGINE_TLS_CLIENT_HEADER
#pragma once

#include "network/socket/TcpSocket.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>

namespace G2E {
namespace net {
// TLS 证书验证与握手策略。
// 默认 verifyCertificateChain=true 且 verifyHostname=true：不做系统根信任的服务器证书
// 会被拒绝，证书 SAN/CN 与 host 不匹配也会被拒绝（返回 CERT_E_* HRESULT）。
// checkRevocation=false 时忽略“吊销状态未知”（离线环境友好），但仍按已获取的
// 吊销信息拒绝已吊销证书；true 时要求吊销检查成功。
struct TlsClientOptions {
    bool verifyCertificateChain = true;
    bool verifyHostname = true;
    bool checkRevocation = false;
    // 0 表示沿用 TcpSocket 现有超时；非 0 表示握手总超时（毫秒）。
    std::uint32_t timeoutMilliseconds = 0;
    // 可选取消标志（如 HttpCancelToken 的原子指针），握手循环按 100ms 切片检查；
    // 置位后握手返回 HRESULT_FROM_WIN32(ERROR_CANCELLED)。
    const std::atomic<bool>* cancelFlag = nullptr;
};

// 基于 Windows SChannel 的 TLS 客户端字节流：在已连接的 TcpSocket 上完成握手并收发
// 明文；HTTP 请求/响应语义由 HttpClient / HttpResponseParser 负责。
class TlsClient {
public:
    TlsClient() noexcept;
    ~TlsClient();
    TlsClient(const TlsClient&) = delete;
    TlsClient& operator=(const TlsClient&) = delete;
    TlsClient(TlsClient&&) = delete;
    TlsClient& operator=(TlsClient&&) = delete;

    // host 用于 SNI 与服务器证书校验；握手失败返回对应 SECURITY_STATUS/CERT_E_*（HRESULT）。
    HRESULT Handshake(TcpSocket& socket, const std::string& host) noexcept;
    HRESULT Handshake(TcpSocket& socket, const std::string& host,
                      const TlsClientOptions& options) noexcept;
    HRESULT SendAll(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT Receive(std::uint8_t* buffer, std::size_t capacity, std::size_t* received) noexcept;
    void Close() noexcept;

    [[nodiscard]] bool IsOpen() const noexcept;

private:
    struct Impl;
    std::unique_ptr<Impl> ImplPtr;
};
} // namespace net
} // namespace G2E
#endif

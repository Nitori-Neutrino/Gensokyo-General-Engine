#ifndef GENSOKYO_GENERAL_ENGINE_HTTP_CLIENT_HEADER
#define GENSOKYO_GENERAL_ENGINE_HTTP_CLIENT_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "network/http/HttpRequest.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>

namespace G2E {
namespace net {
// HTTP/1.1 客户端（独立协议层，不继承 INetTransport/任何 Socket 类）。
// http:// 经 TcpSocket 传输，https:// 经 SChannel TLS 传输；响应由
// HttpResponseParser 增量解析（支持 chunked、1xx、自动跟随 3xx 重定向、
// Keep-Alive 连接复用、总超时、取消令牌、流式 body 回调与下载进度）。
// 实例内部连接池有互斥保护；不同线程可并发 Execute（各自获得独立连接）。
class HttpClient {
public:
    explicit HttpClient(std::uint32_t defaultTimeoutMilliseconds = 30000);
    ~HttpClient() noexcept;
    HttpClient(const HttpClient&) = delete;
    HttpClient& operator=(const HttpClient&) = delete;

    // defaultTimeoutMilliseconds=0 表示不设总超时；请求 timeoutMilliseconds=0 时继承该值。
    // 超时覆盖整次 Execute（包括所有重定向跳转）。
    void setDefaultTimeout(std::uint32_t timeoutMilliseconds) noexcept;
    [[nodiscard]] std::uint32_t getDefaultTimeout() const noexcept;

    // 默认开启 HTTP/1.1 Keep-Alive；关闭时立即关闭所有空闲连接并发送 Connection: close。
    void setKeepAliveEnabled(bool enabled) noexcept;
    [[nodiscard]] bool isKeepAliveEnabled() const noexcept;
    void setMaxIdleConnections(std::size_t maxConnections) noexcept;
    [[nodiscard]] std::size_t getMaxIdleConnections() const noexcept;
    // 默认单响应体上限 64 MiB；请求的 maxResponseBytes 非 0 时覆盖。
    void setMaxResponseBytes(std::size_t maxResponseBytes) noexcept;
    [[nodiscard]] std::size_t getMaxResponseBytes() const noexcept;

    // 主动关闭所有空闲 Keep-Alive 连接；返回当前空闲连接数/复用统计（测试/诊断）。
    void clearConnections() noexcept;
    [[nodiscard]] std::size_t getConnectionCount() const noexcept;
    [[nodiscard]] std::uint64_t getNewConnectionCount() const noexcept;
    [[nodiscard]] std::uint64_t getReusedConnectionCount() const noexcept;
    void resetConnectionStats() noexcept;

    HRESULT Execute(const HttpRequest& request, HttpResponse& response) noexcept;
    HRESULT Get(const std::string& url, HttpResponse& response) noexcept;
    HRESULT Post(const std::string& url, const std::string& body,
                 const std::string& contentType, HttpResponse& response) noexcept;

private:
    struct Impl;
    std::unique_ptr<Impl> ImplPtr;
};
} // namespace net
} // namespace G2E
#endif

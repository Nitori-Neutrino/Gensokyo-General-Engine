#ifndef GENSOKYO_GENERAL_ENGINE_HTTP_REQUEST_HEADER
#define GENSOKYO_GENERAL_ENGINE_HTTP_REQUEST_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <string>
#include <vector>

namespace G2E {
namespace net {
// 请求取消令牌：默认空表示不可取消；makeHttpCancelToken() 创建共享令牌后，
// 任意线程可调用 cancelHttpRequest()，HttpClient 在连接/握手/收发各阶段检查。
using HttpCancelToken = std::shared_ptr<std::atomic<bool>>;
[[nodiscard]] inline HttpCancelToken makeHttpCancelToken() {
    try {
        return std::make_shared<std::atomic<bool>>(false);
    } catch(...) {
        return {};
    }
}
inline void cancelHttpRequest(const HttpCancelToken& token) noexcept {
    if(token) token->store(true, std::memory_order_release);
}
[[nodiscard]] inline bool isHttpRequestCancelled(const HttpCancelToken& token) noexcept {
    return token && token->load(std::memory_order_acquire);
}

// 下载进度快照：bytesReceived 为已解码的响应体字节数；totalBytesKnown 表示
// 响应头给出了 Content-Length（chunked/连接关闭边界时为 false）。
struct HttpDownloadProgress {
    std::uint64_t bytesReceived = 0;
    std::uint64_t totalBytes = 0;
    bool totalBytesKnown = false;
};

// 增量响应体回调：按到达顺序接收解码后的 body 片段（chunked 已解帧）；
// 返回 false 会取消请求并使 Execute 返回 ERROR_CANCELLED。
using HttpBodyChunkCallback = std::function<bool(const std::uint8_t* data, std::size_t size)>;
using HttpProgressCallback = std::function<void(const HttpDownloadProgress& progress)>;

enum class HttpMethod : std::uint8_t {
    Get = 0,
    Post,
    Put,
    Patch,
    Delete,
    Head,
    Options
};

struct HttpHeader {
    std::string name;
    std::string value;
};

struct HttpUrl {
    std::string scheme; // "http" / "https"
    std::string host;
    std::uint16_t port = 0;
    // 规范化后的 origin-form 请求目标：包含 ?query，不包含 #fragment。
    std::string path = "/";

    [[nodiscard]] bool secure() const noexcept {return scheme == "https";}
    [[nodiscard]] std::uint16_t effectivePort() const noexcept {
        if(port != 0) return port;
        return secure() ? 443 : 80;
    }
};

struct HttpRequest {
    HttpMethod method = HttpMethod::Get;
    std::string url;
    std::vector<HttpHeader> headers;
    std::string body;
    // 0 表示使用 HttpClient 的默认超时；显式非 0 值覆盖默认值（0 且客户端默认也为 0 表示不限时）。
    std::uint32_t timeoutMilliseconds = 0;
    // 0 表示使用 HttpClient 的默认响应体上限（默认 64 MiB）。
    std::size_t maxResponseBytes = 0;
    // HttpClient 是否允许持久连接（Connection: keep-alive）；显式 Connection 头优先。
    bool keepAlive = true;
    // true 时响应体不写入 HttpResponse.body，仅通过 onBodyData 交付，但仍计入大小限制与进度。
    bool streamBody = false;
    // TLS 验证策略（仅 https:// 生效）；默认要求完整证书链与主机名校验。
    bool verifyTlsCertificate = true;
    bool verifyTlsHostname = true;
    bool checkTlsRevocation = false;
    // 可选取消令牌与下载回调。
    HttpCancelToken cancelToken;
    HttpBodyChunkCallback onBodyData;
    HttpProgressCallback onProgress;
};

struct HttpResponse {
    int statusCode = 0;
    int httpVersionMajor = 1;
    int httpVersionMinor = 1;
    std::string reason;
    std::vector<HttpHeader> headers;
    std::string body;
    // 实际解码后的响应体字节数（streamBody=true 时 body 为空但该值仍准确）。
    std::uint64_t bodyBytesReceived = 0;
};

[[nodiscard]] const char* httpMethodName(HttpMethod method) noexcept;

// 解析并规范化 http://host[:port][/path]、http://[ipv6][:port][/path] 或 https://...；
// 拒绝控制字符/空白与非法 authority，host 小写且不带方括号，path 去除 fragment、
// 规范为 origin-form 并消解 . / .. 路径段。
[[nodiscard]] bool parseHttpUrl(const std::string& url, HttpUrl& out) noexcept;

// 校验并构造完整 HTTP/1.1 请求（自动补充 Host / Connection: close / Content-Length）；
// 非法 Header 名称/值、重复或与 body 不一致的 Content-Length、非法请求目标返回 E_INVALIDARG。
[[nodiscard]] HRESULT buildHttpRequest(const HttpRequest& request, const HttpUrl& url,
                                        std::string& out) noexcept;
// 兼容便捷接口：校验或分配失败时返回空字符串。
[[nodiscard]] std::string buildHttpRequest(const HttpRequest& request, const HttpUrl& url);

// 解析 HTTP 状态行与响应头（不包含 body）；head 为 \r\n\r\n 之前的内容。
[[nodiscard]] bool parseHttpResponseHead(const std::string& head, HttpResponse& out) noexcept;

// 解析完整 HTTP 响应（支持 1xx 临时响应、Content-Length、chunked 与连接关闭边界）。
[[nodiscard]] bool parseHttpResponse(const std::string& rawResponse, HttpResponse& out) noexcept;

// 大小写无关地查找响应/请求头；找不到返回 nullptr。
[[nodiscard]] const std::string* findHttpHeader(const std::vector<HttpHeader>& headers, const char* name) noexcept;
} // namespace net
} // namespace G2E
#endif

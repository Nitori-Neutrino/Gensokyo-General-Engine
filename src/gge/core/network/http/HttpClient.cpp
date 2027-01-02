#include "network/http/HttpClient.h"
#include "network/http/HttpResponseParser.h"
#include "network/http/TlsClient.h"
#include "network/socket/TcpSocket.h"

#include <algorithm>
#include <cctype>
#include <chrono>
#include <cstring>
#include <limits>
#include <memory>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
namespace net {
namespace {
constexpr std::size_t kDefaultMaxResponseBytes = 64u * 1024u * 1024u;
// 原始字节上限额外留出头部/分块帧开销，避免合法的最大 body 被误判。
constexpr std::size_t kRawResponseOverheadBytes = 1024u * 1024u;
constexpr int kMaxRedirects = 10;
constexpr std::uint32_t kCancelPollMilliseconds = 100u;

bool equalsIgnoreCase(const std::string& lhs, const char* rhs) noexcept {
    if(!rhs) return false;
    const std::size_t length = std::strlen(rhs);
    if(lhs.size() != length) return false;
    for(std::size_t i = 0; i < length; ++i) {
        const unsigned char a = static_cast<unsigned char>(lhs[i]);
        const unsigned char b = static_cast<unsigned char>(rhs[i]);
        if(std::tolower(a) != std::tolower(b)) return false;
    }
    return true;
}

std::string trimAscii(const std::string& text) {
    std::size_t begin = 0;
    while(begin < text.size() &&
          (text[begin] == ' ' || text[begin] == '\t' || text[begin] == '\r' || text[begin] == '\n')) {
        ++begin;
    }
    std::size_t end = text.size();
    while(end > begin &&
          (text[end - 1] == ' ' || text[end - 1] == '\t' || text[end - 1] == '\r' || text[end - 1] == '\n')) {
        --end;
    }
    return text.substr(begin, end - begin);
}

bool isBodylessResponse(HttpMethod method, int statusCode) noexcept {
    return method == HttpMethod::Head || statusCode == 204 || statusCode == 304 ||
           (statusCode >= 100 && statusCode < 200);
}

bool parseContentLengthValue(const std::string& raw, std::size_t& out) noexcept {
    std::size_t begin = 0;
    while(begin < raw.size() && (raw[begin] == ' ' || raw[begin] == '\t')) ++begin;
    std::size_t end = raw.size();
    while(end > begin && (raw[end - 1] == ' ' || raw[end - 1] == '\t')) --end;
    if(begin == end) return false;

    const std::size_t maxValue = (std::numeric_limits<std::size_t>::max)();
    std::size_t value = 0;
    for(std::size_t i = begin; i < end; ++i) {
        const char c = raw[i];
        if(c < '0' || c > '9') return false;
        const std::size_t digit = static_cast<std::size_t>(c - '0');
        if(value > (maxValue - digit) / 10u) return false;
        value = value * 10u + digit;
    }
    out = value;
    return true;
}

// 最终防线：响应完整返回前再次核对 Content-Length 与实际接收字节数。
// HEAD/204/304/1xx 无响应体；Transfer-Encoding 优先于 Content-Length。
HRESULT validateResponseBodyLength(const HttpRequest& request, const HttpResponse& response) noexcept {
    if(isBodylessResponse(request.method, response.statusCode)) {
        return (response.body.empty() && response.bodyBytesReceived == 0)
            ? S_OK : HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }
    if(findHttpHeader(response.headers, "Transfer-Encoding") != nullptr) return S_OK;

    const std::string* rawContentLength = findHttpHeader(response.headers, "Content-Length");
    if(rawContentLength == nullptr) return S_OK;

    std::size_t expectedLength = 0;
    if(!parseContentLengthValue(*rawContentLength, expectedLength)) {
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }
    if(response.bodyBytesReceived != static_cast<std::uint64_t>(expectedLength)) {
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }
    return S_OK;
}

bool startsWithIgnoreCase(const std::string& text, const char* prefix) noexcept {
    if(!prefix) return false;
    const std::size_t length = std::strlen(prefix);
    if(text.size() < length) return false;
    for(std::size_t i = 0; i < length; ++i) {
        const unsigned char a = static_cast<unsigned char>(text[i]);
        const unsigned char b = static_cast<unsigned char>(prefix[i]);
        if(std::tolower(a) != std::tolower(b)) return false;
    }
    return true;
}

void stripUrlFragment(HttpUrl& url) {
    const std::size_t fragment = url.path.find('#');
    if(fragment != std::string::npos) {
        url.path.resize(fragment);
        if(url.path.empty()) url.path = "/";
    }
}

std::string urlAuthority(const HttpUrl& url) {
    std::string authority;
    if(url.host.find(':') != std::string::npos) {
        authority = "[" + url.host + "]";
    } else {
        authority = url.host;
    }
    const std::uint16_t defaultPort = url.secure() ? 443 : 80;
    if(url.effectivePort() != defaultPort) {
        authority += ':';
        authority += std::to_string(url.effectivePort());
    }
    return authority;
}

// 解析 Location：支持绝对 URL、协议相对 //host、根路径 /、查询 ? 与相对路径。
bool resolveRedirectUrl(const HttpUrl& base, const std::string& location, std::string& out) {
    const std::string target = trimAscii(location);
    if(target.empty()) return false;

    if(startsWithIgnoreCase(target, "http://") || startsWithIgnoreCase(target, "https://")) {
        out = target;
    } else if(target.size() >= 2 && target[0] == '/' && target[1] == '/') {
        out = base.scheme + ":" + target;
    } else if(target[0] == '/') {
        out = base.scheme + "://" + urlAuthority(base) + target;
    } else {
        std::string basePath = base.path;
        const std::size_t queryPos = basePath.find_first_of("?#");
        if(queryPos != std::string::npos) basePath.resize(queryPos);
        if(basePath.empty() || basePath[0] != '/') basePath = "/" + basePath;

        if(target[0] == '?') {
            out = base.scheme + "://" + urlAuthority(base) + basePath + target;
        } else {
            const std::size_t slash = basePath.rfind('/');
            const std::string directory = slash == std::string::npos ? "/" : basePath.substr(0, slash + 1);
            out = base.scheme + "://" + urlAuthority(base) + directory + target;
        }
    }

    const std::size_t fragment = out.find('#');
    if(fragment != std::string::npos) out.resize(fragment);
    return !out.empty();
}

void removeHeader(std::vector<HttpHeader>& headers, const char* name) {
    headers.erase(std::remove_if(headers.begin(), headers.end(), [name](const HttpHeader& header) {
        return equalsIgnoreCase(header.name, name);
    }), headers.end());
}

bool isRedirectStatus(int status) noexcept {
    return status == 301 || status == 302 || status == 303 || status == 307 || status == 308;
}

bool headerValueHasToken(const std::string& value, const char* token) noexcept {
    if(!token) return false;
    const std::size_t tokenLength = std::strlen(token);
    if(tokenLength == 0) return false;
    std::size_t start = 0;
    while(start <= value.size()) {
        const std::size_t comma = value.find(',', start);
        const std::size_t end = comma == std::string::npos ? value.size() : comma;
        std::size_t begin = start;
        while(begin < end && (value[begin] == ' ' || value[begin] == '\t')) ++begin;
        std::size_t trimmedEnd = end;
        while(trimmedEnd > begin &&
              (value[trimmedEnd - 1] == ' ' || value[trimmedEnd - 1] == '\t')) {
            --trimmedEnd;
        }
        if(trimmedEnd - begin == tokenLength) {
            bool equal = true;
            for(std::size_t i = 0; i < tokenLength; ++i) {
                const unsigned char a = static_cast<unsigned char>(value[begin + i]);
                const unsigned char b = static_cast<unsigned char>(token[i]);
                if(std::tolower(a) != std::tolower(b)) {
                    equal = false;
                    break;
                }
            }
            if(equal) return true;
        }
        if(comma == std::string::npos) break;
        start = comma + 1;
    }
    return false;
}

bool requestHeaderHasToken(const std::vector<HttpHeader>& headers, const char* name,
                           const char* token) noexcept {
    for(const HttpHeader& header : headers) {
        if(equalsIgnoreCase(header.name, name) && headerValueHasToken(header.value, token)) {
            return true;
        }
    }
    return false;
}

bool sameOrigin(const HttpUrl& lhs, const HttpUrl& rhs) noexcept {
    return lhs.scheme == rhs.scheme && lhs.host == rhs.host &&
           lhs.effectivePort() == rhs.effectivePort();
}

std::size_t rawResponseLimit(std::size_t maxBodyBytes) noexcept {
    const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
    if(maxBodyBytes > maxSize - kRawResponseOverheadBytes) return maxSize;
    return maxBodyBytes + kRawResponseOverheadBytes;
}

// 复用前探测空闲连接：非阻塞读取 1 字节，WSAEWOULDBLOCK 表示对端仍在线且无脏数据；
// 读到 EOF/错误/意外数据则说明连接已失效或状态不可信，丢弃后重新连接。
bool idleConnectionAlive(TcpSocket& socket) noexcept {
    if(!socket.IsOpen() || socket.getConnectionState() != ConnectionState::Connected) {
        return false;
    }
    if(FAILED(socket.SetNonBlocking(true))) return false;
    std::uint8_t probe = 0;
    std::size_t received = 0;
    const HRESULT hr = socket.Receive(&probe, 1, &received);
    (void)socket.SetNonBlocking(false);
    return hr == HRESULT_FROM_WIN32(WSAEWOULDBLOCK);
}
} // namespace

struct HttpClient::Impl {
    struct Connection {
        std::string Scheme;
        std::string Host;
        std::uint16_t Port = 0;
        bool VerifyChain = true;
        bool VerifyHostname = true;
        bool CheckRevocation = false;
        TcpSocket Socket;
        std::unique_ptr<TlsClient> Tls;
        std::chrono::steady_clock::time_point LastUsed{};

        ~Connection() {
            if(Tls) Tls->Close();
            Socket.Close();
        }

        [[nodiscard]] bool Matches(const HttpUrl& url, const HttpRequest& request) const noexcept {
            return Scheme == url.scheme && Host == url.host && Port == url.effectivePort() &&
                   VerifyChain == request.verifyTlsCertificate &&
                   VerifyHostname == request.verifyTlsHostname &&
                   CheckRevocation == request.checkTlsRevocation;
        }

        [[nodiscard]] bool IsUsable(const HttpUrl& url) const noexcept {
            if(!Socket.IsOpen() || Socket.getConnectionState() != ConnectionState::Connected) {
                return false;
            }
            if(url.secure()) return Tls && Tls->IsOpen();
            return !Tls;
        }
    };

    explicit Impl(std::uint32_t defaultTimeoutMilliseconds) noexcept
        : DefaultTimeout(defaultTimeoutMilliseconds) {}

    mutable std::mutex Mutex;
    std::uint32_t DefaultTimeout = 30000;
    bool KeepAliveEnabled = true;
    std::size_t MaxIdleConnections = 4;
    std::size_t MaxResponseBytes = kDefaultMaxResponseBytes;
    std::vector<std::unique_ptr<Connection>> Idle;
    std::uint64_t NewConnectionCount = 0;
    std::uint64_t ReusedConnectionCount = 0;

    std::unique_ptr<Connection> takeConnection(const HttpUrl& url,
                                               const HttpRequest& request) noexcept {
        try {
            std::lock_guard<std::mutex> lock(Mutex);
            if(!KeepAliveEnabled) return nullptr;
            for(std::size_t i = 0; i < Idle.size();) {
                Connection* candidate = Idle[i].get();
                if(!candidate || !candidate->Socket.IsOpen() ||
                   candidate->Socket.getConnectionState() != ConnectionState::Connected ||
                   (candidate->Tls && !candidate->Tls->IsOpen()) ||
                   (!url.secure() && candidate->Tls)) {
                    Idle.erase(Idle.begin() + static_cast<std::ptrdiff_t>(i));
                    continue;
                }
                if(candidate->Matches(url, request) && candidate->IsUsable(url)) {
                    if(!idleConnectionAlive(candidate->Socket)) {
                        Idle.erase(Idle.begin() + static_cast<std::ptrdiff_t>(i));
                        continue;
                    }
                    auto found = std::move(Idle[i]);
                    Idle.erase(Idle.begin() + static_cast<std::ptrdiff_t>(i));
                    ++ReusedConnectionCount;
                    return found;
                }
                ++i;
            }
        } catch(...) {
        }
        return nullptr;
    }

    void storeConnection(std::unique_ptr<Connection> connection) noexcept {
        if(!connection) return;
        try {
            std::lock_guard<std::mutex> lock(Mutex);
            if(!KeepAliveEnabled || MaxIdleConnections == 0) return;
            if(!connection->Socket.IsOpen() ||
               connection->Socket.getConnectionState() != ConnectionState::Connected) {
                return;
            }
            while(Idle.size() >= MaxIdleConnections) {
                std::size_t oldest = 0;
                for(std::size_t i = 1; i < Idle.size(); ++i) {
                    if(Idle[i] && (!Idle[oldest] || Idle[i]->LastUsed < Idle[oldest]->LastUsed)) {
                        oldest = i;
                    }
                }
                Idle.erase(Idle.begin() + static_cast<std::ptrdiff_t>(oldest));
            }
            connection->LastUsed = std::chrono::steady_clock::now();
            Idle.push_back(std::move(connection));
        } catch(...) {
        }
    }

    void clearIdle() noexcept {
        try {
            std::vector<std::unique_ptr<Connection>> drained;
            {
                std::lock_guard<std::mutex> lock(Mutex);
                drained.swap(Idle);
            }
            // drained 在锁外析构以关闭连接。
        } catch(...) {
        }
    }
};

HttpClient::HttpClient(std::uint32_t defaultTimeoutMilliseconds)
    : ImplPtr(std::make_unique<Impl>(defaultTimeoutMilliseconds)) {}

HttpClient::~HttpClient() noexcept {
    if(ImplPtr) ImplPtr->clearIdle();
}

void HttpClient::setDefaultTimeout(std::uint32_t timeoutMilliseconds) noexcept {
    if(!ImplPtr) return;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        ImplPtr->DefaultTimeout = timeoutMilliseconds;
    } catch(...) {
    }
}

std::uint32_t HttpClient::getDefaultTimeout() const noexcept {
    if(!ImplPtr) return 0;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->DefaultTimeout;
    } catch(...) {
        return 0;
    }
}

void HttpClient::setKeepAliveEnabled(bool enabled) noexcept {
    if(!ImplPtr) return;
    bool shouldClear = false;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        ImplPtr->KeepAliveEnabled = enabled;
        shouldClear = !enabled;
    } catch(...) {
        return;
    }
    if(shouldClear) clearConnections();
}

bool HttpClient::isKeepAliveEnabled() const noexcept {
    if(!ImplPtr) return false;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->KeepAliveEnabled;
    } catch(...) {
        return false;
    }
}

void HttpClient::setMaxIdleConnections(std::size_t maxConnections) noexcept {
    if(!ImplPtr) return;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        ImplPtr->MaxIdleConnections = maxConnections;
        while(ImplPtr->Idle.size() > maxConnections) {
            std::size_t oldest = 0;
            for(std::size_t i = 1; i < ImplPtr->Idle.size(); ++i) {
                if(ImplPtr->Idle[i] &&
                   (!ImplPtr->Idle[oldest] ||
                    ImplPtr->Idle[i]->LastUsed < ImplPtr->Idle[oldest]->LastUsed)) {
                    oldest = i;
                }
            }
            ImplPtr->Idle.erase(ImplPtr->Idle.begin() + static_cast<std::ptrdiff_t>(oldest));
        }
    } catch(...) {
    }
}

std::size_t HttpClient::getMaxIdleConnections() const noexcept {
    if(!ImplPtr) return 0;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->MaxIdleConnections;
    } catch(...) {
        return 0;
    }
}

void HttpClient::setMaxResponseBytes(std::size_t maxResponseBytes) noexcept {
    if(!ImplPtr) return;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        ImplPtr->MaxResponseBytes =
            maxResponseBytes == 0 ? kDefaultMaxResponseBytes : maxResponseBytes;
    } catch(...) {
    }
}

std::size_t HttpClient::getMaxResponseBytes() const noexcept {
    if(!ImplPtr) return 0;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->MaxResponseBytes;
    } catch(...) {
        return 0;
    }
}

void HttpClient::clearConnections() noexcept {
    if(ImplPtr) ImplPtr->clearIdle();
}

std::size_t HttpClient::getConnectionCount() const noexcept {
    if(!ImplPtr) return 0;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->Idle.size();
    } catch(...) {
        return 0;
    }
}

std::uint64_t HttpClient::getNewConnectionCount() const noexcept {
    if(!ImplPtr) return 0;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->NewConnectionCount;
    } catch(...) {
        return 0;
    }
}

std::uint64_t HttpClient::getReusedConnectionCount() const noexcept {
    if(!ImplPtr) return 0;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        return ImplPtr->ReusedConnectionCount;
    } catch(...) {
        return 0;
    }
}

void HttpClient::resetConnectionStats() noexcept {
    if(!ImplPtr) return;
    try {
        std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
        ImplPtr->NewConnectionCount = 0;
        ImplPtr->ReusedConnectionCount = 0;
    } catch(...) {
    }
}

HRESULT HttpClient::Execute(const HttpRequest& request, HttpResponse& response) noexcept {
    try {
        response = HttpResponse{};
        if(!ImplPtr) return E_UNEXPECTED;

        const HttpCancelToken cancelToken = request.cancelToken;
        auto cancelled = [&cancelToken]() noexcept -> bool {
            return isHttpRequestCancelled(cancelToken);
        };
        if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);

        std::uint32_t defaultTimeout = 30000;
        bool keepAliveEnabled = true;
        std::size_t maxResponseLimit = kDefaultMaxResponseBytes;
        {
            std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
            defaultTimeout = ImplPtr->DefaultTimeout;
            keepAliveEnabled = ImplPtr->KeepAliveEnabled;
            maxResponseLimit = ImplPtr->MaxResponseBytes;
        }

        HttpRequest currentRequest = request;
        const std::uint32_t requestedTimeout = currentRequest.timeoutMilliseconds != 0
            ? currentRequest.timeoutMilliseconds
            : defaultTimeout;
        const std::uint32_t effectiveTimeout =
            (requestedTimeout == 0 || requestedTimeout == INFINITE) ? 0u : requestedTimeout;
        const auto requestStart = std::chrono::steady_clock::now();
        const auto requestDeadline = requestStart + std::chrono::milliseconds(effectiveTimeout);
        auto hasTimedOut = [&]() noexcept -> bool {
            return effectiveTimeout != 0 && std::chrono::steady_clock::now() >= requestDeadline;
        };
        auto remainingTimeoutMs = [&]() noexcept -> std::uint32_t {
            if(effectiveTimeout == 0) return 0;
            const auto remaining = std::chrono::duration_cast<std::chrono::milliseconds>(
                requestDeadline - std::chrono::steady_clock::now()).count();
            if(remaining <= 0) return 0;
            return static_cast<std::uint32_t>((std::min)(remaining,
                static_cast<long long>((std::numeric_limits<std::uint32_t>::max)())));
        };

        int redirectCount = 0;
        std::vector<std::string> visitedUrls;

        for(;;) {
            if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
            if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);

            HttpUrl url;
            if(!parseHttpUrl(currentRequest.url, url)) return E_INVALIDARG;
            if(url.scheme != "http" && url.scheme != "https") return E_NOTIMPL;
            if(url.host.empty() || url.effectivePort() == 0) return E_INVALIDARG;
            stripUrlFragment(url);

            const std::string visitKey = url.scheme + "://" + urlAuthority(url) + url.path;
            if(std::find(visitedUrls.begin(), visitedUrls.end(), visitKey) != visitedUrls.end()) {
                return HRESULT_FROM_WIN32(ERROR_TOO_MANY_LINKS);
            }
            visitedUrls.push_back(visitKey);

            const bool allowKeepAlive = keepAliveEnabled && currentRequest.keepAlive;
            const std::string* explicitConnection =
                findHttpHeader(currentRequest.headers, "Connection");
            const bool explicitClose =
                explicitConnection && headerValueHasToken(*explicitConnection, "close");
            const bool wantedKeepAlive = allowKeepAlive && !explicitClose;
            if(!explicitConnection) {
                currentRequest.headers.push_back(
                    HttpHeader{"Connection", wantedKeepAlive ? "keep-alive" : "close"});
            }

            // 先完成 Header/请求目标/Content-Length 校验，非法请求不发起任何网络连接。
            std::string rawRequest;
            HRESULT hr = buildHttpRequest(currentRequest, url, rawRequest);
            if(FAILED(hr)) return hr;

            std::unique_ptr<Impl::Connection> connection;
            if(wantedKeepAlive) {
                connection = ImplPtr->takeConnection(url, currentRequest);
            }
            bool reused = connection != nullptr;
            if(!connection) {
                connection = std::make_unique<Impl::Connection>();
                connection->Scheme = url.scheme;
                connection->Host = url.host;
                connection->Port = url.effectivePort();
                connection->VerifyChain = currentRequest.verifyTlsCertificate;
                connection->VerifyHostname = currentRequest.verifyTlsHostname;
                connection->CheckRevocation = currentRequest.checkTlsRevocation;
                {
                    std::lock_guard<std::mutex> lock(ImplPtr->Mutex);
                    ++ImplPtr->NewConnectionCount;
                }
            }
            TcpSocket* socket = &connection->Socket;

            NetEndpoint remote;
            remote.host = url.host;
            remote.port = url.effectivePort();
            remote.family = url.host.find(':') != std::string::npos
                ? AddressFamily::IPv6
                : AddressFamily::Unspecified;

            if(!reused) {
                if(cancelToken) {
                    hr = socket->ConnectAsync(remote, 0);
                    if(hr == S_FALSE) {
                        for(;;) {
                            if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                            if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                            std::uint32_t slice = effectiveTimeout == 0
                                ? kCancelPollMilliseconds
                                : (std::min)(remainingTimeoutMs(), kCancelPollMilliseconds);
                            if(slice == 0) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                            hr = socket->WaitConnect(slice);
                            if(hr == S_OK) break;
                            if(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT)) {
                                // 调用方切片等待超时，连接仍处于 Connecting；检查取消/总超时后继续。
                                continue;
                            }
                            if(hr != S_FALSE) break;
                        }
                    }
                    if(FAILED(hr)) {
                        if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                        if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                        if(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT)) {
                            return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                        }
                        return hr;
                    }
                    // ConnectAsync 会让 Socket 保持非阻塞；HTTP 层用阻塞 I/O + 短超时切片
                    // 实现取消轮询，因此连接完成后恢复阻塞模式。
                    hr = socket->SetNonBlocking(false);
                    if(FAILED(hr)) return hr;
                } else {
                    hr = socket->Connect(remote, effectiveTimeout);
                    if(FAILED(hr)) {
                        if(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT)) {
                            return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                        }
                        return hr;
                    }
                }
                if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);

                if(url.secure()) {
                    connection->Tls = std::make_unique<TlsClient>();
                    TlsClientOptions tlsOptions;
                    tlsOptions.verifyCertificateChain = currentRequest.verifyTlsCertificate;
                    tlsOptions.verifyHostname = currentRequest.verifyTlsHostname;
                    tlsOptions.checkRevocation = currentRequest.checkTlsRevocation;
                    tlsOptions.timeoutMilliseconds =
                        effectiveTimeout == 0 ? 0 : remainingTimeoutMs();
                    tlsOptions.cancelFlag = cancelToken ? cancelToken.get() : nullptr;
                    hr = connection->Tls->Handshake(*socket, url.host, tlsOptions);
                    if(FAILED(hr)) {
                        if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                        if(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT) ||
                           hr == HRESULT_FROM_WIN32(WSAETIMEDOUT)) {
                            return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                        }
                        return hr;
                    }
                }
            }
            TlsClient* tls = connection->Tls.get();
            const bool secure = url.secure();

            auto applyIoTimeout = [&]() noexcept -> HRESULT {
                if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                if(effectiveTimeout == 0 && !cancelToken) return S_OK;
                std::uint32_t slice = 0;
                if(effectiveTimeout != 0) {
                    slice = remainingTimeoutMs();
                    if(slice == 0) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                }
                if(cancelToken) {
                    slice = slice == 0 ? kCancelPollMilliseconds
                                       : (std::min)(slice, kCancelPollMilliseconds);
                }
                if(slice == 0) slice = 1;
                const HRESULT recvHr = socket->SetReceiveTimeout(slice);
                if(FAILED(recvHr)) return recvHr;
                return socket->SetSendTimeout(slice);
            };

            if(effectiveTimeout == 0 && !cancelToken) {
                // 复用的 Keep-Alive 连接可能残留上一次请求的较短超时。
                hr = socket->SetReceiveTimeout(0);
                if(FAILED(hr)) return hr;
                hr = socket->SetSendTimeout(0);
                if(FAILED(hr)) return hr;
            } else {
                hr = applyIoTimeout();
                if(FAILED(hr)) return hr;
            }

            hr = secure
                ? tls->SendAll(reinterpret_cast<const std::uint8_t*>(rawRequest.data()), rawRequest.size())
                : socket->SendAll(reinterpret_cast<const std::uint8_t*>(rawRequest.data()), rawRequest.size());
            if(FAILED(hr)) {
                if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                if(hr == HRESULT_FROM_WIN32(WSAETIMEDOUT) ||
                   hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT)) {
                    return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                }
                return hr;
            }

            const std::size_t hopMaxBody = currentRequest.maxResponseBytes != 0
                ? currentRequest.maxResponseBytes
                : maxResponseLimit;
            const std::size_t hopMaxRaw = rawResponseLimit(hopMaxBody);
            HttpResponseParser parser(currentRequest.method, hopMaxBody);
            parser.SetBodyCallback(request.onBodyData, !currentRequest.streamBody);
            parser.SetProgressCallback(request.onProgress);

            std::uint8_t buffer[4096];
            std::size_t totalRawBytes = 0;
            for(;;) {
                if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                if(effectiveTimeout != 0 || cancelToken) {
                    hr = applyIoTimeout();
                    if(FAILED(hr)) return hr;
                }
                std::size_t received = 0;
                hr = secure
                    ? tls->Receive(buffer, sizeof(buffer), &received)
                    : socket->Receive(buffer, sizeof(buffer), &received);
                if(FAILED(hr)) {
                    if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                    if(hasTimedOut()) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                    const bool timeoutError =
                        hr == HRESULT_FROM_WIN32(WSAETIMEDOUT) ||
                        hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                    if(timeoutError) {
                        // 带取消令牌时较短超时只是轮询切片；无取消令牌时即总超时。
                        if(cancelToken) continue;
                        return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
                    }
                    return hr;
                }
                if(received == 0) {
                    hr = parser.Finish();
                    if(FAILED(hr)) {
                        // 声明了长度但连接提前关闭属于响应数据不完整，而不是正常 EOF。
                        if(hr == HRESULT_FROM_WIN32(ERROR_HANDLE_EOF)) {
                            return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
                        }
                        return hr;
                    }
                    break;
                }

                if(totalRawBytes > hopMaxRaw || received > hopMaxRaw - totalRawBytes) {
                    return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);
                }
                totalRawBytes += received;
                hr = parser.Feed(buffer, received);
                if(FAILED(hr)) {
                    if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                    return hr;
                }
                if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);
                if(parser.IsComplete()) break;
            }
            if(cancelled()) return HRESULT_FROM_WIN32(ERROR_CANCELLED);

            HttpResponse currentResponse;
            hr = parser.GetResponse(currentResponse);
            if(FAILED(hr)) return hr;

            hr = validateResponseBodyLength(currentRequest, currentResponse);
            if(FAILED(hr)) return hr;

            const bool responseClose =
                requestHeaderHasToken(currentResponse.headers, "Connection", "close");
            bool responseKeepAlive = !responseClose;
            if(currentResponse.httpVersionMinor == 0) {
                responseKeepAlive =
                    requestHeaderHasToken(currentResponse.headers, "Connection", "keep-alive");
            }
            const bool reusable =
                wantedKeepAlive && responseKeepAlive && parser.IsConnectionReusable() &&
                connection && connection->IsUsable(url);

            const int status = currentResponse.statusCode;
            if(isRedirectStatus(status)) {
                const std::string* location = findHttpHeader(currentResponse.headers, "Location");
                if(location && !location->empty()) {
                    if(redirectCount >= kMaxRedirects) {
                        return HRESULT_FROM_WIN32(ERROR_TOO_MANY_LINKS);
                    }
                    std::string nextUrl;
                    if(!resolveRedirectUrl(url, *location, nextUrl)) {
                        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
                    }
                    HttpUrl parsedNext;
                    if(!parseHttpUrl(nextUrl, parsedNext)) {
                        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
                    }
                    stripUrlFragment(parsedNext);

                    // 303 或 301/302 的 POST 转为 GET 并丢弃请求体。
                    if(status == 303 ||
                       ((status == 301 || status == 302) && currentRequest.method == HttpMethod::Post)) {
                        if(currentRequest.method != HttpMethod::Head) {
                            currentRequest.method = HttpMethod::Get;
                            currentRequest.body.clear();
                            removeHeader(currentRequest.headers, "Content-Length");
                            removeHeader(currentRequest.headers, "Content-Type");
                        }
                    }

                    // 重定向必须重新生成 Host；跨 origin 时剥离凭据类请求头，避免泄露。
                    removeHeader(currentRequest.headers, "Host");
                    if(!sameOrigin(url, parsedNext)) {
                        removeHeader(currentRequest.headers, "Authorization");
                        removeHeader(currentRequest.headers, "Proxy-Authorization");
                        removeHeader(currentRequest.headers, "Cookie");
                    }

                    if(reusable) {
                        ImplPtr->storeConnection(std::move(connection));
                    } else {
                        connection.reset();
                    }
                    currentRequest.url = nextUrl;
                    ++redirectCount;
                    continue;
                }
            }

            if(reusable) {
                ImplPtr->storeConnection(std::move(connection));
            } else {
                connection.reset();
            }
            response = std::move(currentResponse);
            return S_OK;
        }
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT HttpClient::Get(const std::string& url, HttpResponse& response) noexcept {
    try {
        HttpRequest request;
        request.method = HttpMethod::Get;
        request.url = url;
        return Execute(request, response);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT HttpClient::Post(const std::string& url, const std::string& body,
                         const std::string& contentType, HttpResponse& response) noexcept {
    try {
        HttpRequest request;
        request.method = HttpMethod::Post;
        request.url = url;
        request.body = body;
        if(!contentType.empty()) request.headers.push_back(HttpHeader{"Content-Type", contentType});
        return Execute(request, response);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}
} // namespace net
} // namespace G2E

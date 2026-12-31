#include "network/http/HttpRequest.h"
#include "network/http/HttpResponseParser.h"

#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <cstring>
#include <limits>

namespace G2E {
namespace net {
namespace {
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
    while(begin < text.size() && (text[begin] == ' ' || text[begin] == '\t' || text[begin] == '\r' || text[begin] == '\n')) {
        ++begin;
    }
    std::size_t end = text.size();
    while(end > begin && (text[end - 1] == ' ' || text[end - 1] == '\t' || text[end - 1] == '\r' || text[end - 1] == '\n')) {
        --end;
    }
    return text.substr(begin, end - begin);
}

bool isAsciiDigit(unsigned char c) noexcept {
    return c >= '0' && c <= '9';
}

bool isAsciiAlnum(unsigned char c) noexcept {
    return isAsciiDigit(c) || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

void lowerAscii(std::string& text) noexcept {
    for(char& ch : text) {
        if(ch >= 'A' && ch <= 'Z') ch = static_cast<char>(ch - 'A' + 'a');
    }
}

// RFC 7230 token：Header Name 只允许 tchar，禁止 CR/LF、冒号与空白。
bool isValidHeaderName(const std::string& name) noexcept {
    if(name.empty()) return false;
    for(unsigned char c : name) {
        if(isAsciiAlnum(c)) continue;
        switch(c) {
            case '!': case '#': case '$': case '%': case '&': case '\'':
            case '*': case '+': case '-': case '.': case '^': case '_':
            case '`': case '|': case '~':
                break;
            default:
                return false;
        }
    }
    return true;
}

// Header Value 禁止 CR/LF 与非法控制字符，允许 HTAB 与 obs-text。
bool isValidHeaderValue(const std::string& value) noexcept {
    for(unsigned char c : value) {
        if(c == '\r' || c == '\n' || c == 0x7f) return false;
        if(c < 0x20 && c != '\t') return false;
    }
    return true;
}

bool parseContentLengthValue(const std::string& value, std::size_t& parsed) noexcept {
    std::size_t begin = 0;
    std::size_t end = value.size();
    while(begin < end && (value[begin] == ' ' || value[begin] == '\t')) ++begin;
    while(end > begin && (value[end - 1] == ' ' || value[end - 1] == '\t')) --end;
    if(begin == end) return false;

    const std::size_t maxValue = std::numeric_limits<std::size_t>::max();
    std::size_t result = 0;
    for(std::size_t i = begin; i < end; ++i) {
        const unsigned char c = static_cast<unsigned char>(value[i]);
        if(!isAsciiDigit(c)) return false;
        const std::size_t digit = static_cast<std::size_t>(c - '0');
        if(result > (maxValue - digit) / 10u) return false;
        result = result * 10u + digit;
    }
    parsed = result;
    return true;
}

bool isValidHost(const std::string& host) noexcept {
    if(host.empty()) return false;
    const bool ipv6Literal = host.find(':') != std::string::npos;
    for(unsigned char c : host) {
        if(c <= 0x20 || c >= 0x7f) return false;
        if(ipv6Literal) {
            if(isAsciiAlnum(c) || c == ':' || c == '.' || c == '%' || c == '_' || c == '-') continue;
            return false;
        }
        if(isAsciiAlnum(c) || c == '-' || c == '.' || c == '_' || c == '%') continue;
        return false;
    }
    return true;
}

bool containsUnsafeUrlByte(const std::string& text) noexcept {
    for(unsigned char c : text) {
        if(c <= 0x20 || c == 0x7f) return true;
    }
    return false;
}

void removeLastPathSegment(std::string& output) {
    const std::size_t slash = output.rfind('/');
    if(slash == std::string::npos) {
        output.clear();
    } else {
        output.resize(slash);
    }
}

std::string removeDotSegments(const std::string& path) {
    std::string input = path;
    std::string output;
    output.reserve(path.size());
    while(!input.empty()) {
        if(input.compare(0, 3, "../") == 0) {
            input.erase(0, 3);
        } else if(input.compare(0, 2, "./") == 0) {
            input.erase(0, 2);
        } else if(input.compare(0, 3, "/./") == 0) {
            input.replace(0, 3, "/");
        } else if(input == "/.") {
            input = "/";
        } else if(input.compare(0, 4, "/../") == 0) {
            input.replace(0, 4, "/");
            removeLastPathSegment(output);
        } else if(input == "/..") {
            input = "/";
            removeLastPathSegment(output);
        } else if(input == "." || input == "..") {
            input.clear();
        } else {
            const std::size_t segmentEnd = input.find('/', input[0] == '/' ? 1 : 0);
            if(segmentEnd == std::string::npos) {
                output += input;
                input.clear();
            } else {
                output.append(input, 0, segmentEnd);
                input.erase(0, segmentEnd);
            }
        }
    }
    if(output.empty()) output = "/";
    return output;
}

// 请求目标统一规范为 origin-form：剥离 fragment、补齐前导 '/'、消解 . / .. 路径段，
// 并拒绝控制字符/空格（防止请求行注入与路径混淆）。
bool normalizeRequestTarget(const std::string& rawPath, std::string& normalized) {
    std::string tail = rawPath.empty() ? "/" : rawPath;
    const std::size_t fragment = tail.find('#');
    if(fragment != std::string::npos) tail.resize(fragment);
    if(containsUnsafeUrlByte(tail)) return false;

    const std::size_t queryPos = tail.find('?');
    std::string pathPart = queryPos == std::string::npos ? tail : tail.substr(0, queryPos);
    std::string queryPart = queryPos == std::string::npos ? std::string() : tail.substr(queryPos);
    if(pathPart.empty()) pathPart = "/";
    if(pathPart[0] != '/') pathPart.insert(pathPart.begin(), '/');

    normalized = removeDotSegments(pathPart);
    normalized += queryPart;
    return true;
}
} // namespace

const char* httpMethodName(HttpMethod method) noexcept {
    switch(method) {
        case HttpMethod::Get:     return "GET";
        case HttpMethod::Post:    return "POST";
        case HttpMethod::Put:     return "PUT";
        case HttpMethod::Patch:   return "PATCH";
        case HttpMethod::Delete:  return "DELETE";
        case HttpMethod::Head:    return "HEAD";
        case HttpMethod::Options: return "OPTIONS";
    }
    return "GET";
}

bool parseHttpUrl(const std::string& url, HttpUrl& out) noexcept {
    try {
        if(url.empty() || containsUnsafeUrlByte(url)) return false;

        const std::size_t schemePos = url.find("://");
        if(schemePos == std::string::npos) return false;
        std::string scheme = url.substr(0, schemePos);
        lowerAscii(scheme);
        if(scheme != "http" && scheme != "https") return false;

        const std::size_t authorityBegin = schemePos + 3;
        const std::size_t pathPos = url.find_first_of("/?#", authorityBegin);
        const std::size_t authorityEnd = pathPos == std::string::npos ? url.size() : pathPos;
        std::string authority = url.substr(authorityBegin, authorityEnd - authorityBegin);
        if(authority.empty()) return false;

        std::string host;
        std::string portText;
        if(authority.front() == '[') {
            // [IPv6]:port；host 以不带方括号的形式保存，供 NetEndpoint 统一使用。
            const std::size_t close = authority.find(']');
            if(close == std::string::npos || close == 1) return false;
            host = authority.substr(1, close - 1);
            if(host.find(':') == std::string::npos) return false;
            if(close + 1 < authority.size()) {
                if(authority[close + 1] != ':') return false;
                portText = authority.substr(close + 2);
            }
        } else {
            const std::size_t colon = authority.rfind(':');
            if(colon != std::string::npos) {
                // 未加方括号的 IPv6 字面量不是合法 URL authority。
                if(authority.find(':') != colon) return false;
                host = authority.substr(0, colon);
                portText = authority.substr(colon + 1);
            } else {
                host = authority;
            }
        }
        if(host.empty()) return false;
        lowerAscii(host);
        if(!isValidHost(host)) return false;

        std::uint16_t port = scheme == "https" ? 443 : 80;
        if(!portText.empty()) {
            unsigned long value = 0;
            for(unsigned char c : portText) {
                if(!isAsciiDigit(c)) return false;
                value = value * 10ul + static_cast<unsigned long>(c - '0');
                if(value > 65535ul) return false;
            }
            if(value == 0) return false;
            port = static_cast<std::uint16_t>(value);
        }

        // Fragment 仅属于客户端 URL 元数据，构造请求目标前必须整段丢弃；
        // Path/Query 分离与 origin-form/点段规范化由 normalizeRequestTarget 完成。
        std::string rawTarget = pathPos == std::string::npos ? "/" : url.substr(pathPos);
        const std::size_t fragmentPos = rawTarget.find('#');
        if(fragmentPos != std::string::npos) rawTarget.resize(fragmentPos);

        std::string normalizedTarget;
        if(!normalizeRequestTarget(rawTarget, normalizedTarget)) return false;

        out.scheme = std::move(scheme);
        out.host = std::move(host);
        out.port = port;
        out.path = std::move(normalizedTarget);
        return true;
    } catch(...) {
        return false;
    }
}

HRESULT buildHttpRequest(const HttpRequest& request, const HttpUrl& url, std::string& out) noexcept {
    try {
        const bool isHttps = equalsIgnoreCase(url.scheme, "https");
        const bool isHttp = equalsIgnoreCase(url.scheme, "http");
        if(!isHttps && !isHttp) return E_INVALIDARG;
        if(!isValidHost(url.host)) return E_INVALIDARG;

        std::string target;
        if(!normalizeRequestTarget(url.path, target)) return E_INVALIDARG;

        bool hasHost = false;
        bool hasConnection = false;
        bool hasContentLength = false;
        for(const auto& header : request.headers) {
            if(!isValidHeaderName(header.name) || !isValidHeaderValue(header.value)) {
                return E_INVALIDARG;
            }
            if(equalsIgnoreCase(header.name, "Host")) {
                hasHost = true;
            } else if(equalsIgnoreCase(header.name, "Connection")) {
                hasConnection = true;
            } else if(equalsIgnoreCase(header.name, "Content-Length")) {
                if(hasContentLength) return E_INVALIDARG;
                hasContentLength = true;
                std::size_t declaredLength = 0;
                if(!parseContentLengthValue(header.value, declaredLength)) return E_INVALIDARG;
                if(declaredLength != request.body.size()) return E_INVALIDARG;
            }
        }

        std::string result;
        result += httpMethodName(request.method);
        result += ' ';
        result += target;
        result += " HTTP/1.1\r\n";

        for(const auto& header : request.headers) {
            result += header.name;
            result += ": ";
            result += header.value;
            result += "\r\n";
        }

        if(!hasHost) {
            result += "Host: ";
            const bool ipv6Host = url.host.find(':') != std::string::npos;
            if(ipv6Host) result += '[';
            result += url.host;
            if(ipv6Host) result += ']';
            const std::uint16_t defaultPort = isHttps ? 443u : 80u;
            const std::uint16_t effectivePort = url.port != 0 ? url.port : defaultPort;
            if(effectivePort != defaultPort) {
                result += ':';
                result += std::to_string(effectivePort);
            }
            result += "\r\n";
        }
        if(!hasConnection) {
            result += "Connection: close\r\n";
        }
        if(!hasContentLength && !request.body.empty()) {
            result += "Content-Length: ";
            result += std::to_string(request.body.size());
            result += "\r\n";
        }
        result += "\r\n";
        result += request.body;
        out = std::move(result);
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

std::string buildHttpRequest(const HttpRequest& request, const HttpUrl& url) {
    std::string out;
    if(FAILED(buildHttpRequest(request, url, out))) return {};
    return out;
}

const std::string* findHttpHeader(const std::vector<HttpHeader>& headers, const char* name) noexcept {
    if(!name) return nullptr;
    for(const auto& header : headers) {
        if(equalsIgnoreCase(header.name, name)) return &header.value;
    }
    return nullptr;
}

bool parseHttpResponseHead(const std::string& head, HttpResponse& out) noexcept {
    try {
        const std::size_t lineEnd = head.find("\r\n");
        const std::string statusLine = lineEnd == std::string::npos ? head : head.substr(0, lineEnd);
        // 严格限制 HTTP/1.0 与 HTTP/1.1；拒绝 HTTP/2、HTTP/9.9 等非法版本。
        if(statusLine.size() < 12) return false;
        if(statusLine.compare(0, 8, "HTTP/1.1") != 0 &&
           statusLine.compare(0, 8, "HTTP/1.0") != 0) {
            return false;
        }
        if(statusLine[8] != ' ') return false;
        if(!isAsciiDigit(static_cast<unsigned char>(statusLine[9])) ||
           !isAsciiDigit(static_cast<unsigned char>(statusLine[10])) ||
           !isAsciiDigit(static_cast<unsigned char>(statusLine[11]))) {
            return false;
        }
        const int code = (statusLine[9] - '0') * 100 +
                         (statusLine[10] - '0') * 10 +
                         (statusLine[11] - '0');
        if(code < 100 || code > 599) return false;

        HttpResponse parsed;
        parsed.statusCode = code;
        parsed.httpVersionMajor = 1;
        parsed.httpVersionMinor = statusLine.compare(0, 8, "HTTP/1.0") == 0 ? 0 : 1;
        if(statusLine.size() > 12) {
            if(statusLine[12] != ' ') return false;
            const std::string reasonText = statusLine.size() > 13
                ? statusLine.substr(13)
                : std::string();
            if(!isValidHeaderValue(reasonText)) return false;
            parsed.reason = trimAscii(reasonText);
        }

        std::size_t position = lineEnd == std::string::npos ? head.size() : lineEnd + 2;
        while(position < head.size()) {
            const std::size_t next = head.find("\r\n", position);
            const std::string line = next == std::string::npos
                ? head.substr(position)
                : head.substr(position, next - position);
            if(line.empty()) break;
            const std::size_t colon = line.find(':');
            if(colon == std::string::npos) return false;

            HttpHeader header;
            header.name = line.substr(0, colon);
            if(!isValidHeaderName(header.name)) return false;
            const std::string rawValue = line.substr(colon + 1);
            if(!isValidHeaderValue(rawValue)) return false;
            header.value = trimAscii(rawValue);
            parsed.headers.push_back(std::move(header));
            if(next == std::string::npos) break;
            position = next + 2;
        }

        out = std::move(parsed);
        return true;
    } catch(...) {
        return false;
    }
}

bool parseHttpResponse(const std::string& rawResponse, HttpResponse& out) noexcept {
    try {
        HttpResponseParser parser;
        if(FAILED(parser.Feed(reinterpret_cast<const std::uint8_t*>(rawResponse.data()), rawResponse.size()))) {
            return false;
        }
        if(!parser.IsComplete()) {
            if(FAILED(parser.Finish()) || !parser.IsComplete()) return false;
        }
        return SUCCEEDED(parser.GetResponse(out));
    } catch(...) {
        return false;
    }
}
} // namespace net
} // namespace G2E

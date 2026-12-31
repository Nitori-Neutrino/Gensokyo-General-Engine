#include "network/http/HttpResponseParser.h"

#include <algorithm>
#include <cctype>
#include <cstring>
#include <vector>

namespace G2E {
namespace net {
namespace {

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

std::string lowerAscii(const std::string& text) {
    std::string result = text;
    std::transform(result.begin(), result.end(), result.begin(), [](unsigned char c) {
        return static_cast<char>(std::tolower(c));
    });
    return result;
}

bool isAsciiAlnum(unsigned char c) noexcept {
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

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

bool isValidHeaderValue(const std::string& value) noexcept {
    for(unsigned char c : value) {
        if(c == '\r' || c == '\n' || c == 0x7f) return false;
        if(c < 0x20 && c != '\t') return false;
    }
    return true;
}

void collectHeaderValues(const std::vector<HttpHeader>& headers, const char* name,
                         std::vector<std::string>& values) {
    for(const auto& header : headers) {
        if(equalsIgnoreCase(header.name, name)) values.push_back(header.value);
    }
}

// 解析十进制长度；超过 maxValue 时返回 ERROR_FILE_TOO_LARGE，格式非法返回 ERROR_INVALID_DATA。
HRESULT parseDecimalSize(const std::string& raw, std::size_t maxValue, std::size_t& out) {
    const std::string text = trimAscii(raw);
    if(text.empty()) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);

    std::size_t value = 0;
    for(char c : text) {
        if(c < '0' || c > '9') return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
        const std::size_t digit = static_cast<std::size_t>(c - '0');
        if(digit > maxValue || value > (maxValue - digit) / 10) {
            return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);
        }
        value = value * 10 + digit;
    }
    out = value;
    return S_OK;
}

HRESULT parseContentLengthHeaders(const std::vector<std::string>& values,
                                  std::size_t maxBodyBytes, std::size_t& out) {
    bool hasValue = false;
    std::size_t expected = 0;
    for(const std::string& raw : values) {
        std::size_t start = 0;
        for(;;) {
            const std::size_t comma = raw.find(',', start);
            const std::string token = raw.substr(
                start,
                comma == std::string::npos ? std::string::npos : comma - start);
            std::size_t parsed = 0;
            const HRESULT hr = parseDecimalSize(token, maxBodyBytes, parsed);
            if(FAILED(hr)) return hr;
            // 严格模式：重复的 Content-Length（即使值相同或逗号列表）一律拒绝。
            if(hasValue) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
            expected = parsed;
            hasValue = true;
            if(comma == std::string::npos) break;
            start = comma + 1;
        }
    }
    if(!hasValue) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    out = expected;
    return S_OK;
}

// 仅支持最终编码为 chunked 的 Transfer-Encoding；其他传输编码返回 E_NOTIMPL。
HRESULT parseTransferEncoding(const std::vector<std::string>& values) {
    std::vector<std::string> tokens;
    for(const std::string& raw : values) {
        std::size_t start = 0;
        for(;;) {
            const std::size_t comma = raw.find(',', start);
            const std::string token = trimAscii(raw.substr(
                start,
                comma == std::string::npos ? std::string::npos : comma - start));
            if(token.empty()) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
            tokens.push_back(lowerAscii(token));
            if(comma == std::string::npos) break;
            start = comma + 1;
        }
    }
    if(tokens.empty()) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);

    if(tokens.back() != "chunked") {
        for(const auto& token : tokens) {
            if(token != "identity") return E_NOTIMPL;
        }
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }
    for(std::size_t i = 0; i + 1 < tokens.size(); ++i) {
        if(tokens[i] != "identity") return E_NOTIMPL;
    }
    return S_OK;
}

HRESULT parseChunkSizeLine(const std::string& line, std::size_t maxBodyBytes, std::size_t& out) {
    const std::size_t extension = line.find(';');
    const std::string sizeText = trimAscii(
        extension == std::string::npos ? line : line.substr(0, extension));
    if(sizeText.empty()) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);

    std::size_t value = 0;
    for(char c : sizeText) {
        int digit = -1;
        if(c >= '0' && c <= '9') digit = c - '0';
        else if(c >= 'a' && c <= 'f') digit = 10 + (c - 'a');
        else if(c >= 'A' && c <= 'F') digit = 10 + (c - 'A');
        else return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);

        const std::size_t d = static_cast<std::size_t>(digit);
        if(d > maxBodyBytes || value > (maxBodyBytes - d) / 16) {
            return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);
        }
        value = value * 16 + d;
    }
    out = value;
    return S_OK;
}
} // namespace

HttpResponseParser::HttpResponseParser(HttpMethod requestMethod, std::size_t maxBodyBytes) noexcept
    : Method(requestMethod), MaxBodyBytes(maxBodyBytes) {}

void HttpResponseParser::Reset(HttpMethod requestMethod, std::size_t maxBodyBytes) noexcept {
    Buffer.clear();
    Response.statusCode = 0;
    Response.httpVersionMajor = 1;
    Response.httpVersionMinor = 1;
    Response.reason.clear();
    Response.headers.clear();
    Response.body.clear();
    Response.bodyBytesReceived = 0;
    Method = requestMethod;
    MaxBodyBytes = maxBodyBytes;
    BodyBytesRemaining = 0;
    ChunkBytesRemaining = 0;
    TrailerBytes = 0;
    BodyBytesReceived = 0;
    TotalBodyBytes = 0;
    TotalBodyBytesKnown = false;
    HasHead = false;
    CloseDelimited = false;
    RetainBody = true;
    BodyCallback = nullptr;
    ProgressCallback = nullptr;
    CurrentState = State::Head;
    Failure = S_OK;
}

void HttpResponseParser::SetBodyCallback(HttpBodyChunkCallback callback, bool retainBody) noexcept {
    BodyCallback = std::move(callback);
    RetainBody = retainBody;
}

void HttpResponseParser::SetProgressCallback(HttpProgressCallback callback) noexcept {
    ProgressCallback = std::move(callback);
}

HRESULT HttpResponseParser::fail(HRESULT hr) noexcept {
    Failure = hr;
    CurrentState = State::Error;
    return hr;
}

HRESULT HttpResponseParser::emitProgress() noexcept {
    if(!ProgressCallback) return S_OK;
    HttpDownloadProgress progress;
    progress.bytesReceived = BodyBytesReceived;
    progress.totalBytesKnown = TotalBodyBytesKnown;
    progress.totalBytes = TotalBodyBytes;
    try {
        ProgressCallback(progress);
    } catch(...) {
        return fail(E_FAIL);
    }
    return S_OK;
}

HRESULT HttpResponseParser::emitBodyChunk(const std::uint8_t* data, std::size_t size) noexcept {
    if(size == 0) return S_OK;
    if(!data) return fail(E_INVALIDARG);
    if(BodyBytesReceived > MaxBodyBytes ||
       size > MaxBodyBytes - static_cast<std::size_t>(BodyBytesReceived)) {
        return fail(HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE));
    }
    try {
        if(RetainBody) Response.body.append(reinterpret_cast<const char*>(data), size);
    } catch(...) {
        return fail(E_OUTOFMEMORY);
    }
    BodyBytesReceived += static_cast<std::uint64_t>(size);
    if(BodyCallback) {
        bool keepGoing = true;
        try {
            keepGoing = BodyCallback(data, size);
        } catch(...) {
            return fail(E_FAIL);
        }
        if(!keepGoing) return fail(HRESULT_FROM_WIN32(ERROR_CANCELLED));
    }
    if(ProgressCallback) return emitProgress();
    return S_OK;
}

std::size_t HttpResponseParser::pendingBufferLimit() const noexcept {
    switch(CurrentState) {
    case State::Head:
        // Header 内容上限 + 终止空行 "\r\n\r\n"。
        return kMaxHeaderBytes + 4;
    case State::ChunkSize:
        // chunk 大小行上限 + 行尾 "\r\n"。
        return kMaxChunkLineBytes + 2;
    case State::ChunkTrailers:
        // 累计 trailer 预算（含已消费行）+ 最终空行 "\r\n" 余量。
        if(TrailerBytes >= kMaxTrailerBytes) return 2;
        return (kMaxTrailerBytes - TrailerBytes) + 2;
    case State::ChunkDataCrlf:
        return 2;
    case State::BodyLength:
    case State::BodyCloseDelimited:
    case State::ChunkData:
        // Body 只按固定切片追加，processBuffer 会立即把它移入 Response.body。
        return kBodyConsumeSliceBytes;
    case State::Complete:
    case State::Error:
    default:
        return 0;
    }
}

HRESULT HttpResponseParser::Feed(const std::uint8_t* data, std::size_t size) noexcept {
    if(CurrentState == State::Error) return Failure;
    if(CurrentState == State::Complete) {
        // 单响应解析器：消息完成后不允许再出现多余字节，避免静默吞掉 Content-Length 之外的数据。
        return size == 0 ? S_OK : fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    }
    if(size == 0) return S_OK;
    if(!data) return fail(E_INVALIDARG);
    if(size > kMaxFeedBytes) {
        // 单次 Feed 过大：拒绝且不修改任何缓冲区/状态数据（进入错误状态）。
        return fail(HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE));
    }

    try {
        // 按当前状态预算切片追加并立即解析：任何时刻 Buffer 只保留该状态预算内的
        // 待解析字节；Body 切片直接流入 Response.body，不在 Buffer 中整块暂存。
        std::size_t offset = 0;
        while(offset < size) {
            if(CurrentState == State::Error) return Failure;
            if(CurrentState == State::Complete) {
                // 解析中途完成但本次 Feed 仍有余量：多余字节是协议错误。
                return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
            }

            const std::size_t budget = pendingBufferLimit();
            const std::size_t buffered = Buffer.size();
            if(buffered >= budget) {
                // 累计待解析字节达到当前状态预算仍无法继续解析：视为超限输入。
                return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
            }
            const std::size_t take = std::min(size - offset, budget - buffered);
            Buffer.append(reinterpret_cast<const char*>(data + offset), take);
            offset += take;

            const HRESULT hr = processBuffer();
            if(FAILED(hr)) return hr;
        }
        return S_OK;
    } catch(...) {
        return fail(E_OUTOFMEMORY);
    }
}

HRESULT HttpResponseParser::Finish() noexcept {
    if(CurrentState == State::Error) return Failure;
    if(CurrentState == State::Complete) return S_OK;

    if(CurrentState == State::BodyCloseDelimited) {
        if(!Buffer.empty()) {
            const HRESULT chunkHr = emitBodyChunk(
                reinterpret_cast<const std::uint8_t*>(Buffer.data()), Buffer.size());
            if(FAILED(chunkHr)) return chunkHr;
            Buffer.clear();
        }
        CurrentState = State::Complete;
        return S_OK;
    }
    return fail(HRESULT_FROM_WIN32(ERROR_HANDLE_EOF));
}

bool HttpResponseParser::IsComplete() const noexcept {
    return CurrentState == State::Complete;
}

HRESULT HttpResponseParser::GetResponse(HttpResponse& response) const noexcept {
    if(CurrentState == State::Error) return Failure;
    if(CurrentState != State::Complete) return E_UNEXPECTED;
    try {
        response = Response;
        response.bodyBytesReceived = BodyBytesReceived;
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT HttpResponseParser::processBuffer() noexcept {
    try {
        for(;;) {
            switch(CurrentState) {
            case State::Head: {
                const std::size_t separator = Buffer.find("\r\n\r\n");
                if(separator == std::string::npos) {
                    if(Buffer.size() > kMaxHeaderBytes) {
                        return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                    }
                    return S_OK;
                }
                if(separator > kMaxHeaderBytes) {
                    return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                }

                HttpResponse head;
                if(!parseHttpResponseHead(Buffer.substr(0, separator), head)) {
                    return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                }
                Buffer.erase(0, separator + 4);

                // 1xx 临时响应没有 body，丢弃后继续等待最终响应；101 是协议切换，按最终响应处理。
                if(head.statusCode >= 100 && head.statusCode < 200 && head.statusCode != 101) {
                    continue;
                }

                Response = std::move(head);
                Response.bodyBytesReceived = 0;
                HasHead = true;
                CloseDelimited = false;
                BodyBytesReceived = 0;
                const int status = Response.statusCode;
                if(Method == HttpMethod::Head || status == 204 || status == 304 ||
                   (status >= 100 && status < 200)) {
                    if(!Buffer.empty()) return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                    TotalBodyBytesKnown = true;
                    TotalBodyBytes = 0;
                    const HRESULT progressHr = emitProgress();
                    if(FAILED(progressHr)) return progressHr;
                    CurrentState = State::Complete;
                    return S_OK;
                }

                // Transfer-Encoding 优先于 Content-Length：两者同时存在时忽略 Content-Length，
                // 避免按错误边界截断 chunked 响应。
                std::vector<std::string> transferEncodings;
                collectHeaderValues(Response.headers, "Transfer-Encoding", transferEncodings);
                if(!transferEncodings.empty()) {
                    const HRESULT teHr = parseTransferEncoding(transferEncodings);
                    if(FAILED(teHr)) return fail(teHr);
                    TotalBodyBytesKnown = false;
                    TotalBodyBytes = 0;
                    const HRESULT progressHr = emitProgress();
                    if(FAILED(progressHr)) return progressHr;
                    CurrentState = State::ChunkSize;
                    continue;
                }

                std::vector<std::string> contentLengths;
                collectHeaderValues(Response.headers, "Content-Length", contentLengths);
                if(!contentLengths.empty()) {
                    std::size_t length = 0;
                    const HRESULT clHr = parseContentLengthHeaders(contentLengths, MaxBodyBytes, length);
                    if(FAILED(clHr)) return fail(clHr);
                    TotalBodyBytesKnown = true;
                    TotalBodyBytes = static_cast<std::uint64_t>(length);
                    const HRESULT progressHr = emitProgress();
                    if(FAILED(progressHr)) return progressHr;
                    if(length == 0) {
                        if(!Buffer.empty()) return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                        CurrentState = State::Complete;
                        return S_OK;
                    }
                    BodyBytesRemaining = length;
                    CurrentState = State::BodyLength;
                    continue;
                }

                // 无 Content-Length 且非 chunked：body 以连接关闭为边界。
                CloseDelimited = true;
                TotalBodyBytesKnown = false;
                TotalBodyBytes = 0;
                const HRESULT progressHr = emitProgress();
                if(FAILED(progressHr)) return progressHr;
                CurrentState = State::BodyCloseDelimited;
                continue;
            }
            case State::BodyLength: {
                if(Buffer.empty()) return S_OK;
                // Body 必须严格等于 Content-Length，多出的字节视为协议错误。
                if(Buffer.size() > BodyBytesRemaining) {
                    return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                }
                const std::size_t take = Buffer.size();
                const HRESULT bodyHr = emitBodyChunk(
                    reinterpret_cast<const std::uint8_t*>(Buffer.data()), take);
                if(FAILED(bodyHr)) return bodyHr;
                Buffer.clear();
                BodyBytesRemaining -= take;
                if(BodyBytesRemaining == 0) {
                    CurrentState = State::Complete;
                }
                return S_OK;
            }
            case State::BodyCloseDelimited: {
                if(Buffer.empty()) return S_OK;
                const HRESULT bodyHr = emitBodyChunk(
                    reinterpret_cast<const std::uint8_t*>(Buffer.data()), Buffer.size());
                if(FAILED(bodyHr)) return bodyHr;
                Buffer.clear();
                return S_OK;
            }
            case State::ChunkSize: {
                const std::size_t lineEnd = Buffer.find("\r\n");
                if(lineEnd == std::string::npos) {
                    if(Buffer.size() > kMaxChunkLineBytes) {
                        return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                    }
                    return S_OK;
                }
                if(lineEnd > kMaxChunkLineBytes) {
                    return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                }

                std::size_t chunkSize = 0;
                const HRESULT chunkHr = parseChunkSizeLine(Buffer.substr(0, lineEnd), MaxBodyBytes, chunkSize);
                if(FAILED(chunkHr)) return fail(chunkHr);
                Buffer.erase(0, lineEnd + 2);

                if(chunkSize == 0) {
                    ChunkBytesRemaining = 0;
                    CurrentState = State::ChunkTrailers;
                    continue;
                }
                if(BodyBytesReceived > MaxBodyBytes ||
                   static_cast<std::uint64_t>(chunkSize) >
                       static_cast<std::uint64_t>(MaxBodyBytes) - BodyBytesReceived) {
                    return fail(HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE));
                }
                ChunkBytesRemaining = chunkSize;
                CurrentState = State::ChunkData;
                continue;
            }
            case State::ChunkData: {
                if(Buffer.empty()) return S_OK;
                const std::size_t take = std::min(Buffer.size(), ChunkBytesRemaining);
                const HRESULT bodyHr = emitBodyChunk(
                    reinterpret_cast<const std::uint8_t*>(Buffer.data()), take);
                if(FAILED(bodyHr)) return bodyHr;
                Buffer.erase(0, take);
                ChunkBytesRemaining -= take;
                if(ChunkBytesRemaining == 0) {
                    CurrentState = State::ChunkDataCrlf;
                    continue;
                }
                return S_OK;
            }
            case State::ChunkDataCrlf: {
                if(Buffer.empty()) return S_OK;
                if(Buffer[0] != '\r') return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                if(Buffer.size() < 2) return S_OK;
                if(Buffer[1] != '\n') return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                Buffer.erase(0, 2);
                CurrentState = State::ChunkSize;
                continue;
            }
            case State::ChunkTrailers: {
                if(Buffer.empty()) return S_OK;
                const std::size_t remaining =
                    TrailerBytes < kMaxTrailerBytes ? kMaxTrailerBytes - TrailerBytes : 0;
                if(Buffer.size() >= 2 && Buffer[0] == '\r' && Buffer[1] == '\n') {
                    Buffer.erase(0, 2);
                    if(!Buffer.empty()) return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                    CurrentState = State::Complete;
                    return S_OK;
                }
                const std::size_t lineEnd = Buffer.find("\r\n");
                if(lineEnd == std::string::npos) {
                    if(Buffer.size() > remaining) {
                        return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                    }
                    return S_OK;
                }
                // trailer 行连同行尾 CRLF 一并计入累计预算（防止 TrailerBytes 溢出后下溢）。
                if(lineEnd + 2 > remaining) {
                    return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                }
                const std::string line = Buffer.substr(0, lineEnd);
                const std::size_t colon = line.find(':');
                if(colon == std::string::npos) return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                const std::string name = line.substr(0, colon);
                if(!isValidHeaderName(name)) return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                const std::string rawValue = line.substr(colon + 1);
                if(!isValidHeaderValue(rawValue)) return fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
                TrailerBytes += lineEnd + 2;
                Buffer.erase(0, lineEnd + 2);
                continue;
            }
            case State::Complete:
                return S_OK;
            case State::Error:
                return Failure;
            }
        }
    } catch(...) {
        return fail(E_OUTOFMEMORY);
    }
}
} // namespace net
} // namespace G2E

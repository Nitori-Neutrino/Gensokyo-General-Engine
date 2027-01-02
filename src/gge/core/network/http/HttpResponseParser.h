#ifndef GENSOKYO_GENERAL_ENGINE_HTTP_RESPONSE_PARSER_HEADER
#define GENSOKYO_GENERAL_ENGINE_HTTP_RESPONSE_PARSER_HEADER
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
#include <string>

namespace G2E {
namespace net {
// 增量 HTTP/1.x 响应解析器：只处理 HTTP 协议状态（状态行/头部、1xx 临时响应、
// Content-Length、Transfer-Encoding: chunked、连接关闭边界），Socket 层仅提供字节。
class HttpResponseParser {
public:
    static constexpr std::size_t kDefaultMaxBodyBytes = 64u * 1024u * 1024u;
    // 单次 Feed 输入硬上限：超过直接拒绝（ERROR_FILE_TOO_LARGE），不追加任何字节；
    // 调用方应分批喂入（HttpClient 每块 4 KiB）。避免一次调用提交超大块造成临时内存
    // 或长时间占用解析。
    static constexpr std::size_t kMaxFeedBytes = 1u * 1024u * 1024u;
    // 分状态缓冲预算（累计待解析字节上限）：Header / chunk 元数据 / trailer 互不共用
    // 预算；Body 按 kBodyConsumeSliceBytes 切片增量写入响应体，不在 Buffer 中整块暂存。
    static constexpr std::size_t kMaxHeaderBytes = 128u * 1024u;
    static constexpr std::size_t kMaxChunkLineBytes = 8u * 1024u;
    static constexpr std::size_t kMaxTrailerBytes = 128u * 1024u;
    static constexpr std::size_t kBodyConsumeSliceBytes = 64u * 1024u;

    explicit HttpResponseParser(HttpMethod requestMethod = HttpMethod::Get,
                                std::size_t maxBodyBytes = kDefaultMaxBodyBytes) noexcept;

    void Reset(HttpMethod requestMethod = HttpMethod::Get,
               std::size_t maxBodyBytes = kDefaultMaxBodyBytes) noexcept;

    // 喂入原始响应字节；输入允许任意拆分。单次 size 不得超过 kMaxFeedBytes；
    // 内部按当前状态预算切片追加并立即解析（Body 增量消费），累计未解析字节受
    // 对应状态预算限制。完成后多余字节视为协议错误（Reset 后可复用）。
    HRESULT Feed(const std::uint8_t* data, std::size_t size) noexcept;
    // 通知连接已关闭：无长度边界的响应在此正常结束；截断响应返回错误。
    HRESULT Finish() noexcept;

    // 可选流式回调（必须在 Feed 之前设置；Reset 会清除）：
    // - BodyCallback 按解码后的 body 片段触发，返回 false 取消（Feed 返回 ERROR_CANCELLED）；
    // - RetainBody=false 时不把 body 累积到 HttpResponse.body（仍统计字节并执行上限）；
    // - ProgressCallback 在最终响应头解析后先收到一次 0 字节进度（含 Content-Length 总量），
    //   之后每个 body 片段更新一次。
    void SetBodyCallback(HttpBodyChunkCallback callback, bool retainBody = true) noexcept;
    void SetProgressCallback(HttpProgressCallback callback) noexcept;

    [[nodiscard]] bool IsComplete() const noexcept;
    HRESULT GetResponse(HttpResponse& response) const noexcept;
    // 当前尚未解析的缓冲字节数（始终不超过当前状态的缓冲预算；诊断/测试用）。
    [[nodiscard]] std::size_t getBufferedBytes() const noexcept {return Buffer.size();}
    // 最终响应头是否已解析（1xx 临时响应不算）。
    [[nodiscard]] bool HasResponseHead() const noexcept {return HasHead;}
    // 仅在 HasResponseHead() 为 true 时有效；返回已解析的状态码与响应头（body 可能仍在填充）。
    [[nodiscard]] const HttpResponse& PeekResponse() const noexcept {return Response;}
    // 响应体以连接关闭为边界（无 Content-Length 且非 chunked/无体响应），不可复用连接。
    [[nodiscard]] bool IsCloseDelimited() const noexcept {return CloseDelimited;}
    // 当前响应是否具备可复用连接的消息边界（Content-Length/chunked/无体）。
    [[nodiscard]] bool IsConnectionReusable() const noexcept {
        return CurrentState == State::Complete && !CloseDelimited;
    }
    [[nodiscard]] std::uint64_t getBodyBytesReceived() const noexcept {return BodyBytesReceived;}

private:
    enum class State : std::uint8_t {
        Head,
        BodyLength,
        BodyCloseDelimited,
        ChunkSize,
        ChunkData,
        ChunkDataCrlf,
        ChunkTrailers,
        Complete,
        Error
    };

    HRESULT processBuffer() noexcept;
    // 当前状态下 Buffer 允许累计的最大待解析字节数（按状态分离预算）。
    std::size_t pendingBufferLimit() const noexcept;
    HRESULT fail(HRESULT hr) noexcept;
    HRESULT emitBodyChunk(const std::uint8_t* data, std::size_t size) noexcept;
    HRESULT emitProgress() noexcept;

    std::string Buffer;
    HttpResponse Response;
    HttpMethod Method = HttpMethod::Get;
    std::size_t MaxBodyBytes = kDefaultMaxBodyBytes;
    std::size_t BodyBytesRemaining = 0;
    std::size_t ChunkBytesRemaining = 0;
    std::size_t TrailerBytes = 0;
    std::uint64_t BodyBytesReceived = 0;
    std::uint64_t TotalBodyBytes = 0;
    bool TotalBodyBytesKnown = false;
    bool HasHead = false;
    bool CloseDelimited = false;
    bool RetainBody = true;
    HttpBodyChunkCallback BodyCallback;
    HttpProgressCallback ProgressCallback;
    State CurrentState = State::Head;
    HRESULT Failure = S_OK;
};
} // namespace net
} // namespace G2E
#endif

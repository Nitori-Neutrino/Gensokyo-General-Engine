#ifndef GENSOKYO_GENERAL_ENGINE_TCP_SOCKET_HEADER
#define GENSOKYO_GENERAL_ENGINE_TCP_SOCKET_HEADER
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
#include <vector>

namespace G2E {
namespace net {
// TCP 连接生命周期状态：
// Closed        未连接（初始、Open 未连接、监听 Socket、Close 后；句柄可能仍打开）
// Connecting    非阻塞 connect 进行中（ConnectAsync 返回 S_FALSE）
// Connected     连接已建立（同步/异步 connect 成功或 Accept 得到）
// Disconnecting 本地已 shutdown 发送方向（半关闭），仍可接收直至 EOF
// Failed        最近一次连接失败（同步 Connect 失败关闭句柄；异步 ConnectAsync/PollConnect
//               失败保留句柄与选项，需调用方显式 Close 后再重试）
enum class ConnectionState : std::uint8_t {
    Closed = 0,
    Connecting,
    Connected,
    Disconnecting,
    Failed
};

// TCP 半关闭方向，数值与 Winsock SD_* 一致。
enum class TcpShutdownMode : std::uint8_t {
    Receive = 0,
    Send = 1,
    Both = 2
};

// TCP 字节流 Socket：与 UDP 共享 INetTransport 生命周期接口，但独立提供
// Connect / Listen / Accept / Send / Receive 等流式语义。
// 轻量对象直接持有 SOCKET，由类自身 RAII 析构关闭，构造与移动均不分配内存。
//
// 阻塞/非阻塞约定：
// - 阻塞（默认）：Connect 等待成功/失败/配置超时；SendAll 循环写完全部字节；
//   Receive 等待数据或对端关闭/超时。SO_RCVTIMEO/SO_SNDTIMEO 超时返回失败 HRESULT。
// - 非阻塞（SetNonBlocking(true) 或 ConnectAsync 自动切换）：Receive 无数据返回
//   HRESULT_FROM_WIN32(WSAEWOULDBLOCK)；Send 可能返回部分写入或 WSAEWOULDBLOCK；
//   SendAll 将整段写入内部待发送队列并返回 S_OK/S_FALSE；ConnectAsync 进入
//   Connecting 状态，由 PollConnect/WaitConnect 推进。
// 移动语义：移动构造/赋值转移句柄、地址族、待发送队列、非阻塞标志、连接状态、
// 半关闭标志与连接超时配置；被移出的对象回到全新默认状态（Closed、句柄无效、
// 非阻塞=false、无待发送数据、连接超时=0），可安全重新 Open。
class TcpSocket final : public INetTransport {
public:
    TcpSocket() noexcept;
    ~TcpSocket() override;
    TcpSocket(const TcpSocket&) = delete;
    TcpSocket& operator=(const TcpSocket&) = delete;
    TcpSocket(TcpSocket&& other) noexcept;
    TcpSocket& operator=(TcpSocket&& other) noexcept;

    HRESULT Open() noexcept override;
    // 显式按地址族创建底层 Socket；无参 Open() 等价于 Open(AddressFamily::IPv4)。
    // Open 不建立连接，成功后连接状态为 Closed。
    HRESULT Open(AddressFamily family) noexcept;
    // 关闭句柄、释放 Winsock 引用并清理待发送队列/非阻塞/半关闭/连接状态，
    // 状态回到 Closed；保留已配置的连接超时时间（对象配置）。
    void Close() noexcept override;
    [[nodiscard]] bool IsOpen() const noexcept override;

    // 连接状态机诊断。
    [[nodiscard]] ConnectionState getConnectionState() const noexcept {return State;}
    [[nodiscard]] HRESULT getLastConnectResult() const noexcept {return LastConnectResult;}
    [[nodiscard]] bool isConnecting() const noexcept {return State == ConnectionState::Connecting;}
    [[nodiscard]] bool isConnected() const noexcept {return State == ConnectionState::Connected;}

    // 同步连接超时（毫秒）；0 或 INFINITE 表示使用系统默认。可在 Open 前后设置。
    HRESULT SetConnectTimeout(std::uint32_t timeoutMilliseconds) noexcept;
    [[nodiscard]] std::uint32_t GetConnectTimeout() const noexcept {return ConnectTimeoutMs;}
    // 同步 Connect：阻塞直至成功/失败/超时；未预先 Open 时按解析出的地址族创建 Socket；
    // 若已按其他地址族 Open 返回 WSAEAFNOSUPPORT 且不重建/不关闭原 Socket。
    // 同步连接失败会关闭句柄（LastConnectResult 保留错误，状态 Failed）；调用方需重新
    // Open/Connect。timeoutMilliseconds 重载显式覆盖本次超时（0 表示本次不限时）。
    HRESULT Connect(const NetEndpoint& remote) noexcept;
    HRESULT Connect(const NetEndpoint& remote, std::uint32_t timeoutMilliseconds) noexcept;

    // 非阻塞（异步）连接：自动将 Socket 切为非阻塞模式；返回 S_OK 已连接、
    // S_FALSE 进入 Connecting、或失败。与同步 Connect 不同：**失败不会关闭 Socket**，
    // 保留句柄、地址族与非阻塞选项（状态 Failed），调用方需 Close() 后重试。
    // 单参数重载使用 SetConnectTimeout 配置的超时；双参数重载显式覆盖本次超时，
    // timeoutMilliseconds=0/INFINITE 表示无显式连接超时。超时在 PollConnect/WaitConnect
    // 推进时检测并置 Failed。
    HRESULT ConnectAsync(const NetEndpoint& remote) noexcept;
    HRESULT ConnectAsync(const NetEndpoint& remote, std::uint32_t timeoutMilliseconds) noexcept;
    // 非阻塞查询/推进 Connecting：已完成返回 S_OK；仍在连接返回 S_FALSE；
    // 失败或超时置 Failed 并返回错误（不关闭句柄）；状态非 Connecting 时返回
    // Connected->S_OK / Failed->LastConnectResult / Closed->E_UNEXPECTED。
    HRESULT PollConnect() noexcept;
    // 等待异步连接就绪：timeoutMilliseconds=0 立即查询，INFINITE 无限等待。
    // 调用方等待超时返回 ERROR_TIMEOUT 且保持 Connecting（可继续等待）；
    // 若 ConnectAsync 配置的连接超时到期则置 Failed 并返回 ERROR_TIMEOUT。
    HRESULT WaitConnect(std::uint32_t timeoutMilliseconds = INFINITE) noexcept;

    // 创建新的监听端点，自动按 local 的地址族打开（已有句柄会先关闭）。
    HRESULT Listen(const NetEndpoint& local, int backlog = 16, bool reuseAddress = true) noexcept;
    // 阻塞接受一个连接；out 原有句柄关闭后接管新连接（状态 Connected）。
    // 非阻塞监听 Socket 无连接时返回 WSAEWOULDBLOCK。
    HRESULT Accept(TcpSocket& out) noexcept;

    HRESULT SetNoDelay(bool enabled) noexcept;
    // 必须在已打开 Socket 上调用；Close 后恢复阻塞默认值。
    HRESULT SetNonBlocking(bool enabled) noexcept;
    HRESULT SetReceiveTimeout(std::uint32_t timeoutMilliseconds) noexcept;
    HRESULT SetSendTimeout(std::uint32_t timeoutMilliseconds) noexcept;

    // 单次 send，可能只发送部分字节；sent 返回实际发送数。
    // 非阻塞 Socket 遇到 WSAEWOULDBLOCK 时返回对应失败 HRESULT（sent=0）。
    HRESULT Send(const std::uint8_t* data, std::size_t size, std::size_t* sent = nullptr) noexcept;
    // 阻塞 Socket：循环发送直到全部写完（size=0 返回 S_OK）。
    // 非阻塞 Socket：把数据排入内部待发送队列并尽量写出；若遇 WSAEWOULDBLOCK
    // 保留已发送偏移并返回 S_FALSE，调用方应等待可写事件后调用 FlushPendingSend()。
    HRESULT SendAll(const std::uint8_t* data, std::size_t size) noexcept;
    // 把数据追加到内部待发送队列（不立即发送）；用于需要显式控制发送节奏的场景。
    HRESULT QueueSend(const std::uint8_t* data, std::size_t size) noexcept;
    // 继续写出内部待发送队列：全部完成返回 S_OK，仍有剩余/WSAEWOULDBLOCK 返回 S_FALSE。
    HRESULT FlushPendingSend(std::size_t* sentNow = nullptr) noexcept;
    // 等待 Socket 可写事件（select）；timeoutMilliseconds=0 立即查询，INFINITE 无限等待。
    HRESULT WaitWritable(std::uint32_t timeoutMilliseconds, bool* ready = nullptr) noexcept;
    [[nodiscard]] bool HasPendingSend() const noexcept {return PendingSendOffset < PendingSend.size();}
    [[nodiscard]] std::size_t getPendingSendBytes() const noexcept {
        return PendingSend.size() - PendingSendOffset;
    }
    [[nodiscard]] bool isNonBlocking() const noexcept {return NonBlocking;}
    // 单次 recv；返回 S_OK 且 received=0 表示对端优雅关闭（FIN）。
    // 非阻塞无数据返回 HRESULT_FROM_WIN32(WSAEWOULDBLOCK)。
    HRESULT Receive(std::uint8_t* buffer, std::size_t capacity, std::size_t* received = nullptr) noexcept;

    // TCP 半关闭：shutdown(SD_SEND/SD_RECEIVE/SD_BOTH)。
    // Send/Both 成功后进入 Disconnecting（仍可 Receive 读取对端剩余数据直到 EOF）；
    // Receive 仅禁用本地接收并保持 Connected/Disconnecting 原状态。
    // 若发送方向还有待发送队列，先尝试 FlushPendingSend，未清空返回 S_FALSE 且不 shutdown。
    HRESULT Shutdown(TcpShutdownMode mode) noexcept;
    HRESULT ShutdownSend() noexcept;
    HRESULT ShutdownReceive() noexcept;
    [[nodiscard]] bool isSendShutdown() const noexcept {return SendShutdown;}
    [[nodiscard]] bool isReceiveShutdown() const noexcept {return ReceiveShutdown;}

    HRESULT GetLocalEndpoint(NetEndpoint* out) const noexcept;
    HRESULT GetRemoteEndpoint(NetEndpoint* out) const noexcept;

private:
    HRESULT openForFamily(AddressFamily family) noexcept;
    void closeHandleOnly() noexcept;
    void resetMovedFrom() noexcept;
    [[nodiscard]] bool connectTimedOut() const noexcept;
    HRESULT connectInternal(const NetEndpoint& remote, std::uint32_t timeoutMilliseconds) noexcept;

    SOCKET Handle = INVALID_SOCKET;
    AddressFamily Family = AddressFamily::Unspecified;
    // 非阻塞发送状态：保存尚未写完的字节与已发送偏移，WSAEWOULDBLOCK 后不丢数据。
    std::vector<std::uint8_t> PendingSend;
    std::size_t PendingSendOffset = 0;
    bool NonBlocking = false;
    ConnectionState State = ConnectionState::Closed;
    HRESULT LastConnectResult = S_OK;
    bool SendShutdown = false;
    bool ReceiveShutdown = false;
    std::uint32_t ConnectTimeoutMs = 0;
    std::uint32_t ActiveConnectTimeoutMs = 0;
    std::uint64_t ConnectStartTick = 0;
};
} // namespace net
} // namespace G2E
#endif

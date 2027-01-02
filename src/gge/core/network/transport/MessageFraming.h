#ifndef GENSOKYO_GENERAL_ENGINE_MESSAGE_FRAMING_HEADER
#define GENSOKYO_GENERAL_ENGINE_MESSAGE_FRAMING_HEADER
#pragma once

#include "network/socket/TcpSocket.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

namespace G2E {
namespace net {
constexpr std::size_t kMaxMessageBytes = 16u * 1024u * 1024u;
// 帧格式版本：4 字节小端 payload 长度 + 1 字节协议版本 + 1 字节消息类型 + 2 字节标志。
constexpr std::uint8_t kMessageProtocolVersion = 1;
constexpr std::size_t kMessageFrameHeaderBytes = 8;

enum class MessageType : std::uint8_t {
    Binary = 0,
    Text = 1,
    Control = 2,
    User = 3,
    MaxValue = User
};

struct MessageFrameInfo {
    std::uint8_t protocolVersion = kMessageProtocolVersion;
    MessageType  type            = MessageType::Binary;
    std::uint16_t flags          = 0;
};

inline bool isValidMessageType(MessageType type) noexcept {
    return static_cast<std::uint8_t>(type) <= static_cast<std::uint8_t>(MessageType::MaxValue);
}

namespace detail {
// 兼容旧引用：kMaxMessageBytes 同时保留在 net 与 net::detail 命名空间。
constexpr std::size_t kMaxMessageBytes = ::G2E::net::kMaxMessageBytes;

inline HRESULT receiveExact(TcpSocket& socket, std::uint8_t* buffer, std::size_t size) noexcept {
    std::size_t offset = 0;
    while(offset < size) {
        std::size_t received = 0;
        const HRESULT hr = socket.Receive(buffer + offset, size - offset, &received);
        if(FAILED(hr)) return hr;
        if(received == 0) return HRESULT_FROM_WIN32(ERROR_HANDLE_EOF);
        offset += received;
    }
    return S_OK;
}

inline HRESULT buildFramedMessage(const std::uint8_t* data, std::size_t size,
                                  MessageType type = MessageType::Binary,
                                  std::uint16_t flags = 0,
                                  std::uint8_t protocolVersion = kMessageProtocolVersion,
                                  std::vector<std::uint8_t>* out = nullptr) noexcept {
    if(out == nullptr) return E_INVALIDARG;
    if(size > kMaxMessageBytes) return E_INVALIDARG;
    if(size > 0 && data == nullptr) return E_INVALIDARG;
    if(protocolVersion != kMessageProtocolVersion) return E_INVALIDARG;
    if(!isValidMessageType(type)) return E_INVALIDARG;

    try {
        out->resize(kMessageFrameHeaderBytes + size);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    std::uint8_t* header = out->data();
    header[0] = static_cast<std::uint8_t>(size & 0xFFu);
    header[1] = static_cast<std::uint8_t>((size >> 8) & 0xFFu);
    header[2] = static_cast<std::uint8_t>((size >> 16) & 0xFFu);
    header[3] = static_cast<std::uint8_t>((size >> 24) & 0xFFu);
    header[4] = protocolVersion;
    header[5] = static_cast<std::uint8_t>(type);
    header[6] = static_cast<std::uint8_t>(flags & 0xFFu);
    header[7] = static_cast<std::uint8_t>((flags >> 8) & 0xFFu);
    if(size > 0) std::memcpy(header + kMessageFrameHeaderBytes, data, size);
    return S_OK;
}

// 长度前缀版本化消息帧：header + payload。非阻塞 Socket 会整帧进入 TcpSocket
// 待发送队列，避免只写出 header 后遇到 WSAEWOULDBLOCK 丢失 payload。
inline HRESULT sendFramed(TcpSocket& socket, const std::uint8_t* data, std::size_t size,
                          MessageType type = MessageType::Binary,
                          std::uint16_t flags = 0,
                          std::uint8_t protocolVersion = kMessageProtocolVersion) noexcept {
    if(size > kMaxMessageBytes) return E_INVALIDARG;
    if(size > 0 && data == nullptr) return E_INVALIDARG;
    if(protocolVersion != kMessageProtocolVersion) return E_INVALIDARG;
    if(!isValidMessageType(type)) return E_INVALIDARG;

    if(socket.isNonBlocking()) {
        std::vector<std::uint8_t> frame;
        const HRESULT buildHr = buildFramedMessage(data, size, type, flags, protocolVersion, &frame);
        if(FAILED(buildHr)) return buildHr;
        return socket.SendAll(frame.data(), frame.size());
    }

    const std::uint8_t header[kMessageFrameHeaderBytes] = {
        static_cast<std::uint8_t>(size & 0xFFu),
        static_cast<std::uint8_t>((size >> 8) & 0xFFu),
        static_cast<std::uint8_t>((size >> 16) & 0xFFu),
        static_cast<std::uint8_t>((size >> 24) & 0xFFu),
        protocolVersion,
        static_cast<std::uint8_t>(type),
        static_cast<std::uint8_t>(flags & 0xFFu),
        static_cast<std::uint8_t>((flags >> 8) & 0xFFu)
    };
    HRESULT hr = socket.SendAll(header, sizeof(header));
    if(FAILED(hr)) return hr;
    if(size > 0) return socket.SendAll(data, size);
    return S_OK;
}

inline HRESULT receiveFramed(TcpSocket& socket, std::vector<std::uint8_t>& out,
                             MessageFrameInfo* frameInfo = nullptr) noexcept {
    out.clear();
    if(frameInfo) *frameInfo = MessageFrameInfo{};

    std::uint8_t header[kMessageFrameHeaderBytes]{};
    HRESULT hr = receiveExact(socket, header, sizeof(header));
    if(FAILED(hr)) return hr;

    const std::size_t size =
        static_cast<std::size_t>(header[0]) |
        (static_cast<std::size_t>(header[1]) << 8) |
        (static_cast<std::size_t>(header[2]) << 16) |
        (static_cast<std::size_t>(header[3]) << 24);
    const std::uint8_t version = header[4];
    const auto rawType = static_cast<std::uint8_t>(header[5]);
    const std::uint16_t flags = static_cast<std::uint16_t>(header[6]) |
                                (static_cast<std::uint16_t>(header[7]) << 8);

    if(size > kMaxMessageBytes) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    if(version != kMessageProtocolVersion) return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    if(rawType > static_cast<std::uint8_t>(MessageType::MaxValue)) {
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }

    try {
        out.resize(size);
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    if(size > 0) {
        hr = receiveExact(socket, out.data(), size);
        if(FAILED(hr)) {
            out.clear();
            return hr;
        }
    }
    if(frameInfo) {
        frameInfo->protocolVersion = version;
        frameInfo->type            = static_cast<MessageType>(rawType);
        frameInfo->flags           = flags;
    }
    return S_OK;
}
} // namespace detail
} // namespace net
} // namespace G2E
#endif

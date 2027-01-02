#ifndef GENSOKYO_GENERAL_ENGINE_BASIC_NET_SOCKET_HEADER
#define GENSOKYO_GENERAL_ENGINE_BASIC_NET_SOCKET_HEADER
#pragma once

// 旧的通用 Socket 头已退役：网络层只共享最小传输接口 INetTransport，
// 协议专用语义分别由 UdpSocket / TcpSocket 提供，HTTP 不继承 Socket。
// 保留本文件作为旧 include 的兼容入口。
#include "network/socket/NetTransport.h"

#endif

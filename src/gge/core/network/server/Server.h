#ifndef GENSOKYO_GENERAL_ENGINE_GAME_SERVER_SIDE
#define GENSOKYO_GENERAL_ENGINE_GAME_SERVER_SIDE
#pragma once

// 兼容入口：旧的 network/server/Server.h 指向新的 ServerTransport。
// 本地单人模式由 LocalSession 启动回环地址上的 ServerTransport；UPnP 完全可选。
#include "network/transport/ServerTransport.h"

namespace G2E {
namespace net {
using Server = ServerTransport;
} // namespace net
} // namespace G2E
#endif

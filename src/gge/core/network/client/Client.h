#ifndef GENSOKYO_GENERAL_ENGINE_GAME_CLIENT_SIDE
#define GENSOKYO_GENERAL_ENGINE_GAME_CLIENT_SIDE
#pragma once

// 兼容入口：旧的 network/client/Client.h 指向新的 RemoteSession。
// 协议专用能力由 session/transport 层提供，不再存在“大而全”的 Client/Socket 基类。
#include "network/session/RemoteSession.h"

namespace G2E {
namespace net {
using Client = RemoteSession;
} // namespace net
} // namespace G2E
#endif
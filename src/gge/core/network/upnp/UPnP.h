#ifndef GENSOKYO_GENERAL_ENGINE_UPNP_FORWARD_HEADER
#define GENSOKYO_GENERAL_ENGINE_UPNP_FORWARD_HEADER
#pragma once

// 兼容入口：可选 UPnP 服务位于 network/discovery/UPnP.h（含异步设备发现、设备超时、
// 多路由器选择策略、映射租约刷新/清理与外部设备数据校验）。
// UPnP 始终是可选增强：没有路由器支持/后端不可用时，游戏必须可以继续正常运行。
#include "network/discovery/UPnP.h"

#endif

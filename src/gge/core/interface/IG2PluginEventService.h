#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_EVENT_SERVICE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_EVENT_SERVICE_INTERFACE
#pragma once

#include "IG2PluginBase.h"

// IG2Plugin 受控服务域：事件总线服务（serviceId: g2e.events / g2e.events.v1）。

#define G2_PLUGIN_SERVICE_EVENTS            "g2e.events"
#define G2_PLUGIN_SERVICE_EVENTS_V1         "g2e.events.v1"

typedef void (G2_PLUGIN_CALL* G2PluginEventCallback)(
    void* userData, const char* eventName, const char* payload);

// 事件总线服务：subscribe 返回非 0 token（0 表示失败）；publish 返回成功接收的订阅者数量。
typedef struct G2PluginEventService {
    uint32_t structSize; // 必须为 sizeof(G2PluginEventService)
    void* context;
    uint32_t (G2_PLUGIN_CALL* subscribe)(void* context, const char* eventName,
                                         G2PluginEventCallback callback, void* userData);
    void (G2_PLUGIN_CALL* unsubscribe)(void* context, uint32_t token);
    uint32_t (G2_PLUGIN_CALL* publish)(void* context, const char* eventName, const char* payload);
} G2PluginEventService;

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_EVENT_SERVICE_INTERFACE

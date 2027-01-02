#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_LOGGER_SERVICE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_LOGGER_SERVICE_INTERFACE
#pragma once

#include "IG2PluginBase.h"

// IG2Plugin 受控服务域：日志服务（serviceId: g2e.logger / g2e.logger.v1）。

#define G2_PLUGIN_SERVICE_LOGGER            "g2e.logger"
#define G2_PLUGIN_SERVICE_LOGGER_V1         "g2e.logger.v1"

typedef void (G2_PLUGIN_CALL* G2PluginLoggerWriteFn)(
    void* context, uint32_t level, const char* module, const char* message);

// 日志服务：level 与引擎 LogLevel 数值一致（0 Trace .. 5 Fatal）。
typedef struct G2PluginLoggerService {
    uint32_t structSize; // 必须为 sizeof(G2PluginLoggerService)
    void* context;
    G2PluginLoggerWriteFn log;
} G2PluginLoggerService;

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_LOGGER_SERVICE_INTERFACE

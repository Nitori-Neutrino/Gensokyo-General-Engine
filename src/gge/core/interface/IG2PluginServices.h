#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_SERVICES_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_SERVICES_INTERFACE
#pragma once

#include "IG2PluginBase.h"

// ============================================================================
// v3 受控服务扩展（向后兼容；不改变既有 G2PluginEntry / G2PluginAPI 布局）
//
// 插件通过 G2PluginAPI::queryService 按 serviceId + minimumVersion + interfaceId +
// interfaceVersion 查询宿主服务。宿主根据插件声明的 capabilities / permissionLevel
// 决定是否返回服务；返回的指针由宿主持有，插件在 shutdown 前通过 releaseService 归还。
// 服务接口本身同样以 structSize 开头，后续版本只能追加字段。
// ============================================================================

// 服务域聚合：扩展插件服务时新增独立 IG2PluginXxxService.h 并在下方追加 include，
// 无需修改巨大头文件或稳定公共入口 IG2Plugin.h。
#include "IG2PluginLoggerService.h"
#include "IG2PluginEventService.h"

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_SERVICES_INTERFACE

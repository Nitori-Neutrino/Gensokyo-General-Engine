#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_ENTRY_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_ENTRY_INTERFACE
#pragma once

#include "IG2PluginDescriptor.h"

// IG2Plugin ABI —— 插件入口/宿主 API 域：服务查询回调、G2PluginAPI 与 G2PluginEntry。

// 引擎受控服务查询回调（全部为 C 调用约定，宿主提供）：
//   getHostInfo：填写宿主版本/ABI/权限/能力掩码；
//   queryService：按 serviceId + minimumVersion + interfaceId + interfaceVersion 查询服务，
//                 成功时通过 outService 返回不透明句柄；
//   releaseService：释放 queryService 返回的服务句柄（hostUserData 为宿主持有上下文）；
//   reportError：插件向宿主上报错误状态。
typedef int32_t (G2_PLUGIN_CALL* G2PluginGetHostInfoFn)(
    void* hostUserData, G2PluginHostInfo* outInfo);
typedef int32_t (G2_PLUGIN_CALL* G2PluginQueryServiceFn)(
    void* hostUserData, const char* serviceId, uint32_t minimumVersion,
    const char* interfaceId, uint32_t interfaceVersion, void** outService);
typedef void (G2_PLUGIN_CALL* G2PluginReleaseServiceFn)(
    void* hostUserData, void* service);
typedef int32_t (G2_PLUGIN_CALL* G2PluginReportErrorFn)(
    void* hostUserData, const char* pluginId, const G2PluginErrorStatus* status);

// 宿主通过此表向插件提供服务；指针与 hostUserData 在插件整个生命周期内有效。
typedef struct G2PluginAPI {
    G2PluginABIHeader header; // structSize = sizeof(G2PluginAPI), abiVersion = G2_PLUGIN_ABI_VERSION
    void* hostUserData;
    G2PluginGetHostInfoFn getHostInfo;
    G2PluginQueryServiceFn queryService;
    G2PluginReleaseServiceFn releaseService;
    G2PluginReportErrorFn reportError;
} G2PluginAPI;

// 插件入口回调：所有字符串为 UTF-8；描述符/依赖字符串由插件静态持有，
// 生命周期至少覆盖到 destroy 返回；任何回调不得让异常跨越 C ABI 边界。
typedef int32_t (G2_PLUGIN_CALL* G2PluginGetDescriptorFn)(
    const G2PluginDescriptor** outDescriptor);
typedef uint32_t (G2_PLUGIN_CALL* G2PluginGetDependencyCountFn)(void);
typedef int32_t (G2_PLUGIN_CALL* G2PluginGetDependencyFn)(
    uint32_t index, G2PluginDependency* outDependency);
typedef int32_t (G2_PLUGIN_CALL* G2PluginCreateFn)(
    const G2PluginAPI* api, void** outInstance);
typedef int32_t (G2_PLUGIN_CALL* G2PluginDestroyFn)(void* instance);
typedef int32_t (G2_PLUGIN_CALL* G2PluginInitializeFn)(void* instance);
typedef int32_t (G2_PLUGIN_CALL* G2PluginTickFn)(
    void* instance, float deltaSeconds);
typedef int32_t (G2_PLUGIN_CALL* G2PluginShutdownFn)(void* instance);
typedef int32_t (G2_PLUGIN_CALL* G2PluginGetErrorStatusFn)(
    void* instance, G2PluginErrorStatus* outStatus);
typedef int32_t (G2_PLUGIN_CALL* G2PluginClearErrorStatusFn)(void* instance);

// 插件导出表（DLL 导出符号 G2_PLUGIN_ENTRY_SYMBOL 返回其静态实例）：
//   create/destroy 管理插件实例；initialize/shutdown 管理实例生命周期（宿主保证顺序）；
//   tick 可为空（无每帧逻辑）；getDependencyCount/getDependency 同时为空表示无依赖；
//   getErrorStatus/clearErrorStatus 可为空（宿主使用自身记录的错误状态）。
typedef struct G2PluginEntry {
    G2PluginABIHeader header; // structSize = sizeof(G2PluginEntry), abiVersion = G2_PLUGIN_ABI_VERSION
    G2PluginGetDescriptorFn getDescriptor;
    G2PluginGetDependencyCountFn getDependencyCount;
    G2PluginGetDependencyFn getDependency;
    G2PluginCreateFn create;
    G2PluginDestroyFn destroy;
    G2PluginInitializeFn initialize;
    G2PluginTickFn tick;
    G2PluginShutdownFn shutdown;
    G2PluginGetErrorStatusFn getErrorStatus;
    G2PluginClearErrorStatusFn clearErrorStatus;
} G2PluginEntry;

typedef const G2PluginEntry* (G2_PLUGIN_CALL* G2PluginGetEntryFn)(void);

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_ENTRY_INTERFACE

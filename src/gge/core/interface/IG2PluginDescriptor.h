#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_DESCRIPTOR_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_DESCRIPTOR_INTERFACE
#pragma once

#include "IG2PluginBase.h"

// IG2Plugin ABI —— 元数据/描述符域：版本、引擎要求、描述符、依赖、宿主信息、
// 错误状态与跨 ABI 状态码（所有结构体保持 C 标准布局并可独立包含）。

typedef struct G2PluginVersion {
    uint32_t major;
    uint32_t minor;
    uint32_t patch;
} G2PluginVersion;

typedef struct G2PluginEngineRequirement {
    G2PluginVersion minimum;
    G2PluginVersion maximum;
    uint32_t hasMaximum; // 0 = 无上限，1 = maximum 为闭区间上限
} G2PluginEngineRequirement;

typedef struct G2PluginDescriptor {
    uint32_t structSize; // 必须为 sizeof(G2PluginDescriptor)
    const char* id;
    const char* displayName;
    G2PluginVersion pluginVersion;
    uint32_t abiVersion;
    G2PluginEngineRequirement engineRequirement;
    uint32_t capabilities;
    uint32_t permissionLevel;
    uint32_t runtimeKind;
    uint32_t reserved;
} G2PluginDescriptor;

typedef struct G2PluginDependency {
    uint32_t structSize; // 调用方初始化/插件填充后必须为 sizeof(G2PluginDependency)
    const char* id;
    G2PluginVersion minimumVersion;
    uint32_t isOptional;
    uint32_t reserved;
} G2PluginDependency;

typedef struct G2PluginHostInfo {
    uint32_t structSize; // 调用方初始化/宿主填写后必须为 sizeof(G2PluginHostInfo)
    G2PluginVersion engineVersion;
    uint32_t abiVersion;
    uint32_t maxPermissionLevel;
    uint32_t allowedCapabilities;
    uint32_t reserved;
} G2PluginHostInfo;

typedef struct G2PluginErrorStatus {
    uint32_t structSize; // 调用方初始化/插件填写后必须为 sizeof(G2PluginErrorStatus)
    int32_t code;        // G2PluginStatusCode
    int32_t result;      // 可选的 HRESULT 风格结果码（0 成功）
    uint32_t detail;     // 插件自定义扩展信息
    uint32_t reserved;
    const char* message; // UTF-8 临时字符串（插件持有）
} G2PluginErrorStatus;

typedef struct G2PluginABIHeader {
    uint32_t structSize;
    uint32_t abiVersion;
} G2PluginABIHeader;

// 跨 C ABI 的状态返回码（0 成功；非 0 使用 G2_PLUGIN_STATUS_*，与 C++ PluginErrorCode 对应）。
typedef enum G2PluginStatusCode {
    G2_PLUGIN_STATUS_OK = 0,
    G2_PLUGIN_STATUS_INVALID_ARGUMENT = 1,
    G2_PLUGIN_STATUS_INVALID_DESCRIPTOR = 2,
    G2_PLUGIN_STATUS_ABI_MISMATCH = 3,
    G2_PLUGIN_STATUS_ENGINE_VERSION_UNSUPPORTED = 4,
    G2_PLUGIN_STATUS_MISSING_DEPENDENCY = 5,
    G2_PLUGIN_STATUS_DEPENDENCY_VERSION_MISMATCH = 6,
    G2_PLUGIN_STATUS_PERMISSION_DENIED = 7,
    G2_PLUGIN_STATUS_CAPABILITY_DENIED = 8,
    G2_PLUGIN_STATUS_SERVICE_UNAVAILABLE = 9,
    G2_PLUGIN_STATUS_ALREADY_INITIALIZED = 10,
    G2_PLUGIN_STATUS_NOT_INITIALIZED = 11,
    G2_PLUGIN_STATUS_INITIALIZATION_FAILED = 12,
    G2_PLUGIN_STATUS_RUNTIME_FAILURE = 13,
    G2_PLUGIN_STATUS_SHUTDOWN_FAILED = 14
} G2PluginStatusCode;

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_DESCRIPTOR_INTERFACE

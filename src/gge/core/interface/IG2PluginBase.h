#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_ABI_BASE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_ABI_BASE_INTERFACE
#pragma once

// IG2Plugin 公共插件 ABI —— 基础域：标准头、平台调用约定/导出宏、ABI 与服务版本、
// 能力/运行方式/权限等级常量。结构定义按服务域拆分，稳定公共入口见 IG2Plugin.h。

#ifdef __cplusplus
#include <Unknwn.h>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <type_traits>
#else
#include <stdint.h>
#endif

#define G2_PLUGIN_ABI_VERSION 3u
#define G2_PLUGIN_ENTRY_SYMBOL "g2_plugin_get_entry"

#if defined(_WIN32)
#define G2_PLUGIN_CALL __cdecl
#if defined(G2_PLUGIN_BUILD_DLL)
#define G2_PLUGIN_EXPORT __declspec(dllexport)
#elif defined(G2_PLUGIN_USE_DLL)
#define G2_PLUGIN_EXPORT __declspec(dllimport)
#else
#define G2_PLUGIN_EXPORT
#endif
#else
#define G2_PLUGIN_CALL
#define G2_PLUGIN_EXPORT __attribute__((visibility("default")))
#endif

// 插件能力位掩码（C 可见，与 C++ PluginCapability 数值一致）。
#define G2_PLUGIN_CAPABILITY_NONE        0u
#define G2_PLUGIN_CAPABILITY_GAMEPLAY    (1u << 0)
#define G2_PLUGIN_CAPABILITY_SCRIPT_HOST (1u << 1)
#define G2_PLUGIN_CAPABILITY_ASSET_READ  (1u << 2)
#define G2_PLUGIN_CAPABILITY_ASSET_WRITE (1u << 3)
#define G2_PLUGIN_CAPABILITY_INPUT_READ  (1u << 4)
#define G2_PLUGIN_CAPABILITY_AUDIO       (1u << 5)
#define G2_PLUGIN_CAPABILITY_RENDERING   (1u << 6)
#define G2_PLUGIN_CAPABILITY_NETWORKING  (1u << 7)
#define G2_PLUGIN_CAPABILITY_STORAGE     (1u << 8)
#define G2_PLUGIN_CAPABILITY_DIAGNOSTICS (1u << 9)
#define G2_PLUGIN_CAPABILITY_KNOWN_MASK  ((1u << 10) - 1u)
#define G2_PLUGIN_CAPABILITY_ALL         0xFFFFFFFFu

// 插件运行方式常量。
#define G2_PLUGIN_RUNTIME_SCRIPT 0u
#define G2_PLUGIN_RUNTIME_NATIVE 1u

// 权限等级常量（数值越大权限越高）。
#define G2_PLUGIN_PERMISSION_NONE      0u
#define G2_PLUGIN_PERMISSION_SANDBOXED 1u
#define G2_PLUGIN_PERMISSION_GAMEPLAY  2u
#define G2_PLUGIN_PERMISSION_TRUSTED   3u

// 受控服务接口公共 ABI 版本（G2PluginAPI::queryService 的最低版本与 structSize 演进约定）。
#define G2_PLUGIN_SERVICE_ABI_VERSION 1u

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_ABI_BASE_INTERFACE

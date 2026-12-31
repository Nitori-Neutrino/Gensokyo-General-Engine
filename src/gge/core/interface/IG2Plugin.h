#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_INTERFACE
#pragma once

// ============================================================================
// 稳定 C ABI 公共入口（推荐的原生插件边界；v3）
//
// 架构方向：
//     Plugin (DLL) → G2PluginEntry / G2PluginAPI → Versioned ABI
//                  → Engine Services (host 受控服务) → Native Engine
//
// 插件只依赖固定 C 结构体、固定宽度整数与 C 调用约定函数指针，不得直接包含/链接
// 引擎内部 C++ 类布局（Renderer / GameState / Window 等）。所有跨边界结构体首字段
// 均为 structSize，次字段/header 携带 ABI 版本；宿主按 structSize 向后兼容地读取旧插件。
//
// 本文件是稳定的公共入口，只负责聚合以下按域拆分的头文件：
//   * IG2PluginBase.h           基础宏/版本/能力与权限常量
//   * IG2PluginDescriptor.h     版本/描述符/依赖/宿主信息/错误状态与状态码
//   * IG2PluginEntry.h          G2PluginAPI / G2PluginEntry 与入口回调
//   * IG2PluginServices.h       受控服务聚合（各服务域独立 *Service.h）
//   * IG2PluginCpp.h            C++ 类型/转换/兼容性/生命周期包装/旧 v2 COM（仅 C++）
// 扩展服务接口只需新增独立服务头并登记到 IG2PluginServices.h，无需修改本入口。
// ============================================================================

#include "IG2PluginBase.h"
#include "IG2PluginDescriptor.h"
#include "IG2PluginEntry.h"
#include "IG2PluginServices.h"

#ifdef __cplusplus
#include "IG2PluginCpp.h"
#endif

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_INTERFACE

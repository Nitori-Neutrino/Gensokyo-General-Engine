#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_LEGACY_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_LEGACY_INTERFACE
#pragma once

#include "IG2PluginBase.h"
#include "IG2PluginDescriptor.h"
#include "IG2PluginCppModel.h"

#ifdef __cplusplus
namespace G2E {

// 兼容旧 v2 COM 风格插件（仅保留，不建议新插件使用）：
// 插件宿主受控服务接口：
//   * 插件初始化时只能拿到这个 host 接口，不直接获得 Window/Renderer/StateManager 等内部对象；
//   * QueryService 按服务 ID + 最低版本 + 接口 IID 查询，宿主根据插件声明的能力与权限等级
//     决定是否返回服务；返回的接口是带引用计数的 COM 接口（由插件负责 Release）；
//   * 宿主可以用 ReportPluginError 记录插件上报的错误状态。
MIDL_INTERFACE("6C3D6C8B-2E3A-4A8E-9F12-2A6E7E9A5B31")
IG2PluginHost : public IUnknown {
public:
    STDMETHOD(GetHostInfo)(PluginHostInfo* outInfo) PURE;
    STDMETHOD(QueryService)(const char* serviceId, std::uint32_t minimumVersion,
                            REFIID serviceInterface, void** outService) PURE;
    STDMETHOD(ReportPluginError)(const char* pluginId, const PluginErrorStatus* status) PURE;
};

// 原生插件接口（v2）：
//   * GetDescriptor：返回插件版本、ABI 版本、引擎版本要求、能力声明、权限等级与运行方式；
//   * GetDependencyCount/GetDependency：依赖列表（宿主在 Initialize 前检查依赖与版本）；
//   * Initialize(host)：宿主完成元数据/依赖/权限校验后调用，host 是唯一引擎访问入口；
//   * Shutdown：卸载前释放全部资源与服务引用，需幂等；
//   * GetErrorStatus/ClearErrorStatus：插件最近一次初始化/运行错误状态。
// 插件不应绕过 host 保存/索取内部对象指针；宿主不得向未授权插件返回内部对象。
MIDL_INTERFACE("A8EF19F4-C685-4FB8-9F44-19CCB7A43A8D")
IG2Plugin:public IUnknown {
public:
    STDMETHOD(GetDescriptor)(PluginDescriptor* outDescriptor) PURE;
    STDMETHOD(GetDependencyCount)(std::uint32_t* outCount) PURE;
    STDMETHOD(GetDependency)(std::uint32_t index, PluginDependency* outDependency) PURE;
    STDMETHOD(Initialize)(IG2PluginHost* host) PURE;
    STDMETHOD(Shutdown)() PURE;
    STDMETHOD(GetErrorStatus)(PluginErrorStatus* outStatus) PURE;
    STDMETHOD(ClearErrorStatus)() PURE;
};

using IEnginePlugin = IG2Plugin;

} // namespace G2E
#endif // __cplusplus

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_LEGACY_INTERFACE

#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_BRIDGE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_BRIDGE_INTERFACE
#pragma once

#include "IG2PluginBase.h"
#include "IG2PluginDescriptor.h"
#include "IG2PluginEntry.h"
#include "IG2PluginCppModel.h"

#ifdef __cplusplus
namespace G2E {

// ---------------------------------------------------------------- C ↔ C++ 转换与校验

[[nodiscard]] inline constexpr G2PluginVersion toAbiVersion(const PluginVersion& version) noexcept {
    return G2PluginVersion{version.major, version.minor, version.patch};
}

[[nodiscard]] inline constexpr PluginVersion fromAbiVersion(const G2PluginVersion& version) noexcept {
    return PluginVersion{version.major, version.minor, version.patch};
}

[[nodiscard]] inline constexpr G2PluginEngineRequirement toAbiEngineRequirement(
    const PluginEngineRequirement& requirement) noexcept {
    G2PluginEngineRequirement abi{};
    abi.minimum = toAbiVersion(requirement.minimum);
    abi.maximum = toAbiVersion(requirement.maximum);
    abi.hasMaximum = requirement.hasMaximum ? 1u : 0u;
    return abi;
}

[[nodiscard]] inline constexpr PluginEngineRequirement fromAbiEngineRequirement(
    const G2PluginEngineRequirement& requirement) noexcept {
    PluginEngineRequirement result{};
    result.minimum = fromAbiVersion(requirement.minimum);
    result.maximum = fromAbiVersion(requirement.maximum);
    result.hasMaximum = requirement.hasMaximum != 0u;
    return result;
}

[[nodiscard]] inline constexpr bool isValidAbiPluginVersion(
    const G2PluginVersion& version) noexcept {
    return version.major != 0u || version.minor != 0u || version.patch != 0u;
}

[[nodiscard]] inline constexpr G2PluginDescriptor toAbiDescriptor(
    const PluginDescriptor& descriptor) noexcept {
    G2PluginDescriptor abi{};
    abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginDescriptor));
    abi.id = descriptor.id;
    abi.displayName = descriptor.displayName;
    abi.pluginVersion = toAbiVersion(descriptor.pluginVersion);
    abi.abiVersion = descriptor.abiVersion;
    abi.engineRequirement = toAbiEngineRequirement(descriptor.engineRequirement);
    abi.capabilities = static_cast<std::uint32_t>(descriptor.capabilities);
    abi.permissionLevel = static_cast<std::uint32_t>(descriptor.permissionLevel);
    abi.runtimeKind = static_cast<std::uint32_t>(descriptor.runtimeKind);
    abi.reserved = 0u;
    return abi;
}

// 校验 C ABI 描述符（structSize/指针/掩码/权限/版本范围）。
[[nodiscard]] inline constexpr bool isValidPluginDescriptor(
    const G2PluginDescriptor& abi) noexcept {
    if(abi.structSize < sizeof(G2PluginDescriptor)) return false;
    if(abi.id == nullptr || abi.id[0] == '\0') return false;
    if(abi.displayName == nullptr || abi.displayName[0] == '\0') return false;
    if(!isValidAbiPluginVersion(abi.pluginVersion)) return false;
    if(abi.abiVersion == 0u) return false;
    if(abi.engineRequirement.hasMaximum > 1u) return false;
    if(abi.engineRequirement.hasMaximum == 1u) {
        const PluginVersion minimum = fromAbiVersion(abi.engineRequirement.minimum);
        const PluginVersion maximum = fromAbiVersion(abi.engineRequirement.maximum);
        if(maximum < minimum) return false;
    }
    if((abi.capabilities & ~kPluginCapabilityKnownMask) != 0u) return false;
    if(abi.permissionLevel > static_cast<std::uint32_t>(PluginPermissionLevel::Trusted)) return false;
    if(abi.runtimeKind > static_cast<std::uint32_t>(PluginRuntimeKind::Native)) return false;
    return true;
}

[[nodiscard]] inline constexpr PluginDescriptor fromAbiDescriptor(
    const G2PluginDescriptor& abi) noexcept {
    PluginDescriptor descriptor{};
    descriptor.id = abi.id;
    descriptor.displayName = abi.displayName;
    descriptor.pluginVersion = fromAbiVersion(abi.pluginVersion);
    descriptor.abiVersion = abi.abiVersion;
    descriptor.engineRequirement = fromAbiEngineRequirement(abi.engineRequirement);
    descriptor.capabilities = static_cast<PluginCapability>(abi.capabilities);
    descriptor.permissionLevel = static_cast<PluginPermissionLevel>(abi.permissionLevel);
    descriptor.runtimeKind = static_cast<PluginRuntimeKind>(abi.runtimeKind);
    return descriptor;
}

[[nodiscard]] inline constexpr G2PluginDependency toAbiDependency(
    const PluginDependency& dependency) noexcept {
    G2PluginDependency abi{};
    abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
    abi.id = dependency.id;
    abi.minimumVersion = toAbiVersion(dependency.minimumVersion);
    abi.isOptional = dependency.optional ? 1u : 0u;
    abi.reserved = 0u;
    return abi;
}

[[nodiscard]] inline constexpr PluginDependency fromAbiDependency(
    const G2PluginDependency& abi) noexcept {
    PluginDependency dependency{};
    dependency.id = abi.id;
    dependency.minimumVersion = fromAbiVersion(abi.minimumVersion);
    dependency.optional = abi.isOptional != 0u;
    return dependency;
}

[[nodiscard]] inline constexpr G2PluginHostInfo toAbiHostInfo(
    const PluginHostInfo& host) noexcept {
    G2PluginHostInfo abi{};
    abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginHostInfo));
    abi.engineVersion = toAbiVersion(host.engineVersion);
    abi.abiVersion = host.abiVersion;
    abi.maxPermissionLevel = static_cast<std::uint32_t>(host.maxPermissionLevel);
    abi.allowedCapabilities = static_cast<std::uint32_t>(host.allowedCapabilities);
    abi.reserved = 0u;
    return abi;
}

[[nodiscard]] inline constexpr PluginHostInfo fromAbiHostInfo(
    const G2PluginHostInfo& abi) noexcept {
    PluginHostInfo host{};
    host.engineVersion = fromAbiVersion(abi.engineVersion);
    host.abiVersion = abi.abiVersion;
    host.maxPermissionLevel = static_cast<PluginPermissionLevel>(abi.maxPermissionLevel);
    host.allowedCapabilities = static_cast<PluginCapability>(abi.allowedCapabilities);
    return host;
}

[[nodiscard]] inline constexpr bool isValidPluginErrorCode(std::int32_t value) noexcept {
    return value >= 0 &&
           static_cast<std::uint32_t>(value) <=
               static_cast<std::uint32_t>(PluginErrorCode::PluginCrashed);
}

[[nodiscard]] inline constexpr PluginErrorCode pluginErrorCodeFromAbiStatus(
    std::int32_t status) noexcept {
    if(status == static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)) {
        return PluginErrorCode::None;
    }
    // C ABI 状态码只覆盖 G2PluginStatusCode 原有 0..14；内部扩展错误码不通过 ABI 传递。
    if(status > 0 &&
       static_cast<std::uint32_t>(status) <=
           static_cast<std::uint32_t>(PluginErrorCode::ShutdownFailed)) {
        return static_cast<PluginErrorCode>(static_cast<std::uint32_t>(status));
    }
    return PluginErrorCode::RuntimeFailure;
}

[[nodiscard]] inline constexpr G2PluginErrorStatus toAbiErrorStatus(
    const PluginErrorStatus& status) noexcept {
    G2PluginErrorStatus abi{};
    abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
    abi.code = static_cast<std::int32_t>(static_cast<std::uint32_t>(status.code));
    abi.result = static_cast<std::int32_t>(status.hr);
    abi.detail = status.detail;
    abi.reserved = 0u;
    abi.message = status.message;
    return abi;
}

[[nodiscard]] inline constexpr PluginErrorStatus fromAbiErrorStatus(
    const G2PluginErrorStatus& abi) noexcept {
    PluginErrorStatus status{};
    status.code = pluginErrorCodeFromAbiStatus(abi.code);
    status.hr = static_cast<HRESULT>(abi.result);
    status.detail = abi.detail;
    status.message = abi.message;
    return status;
}

[[nodiscard]] inline constexpr PluginErrorCode pluginErrorCodeFromCompatibility(
    PluginCompatibility compatibility) noexcept {
    switch(compatibility) {
    case PluginCompatibility::Compatible: return PluginErrorCode::None;
    case PluginCompatibility::InvalidDescriptor: return PluginErrorCode::InvalidDescriptor;
    case PluginCompatibility::AbiMismatch: return PluginErrorCode::AbiMismatch;
    case PluginCompatibility::EngineVersionUnsupported:
        return PluginErrorCode::EngineVersionUnsupported;
    case PluginCompatibility::PermissionUnsupported: return PluginErrorCode::PermissionDenied;
    case PluginCompatibility::CapabilityUnsupported: return PluginErrorCode::CapabilityDenied;
    default: return PluginErrorCode::RuntimeFailure;
    }
}

// 稳定 C ABI 表兼容性检查：structSize 不得小于当前 ABI 定义，版本必须与宿主一致，
// 且必需的宿主/插件回调齐全。依赖回调必须成对出现（都为空表示无依赖）。
[[nodiscard]] inline constexpr bool isG2PluginApiCompatible(
    const G2PluginAPI* api,
    std::uint32_t hostAbiVersion = kPluginAbiVersion) noexcept {
    if(api == nullptr) return false;
    if(api->header.abiVersion != hostAbiVersion) return false;
    if(api->header.structSize < sizeof(G2PluginAPI)) return false;
    if(api->getHostInfo == nullptr || api->queryService == nullptr ||
       api->releaseService == nullptr || api->reportError == nullptr) {
        return false;
    }
    return true;
}

[[nodiscard]] inline constexpr bool isG2PluginEntryCompatible(
    const G2PluginEntry* entry,
    std::uint32_t hostAbiVersion = kPluginAbiVersion) noexcept {
    if(entry == nullptr) return false;
    if(entry->header.abiVersion != hostAbiVersion) return false;
    if(entry->header.structSize < sizeof(G2PluginEntry)) return false;
    if(entry->getDescriptor == nullptr || entry->create == nullptr ||
       entry->destroy == nullptr || entry->initialize == nullptr ||
       entry->shutdown == nullptr) {
        return false;
    }
    if((entry->getDependencyCount == nullptr) != (entry->getDependency == nullptr)) {
        return false;
    }
    return true;
}

} // namespace G2E

static_assert(std::is_standard_layout_v<G2PluginDescriptor>,
              "G2PluginDescriptor must be C ABI standard-layout");
static_assert(std::is_standard_layout_v<G2PluginDependency>,
              "G2PluginDependency must be C ABI standard-layout");
static_assert(std::is_standard_layout_v<G2PluginHostInfo>,
              "G2PluginHostInfo must be C ABI standard-layout");
static_assert(std::is_standard_layout_v<G2PluginErrorStatus>,
              "G2PluginErrorStatus must be C ABI standard-layout");
static_assert(std::is_standard_layout_v<G2PluginAPI>,
              "G2PluginAPI must be C ABI standard-layout");
static_assert(std::is_standard_layout_v<G2PluginEntry>,
              "G2PluginEntry must be C ABI standard-layout");
static_assert(offsetof(G2PluginDescriptor, structSize) == 0,
              "G2PluginDescriptor::structSize must be first");
static_assert(offsetof(G2PluginAPI, header) == 0,
              "G2PluginAPI::header must be first");
static_assert(offsetof(G2PluginEntry, header) == 0,
              "G2PluginEntry::header must be first");

#endif // __cplusplus

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_BRIDGE_INTERFACE

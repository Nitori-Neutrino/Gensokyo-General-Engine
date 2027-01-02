#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_MODEL_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_MODEL_INTERFACE
#pragma once

#include "IG2PluginBase.h"

#ifdef __cplusplus
namespace G2E {

// 原生插件 ABI 版本：v3 起使用稳定 C ABI（G2PluginEntry/G2PluginAPI）。
// 插件在 PluginDescriptor 中声明自己编译时使用的 ABI 版本；宿主只加载与当前
// kPluginAbiVersion 一致的插件，避免跨 ABI 解释结构体/函数指针表。
inline constexpr std::uint32_t kPluginAbiVersion = G2_PLUGIN_ABI_VERSION;
inline constexpr std::uint32_t kPluginAbiVersionLegacy = 1;
// v2 的 COM 风格 IG2Plugin/IG2PluginHost 仅作旧插件兼容保留，不再接收新插件。
inline constexpr std::uint32_t kPluginAbiVersionCom = 2;
inline constexpr const char* kPluginEntrySymbol = G2_PLUGIN_ENTRY_SYMBOL;

// 插件版本（语义化版本三段）；用于依赖版本比较与宿主兼容性检查。
struct PluginVersion {
    std::uint32_t major = 0;
    std::uint32_t minor = 0;
    std::uint32_t patch = 0;

    [[nodiscard]] constexpr bool isValid() const noexcept {
        return major != 0 || minor != 0 || patch != 0;
    }

    friend constexpr bool operator==(const PluginVersion& lhs, const PluginVersion& rhs) noexcept {
        return lhs.major == rhs.major && lhs.minor == rhs.minor && lhs.patch == rhs.patch;
    }
    friend constexpr bool operator!=(const PluginVersion& lhs, const PluginVersion& rhs) noexcept {
        return !(lhs == rhs);
    }
    friend constexpr bool operator<(const PluginVersion& lhs, const PluginVersion& rhs) noexcept {
        if(lhs.major != rhs.major) return lhs.major < rhs.major;
        if(lhs.minor != rhs.minor) return lhs.minor < rhs.minor;
        return lhs.patch < rhs.patch;
    }
    friend constexpr bool operator<=(const PluginVersion& lhs, const PluginVersion& rhs) noexcept {
        return !(rhs < lhs);
    }
    friend constexpr bool operator>(const PluginVersion& lhs, const PluginVersion& rhs) noexcept {
        return rhs < lhs;
    }
    friend constexpr bool operator>=(const PluginVersion& lhs, const PluginVersion& rhs) noexcept {
        return !(lhs < rhs);
    }
};

// 引擎版本要求：minimum 为最低版本（0.0.0 表示不限），hasMaximum=true 时 maximum 为闭区间上限。
struct PluginEngineRequirement {
    PluginVersion minimum{};
    PluginVersion maximum{};
    bool hasMaximum = false;

    [[nodiscard]] constexpr bool allows(const PluginVersion& engineVersion) const noexcept {
        if(engineVersion < minimum) return false;
        if(hasMaximum && maximum < engineVersion) return false;
        return true;
    }
};

// 插件能力声明：宿主按声明和权限等级决定是否提供对应受控服务。
enum class PluginCapability : std::uint32_t {
    None          = 0,
    Gameplay      = 1u << 0, // 注册 gameplay 回调/规则扩展
    ScriptHost    = 1u << 1, // 需要脚本运行时服务
    AssetRead     = 1u << 2,
    AssetWrite    = 1u << 3,
    InputRead     = 1u << 4,
    Audio         = 1u << 5,
    Rendering     = 1u << 6,
    Networking    = 1u << 7,
    Storage       = 1u << 8,
    Diagnostics   = 1u << 9,
    All           = 0xFFFFFFFFu // 仅用于宿主 allowedCapabilities 通配，不是合法插件声明
};

inline constexpr std::uint32_t kPluginCapabilityKnownMask =
    static_cast<std::uint32_t>(G2_PLUGIN_CAPABILITY_KNOWN_MASK);

[[nodiscard]] inline constexpr bool isValidPluginCapabilityMask(PluginCapability capabilities) noexcept {
    const std::uint32_t value = static_cast<std::uint32_t>(capabilities);
    return (value & ~kPluginCapabilityKnownMask) == 0u;
}

inline constexpr PluginCapability operator|(PluginCapability lhs, PluginCapability rhs) noexcept {
    return static_cast<PluginCapability>(
        static_cast<std::uint32_t>(lhs) | static_cast<std::uint32_t>(rhs));
}

inline constexpr PluginCapability operator&(PluginCapability lhs, PluginCapability rhs) noexcept {
    return static_cast<PluginCapability>(
        static_cast<std::uint32_t>(lhs) & static_cast<std::uint32_t>(rhs));
}

inline constexpr bool hasCapability(PluginCapability set, PluginCapability capability) noexcept {
    return (static_cast<std::uint32_t>(set) & static_cast<std::uint32_t>(capability)) != 0;
}

// 插件运行方式：Gameplay Mod 可以走脚本（沙箱）或原生插件；原生插件默认 Native。
enum class PluginRuntimeKind : std::uint8_t {
    Script = 0,
    Native = 1
};


inline constexpr bool isValidPluginRuntimeKind(PluginRuntimeKind kind) noexcept {
    return kind == PluginRuntimeKind::Script || kind == PluginRuntimeKind::Native;
}
// 权限等级（数值越大权限越高）；宿主可限制某个插件允许达到的最大等级。
// 无论等级如何，插件都只能通过 IG2PluginHost 的受控服务访问引擎，不直接获得内部对象。
enum class PluginPermissionLevel : std::uint8_t {
    None      = 0, // 仅元数据/生命周期，不允许访问引擎服务
    Sandboxed = 1, // 推荐给 Gameplay Mod / 脚本适配器：只能访问明确授权的服务
    Gameplay  = 2, // 允许 gameplay 扩展与只读资源访问
    Trusted   = 3  // 受信任原生扩展；仍通过受控服务接口访问
};

inline constexpr bool isValidPluginPermissionLevel(PluginPermissionLevel level) noexcept {
    return level == PluginPermissionLevel::None || level == PluginPermissionLevel::Sandboxed ||
           level == PluginPermissionLevel::Gameplay || level == PluginPermissionLevel::Trusted;
}

// 插件权限分层（与 PluginPermissionLevel 正交的执行/信任等级）：
//   * Level 0 OrdinaryScript：普通脚本，仅允许受限 Gameplay API、事件、对象属性与只读资源；
//   * Level 1 ExtendedScript：扩展脚本，允许自定义系统/额外 Host Function/受控文件访问；
//   * Level 2 NativePlugin：原生 DLL 插件，高信任、可访问原生 API/底层系统/扩展渲染。
// 关键安全约定：原生 DLL 在进程内运行，普通权限检查无法实现真正隔离；因此 runtimeKind=Native
// 一律归为 NativePlugin 信任等级，宿主必须把加载原生 DLL 本身视为明确的信任决定，绝不能把
// 它当作沙箱插件。NativePlugin 级别是否允许由 PluginHostInfo::maxPermissionTier 控制。
enum class PluginPermissionTier : std::uint8_t {
    OrdinaryScript = 0,
    ExtendedScript = 1,
    NativePlugin = 2
};

inline constexpr bool isValidPluginPermissionTier(PluginPermissionTier tier) noexcept {
    return tier == PluginPermissionTier::OrdinaryScript ||
           tier == PluginPermissionTier::ExtendedScript ||
           tier == PluginPermissionTier::NativePlugin;
}

[[nodiscard]] inline constexpr const char* pluginPermissionTierName(
    PluginPermissionTier tier) noexcept {
    switch(tier) {
    case PluginPermissionTier::OrdinaryScript: return "OrdinaryScript";
    case PluginPermissionTier::ExtendedScript: return "ExtendedScript";
    case PluginPermissionTier::NativePlugin: return "NativePlugin";
    default: return "Unknown";
    }
}

// 各等级允许声明/使用的插件能力上限（宿主 allowedCapabilities 仍会再次收紧）。
inline constexpr PluginCapability kPluginOrdinaryScriptCapabilities =
    PluginCapability::Gameplay | PluginCapability::AssetRead |
    PluginCapability::InputRead | PluginCapability::Diagnostics;
inline constexpr PluginCapability kPluginExtendedScriptCapabilities =
    kPluginOrdinaryScriptCapabilities | PluginCapability::ScriptHost |
    PluginCapability::AssetWrite | PluginCapability::Audio |
    PluginCapability::Networking | PluginCapability::Storage;

[[nodiscard]] inline constexpr PluginCapability pluginTierAllowedCapabilities(
    PluginPermissionTier tier) noexcept {
    switch(tier) {
    case PluginPermissionTier::OrdinaryScript: return kPluginOrdinaryScriptCapabilities;
    case PluginPermissionTier::ExtendedScript: return kPluginExtendedScriptCapabilities;
    case PluginPermissionTier::NativePlugin: return PluginCapability::All;
    default: return PluginCapability::None;
    }
}

[[nodiscard]] inline constexpr bool isPluginCapabilityAllowedForTier(
    PluginPermissionTier tier, PluginCapability capabilities) noexcept {
    if(!isValidPluginPermissionTier(tier) || !isValidPluginCapabilityMask(capabilities)) return false;
    if(tier == PluginPermissionTier::NativePlugin) return true;
    const std::uint32_t declared = static_cast<std::uint32_t>(capabilities);
    const std::uint32_t allowed =
        static_cast<std::uint32_t>(pluginTierAllowedCapabilities(tier));
    return (declared & ~allowed) == 0u;
}

// 插件依赖项：id 为 UTF-8 稳定插件标识；minimumVersion 为最低版本（含）。
struct PluginDependency {
    const char* id = nullptr;
    PluginVersion minimumVersion{};
    bool optional = false;
};

// 插件元数据：字符串由插件持有，生命周期至少覆盖到 Shutdown 返回之后。
struct PluginDescriptor {
    const char* id = nullptr;                 // 稳定插件 ID（UTF-8，唯一）
    const char* displayName = nullptr;        // 展示名（UTF-8）
    PluginVersion pluginVersion{};            // 插件版本
    std::uint32_t abiVersion = kPluginAbiVersion; // 编译时插件 ABI 版本
    PluginEngineRequirement engineRequirement{};  // 引擎版本要求
    PluginCapability capabilities = PluginCapability::None; // 能力声明
    PluginPermissionLevel permissionLevel = PluginPermissionLevel::None; // 权限等级
    PluginRuntimeKind runtimeKind = PluginRuntimeKind::Native;
};

// 由描述符推导信任分层：Native 永远 Level 2（不能伪装为脚本沙箱）；
// 脚本按权限等级映射 Level 0/1，且 Trusted 也只能到 ExtendedScript（Level 1 上限）。
[[nodiscard]] inline constexpr PluginPermissionTier pluginPermissionTierFor(
    const PluginDescriptor& descriptor) noexcept {
    if(descriptor.runtimeKind == PluginRuntimeKind::Native) {
        return PluginPermissionTier::NativePlugin;
    }
    if(descriptor.permissionLevel == PluginPermissionLevel::Gameplay ||
       descriptor.permissionLevel == PluginPermissionLevel::Trusted) {
        return PluginPermissionTier::ExtendedScript;
    }
    return PluginPermissionTier::OrdinaryScript;
}

// 宿主信息：插件兼容性检查所需的最小宿主视图（不包含任何引擎内部对象）。
struct PluginHostInfo {
    PluginVersion engineVersion{1, 0, 0};
    std::uint32_t abiVersion = kPluginAbiVersion;
    PluginPermissionLevel maxPermissionLevel = PluginPermissionLevel::Gameplay;
    // 宿主允许插件声明/使用的最大能力集合；All 表示不额外限制（仅受已知能力掩码约束）。
    PluginCapability allowedCapabilities = PluginCapability::All;
    // 宿主允许的最高信任分层（默认允许 NativePlugin）；设为 ExtendedScript 可禁止加载原生 DLL。
    PluginPermissionTier maxPermissionTier = PluginPermissionTier::NativePlugin;
};

enum class PluginCompatibility : std::uint8_t {
    Compatible = 0,
    InvalidDescriptor,
    AbiMismatch,
    EngineVersionUnsupported,
    PermissionUnsupported,
    CapabilityUnsupported
};

[[nodiscard]] inline constexpr bool isValidPluginDescriptor(const PluginDescriptor& descriptor) noexcept {
    return descriptor.id != nullptr && descriptor.id[0] != '\0' &&
           descriptor.displayName != nullptr && descriptor.displayName[0] != '\0' &&
           descriptor.pluginVersion.isValid() &&
           descriptor.abiVersion != 0 &&
           isValidPluginPermissionLevel(descriptor.permissionLevel) &&
           isValidPluginRuntimeKind(descriptor.runtimeKind) &&
           isValidPluginCapabilityMask(descriptor.capabilities) &&
           (!descriptor.engineRequirement.hasMaximum ||
            !(descriptor.engineRequirement.maximum < descriptor.engineRequirement.minimum));
}

[[nodiscard]] inline constexpr PluginCompatibility checkPluginCompatibility(
    const PluginDescriptor& descriptor, const PluginHostInfo& host) noexcept {
    if(!isValidPluginDescriptor(descriptor)) return PluginCompatibility::InvalidDescriptor;
    if(host.abiVersion != kPluginAbiVersion || descriptor.abiVersion != host.abiVersion) {
        return PluginCompatibility::AbiMismatch;
    }
    if(!descriptor.engineRequirement.allows(host.engineVersion)) {
        return PluginCompatibility::EngineVersionUnsupported;
    }
    if(!isValidPluginPermissionLevel(host.maxPermissionLevel) ||
       static_cast<std::uint8_t>(descriptor.permissionLevel) >
           static_cast<std::uint8_t>(host.maxPermissionLevel)) {
        return PluginCompatibility::PermissionUnsupported;
    }
    if(!isValidPluginPermissionTier(host.maxPermissionTier)) {
        return PluginCompatibility::PermissionUnsupported;
    }
    const PluginPermissionTier tier = pluginPermissionTierFor(descriptor);
    if(static_cast<std::uint8_t>(tier) > static_cast<std::uint8_t>(host.maxPermissionTier)) {
        return PluginCompatibility::PermissionUnsupported;
    }
    if(!isPluginCapabilityAllowedForTier(tier, descriptor.capabilities)) {
        return PluginCompatibility::CapabilityUnsupported;
    }
    const std::uint32_t declared = static_cast<std::uint32_t>(descriptor.capabilities);
    const std::uint32_t allowed = static_cast<std::uint32_t>(host.allowedCapabilities);
    if((declared & ~allowed) != 0u) return PluginCompatibility::CapabilityUnsupported;
    return PluginCompatibility::Compatible;
}

enum class PluginErrorCode : std::uint32_t {
    None = 0,
    InvalidArgument,
    InvalidDescriptor,
    AbiMismatch,
    EngineVersionUnsupported,
    MissingDependency,
    DependencyVersionMismatch,
    PermissionDenied,
    CapabilityDenied,
    ServiceUnavailable,
    AlreadyInitialized,
    NotInitialized,
    InitializationFailed,
    RuntimeFailure,
    ShutdownFailed,
    UnloadValidationFailed,
    DependencyInUse,
    PluginCrashed
};

// 插件错误状态：HRESULT 保留 Windows 错误语义，code 提供插件层可枚举原因，
// message 为 UTF-8 临时描述（插件持有，直到下一次错误更新或 Shutdown 返回）。
struct PluginErrorStatus {
    PluginErrorCode code = PluginErrorCode::None;
    HRESULT hr = S_OK;
    std::uint32_t detail = 0; // 插件自定义扩展信息
    const char* message = nullptr;

    [[nodiscard]] constexpr bool ok() const noexcept {
        return code == PluginErrorCode::None && hr >= 0;
    }
};

[[nodiscard]] inline constexpr PluginErrorStatus makePluginError(
    PluginErrorCode code, HRESULT hr, const char* message = nullptr) noexcept {
    PluginErrorStatus status{};
    status.code = code;
    status.hr = hr;
    status.message = message;
    return status;
}

} // namespace G2E
#endif // __cplusplus

#endif // GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_CPP_MODEL_INTERFACE

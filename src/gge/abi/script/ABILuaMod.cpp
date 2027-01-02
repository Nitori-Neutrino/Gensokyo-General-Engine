#include "abi/script/ABILuaMod.h"

#include "abi/ABIException.h"
#include "abi/ABIString.h"
#include "abi/Common.h"
#include "script/LuaGameplayMod.h"

#include <cmath>
#include <limits>
#include <memory>
#include <string>

namespace {

using G2E::LogLevel;
using G2E::script::LuaGameplayHost;
using G2E::script::LuaGameplayMod;
using G2E::script::LuaModState;
using G2E::script::LuaRuntimeConfig;
using G2E::script::LuaRuntimeProfile;

LuaGameplayMod* modOf(ABIHandle handle) noexcept {
    return abi::toPointer<LuaGameplayMod>(handle, abi::HandleKind::LuaGameplayMod);
}

std::string utf8OrEmpty(const char* text) {
    return text != nullptr ? std::string(text) : std::string();
}

std::int32_t resultFrom(bool success) noexcept {
    return success ? ABI_OK : abi::fail(ABI_ERROR_FAILED);
}

// 资源预算参数按 64 位有符号非负值解释：最高位为 1（通常是负数转成无符号数的结果）
// 视为非法，避免“负数变成巨大上限”绕过默认限制；maxSourceBytes 按 32 位有符号非负值校验。
constexpr std::uint64_t kMaxBudgetArgument =
    static_cast<std::uint64_t>(std::numeric_limits<std::int64_t>::max());
constexpr std::uint32_t kMaxSourceBytesArgument =
    static_cast<std::uint32_t>(std::numeric_limits<std::int32_t>::max());

bool validBudgetArgument(std::uint64_t value) noexcept {
    return value <= kMaxBudgetArgument;
}

bool validSourceBytesArgument(std::uint32_t value) noexcept {
    return value <= kMaxSourceBytesArgument;
}

LuaRuntimeConfig configFromAbi(const ABILuaModConfig& abiConfig) noexcept {
    LuaRuntimeConfig config; // 默认即 Sandboxed 档资源上限
    config.enableJit = abiConfig.enableJit != 0;
    config.enableFileLoader = abiConfig.enableFileLoader != 0;
    config.enableDynamicCode = abiConfig.enableDynamicCode != 0;
    // 不可信 Mod 路径：0 表示使用 Sandboxed 默认上限，而不是“不限制”。
    if(abiConfig.maxMemoryBytes != 0) config.maxMemoryBytes = abiConfig.maxMemoryBytes;
    if(abiConfig.maxInstructionsPerCall != 0) {
        config.maxInstructionsPerCall = abiConfig.maxInstructionsPerCall;
    }
    if(abiConfig.maxSourceBytes != 0) {
        config.maxSourceBytes = static_cast<std::size_t>(abiConfig.maxSourceBytes);
    }
    return config;
}

// ---------------------------------------------------------------- Lua g2e 域 API 宿主桥接

double hostResultValue(ABILuaModHostCall call, ABIHandle userData, std::uint32_t domain,
                       std::uint32_t method, const char* text0, const char* text1,
                       double number0, double number1) {
    if(call == nullptr) return 0.0;
    return call(userData, domain, method, text0 != nullptr ? text0 : "",
                text1 != nullptr ? text1 : "", number0, number1);
}

bool hostResultBool(double value) noexcept {
    return std::isfinite(value) && value > 0.5;
}

int hostResultInt(double value) noexcept {
    if(!std::isfinite(value)) return 0;
    if(value <= static_cast<double>(std::numeric_limits<int>::min())) {
        return std::numeric_limits<int>::min();
    }
    if(value >= static_cast<double>(std::numeric_limits<int>::max())) {
        return std::numeric_limits<int>::max();
    }
    return static_cast<int>(value);
}

// 把 C ABI 回调适配为 LuaGameplayMod 的 LuaGameplayHost（纯转发，不实现引擎逻辑）。
LuaGameplayHost makeGameplayHost(ABILuaModHostCall call, ABILuaModHostTextCall sceneIdCall,
                                 ABILuaModHostKeyTextCall keyTextCall, ABIHandle userData,
                                 bool enableSharedState) {
    LuaGameplayHost host;
    if(call != nullptr) {
        host.objectExists = [call, userData](const std::string& id) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_OBJECT, ABILUA_HOST_OBJECT_EXISTS,
                id.c_str(), "", 0.0, 0.0));
        };
        host.objectGetX = [call, userData](const std::string& id) {
            return hostResultValue(call, userData, ABILUA_HOST_DOMAIN_OBJECT,
                                   ABILUA_HOST_OBJECT_GET_X, id.c_str(), "", 0.0, 0.0);
        };
        host.objectGetY = [call, userData](const std::string& id) {
            return hostResultValue(call, userData, ABILUA_HOST_DOMAIN_OBJECT,
                                   ABILUA_HOST_OBJECT_GET_Y, id.c_str(), "", 0.0, 0.0);
        };
        host.objectGetWidth = [call, userData](const std::string& id) {
            return hostResultValue(call, userData, ABILUA_HOST_DOMAIN_OBJECT,
                                   ABILUA_HOST_OBJECT_GET_WIDTH, id.c_str(), "", 0.0, 0.0);
        };
        host.objectGetHeight = [call, userData](const std::string& id) {
            return hostResultValue(call, userData, ABILUA_HOST_DOMAIN_OBJECT,
                                   ABILUA_HOST_OBJECT_GET_HEIGHT, id.c_str(), "", 0.0, 0.0);
        };
        host.objectSetPosition = [call, userData](const std::string& id, double x, double y) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_OBJECT, ABILUA_HOST_OBJECT_SET_POSITION,
                id.c_str(), "", x, y));
        };
        host.objectSetSize = [call, userData](const std::string& id, double width, double height) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_OBJECT, ABILUA_HOST_OBJECT_SET_SIZE,
                id.c_str(), "", width, height));
        };
        host.objectSetActive = [call, userData](const std::string& id, bool active) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_OBJECT, ABILUA_HOST_OBJECT_SET_ACTIVE,
                id.c_str(), "", active ? 1.0 : 0.0, 0.0));
        };
        host.objectSetVisible = [call, userData](const std::string& id, bool visible) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_OBJECT, ABILUA_HOST_OBJECT_SET_VISIBLE,
                id.c_str(), "", visible ? 1.0 : 0.0, 0.0));
        };
        host.objectDestroy = [call, userData](const std::string& id) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_OBJECT, ABILUA_HOST_OBJECT_DESTROY,
                id.c_str(), "", 0.0, 0.0));
        };

        host.resourceExists = [call, userData](const std::string& key) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_RESOURCE, ABILUA_HOST_RESOURCE_EXISTS,
                key.c_str(), "", 0.0, 0.0));
        };
        host.resourceAcquire = [call, userData](const std::string& key) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_RESOURCE, ABILUA_HOST_RESOURCE_ACQUIRE,
                key.c_str(), "", 0.0, 0.0));
        };
        host.resourceRelease = [call, userData](const std::string& key) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_RESOURCE, ABILUA_HOST_RESOURCE_RELEASE,
                key.c_str(), "", 0.0, 0.0));
        };
        host.resourceLoadTexture = [call, userData](const std::string& path) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_RESOURCE, ABILUA_HOST_RESOURCE_LOAD_TEXTURE,
                path.c_str(), "", 0.0, 0.0));
        };

        host.requestSceneSwitch = [call, userData](const std::string& sceneId,
                                                   const std::string& payload) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_SCENE, ABILUA_HOST_SCENE_SWITCH,
                sceneId.c_str(), payload.c_str(), 0.0, 0.0));
        };

        host.isKeyDown = [call, userData](int key) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_KEY_DOWN,
                "", "", static_cast<double>(key), 0.0));
        };
        host.isKeyPressed = [call, userData](int key) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_KEY_PRESSED,
                "", "", static_cast<double>(key), 0.0));
        };
        host.isKeyReleased = [call, userData](int key) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_KEY_RELEASED,
                "", "", static_cast<double>(key), 0.0));
        };
        host.isMouseDown = [call, userData](int button) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_MOUSE_DOWN,
                "", "", static_cast<double>(button), 0.0));
        };
        host.isMousePressed = [call, userData](int button) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_MOUSE_PRESSED,
                "", "", static_cast<double>(button), 0.0));
        };
        host.isMouseReleased = [call, userData](int button) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_MOUSE_RELEASED,
                "", "", static_cast<double>(button), 0.0));
        };
        host.getMouseX = [call, userData]() {
            return hostResultInt(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_MOUSE_X,
                "", "", 0.0, 0.0));
        };
        host.getMouseY = [call, userData]() {
            return hostResultInt(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_MOUSE_Y,
                "", "", 0.0, 0.0));
        };
        host.isActionPressed = [call, userData](const std::string& action) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_INPUT, ABILUA_HOST_INPUT_ACTION_PRESSED,
                action.c_str(), "", 0.0, 0.0));
        };
    }
    if(sceneIdCall != nullptr) {
        host.getCurrentSceneId = [sceneIdCall, userData]() -> std::string {
            const char* text = sceneIdCall(userData, ABILUA_HOST_DOMAIN_SCENE,
                                           ABILUA_HOST_SCENE_GET_CURRENT);
            return text != nullptr ? std::string(text) : std::string();
        };
    }
    if(enableSharedState && call != nullptr) {
        using G2E::script::LuaValue;
        using G2E::script::LuaValueType;
        auto sharedCall = [call, userData](std::uint32_t method, const std::string& key,
                                           const std::string& text, double number) {
            return hostResultValue(call, userData, ABILUA_HOST_DOMAIN_SHARED, method,
                                   key.empty() ? text.c_str() : key.c_str(),
                                   key.empty() ? "" : text.c_str(), number, 0.0);
        };
        auto sharedCallNoText = [call, userData](std::uint32_t method, const std::string& key,
                                                 double number) {
            return hostResultValue(call, userData, ABILUA_HOST_DOMAIN_SHARED, method,
                                   key.c_str(), "", number, 0.0);
        };
        auto sharedText = [keyTextCall, userData](std::uint32_t method,
                                                  const std::string& key) -> std::string {
            if(keyTextCall == nullptr) return std::string();
            const char* text = keyTextCall(userData, ABILUA_HOST_DOMAIN_SHARED, method, key.c_str());
            return text != nullptr ? std::string(text) : std::string();
        };

        host.sharedLog = [call, userData](LogLevel level, const std::string& message) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_SHARED, ABILUA_HOST_SHARED_LOG,
                message.c_str(), "", static_cast<double>(static_cast<int>(level)), 0.0));
        };
        host.sharedEmit = [call, userData](const std::string& name, const std::string& payload) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_SHARED, ABILUA_HOST_SHARED_EMIT,
                name.c_str(), payload.c_str(), 0.0, 0.0));
        };
        host.sharedSetValue = [sharedCall](const std::string& key, const LuaValue& value) {
            switch(value.type) {
            case LuaValueType::Nil:
                return hostResultBool(sharedCall(ABILUA_HOST_SHARED_DATA_SET_NIL, key, "", 0.0));
            case LuaValueType::Boolean:
                return hostResultBool(sharedCall(ABILUA_HOST_SHARED_DATA_SET_BOOL, key, "",
                                                 value.asBoolean(false) ? 1.0 : 0.0));
            case LuaValueType::Number:
            case LuaValueType::Integer:
                return hostResultBool(sharedCall(ABILUA_HOST_SHARED_DATA_SET_NUMBER, key, "",
                                                 value.asNumber(0.0)));
            case LuaValueType::String:
                return hostResultBool(sharedCall(ABILUA_HOST_SHARED_DATA_SET_STRING, key,
                                                 value.asString(), 0.0));
            default:
                return false;
            }
        };
        host.sharedGetValue = [sharedCallNoText, sharedText](const std::string& key,
                                                              LuaValue& outValue) -> bool {
            const int type = hostResultInt(sharedCallNoText(ABILUA_HOST_SHARED_DATA_GET_TYPE, key, 0.0));
            switch(type) {
            case 2:
                outValue = LuaValue::number(
                    sharedCallNoText(ABILUA_HOST_SHARED_DATA_GET_NUMBER, key, 0.0));
                return true;
            case 1:
                outValue = LuaValue::boolean(hostResultBool(
                    sharedCallNoText(ABILUA_HOST_SHARED_DATA_GET_BOOL, key, 0.0)));
                return true;
            case 3:
                outValue = LuaValue::string(sharedText(ABILUA_HOST_SHARED_DATA_GET_STRING, key));
                return true;
            case 0:
            default:
                outValue = LuaValue::nil();
                return false;
            }
        };
        host.sharedHasValue = [sharedCallNoText](const std::string& key) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_DATA_HAS, key, 0.0));
        };
        host.sharedRemoveValue = [sharedCallNoText](const std::string& key) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_DATA_REMOVE, key, 0.0));
        };
        host.sharedClearValues = [sharedCallNoText]() {
            sharedCallNoText(ABILUA_HOST_SHARED_DATA_CLEAR, "", 0.0);
        };
        host.sharedHasCapability = [sharedCallNoText](const std::string& name) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_CAPABILITY_HAS, name, 0.0));
        };
        host.sharedAddCapability = [sharedCallNoText](const std::string& name) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_CAPABILITY_ADD, name, 0.0));
        };
        host.sharedRemoveCapability = [sharedCallNoText](const std::string& name) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_CAPABILITY_REMOVE, name, 0.0));
        };
        host.sharedListCapabilities = [sharedText]() {
            return sharedText(ABILUA_HOST_SHARED_CAPABILITY_LIST, std::string());
        };
        host.sharedCheckPermission = [call, userData](const std::string& permission,
                                                      const std::string& action) {
            return hostResultBool(hostResultValue(
                call, userData, ABILUA_HOST_DOMAIN_SHARED, ABILUA_HOST_SHARED_PERMISSION_CHECK,
                permission.c_str(), action.c_str(), 0.0, 0.0));
        };
        host.sharedHasPermission = [sharedCallNoText](const std::string& permission) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_PERMISSION_HAS, permission, 0.0));
        };
        host.sharedGrantPermission = [sharedCallNoText](const std::string& permission) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_PERMISSION_GRANT, permission, 0.0));
        };
        host.sharedRevokePermission = [sharedCallNoText](const std::string& permission) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_PERMISSION_REVOKE, permission, 0.0));
        };
        host.sharedSetPermission = [sharedCallNoText](const std::string& permission, bool allowed) {
            return hostResultBool(sharedCallNoText(ABILUA_HOST_SHARED_PERMISSION_SET, permission,
                                                   allowed ? 1.0 : 0.0));
        };
        host.sharedListPermissions = [sharedText]() {
            return sharedText(ABILUA_HOST_SHARED_PERMISSION_LIST, std::string());
        };
    }
    return host;
}

} // namespace

extern "C" {

ABIHandle abiLuaModCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        auto mod = std::make_unique<LuaGameplayMod>("lua_mod");
        if(mod->getRuntime() == nullptr) {
            abi::setLastError(ABI_ERROR_FAILED);
            return ABI_HANDLE_INVALID;
        }
        return abi::createOwnedHandle(std::move(mod), abi::HandleKind::LuaGameplayMod);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiLuaModCreateWithConfig(const ABILuaModConfig* config) noexcept {
    return abi::guard([config]() -> ABIHandle {
        if(config == nullptr || config->structSize < sizeof(ABILuaModConfig)) {
            abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
            return ABI_HANDLE_INVALID;
        }
        if(!validBudgetArgument(config->maxMemoryBytes) ||
           !validBudgetArgument(config->maxInstructionsPerCall) ||
           !validSourceBytesArgument(config->maxSourceBytes)) {
            abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
            return ABI_HANDLE_INVALID;
        }
        auto mod = std::make_unique<LuaGameplayMod>("lua_mod", configFromAbi(*config));
        if(mod->getRuntime() == nullptr) {
            abi::setLastError(ABI_ERROR_FAILED);
            return ABI_HANDLE_INVALID;
        }
        return abi::createOwnedHandle(std::move(mod), abi::HandleKind::LuaGameplayMod);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiLuaModCreateWithProfile(std::uint32_t profile) noexcept {
    return abi::guard([profile]() -> ABIHandle {
        if(profile > static_cast<std::uint32_t>(LuaRuntimeProfile::Native)) {
            abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
            return ABI_HANDLE_INVALID;
        }
        LuaRuntimeConfig config =
            luaRuntimeConfigForProfile(static_cast<LuaRuntimeProfile>(profile));
        auto mod = std::make_unique<LuaGameplayMod>("lua_mod", config);
        if(mod->getRuntime() == nullptr) {
            abi::setLastError(ABI_ERROR_FAILED);
            return ABI_HANDLE_INVALID;
        }
        return abi::createOwnedHandle(std::move(mod), abi::HandleKind::LuaGameplayMod);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiLuaModCreateWithOptions(std::uint8_t enableJit,
                                     std::uint8_t enableFileLoader,
                                     std::uint8_t enableDynamicCode,
                                     std::uint64_t maxMemoryBytes,
                                     std::uint64_t maxInstructionsPerCall,
                                     std::uint32_t maxSourceBytes) noexcept {
    return abi::guard([=]() -> ABIHandle {
        if(!validBudgetArgument(maxMemoryBytes) ||
           !validBudgetArgument(maxInstructionsPerCall) ||
           !validSourceBytesArgument(maxSourceBytes)) {
            abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
            return ABI_HANDLE_INVALID;
        }
        LuaRuntimeConfig config; // 默认即 Sandboxed 档资源上限
        config.enableJit = enableJit != 0;
        config.enableFileLoader = enableFileLoader != 0;
        config.enableDynamicCode = enableDynamicCode != 0;
        // 不可信 Mod 路径：0 表示使用 Sandboxed 默认上限，而不是“不限制”。
        if(maxMemoryBytes != 0) config.maxMemoryBytes = maxMemoryBytes;
        if(maxInstructionsPerCall != 0) config.maxInstructionsPerCall = maxInstructionsPerCall;
        if(maxSourceBytes != 0) config.maxSourceBytes = static_cast<std::size_t>(maxSourceBytes);
        auto mod = std::make_unique<LuaGameplayMod>("lua_mod", config);
        if(mod->getRuntime() == nullptr) {
            abi::setLastError(ABI_ERROR_FAILED);
            return ABI_HANDLE_INVALID;
        }
        return abi::createOwnedHandle(std::move(mod), abi::HandleKind::LuaGameplayMod);
    }, ABI_HANDLE_INVALID);
}

ABIHandle abiLuaModCreateWithExecutionBudget(std::uint8_t enableJit,
                                             std::uint8_t enableFileLoader,
                                             std::uint8_t enableDynamicCode,
                                             std::uint64_t maxMemoryBytes,
                                             std::uint64_t maxInstructionsPerCall,
                                             std::uint32_t maxSourceBytes,
                                             std::uint64_t maxWallTimePerCallNanos,
                                             std::uint64_t maxHostCallsPerCall) noexcept {
    return abi::guard([=]() -> ABIHandle {
        if(!validBudgetArgument(maxMemoryBytes) ||
           !validBudgetArgument(maxInstructionsPerCall) ||
           !validSourceBytesArgument(maxSourceBytes) ||
           !validBudgetArgument(maxWallTimePerCallNanos) ||
           !validBudgetArgument(maxHostCallsPerCall)) {
            abi::setLastError(ABI_ERROR_INVALID_ARGUMENT);
            return ABI_HANDLE_INVALID;
        }
        LuaRuntimeConfig config; // 默认即 Sandboxed 档资源预算
        config.enableJit = enableJit != 0;
        config.enableFileLoader = enableFileLoader != 0;
        config.enableDynamicCode = enableDynamicCode != 0;
        // 不可信 Mod 路径：0 表示使用 Sandboxed 默认上限，而不是「不限制」。
        if(maxMemoryBytes != 0) config.maxMemoryBytes = maxMemoryBytes;
        if(maxInstructionsPerCall != 0) config.maxInstructionsPerCall = maxInstructionsPerCall;
        if(maxSourceBytes != 0) config.maxSourceBytes = static_cast<std::size_t>(maxSourceBytes);
        if(maxWallTimePerCallNanos != 0) config.maxWallTimePerCallNanos = maxWallTimePerCallNanos;
        if(maxHostCallsPerCall != 0) config.maxHostCallsPerCall = maxHostCallsPerCall;
        auto mod = std::make_unique<LuaGameplayMod>("lua_mod", config);
        if(mod->getRuntime() == nullptr) {
            abi::setLastError(ABI_ERROR_FAILED);
            return ABI_HANDLE_INVALID;
        }
        return abi::createOwnedHandle(std::move(mod), abi::HandleKind::LuaGameplayMod);
    }, ABI_HANDLE_INVALID);
}

void abiLuaModDestroy(ABIHandle mod) noexcept {
    abi::destroyHandle<LuaGameplayMod>(mod, abi::HandleKind::LuaGameplayMod);
}

std::uint8_t abiLuaModIsValid(ABIHandle mod) noexcept {
    return abi::isValidObject<LuaGameplayMod>(mod, abi::HandleKind::LuaGameplayMod);
}

std::int32_t abiLuaModLoadSource(ABIHandle mod, const char* source, std::uint32_t sourceLength,
                                 const char* sourceName) noexcept {
    return abi::guard([mod, source, sourceLength, sourceName]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(source == nullptr && sourceLength != 0) return abi::fail(ABI_ERROR_NULL_POINTER);
        const std::string text = source != nullptr
            ? std::string(source, static_cast<std::size_t>(sourceLength))
            : std::string();
        return resultFrom(instance->loadSource(text, utf8OrEmpty(sourceName)));
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModLoadFile(ABIHandle mod, const char* path, const char* sourceName) noexcept {
    return abi::guard([mod, path, sourceName]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(path == nullptr || path[0] == '\0') return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
        return resultFrom(instance->loadFile(path, utf8OrEmpty(sourceName)));
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModStart(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        return resultFrom(instance->start());
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModUpdate(ABIHandle mod, double deltaSeconds) noexcept {
    return abi::guard([mod, deltaSeconds]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        return resultFrom(instance->update(deltaSeconds));
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModEmitEvent(ABIHandle mod, const char* name, const char* payload) noexcept {
    return abi::guard([mod, name, payload]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(name == nullptr || name[0] == '\0') return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
        return resultFrom(instance->emitEvent(name, utf8OrEmpty(payload)));
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModStop(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        return resultFrom(instance->stop());
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModReloadSource(ABIHandle mod, const char* source, std::uint32_t sourceLength,
                                   const char* sourceName) noexcept {
    return abi::guard([mod, source, sourceLength, sourceName]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(source == nullptr && sourceLength != 0) return abi::fail(ABI_ERROR_NULL_POINTER);
        const std::string text = source != nullptr
            ? std::string(source, static_cast<std::size_t>(sourceLength))
            : std::string();
        return resultFrom(instance->reloadSource(text, utf8OrEmpty(sourceName)));
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModReloadFile(ABIHandle mod, const char* path, const char* sourceName) noexcept {
    return abi::guard([mod, path, sourceName]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(path == nullptr || path[0] == '\0') return abi::fail(ABI_ERROR_INVALID_ARGUMENT);
        return resultFrom(instance->reloadFile(path, utf8OrEmpty(sourceName)));
    }, ABI_ERROR_FAILED);
}

std::uint32_t abiLuaModGetState(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return static_cast<std::uint32_t>(LuaModState::Unloaded);
        return static_cast<std::uint32_t>(instance->getState());
    }, static_cast<std::uint32_t>(LuaModState::Unloaded));
}

ABILuaModStats abiLuaModGetStats(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> ABILuaModStats {
        ABILuaModStats values{};
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) {
            values.result = abi::fail(ABI_ERROR_INVALID_HANDLE);
            return values;
        }
        const auto& modStats = instance->getStats();
        const auto& runtimeStats = instance->getRuntimeStats();
        values.result = ABI_OK;
        values.state = static_cast<std::uint32_t>(instance->getState());
        values.loadCount = modStats.loadCount;
        values.loadFailureCount = modStats.loadFailureCount;
        values.reloadCount = modStats.reloadCount;
        values.reloadFailureCount = modStats.reloadFailureCount;
        values.startCount = modStats.startCount;
        values.stopCount = modStats.stopCount;
        values.updateCount = modStats.updateCount;
        values.eventCalls = modStats.eventCalls;
        values.scriptEmittedEvents = modStats.scriptEmittedEvents;
        values.hookCalls = modStats.hookCalls;
        values.hookErrors = modStats.hookErrors;
        values.logCount = modStats.logCount;
        values.currentMemoryBytes = runtimeStats.currentBytes;
        values.peakMemoryBytes = runtimeStats.peakBytes;
        values.memoryLimitFailures = runtimeStats.memoryLimitFailures;
        values.runtimeCalls = runtimeStats.calls;
        values.runtimeCallErrors = runtimeStats.callErrors;
        values.instructionsExecuted = runtimeStats.instructionsExecuted;
        values.instructionLimitHits = runtimeStats.instructionLimitHits;
        values.hostCallLimitHits = runtimeStats.hostCallLimitHits;
        values.wallTimeLimitHits = runtimeStats.wallTimeLimitHits;
        values.totalExecutionNanos = runtimeStats.totalExecutionNanos;
        values.lastExecutionNanos = runtimeStats.lastExecutionNanos;
        values.maxExecutionNanos = runtimeStats.maxExecutionNanos;
        values.executeWallNanos = runtimeStats.executeWallNanos;
        values.callWallNanos = runtimeStats.callWallNanos;
        values.lastCallWallNanos = runtimeStats.lastCallWallNanos;
        values.maxCallWallNanos = runtimeStats.maxCallWallNanos;
        values.gcCurrentBytes = runtimeStats.gcCurrentBytes;
        values.gcPeakBytes = runtimeStats.gcPeakBytes;
        values.gcFullCollections = runtimeStats.gcFullCollections;
        values.gcScriptCollections = runtimeStats.gcScriptCollections;
        values.gcLastFreedBytes = runtimeStats.gcLastFreedBytes;
        values.gcTotalFreedBytes = runtimeStats.gcTotalFreedBytes;
        values.coroutineResumes = runtimeStats.coroutineResumes;
        values.coroutineErrors = runtimeStats.coroutineErrors;
        values.coroutineWallNanos = runtimeStats.coroutineWallNanos;
        values.gameplayDomainCalls = modStats.gameplayDomainCalls;
        values.gameplayHostCalls = modStats.gameplayHostCalls;
        values.gameplayHostUnavailable = modStats.gameplayHostUnavailable;
        return values;
    }, ABILuaModStats{ABI_ERROR_FAILED, 0u});
}

const char* abiLuaModGetLastError(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> const char* {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return abi::utf8CString(std::string());
        return abi::utf8CString(instance->getLastError());
    }, "");
}

std::uint32_t abiLuaModGetEventCount(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const std::size_t count = instance->getEventCount();
        return count > static_cast<std::size_t>(0xFFFFFFFFu)
            ? 0xFFFFFFFFu
            : static_cast<std::uint32_t>(count);
    }, 0u);
}

std::uint64_t abiLuaModGetEventSequence(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> std::uint64_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const auto* event = instance->getEventAt(index);
        return event != nullptr ? event->sequence : 0u;
    }, static_cast<std::uint64_t>(0));
}

std::uint32_t abiLuaModGetEventCountSince(ABIHandle mod, std::uint64_t afterSequence) noexcept {
    return abi::guard([mod, afterSequence]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const std::size_t count = instance->getEventsSinceCount(afterSequence);
        return count > static_cast<std::size_t>(0xFFFFFFFFu)
            ? 0xFFFFFFFFu
            : static_cast<std::uint32_t>(count);
    }, 0u);
}

const char* abiLuaModGetEventName(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> const char* {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return abi::utf8CString(std::string());
        const auto* event = instance->getEventAt(index);
        if(event == nullptr) return abi::utf8CString(std::string());
        return abi::utf8CString(event->name);
    }, "");
}

const char* abiLuaModGetEventPayload(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> const char* {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return abi::utf8CString(std::string());
        const auto* event = instance->getEventAt(index);
        if(event == nullptr) return abi::utf8CString(std::string());
        return abi::utf8CString(event->payload);
    }, "");
}

void abiLuaModClearEvents(ABIHandle mod) noexcept {
    abi::guardVoid([mod]() {
        if(LuaGameplayMod* instance = modOf(mod)) instance->clearEvents();
    });
}

std::uint32_t abiLuaModGetLogCount(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const std::size_t count = instance->getLogCount();
        return count > static_cast<std::size_t>(0xFFFFFFFFu)
            ? 0xFFFFFFFFu
            : static_cast<std::uint32_t>(count);
    }, 0u);
}

std::uint64_t abiLuaModGetLogSequence(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> std::uint64_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const auto* entry = instance->getLogAt(index);
        return entry != nullptr ? entry->sequence : 0u;
    }, static_cast<std::uint64_t>(0));
}

std::uint32_t abiLuaModGetLogCountSince(ABIHandle mod, std::uint64_t afterSequence) noexcept {
    return abi::guard([mod, afterSequence]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const std::size_t count = instance->getLogsSinceCount(afterSequence);
        return count > static_cast<std::size_t>(0xFFFFFFFFu)
            ? 0xFFFFFFFFu
            : static_cast<std::uint32_t>(count);
    }, 0u);
}

const char* abiLuaModGetLogMessage(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> const char* {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return abi::utf8CString(std::string());
        const auto* entry = instance->getLogAt(index);
        if(entry == nullptr) return abi::utf8CString(std::string());
        return abi::utf8CString(entry->message);
    }, "");
}

std::uint32_t abiLuaModGetLogLevel(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const auto* entry = instance->getLogAt(index);
        return entry != nullptr ? static_cast<std::uint32_t>(entry->level) : 0u;
    }, 0u);
}

void abiLuaModClearLogs(ABIHandle mod) noexcept {
    abi::guardVoid([mod]() {
        if(LuaGameplayMod* instance = modOf(mod)) instance->clearLogs();
    });
}

std::uint64_t abiLuaModCollectGarbage(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint64_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) {
            abi::setLastError(ABI_ERROR_INVALID_HANDLE);
            return 0u;
        }
        return instance->collectGarbage();
    }, static_cast<std::uint64_t>(0u));
}

std::uint8_t abiLuaModSetExecutionProfiling(ABIHandle mod, std::uint8_t enabled) noexcept {
    return abi::guard([mod, enabled]() -> std::uint8_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) {
            abi::setLastError(ABI_ERROR_INVALID_HANDLE);
            return 0u;
        }
        instance->setExecutionProfilingEnabled(enabled != 0);
        return instance->isExecutionProfilingEnabled() ? 1u : 0u;
    }, static_cast<std::uint8_t>(0u));
}

std::uint8_t abiLuaModIsExecutionProfilingEnabled(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint8_t {
        LuaGameplayMod* instance = modOf(mod);
        return instance != nullptr && instance->isExecutionProfilingEnabled() ? 1u : 0u;
    }, static_cast<std::uint8_t>(0u));
}

std::uint32_t abiLuaModGetProfileEntryCount(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return 0u;
        const auto entries = instance->getExecutionProfile();
        return entries.size() > static_cast<std::size_t>(0xFFFFFFFFu)
            ? 0xFFFFFFFFu
            : static_cast<std::uint32_t>(entries.size());
    }, 0u);
}

const char* abiLuaModGetProfileEntryName(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> const char* {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return abi::utf8CString(std::string());
        const auto entries = instance->getExecutionProfile();
        if(index >= entries.size()) return abi::utf8CString(std::string());
        return abi::utf8CString(entries[index].name);
    }, "");
}

ABILuaProfileEntryStats abiLuaModGetProfileEntryStats(ABIHandle mod, std::uint32_t index) noexcept {
    return abi::guard([mod, index]() -> ABILuaProfileEntryStats {
        ABILuaProfileEntryStats values{};
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) {
            values.result = abi::fail(ABI_ERROR_INVALID_HANDLE);
            return values;
        }
        const auto entries = instance->getExecutionProfile();
        if(index >= entries.size()) {
            values.result = abi::fail(ABI_ERROR_INVALID_ARGUMENT);
            return values;
        }
        const auto& entry = entries[index];
        values.result = ABI_OK;
        values.calls = entry.calls;
        values.errors = entry.errors;
        values.totalNanos = entry.totalNanos;
        values.maxNanos = entry.maxNanos;
        values.lastNanos = entry.lastNanos;
        values.instructions = entry.instructions;
        return values;
    }, ABILuaProfileEntryStats{ABI_ERROR_FAILED, 0u, 0, 0, 0, 0, 0, 0});
}

std::int32_t abiLuaModResetExecutionProfile(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::int32_t {
        LuaGameplayMod* instance = modOf(mod);
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        instance->resetExecutionProfile();
        return ABI_OK;
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModSetGameplayHost(ABIHandle mod, ABILuaModHostCall call,
                                      ABILuaModHostTextCall sceneIdCall,
                                      ABIHandle userData) noexcept {
    return abi::guard([mod, call, sceneIdCall, userData]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(call == nullptr && sceneIdCall == nullptr) {
            instance->clearGameplayHost();
            return ABI_OK;
        }
        instance->setGameplayHost(makeGameplayHost(call, sceneIdCall, nullptr, userData, false));
        return ABI_OK;
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModSetGameplayHostEx(ABIHandle mod, ABILuaModHostCall call,
                                        ABILuaModHostTextCall sceneIdCall,
                                        ABILuaModHostKeyTextCall keyTextCall,
                                        ABIHandle userData) noexcept {
    return abi::guard([mod, call, sceneIdCall, keyTextCall, userData]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        if(call == nullptr && sceneIdCall == nullptr && keyTextCall == nullptr) {
            instance->clearGameplayHost();
            return ABI_OK;
        }
        instance->setGameplayHost(makeGameplayHost(call, sceneIdCall, keyTextCall, userData, true));
        return ABI_OK;
    }, ABI_ERROR_FAILED);
}

std::int32_t abiLuaModClearGameplayHost(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::int32_t {
        abi::ABIHandleGuard<LuaGameplayMod> modGuard(mod, abi::HandleKind::LuaGameplayMod);
        LuaGameplayMod* instance = modGuard.get();
        if(instance == nullptr) return abi::fail(ABI_ERROR_INVALID_HANDLE);
        instance->clearGameplayHost();
        return ABI_OK;
    }, ABI_ERROR_FAILED);
}

std::uint8_t abiLuaModHasGameplayHost(ABIHandle mod) noexcept {
    return abi::guard([mod]() -> std::uint8_t {
        LuaGameplayMod* instance = modOf(mod);
        return instance != nullptr && instance->hasGameplayHost() ? 1u : 0u;
    }, static_cast<std::uint8_t>(0u));
}

} // extern "C"

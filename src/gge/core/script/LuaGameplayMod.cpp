#include "script/LuaGameplayMod.h"

#include <cmath>
#include <limits>
#include <utility>

namespace G2E {
namespace script {
namespace {

// staging 期间挂起的宿主通知上限（日志 + 事件总数；超限丢弃最早的通知，避免无界增长）。
// 日志/事件历史上限与环形缓冲区定义在 LuaGameplayMod.h 的 detail 命名空间。
constexpr std::size_t kMaxPendingNotifications =
    detail::kMaxStoredLuaGameplayLogs + detail::kMaxStoredLuaGameplayEvents;

LuaValue argumentToLuaValue(const LuaCallArguments& arguments, std::size_t index) {
    switch(arguments.getType(index)) {
    case LuaValueType::Boolean:
        return LuaValue::boolean(arguments.getBoolean(index));
    case LuaValueType::Number:
        return LuaValue::number(arguments.getNumber(index));
    case LuaValueType::String:
        return LuaValue::string(arguments.getString(index));
    case LuaValueType::Nil:
    default:
        return LuaValue::nil();
    }
}

bool equalsIgnoreCase(const char* text, std::size_t size, const char* expected) noexcept {
    std::size_t index = 0;
    for(; index < size && expected[index] != '\0'; ++index) {
        const char ch = text[index];
        const char lowered = (ch >= 'A' && ch <= 'Z') ? static_cast<char>(ch - 'A' + 'a') : ch;
        if(lowered != expected[index]) return false;
    }
    return index == size && expected[index] == '\0';
}

LogLevel parseLogLevel(const std::string& text, LogLevel fallback = LogLevel::Info) noexcept {
    const char* data = text.data();
    const std::size_t size = text.size();
    if(equalsIgnoreCase(data, size, "trace")) return LogLevel::Trace;
    if(equalsIgnoreCase(data, size, "debug")) return LogLevel::Debug;
    if(equalsIgnoreCase(data, size, "info") || equalsIgnoreCase(data, size, "information")) return LogLevel::Info;
    if(equalsIgnoreCase(data, size, "warn") || equalsIgnoreCase(data, size, "warning")) return LogLevel::Warning;
    if(equalsIgnoreCase(data, size, "error") || equalsIgnoreCase(data, size, "err")) return LogLevel::Error;
    if(equalsIgnoreCase(data, size, "fatal")) return LogLevel::Fatal;
    return fallback;
}

LogLevel logLevelFromNumber(double value, LogLevel fallback = LogLevel::Info) noexcept {
    if(!std::isfinite(value)) return fallback;
    if(value < static_cast<double>(std::numeric_limits<int>::min()) ||
       value > static_cast<double>(std::numeric_limits<int>::max())) {
        return fallback;
    }
    const int level = static_cast<int>(value);
    if(level < static_cast<int>(LogLevel::Trace) || level > static_cast<int>(LogLevel::Fatal)) {
        return fallback;
    }
    return static_cast<LogLevel>(level);
}

// 取当前序列号并推进到下一条；到达 uint64 上限后饱和（极端情况下复用上限值，
// 实际运行期不可达）。
std::uint64_t allocateSequence(std::uint64_t& nextSequence) noexcept {
    const std::uint64_t value = nextSequence;
    if(nextSequence != std::numeric_limits<std::uint64_t>::max()) ++nextSequence;
    return value;
}

void incrementSaturated(std::uint64_t& counter) noexcept {
    if(counter != std::numeric_limits<std::uint64_t>::max()) ++counter;
}

// g2e 域 API 参数解析：类型不符/非有限/越界一律返回 false（域函数返回安全默认，不抛 Lua 错误）。
bool readStringArgument(const LuaCallArguments& arguments, std::size_t index, std::string& out) {
    if(arguments.getType(index) != LuaValueType::String) return false;
    out = arguments.getString(index);
    return true;
}

bool readFiniteNumberArgument(const LuaCallArguments& arguments, std::size_t index,
                              double& out) noexcept {
    const LuaValueType type = arguments.getType(index);
    if(type != LuaValueType::Number && type != LuaValueType::Integer) return false;
    const double value = arguments.getNumber(index);
    if(!std::isfinite(value)) return false;
    out = value;
    return true;
}

bool readBooleanArgument(const LuaCallArguments& arguments, std::size_t index,
                         bool& out) noexcept {
    if(arguments.getType(index) != LuaValueType::Boolean) return false;
    out = arguments.getBoolean(index);
    return true;
}

bool readIntArgument(const LuaCallArguments& arguments, std::size_t index, int& out) noexcept {
    double value = 0.0;
    if(!readFiniteNumberArgument(arguments, index, value)) return false;
    if(value < static_cast<double>(std::numeric_limits<int>::min()) ||
       value > static_cast<double>(std::numeric_limits<int>::max())) {
        return false;
    }
    out = static_cast<int>(value);
    return true;
}

} // namespace

const char* luaModStateName(LuaModState state) noexcept {
    switch(state) {
    case LuaModState::Unloaded: return "unloaded";
    case LuaModState::Loaded: return "loaded";
    case LuaModState::Started: return "started";
    case LuaModState::Failed: return "failed";
    default: return "unknown";
    }
}

LuaGameplayMod::LuaGameplayMod(std::string id, LuaRuntimeConfig config)
    : Id(std::move(id)), Config(config) {
    if(Id.empty()) Id = "lua_mod";
    Context = std::make_unique<ModContext>();
    Context->Active = true;
    Runtime = createRuntime();
    if(!Runtime) {
        State = LuaModState::Failed;
        return;
    }
    if(!installApi(*Runtime, *Context)) {
        State = LuaModState::Failed;
        Runtime.reset();
        return;
    }
    State = LuaModState::Unloaded;
}

LuaGameplayMod::LuaGameplayMod(std::string id, LuaRuntimeProfile profile)
    : LuaGameplayMod(std::move(id), luaRuntimeConfigForProfile(profile)) {}

LuaGameplayMod::~LuaGameplayMod() = default;

std::unique_ptr<LuaScriptRuntime> LuaGameplayMod::createRuntime() {
    auto runtime = std::make_unique<LuaScriptRuntime>(Config);
    if(!runtime->isInitialized()) {
        LastError = runtime->getLastError().empty()
            ? "failed to initialize LuaJIT runtime"
            : runtime->getLastError();
        return nullptr;
    }
    // Profiler 开关属于 Mod 级别：热重载创建候选运行时时保持同一设置。
    runtime->setExecutionProfilingEnabled(ExecutionProfilingEnabled);
    return runtime;
}

bool LuaGameplayMod::installApi(LuaScriptRuntime& runtime, ModContext& context) {
    // Shared Gameplay Context 模式下，基础 g2e API 直接委托给宿主共享上下文；未安装共享桥接
    // （例如裸 LuaGameplayMod 或仅域桥接）时仍使用本地 ModContext，保持独立运行时兼容。
    ModContext* contextPtr = &context;
    auto fail = [this, &runtime]() {
        LastError = runtime.getLastError().empty()
            ? "failed to install Lua gameplay API"
            : runtime.getLastError();
        return false;
    };
    if(FAILED(runtime.registerHostFunction("g2e", "log",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("log", "g2e.log")) return E_ACCESSDENIED;
            if(args.getCount() == 0) return E_INVALIDARG;
            LogLevel level = LogLevel::Info;
            std::string message;
            if(args.getCount() >= 2) {
                if(args.getType(0) == LuaValueType::Number) {
                    level = logLevelFromNumber(args.getNumber(0));
                } else {
                    level = parseLogLevel(args.getString(0));
                }
                message = args.getString(1);
            } else {
                message = args.getString(0);
            }
            return appendLog(*contextPtr, level, message) ? S_OK : E_ACCESSDENIED;
        }))) return fail();

    auto registerLevel = [this, contextPtr, &runtime, &fail](const char* name, LogLevel level) -> bool {
        const std::string action = std::string("g2e.") + name;
        if(FAILED(runtime.registerHostFunction("g2e", name,
            [this, contextPtr, level, action](LuaCallArguments& args) -> HRESULT {
                if(!checkGameplayPermission("log", action.c_str())) return E_ACCESSDENIED;
                if(args.getCount() == 0) return E_INVALIDARG;
                return appendLog(*contextPtr, level, args.getString(0)) ? S_OK : E_ACCESSDENIED;
            }))) return fail();
        return true;
    };
    if(!registerLevel("trace", LogLevel::Trace)) return false;
    if(!registerLevel("debug", LogLevel::Debug)) return false;
    if(!registerLevel("info", LogLevel::Info)) return false;
    if(!registerLevel("warn", LogLevel::Warning)) return false;
    if(!registerLevel("error", LogLevel::Error)) return false;
    if(!registerLevel("fatal", LogLevel::Fatal)) return false;

    if(FAILED(runtime.registerHostFunction("g2e", "emit",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("event", "g2e.emit")) return E_ACCESSDENIED;
            if(args.getCount() == 0) return E_INVALIDARG;
            const std::string name = args.getString(0);
            if(name.empty()) return E_INVALIDARG;
            const std::string payload = args.getCount() >= 2 ? args.getString(1) : std::string();
            return appendEvent(*contextPtr, name, payload) ? S_OK : E_ACCESSDENIED;
        }))) return fail();

    if(FAILED(runtime.registerHostFunction("g2e", "set",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("data", "g2e.set")) return E_ACCESSDENIED;
            if(args.getCount() < 2) return E_INVALIDARG;
            const std::string key = args.getString(0);
            if(key.empty()) return E_INVALIDARG;
            const LuaValue value = argumentToLuaValue(args, 1);
            if(GameplayHost.sharedSetValue) {
                if(!contextPtr->Active) {
                    contextPtr->SharedWrites[key] = value;
                    contextPtr->SharedRemoved.erase(key);
                    return S_OK;
                }
                try {
                    return GameplayHost.sharedSetValue(key, value) ? S_OK : E_ACCESSDENIED;
                } catch(...) {
                    return E_FAIL;
                }
            }
            contextPtr->Blackboard[key] = value;
            return S_OK;
        }))) return fail();

    if(FAILED(runtime.registerHostFunction("g2e", "get",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("data", "g2e.get")) return E_ACCESSDENIED;
            if(args.getCount() == 0) return E_INVALIDARG;
            const std::string key = args.getString(0);
            auto applyDefault = [&args]() {
                if(args.getCount() >= 2) {
                    args.setReturn(argumentToLuaValue(args, 1));
                } else {
                    args.setReturn(LuaValue::nil());
                }
            };
            if(GameplayHost.sharedGetValue) {
                if(!contextPtr->Active) {
                    const auto staged = contextPtr->SharedWrites.find(key);
                    if(staged != contextPtr->SharedWrites.end()) {
                        args.setReturn(staged->second);
                        return S_OK;
                    }
                    const bool explicitlyRemoved =
                        contextPtr->SharedRemoved.find(key) != contextPtr->SharedRemoved.end();
                    if(explicitlyRemoved || contextPtr->SharedCleared) {
                        applyDefault();
                        return S_OK;
                    }
                }
                LuaValue sharedValue;
                bool found = false;
                try {
                    found = GameplayHost.sharedGetValue(key, sharedValue);
                } catch(...) {
                    found = false;
                }
                if(found) {
                    args.setReturn(sharedValue);
                } else {
                    applyDefault();
                }
                return S_OK;
            }
            const auto found = contextPtr->Blackboard.find(key);
            if(found != contextPtr->Blackboard.end()) {
                args.setReturn(found->second);
            } else {
                applyDefault();
            }
            return S_OK;
        }))) return fail();

    if(FAILED(runtime.registerHostFunction("g2e", "has",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("data", "g2e.has")) return E_ACCESSDENIED;
            if(args.getCount() == 0) return E_INVALIDARG;
            const std::string key = args.getString(0);
            bool has = false;
            if(GameplayHost.sharedHasValue) {
                if(!contextPtr->Active) {
                    if(contextPtr->SharedWrites.find(key) != contextPtr->SharedWrites.end()) {
                        has = true;
                    } else if(contextPtr->SharedRemoved.find(key) != contextPtr->SharedRemoved.end() ||
                              contextPtr->SharedCleared) {
                        has = false;
                    } else {
                        try {
                            has = GameplayHost.sharedHasValue(key);
                        } catch(...) {
                            has = false;
                        }
                    }
                } else {
                    try {
                        has = GameplayHost.sharedHasValue(key);
                    } catch(...) {
                        has = false;
                    }
                }
            } else {
                has = contextPtr->Blackboard.find(key) != contextPtr->Blackboard.end();
            }
            args.setReturn(LuaValue::boolean(has));
            return S_OK;
        }))) return fail();

    if(FAILED(runtime.registerHostFunction("g2e", "remove",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("data", "g2e.remove")) return E_ACCESSDENIED;
            if(args.getCount() == 0) return E_INVALIDARG;
            const std::string key = args.getString(0);
            bool removed = false;
            if(GameplayHost.sharedRemoveValue) {
                if(!contextPtr->Active) {
                    const auto staged = contextPtr->SharedWrites.find(key);
                    if(staged != contextPtr->SharedWrites.end()) {
                        contextPtr->SharedWrites.erase(staged);
                        contextPtr->SharedRemoved[key] = true;
                        removed = true;
                    } else if(contextPtr->SharedRemoved.find(key) != contextPtr->SharedRemoved.end() ||
                              contextPtr->SharedCleared) {
                        removed = false;
                    } else {
                        try {
                            removed = GameplayHost.sharedHasValue && GameplayHost.sharedHasValue(key);
                        } catch(...) {
                            removed = false;
                        }
                        if(removed) contextPtr->SharedRemoved[key] = true;
                    }
                } else {
                    try {
                        removed = GameplayHost.sharedRemoveValue(key);
                    } catch(...) {
                        removed = false;
                    }
                }
            } else {
                removed = contextPtr->Blackboard.erase(key) > 0;
            }
            args.setReturn(LuaValue::boolean(removed));
            return S_OK;
        }))) return fail();

    if(FAILED(runtime.registerHostFunction("g2e", "clear",
        [this, contextPtr](LuaCallArguments& args) -> HRESULT {
            if(!checkGameplayPermission("data", "g2e.clear")) return E_ACCESSDENIED;
            if(GameplayHost.sharedClearValues) {
                if(!contextPtr->Active) {
                    contextPtr->SharedWrites.clear();
                    contextPtr->SharedRemoved.clear();
                    contextPtr->SharedCleared = true;
                    return S_OK;
                }
                try {
                    GameplayHost.sharedClearValues();
                } catch(...) {
                    return E_FAIL;
                }
            } else {
                contextPtr->Blackboard.clear();
            }
            return S_OK;
        }))) return fail();

    // 共享 capability API：与 G2EGameplayContext 的 capability 状态同源，不维护本地副本。
    auto registerCapabilityBool = [this, &runtime, &fail](const char* name, const char* alias,
        std::function<bool(const std::string&)> LuaGameplayHost::* member) -> bool {
        const std::string action = std::string("g2e.capability.") + name;
        const LuaHostCallback callback =
            [this, member, action](LuaCallArguments& args) -> HRESULT {
                if(!checkGameplayPermission("capability", action.c_str())) return E_ACCESSDENIED;
                if(args.getCount() == 0) return E_INVALIDARG;
                const std::string capability = args.getString(0);
                if(capability.empty()) {
                    args.setReturn(LuaValue::boolean(false));
                    return S_OK;
                }
                bool result = false;
                if(GameplayHost.*member) {
                    try {
                        result = (GameplayHost.*member)(capability);
                    } catch(...) {
                        result = false;
                    }
                }
                args.setReturn(LuaValue::boolean(result));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.capability", name, callback))) return fail();
        if(alias != nullptr && FAILED(runtime.registerHostFunction("g2e", alias, callback))) return fail();
        return true;
    };
    if(!registerCapabilityBool("has", "hasCapability", &LuaGameplayHost::sharedHasCapability)) return false;
    if(!registerCapabilityBool("add", "addCapability", &LuaGameplayHost::sharedAddCapability)) return false;
    if(!registerCapabilityBool("remove", "removeCapability", &LuaGameplayHost::sharedRemoveCapability)) {
        return false;
    }
    {
        const LuaHostCallback capabilityList =
            [this](LuaCallArguments& args) -> HRESULT {
                if(!checkGameplayPermission("capability", "g2e.capability.list")) return E_ACCESSDENIED;
                std::string list;
                if(GameplayHost.sharedListCapabilities) {
                    try {
                        list = GameplayHost.sharedListCapabilities();
                    } catch(...) {
                        list.clear();
                    }
                }
                args.setReturn(LuaValue::string(list));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.capability", "list", capabilityList))) return fail();
        if(FAILED(runtime.registerHostFunction("g2e", "listCapabilities", capabilityList))) return fail();
    }

    // 共享 permission API：默认权限由 G2EGameplayContext 持有；授予/撤销需 permission.admin。
    {
        const LuaHostCallback permissionCheck =
            [this](LuaCallArguments& args) -> HRESULT {
                if(args.getCount() < 2) return E_INVALIDARG;
                const std::string permission = args.getString(0);
                const std::string action = args.getString(1);
                bool allowed = false;
                if(GameplayHost.sharedCheckPermission) {
                    try {
                        allowed = GameplayHost.sharedCheckPermission(permission, action);
                    } catch(...) {
                        allowed = false;
                    }
                }
                args.setReturn(LuaValue::boolean(allowed));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.permission", "check", permissionCheck))) return fail();

        const LuaHostCallback permissionHas =
            [this](LuaCallArguments& args) -> HRESULT {
                if(args.getCount() == 0) return E_INVALIDARG;
                const std::string permission = args.getString(0);
                bool allowed = false;
                if(GameplayHost.sharedHasPermission) {
                    try {
                        allowed = GameplayHost.sharedHasPermission(permission);
                    } catch(...) {
                        allowed = false;
                    }
                }
                args.setReturn(LuaValue::boolean(allowed));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.permission", "has", permissionHas))) return fail();
        if(FAILED(runtime.registerHostFunction("g2e", "hasPermission", permissionHas))) return fail();

        const LuaHostCallback permissionList =
            [this](LuaCallArguments& args) -> HRESULT {
                std::string list;
                if(GameplayHost.sharedListPermissions) {
                    try {
                        list = GameplayHost.sharedListPermissions();
                    } catch(...) {
                        list.clear();
                    }
                }
                args.setReturn(LuaValue::string(list));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.permission", "list", permissionList))) return fail();

        const LuaHostCallback permissionGrant =
            [this](LuaCallArguments& args) -> HRESULT {
                if(!checkGameplayPermission("permission.admin", "g2e.permission.grant")) {
                    return E_ACCESSDENIED;
                }
                if(args.getCount() == 0) return E_INVALIDARG;
                const std::string permission = args.getString(0);
                bool granted = false;
                if(GameplayHost.sharedGrantPermission) {
                    try {
                        granted = GameplayHost.sharedGrantPermission(permission);
                    } catch(...) {
                        granted = false;
                    }
                }
                args.setReturn(LuaValue::boolean(granted));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.permission", "grant", permissionGrant))) return fail();

        const LuaHostCallback permissionRevoke =
            [this](LuaCallArguments& args) -> HRESULT {
                if(!checkGameplayPermission("permission.admin", "g2e.permission.revoke")) {
                    return E_ACCESSDENIED;
                }
                if(args.getCount() == 0) return E_INVALIDARG;
                const std::string permission = args.getString(0);
                bool revoked = false;
                if(GameplayHost.sharedRevokePermission) {
                    try {
                        revoked = GameplayHost.sharedRevokePermission(permission);
                    } catch(...) {
                        revoked = false;
                    }
                }
                args.setReturn(LuaValue::boolean(revoked));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.permission", "revoke", permissionRevoke))) return fail();

        const LuaHostCallback permissionSet =
            [this](LuaCallArguments& args) -> HRESULT {
                if(!checkGameplayPermission("permission.admin", "g2e.permission.set")) {
                    return E_ACCESSDENIED;
                }
                if(args.getCount() < 2) return E_INVALIDARG;
                const std::string permission = args.getString(0);
                bool allowed = false;
                if(!readBooleanArgument(args, 1, allowed)) return E_INVALIDARG;
                bool applied = false;
                if(GameplayHost.sharedSetPermission) {
                    try {
                        applied = GameplayHost.sharedSetPermission(permission, allowed);
                    } catch(...) {
                        applied = false;
                    }
                }
                args.setReturn(LuaValue::boolean(applied));
                return S_OK;
            };
        if(FAILED(runtime.registerHostFunction("g2e.permission", "set", permissionSet))) return fail();
    }

    if(FAILED(runtime.registerHostFunction("g2e", "version",
        [](LuaCallArguments& args) -> HRESULT {
            args.setReturn(LuaValue::string("1.0.0"));
            return S_OK;
        }))) return fail();

    if(!installGameplayDomains(runtime, context)) return false;

    for(const auto& entry : HostFunctions) {
        const HostFunctionRegistration& registration = entry.second;
        if(FAILED(runtime.registerHostFunction(registration.tableName, registration.name,
                                               registration.callback))) {
            return fail();
        }
    }
    return true;
}

bool LuaGameplayMod::installGameplayDomains(LuaScriptRuntime& runtime, ModContext& context) {
    // 域 API 只把语义转发给 GameplayHost（宿主桥接）；不直接访问引擎对象、不暴露裸指针。
    ModContext* contextPtr = &context;
    auto fail = [this, &runtime]() {
        LastError = runtime.getLastError();
        if(LastError.empty()) LastError = "failed to install Lua gameplay domain API";
        return false;
    };
    auto countDomainCall = [this, contextPtr]() noexcept {
        if(contextPtr->Active) {
            incrementSaturated(Stats.gameplayDomainCalls);
        } else {
            incrementSaturated(contextPtr->GameplayDomainCallsDelta);
        }
    };
    auto countHostCall = [this, contextPtr]() noexcept {
        if(contextPtr->Active) {
            incrementSaturated(Stats.gameplayHostCalls);
        } else {
            incrementSaturated(contextPtr->GameplayHostCallsDelta);
        }
    };
    auto countHostUnavailable = [this, contextPtr]() noexcept {
        if(contextPtr->Active) {
            incrementSaturated(Stats.gameplayHostUnavailable);
        } else {
            incrementSaturated(contextPtr->GameplayHostUnavailableDelta);
        }
    };
    auto hasDomainPermission = [this](const char* permission, const char* action) -> bool {
        return checkGameplayPermission(permission, action);
    };

    // 宿主回调按值拷贝后执行（回调内修改 GameplayHost 不会使当前调用悬空）；
    // 回调异常在边界处隔离并按失败默认值返回，不向 Lua 传播 C++ 异常。
    auto invokeBool = [countHostCall, countHostUnavailable](auto callback,
                                                            auto&&... args) -> bool {
        if(!callback) {
            countHostUnavailable();
            return false;
        }
        countHostCall();
        try {
            return static_cast<bool>(callback(std::forward<decltype(args)>(args)...));
        } catch(...) {
            return false;
        }
    };
    auto invokeNumber = [countHostCall, countHostUnavailable](auto callback,
                                                              auto&&... args) -> double {
        if(!callback) {
            countHostUnavailable();
            return 0.0;
        }
        countHostCall();
        try {
            return static_cast<double>(callback(std::forward<decltype(args)>(args)...));
        } catch(...) {
            return 0.0;
        }
    };
    auto invokeInt = [countHostCall, countHostUnavailable](auto callback,
                                                           auto&&... args) -> int {
        if(!callback) {
            countHostUnavailable();
            return 0;
        }
        countHostCall();
        try {
            return static_cast<int>(callback(std::forward<decltype(args)>(args)...));
        } catch(...) {
            return 0;
        }
    };
    auto invokeString = [countHostCall, countHostUnavailable](auto callback) -> std::string {
        if(!callback) {
            countHostUnavailable();
            return std::string();
        }
        countHostCall();
        try {
            return static_cast<std::string>(callback());
        } catch(...) {
            return std::string();
        }
    };

    auto registerDomainFunction = [&runtime, &fail](const char* table, const char* alias,
                                                    const char* name,
                                                    LuaHostCallback callback) -> bool {
        if(FAILED(runtime.registerHostFunction(table, name, callback))) return fail();
        if(alias != nullptr &&
           FAILED(runtime.registerHostFunction(alias, name, callback))) {
            return fail();
        }
        return true;
    };

    // ------------------------------------------------------------ g2e.object / g2e.objects
    const LuaHostCallback objectExistsCb =
        [this, countDomainCall, hasDomainPermission, invokeBool](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("objects", "g2e.object.exists")) return E_ACCESSDENIED;
            std::string id;
            bool result = false;
            if(args.getCount() >= 1 && readStringArgument(args, 0, id) && !id.empty()) {
                result = invokeBool(GameplayHost.objectExists, id);
            }
            args.setReturn(LuaValue::boolean(result));
            return S_OK;
        };
    if(!registerDomainFunction("g2e.object", "g2e.objects", "exists", objectExistsCb)) {
        return false;
    }

    const LuaHostCallback objectGetCb =
        [this, countDomainCall, hasDomainPermission, invokeBool](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("objects", "g2e.object.get")) return E_ACCESSDENIED;
            std::string id;
            bool found = false;
            if(args.getCount() >= 1 && readStringArgument(args, 0, id) && !id.empty()) {
                found = invokeBool(GameplayHost.objectExists, id);
            }
            args.setReturn(found ? LuaValue::string(id) : LuaValue::nil());
            return S_OK;
        };
    if(!registerDomainFunction("g2e.object", "g2e.objects", "get", objectGetCb)) return false;

    auto registerObjectNumberGetter =
        [this, &registerDomainFunction, countDomainCall, hasDomainPermission, invokeNumber](
            const char* name,
            std::function<double(const std::string&)> LuaGameplayHost::* member) -> bool {
        const std::string action = std::string("g2e.object.") + name;
        const LuaHostCallback callback =
            [this, countDomainCall, hasDomainPermission, invokeNumber, member, action](LuaCallArguments& args) -> HRESULT {
                countDomainCall();
                if(!hasDomainPermission("objects", action.c_str())) return E_ACCESSDENIED;
                std::string id;
                double value = 0.0;
                if(args.getCount() >= 1 && readStringArgument(args, 0, id) && !id.empty()) {
                    value = invokeNumber(GameplayHost.*member, id);
                }
                args.setReturn(LuaValue::number(value));
                return S_OK;
            };
        return registerDomainFunction("g2e.object", "g2e.objects", name, callback);
    };
    if(!registerObjectNumberGetter("getX", &LuaGameplayHost::objectGetX)) return false;
    if(!registerObjectNumberGetter("getY", &LuaGameplayHost::objectGetY)) return false;
    if(!registerObjectNumberGetter("getWidth", &LuaGameplayHost::objectGetWidth)) return false;
    if(!registerObjectNumberGetter("getHeight", &LuaGameplayHost::objectGetHeight)) return false;

    auto registerObjectPairSetter =
        [this, &registerDomainFunction, countDomainCall, hasDomainPermission, invokeBool](
            const char* name,
            std::function<bool(const std::string&, double, double)> LuaGameplayHost::* member)
        -> bool {
        const std::string action = std::string("g2e.object.") + name;
        const LuaHostCallback callback =
            [this, countDomainCall, hasDomainPermission, invokeBool, member, action](LuaCallArguments& args) -> HRESULT {
                countDomainCall();
                if(!hasDomainPermission("objects", action.c_str())) return E_ACCESSDENIED;
                std::string id;
                double first = 0.0;
                double second = 0.0;
                const bool valid = args.getCount() >= 3 && readStringArgument(args, 0, id) &&
                                   !id.empty() && readFiniteNumberArgument(args, 1, first) &&
                                   readFiniteNumberArgument(args, 2, second);
                const bool result = valid && invokeBool(GameplayHost.*member, id, first, second);
                args.setReturn(LuaValue::boolean(result));
                return S_OK;
            };
        return registerDomainFunction("g2e.object", "g2e.objects", name, callback);
    };
    if(!registerObjectPairSetter("setPosition", &LuaGameplayHost::objectSetPosition)) return false;
    if(!registerObjectPairSetter("setSize", &LuaGameplayHost::objectSetSize)) return false;

    auto registerObjectBoolSetter =
        [this, &registerDomainFunction, countDomainCall, hasDomainPermission, invokeBool](
            const char* name,
            std::function<bool(const std::string&, bool)> LuaGameplayHost::* member) -> bool {
        const std::string action = std::string("g2e.object.") + name;
        const LuaHostCallback callback =
            [this, countDomainCall, hasDomainPermission, invokeBool, member, action](LuaCallArguments& args) -> HRESULT {
                countDomainCall();
                if(!hasDomainPermission("objects", action.c_str())) return E_ACCESSDENIED;
                std::string id;
                bool value = false;
                const bool valid = args.getCount() >= 2 && readStringArgument(args, 0, id) &&
                                   !id.empty() && readBooleanArgument(args, 1, value);
                const bool result = valid && invokeBool(GameplayHost.*member, id, value);
                args.setReturn(LuaValue::boolean(result));
                return S_OK;
            };
        return registerDomainFunction("g2e.object", "g2e.objects", name, callback);
    };
    if(!registerObjectBoolSetter("setActive", &LuaGameplayHost::objectSetActive)) return false;
    if(!registerObjectBoolSetter("setVisible", &LuaGameplayHost::objectSetVisible)) return false;

    const LuaHostCallback objectDestroyCb =
        [this, countDomainCall, hasDomainPermission, invokeBool](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("objects", "g2e.object.destroy")) return E_ACCESSDENIED;
            std::string id;
            const bool valid = args.getCount() >= 1 && readStringArgument(args, 0, id) &&
                               !id.empty();
            const bool result = valid && invokeBool(GameplayHost.objectDestroy, id);
            args.setReturn(LuaValue::boolean(result));
            return S_OK;
        };
    if(!registerDomainFunction("g2e.object", "g2e.objects", "destroy", objectDestroyCb)) {
        return false;
    }

    // ------------------------------------------------------------ g2e.resource / g2e.resources
    auto registerResourceBool =
        [this, &registerDomainFunction, countDomainCall, hasDomainPermission, invokeBool](
            const char* name, std::function<bool(const std::string&)> LuaGameplayHost::* member)
        -> bool {
        const std::string action = std::string("g2e.resource.") + name;
        const LuaHostCallback callback =
            [this, countDomainCall, hasDomainPermission, invokeBool, member, action](LuaCallArguments& args) -> HRESULT {
                countDomainCall();
                if(!hasDomainPermission("resources", action.c_str())) return E_ACCESSDENIED;
                std::string key;
                const bool valid = args.getCount() >= 1 && readStringArgument(args, 0, key) &&
                                   !key.empty();
                const bool result = valid && invokeBool(GameplayHost.*member, key);
                args.setReturn(LuaValue::boolean(result));
                return S_OK;
            };
        return registerDomainFunction("g2e.resource", "g2e.resources", name, callback);
    };
    if(!registerResourceBool("exists", &LuaGameplayHost::resourceExists)) return false;
    if(!registerResourceBool("acquire", &LuaGameplayHost::resourceAcquire)) return false;
    if(!registerResourceBool("release", &LuaGameplayHost::resourceRelease)) return false;
    if(!registerResourceBool("loadTexture", &LuaGameplayHost::resourceLoadTexture)) return false;

    // ------------------------------------------------------------ g2e.scene / g2e.scenes
    const LuaHostCallback sceneGetCurrentCb =
        [this, countDomainCall, hasDomainPermission, invokeString](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("scenes", "g2e.scene.getCurrent")) return E_ACCESSDENIED;
            const std::string sceneId = invokeString(GameplayHost.getCurrentSceneId);
            args.setReturn(LuaValue::string(sceneId));
            return S_OK;
        };
    if(!registerDomainFunction("g2e.scene", "g2e.scenes", "getCurrent", sceneGetCurrentCb)) {
        return false;
    }
    if(!registerDomainFunction("g2e.scene", "g2e.scenes", "getCurrentId", sceneGetCurrentCb)) {
        return false;
    }

    const LuaHostCallback sceneSwitchCb =
        [this, countDomainCall, hasDomainPermission, invokeBool](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("scenes", "g2e.scene.switch")) return E_ACCESSDENIED;
            std::string sceneId;
            std::string payload;
            bool valid = args.getCount() >= 1 && readStringArgument(args, 0, sceneId) &&
                         !sceneId.empty();
            if(valid && args.getCount() >= 2) {
                const LuaValueType type = args.getType(1);
                if(type == LuaValueType::String) {
                    payload = args.getString(1);
                } else if(type != LuaValueType::Nil) {
                    valid = false;
                }
            }
            const bool result =
                valid && invokeBool(GameplayHost.requestSceneSwitch, sceneId, payload);
            args.setReturn(LuaValue::boolean(result));
            return S_OK;
        };
    if(!registerDomainFunction("g2e.scene", "g2e.scenes", "switch", sceneSwitchCb)) return false;
    if(!registerDomainFunction("g2e.scene", "g2e.scenes", "switchScene", sceneSwitchCb)) {
        return false;
    }

    // ------------------------------------------------------------ g2e.input
    auto registerInputIntBool =
        [this, &registerDomainFunction, countDomainCall, hasDomainPermission, invokeBool](
            const char* name, std::function<bool(int)> LuaGameplayHost::* member) -> bool {
        const std::string action = std::string("g2e.input.") + name;
        const LuaHostCallback callback =
            [this, countDomainCall, hasDomainPermission, invokeBool, member, action](LuaCallArguments& args) -> HRESULT {
                countDomainCall();
                if(!hasDomainPermission("input", action.c_str())) return E_ACCESSDENIED;
                int code = 0;
                const bool valid = args.getCount() >= 1 && readIntArgument(args, 0, code);
                const bool result = valid && invokeBool(GameplayHost.*member, code);
                args.setReturn(LuaValue::boolean(result));
                return S_OK;
            };
        return registerDomainFunction("g2e.input", nullptr, name, callback);
    };
    if(!registerInputIntBool("isKeyDown", &LuaGameplayHost::isKeyDown)) return false;
    if(!registerInputIntBool("isKeyPressed", &LuaGameplayHost::isKeyPressed)) return false;
    if(!registerInputIntBool("isKeyReleased", &LuaGameplayHost::isKeyReleased)) return false;
    if(!registerInputIntBool("isMouseDown", &LuaGameplayHost::isMouseDown)) return false;
    if(!registerInputIntBool("isMousePressed", &LuaGameplayHost::isMousePressed)) return false;
    if(!registerInputIntBool("isMouseReleased", &LuaGameplayHost::isMouseReleased)) return false;

    auto registerInputIntGetter =
        [this, &registerDomainFunction, countDomainCall, hasDomainPermission, invokeInt](
            const char* name, std::function<int()> LuaGameplayHost::* member) -> bool {
        const std::string action = std::string("g2e.input.") + name;
        const LuaHostCallback callback =
            [this, countDomainCall, hasDomainPermission, invokeInt, member, action](LuaCallArguments& args) -> HRESULT {
                countDomainCall();
                if(!hasDomainPermission("input", action.c_str())) return E_ACCESSDENIED;
                args.setReturn(LuaValue::number(
                    static_cast<double>(invokeInt(GameplayHost.*member))));
                return S_OK;
            };
        return registerDomainFunction("g2e.input", nullptr, name, callback);
    };
    if(!registerInputIntGetter("getMouseX", &LuaGameplayHost::getMouseX)) return false;
    if(!registerInputIntGetter("getMouseY", &LuaGameplayHost::getMouseY)) return false;

    const LuaHostCallback actionPressedCb =
        [this, countDomainCall, hasDomainPermission, invokeBool](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("input", "g2e.input.isActionPressed")) return E_ACCESSDENIED;
            std::string action;
            const bool valid = args.getCount() >= 1 && readStringArgument(args, 0, action) &&
                               !action.empty();
            const bool result = valid && invokeBool(GameplayHost.isActionPressed, action);
            args.setReturn(LuaValue::boolean(result));
            return S_OK;
        };
    if(!registerDomainFunction("g2e.input", nullptr, "isActionPressed", actionPressedCb)) {
        return false;
    }

    // g2e.input.isPressed(actionOrKey)：字符串按动作名查询；数值按键码查询「刚按下」。
    const LuaHostCallback isPressedCb =
        [this, countDomainCall, hasDomainPermission, invokeBool](LuaCallArguments& args) -> HRESULT {
            countDomainCall();
            if(!hasDomainPermission("input", "g2e.input.isPressed")) return E_ACCESSDENIED;
            bool result = false;
            if(args.getCount() >= 1) {
                const LuaValueType type = args.getType(0);
                if(type == LuaValueType::String) {
                    const std::string action = args.getString(0);
                    if(!action.empty()) result = invokeBool(GameplayHost.isActionPressed, action);
                } else if(type == LuaValueType::Number || type == LuaValueType::Integer) {
                    int key = 0;
                    if(readIntArgument(args, 0, key)) {
                        result = invokeBool(GameplayHost.isKeyPressed, key);
                    }
                }
            }
            args.setReturn(LuaValue::boolean(result));
            return S_OK;
        };
    if(!registerDomainFunction("g2e.input", nullptr, "isPressed", isPressedCb)) return false;

    return true;
}

bool LuaGameplayMod::invokeHook(LuaScriptRuntime& runtime, ModContext& context,
                                std::initializer_list<const char*> hookNames,
                                const std::vector<LuaValue>& args,
                                std::string& errorOut) {
    for(const char* hookName : hookNames) {
        if(hookName == nullptr) continue;
        if(!runtime.hasFunction(hookName)) continue;
        if(context.Active) {
            if(Stats.hookCalls != std::numeric_limits<std::uint64_t>::max()) ++Stats.hookCalls;
        } else {
            if(context.HookCallsDelta != std::numeric_limits<std::uint64_t>::max()) {
                ++context.HookCallsDelta;
            }
        }
        const HRESULT hr = runtime.call(hookName, args);
        if(FAILED(hr)) {
            if(context.Active) {
                if(Stats.hookErrors != std::numeric_limits<std::uint64_t>::max()) ++Stats.hookErrors;
            } else {
                if(context.HookErrorsDelta != std::numeric_limits<std::uint64_t>::max()) {
                    ++context.HookErrorsDelta;
                }
            }
            errorOut = runtime.getLastError();
            if(errorOut.empty()) errorOut = std::string("Lua hook failed: ") + hookName;
            return false;
        }
        return true;
    }
    return true;
}

bool LuaGameplayMod::loadCandidate(const std::string& source, const std::string& sourceName,
                                   bool invokeStart, std::unique_ptr<LuaScriptRuntime>& outRuntime,
                                   std::unique_ptr<ModContext>& outContext,
                                   std::string& errorOut) {
    outRuntime.reset();
    outContext.reset();

    // 先创建 staging 上下文（声明在 candidate 之前：失败返回时 candidate 先销毁，
    // 保证 lua_close 期间即使触发 __gc 回调，其引用的上下文仍然存活）。
    std::unique_ptr<ModContext> staging;
    try {
        staging = std::make_unique<ModContext>();
        staging->Active = false;
        // 成功路径保留旧 blackboard 与事件/日志历史；新运行时的改动先叠加在副本上。
        // 序列号计数器一并继承，保证热重载后新增条目的序列号仍单调递增（增量同步游标不失效）。
        if(Context) {
            staging->Blackboard = Context->Blackboard;
            staging->Events = Context->Events;
            staging->Logs = Context->Logs;
            staging->NextEventSequence = Context->NextEventSequence;
            staging->NextLogSequence = Context->NextLogSequence;
        }
    } catch(...) {
        errorOut = "out of memory while preparing Lua mod staging context";
        return false;
    }

    auto candidate = createRuntime();
    if(!candidate) {
        errorOut = LastError;
        return false;
    }
    if(!installApi(*candidate, *staging)) {
        errorOut = LastError;
        return false;
    }
    const std::string effectiveName = sourceName.empty() ? std::string("mod.lua") : sourceName;
    if(FAILED(candidate->execute(source, effectiveName))) {
        errorOut = candidate->getLastError();
        if(errorOut.empty()) errorOut = "failed to execute Lua mod source";
        return false;
    }
    if(invokeStart) {
        if(!invokeHook(*candidate, *staging, {"onLoad", "onStart"}, {}, errorOut)) {
            return false;
        }
    }
    outRuntime = std::move(candidate);
    outContext = std::move(staging);
    return true;
}

void LuaGameplayMod::commitCandidate(std::unique_ptr<LuaScriptRuntime>&& runtime,
                                     std::unique_ptr<ModContext>&& context) {
    // 顺序：先替换 Runtime（销毁旧运行时及其回调闭包），再替换 Context（销毁旧上下文），
    // 最后激活新上下文并结算 staging 期间累积的统计增量与宿主通知。
    Runtime = std::move(runtime);
    Context = std::move(context);
    if(!Context) return;
    Context->Active = true;
    flushStagedSharedState(*Context);
    flushStagedNotifications(*Context);
}

void LuaGameplayMod::flushStagedSharedState(ModContext& context) {
    if(!context.SharedCleared && context.SharedRemoved.empty() && context.SharedWrites.empty()) return;
    try {
        if(context.SharedCleared && GameplayHost.sharedClearValues) {
            GameplayHost.sharedClearValues();
        }
        if(GameplayHost.sharedRemoveValue) {
            for(const auto& entry : context.SharedRemoved) {
                if(entry.second) GameplayHost.sharedRemoveValue(entry.first);
            }
        }
        if(GameplayHost.sharedSetValue) {
            for(const auto& entry : context.SharedWrites) {
                GameplayHost.sharedSetValue(entry.first, entry.second);
            }
        }
    } catch(...) {
        // 宿主桥接异常不得跨越 candidate 提交边界；失败由宿主自行记录诊断。
    }
    context.SharedWrites.clear();
    context.SharedRemoved.clear();
    context.SharedCleared = false;
}

void LuaGameplayMod::flushStagedNotifications(ModContext& context) {
    auto addSaturated = [](std::uint64_t& target, std::uint64_t delta) noexcept {
        if(delta > std::numeric_limits<std::uint64_t>::max() - target) {
            target = std::numeric_limits<std::uint64_t>::max();
        } else {
            target += delta;
        }
    };
    addSaturated(Stats.logCount, context.LogCountDelta);
    addSaturated(Stats.scriptEmittedEvents, context.EmittedEventsDelta);
    addSaturated(Stats.hookCalls, context.HookCallsDelta);
    addSaturated(Stats.hookErrors, context.HookErrorsDelta);
    addSaturated(Stats.gameplayDomainCalls, context.GameplayDomainCallsDelta);
    addSaturated(Stats.gameplayHostCalls, context.GameplayHostCallsDelta);
    addSaturated(Stats.gameplayHostUnavailable, context.GameplayHostUnavailableDelta);
    context.LogCountDelta = 0;
    context.EmittedEventsDelta = 0;
    context.HookCallsDelta = 0;
    context.HookErrorsDelta = 0;
    context.GameplayDomainCallsDelta = 0;
    context.GameplayHostCallsDelta = 0;
    context.GameplayHostUnavailableDelta = 0;

    std::vector<ModContext::PendingNotification> pending;
    pending.swap(context.PendingNotifications);
    for(const ModContext::PendingNotification& notification : pending) {
        try {
            if(notification.IsEvent) {
                if(GameplayHost.sharedEmit) {
                    GameplayHost.sharedEmit(notification.Name, notification.Payload);
                } else if(EventCallback) {
                    EventCallback(notification.Name, notification.Payload);
                }
            } else {
                if(GameplayHost.sharedLog) {
                    GameplayHost.sharedLog(notification.Level, notification.Name);
                } else if(LogCallback) {
                    LogCallback(notification.Level, notification.Name);
                }
            }
        } catch(...) {
            // 宿主回调异常不得跨越提交边界，也不得阻止后续通知结算。
        }
    }
}

bool LuaGameplayMod::loadSource(const std::string& source, const std::string& sourceName) {
    if(State == LuaModState::Started) {
        LastError = "cannot load source while mod is started; use reloadSource";
        ++Stats.loadFailureCount;
        return false;
    }
    std::unique_ptr<LuaScriptRuntime> candidate;
    std::unique_ptr<ModContext> candidateContext;
    std::string error;
    if(!loadCandidate(source, sourceName, false, candidate, candidateContext, error)) {
        LastError = std::move(error);
        ++Stats.loadFailureCount;
        if(State != LuaModState::Loaded) State = LuaModState::Failed;
        return false;
    }
    SourceName = sourceName.empty() ? std::string("mod.lua") : sourceName;
    commitCandidate(std::move(candidate), std::move(candidateContext));
    State = LuaModState::Loaded;
    LastError.clear();
    ++Stats.loadCount;
    return true;
}

bool LuaGameplayMod::loadFile(const std::string& path, const std::string& sourceName) {
    if(State == LuaModState::Started) {
        LastError = "cannot load file while mod is started; use reloadFile";
        ++Stats.loadFailureCount;
        return false;
    }
    std::string source;
    const HRESULT hr = LuaScriptRuntime::readSourceFile(path, source, Config.maxSourceBytes);
    if(FAILED(hr)) {
        LastError = "failed to read Lua mod file: " + path;
        ++Stats.loadFailureCount;
        if(State != LuaModState::Loaded) State = LuaModState::Failed;
        return false;
    }
    return loadSource(source, sourceName.empty() ? path : sourceName);
}

bool LuaGameplayMod::start() {
    if(State != LuaModState::Loaded || !Runtime) {
        LastError = "Lua mod must be loaded before start";
        return false;
    }
    std::string error;
    if(!invokeHook(*Runtime, *Context, {"onLoad", "onStart"}, {}, error)) {
        LastError = std::move(error);
        State = LuaModState::Failed;
        return false;
    }
    State = LuaModState::Started;
    LastError.clear();
    ++Stats.startCount;
    return true;
}

bool LuaGameplayMod::update(double deltaSeconds) {
    if(State != LuaModState::Started || !Runtime) {
        LastError = "Lua mod is not started";
        return false;
    }
    if(!std::isfinite(deltaSeconds) || deltaSeconds < 0.0) {
        LastError = "Lua mod update deltaSeconds must be finite and non-negative";
        return false;
    }
    ++Stats.updateCount;
    std::string error;
    if(!invokeHook(*Runtime, *Context, {"onUpdate", "onTick"}, {LuaValue::number(deltaSeconds)}, error)) {
        LastError = std::move(error);
        return false;
    }
    return true;
}

bool LuaGameplayMod::emitEvent(const std::string& name, const std::string& payload) {
    if(State != LuaModState::Started || !Runtime) {
        LastError = "Lua mod is not started";
        return false;
    }
    if(name.empty()) {
        LastError = "Lua mod event name is empty";
        return false;
    }
    ++Stats.eventCalls;
    std::string error;
    if(!invokeHook(*Runtime, *Context, {"onEvent", "on_event"},
                   {LuaValue::string(name), LuaValue::string(payload)}, error)) {
        LastError = std::move(error);
        return false;
    }
    return true;
}

bool LuaGameplayMod::stop() {
    if(State == LuaModState::Unloaded) return true;
    bool result = true;
    if(Runtime) {
        std::string error;
        result = invokeHook(*Runtime, *Context, {"onUnload", "onShutdown"}, {}, error);
        if(!result) LastError = std::move(error);
    }
    ++Stats.stopCount;
    State = LuaModState::Unloaded;
    if(result) LastError.clear();
    return result;
}

bool LuaGameplayMod::reloadSource(const std::string& source, const std::string& sourceName) {
    if(State == LuaModState::Unloaded || State == LuaModState::Failed) {
        return loadSource(source, sourceName);
    }
    const bool wasStarted = State == LuaModState::Started;
    std::unique_ptr<LuaScriptRuntime> candidate;
    std::unique_ptr<ModContext> candidateContext;
    std::string error;
    if(!loadCandidate(source, sourceName, wasStarted, candidate, candidateContext, error)) {
        LastError = std::move(error);
        ++Stats.reloadFailureCount;
        return false;
    }
    if(!sourceName.empty()) SourceName = sourceName;
    commitCandidate(std::move(candidate), std::move(candidateContext));
    State = wasStarted ? LuaModState::Started : LuaModState::Loaded;
    LastError.clear();
    ++Stats.reloadCount;
    return true;
}

bool LuaGameplayMod::reloadFile(const std::string& path, const std::string& sourceName) {
    std::string source;
    const HRESULT hr = LuaScriptRuntime::readSourceFile(path, source, Config.maxSourceBytes);
    if(FAILED(hr)) {
        LastError = "failed to read Lua mod file: " + path;
        ++Stats.reloadFailureCount;
        return false;
    }
    return reloadSource(source, sourceName.empty() ? path : sourceName);
}

bool LuaGameplayMod::registerHostFunction(const std::string& name, LuaHostCallback callback) {
    return registerHostFunction({}, name, std::move(callback));
}

bool LuaGameplayMod::registerHostFunction(const std::string& tableName, const std::string& name,
                                          LuaHostCallback callback) {
    if(!Runtime || !callback || name.empty() || name.find('\0') != std::string::npos ||
       (!tableName.empty() && tableName.find('\0') != std::string::npos)) {
        LastError = "invalid Lua host function registration";
        return false;
    }
    const std::string key = tableName.empty() ? name : tableName + "." + name;
    const HRESULT hr = Runtime->registerHostFunction(tableName, name, callback);
    if(FAILED(hr)) {
        LastError = Runtime->getLastError();
        if(LastError.empty()) LastError = "failed to register Lua host function";
        return false;
    }
    try {
        HostFunctions[key] = HostFunctionRegistration{tableName, name, std::move(callback)};
    } catch(...) {
        LastError = "failed to register Lua host function";
        return false;
    }
    return true;
}

bool LuaGameplayMod::setBlackboardValue(const std::string& key, const LuaValue& value) {
    if(key.empty()) return false;
    if(GameplayHost.sharedSetValue) {
        try {
            return GameplayHost.sharedSetValue(key, value);
        } catch(...) {
            return false;
        }
    }
    if(!Context) return false;
    Context->Blackboard[key] = value;
    return true;
}

bool LuaGameplayMod::getBlackboardValue(const std::string& key, LuaValue& outValue) const {
    if(GameplayHost.sharedGetValue) {
        try {
            if(GameplayHost.sharedGetValue(key, outValue)) return true;
        } catch(...) {
        }
        outValue = LuaValue::nil();
        return false;
    }
    if(!Context) {
        outValue = LuaValue::nil();
        return false;
    }
    const auto found = Context->Blackboard.find(key);
    if(found == Context->Blackboard.end()) {
        outValue = LuaValue::nil();
        return false;
    }
    outValue = found->second;
    return true;
}

bool LuaGameplayMod::hasBlackboardValue(const std::string& key) const noexcept {
    if(GameplayHost.sharedHasValue) {
        try {
            return GameplayHost.sharedHasValue(key);
        } catch(...) {
            return false;
        }
    }
    return Context && Context->Blackboard.find(key) != Context->Blackboard.end();
}

const std::map<std::string, LuaValue>& LuaGameplayMod::getBlackboard() const noexcept {
    static const std::map<std::string, LuaValue> empty;
    return Context ? Context->Blackboard : empty;
}

std::size_t LuaGameplayMod::getEventCount() const noexcept {
    return Context ? Context->Events.size() : 0u;
}

const LuaGameplayEvent* LuaGameplayMod::getEventAt(std::size_t index) const noexcept {
    if(!Context || index >= Context->Events.size()) return nullptr;
    return &Context->Events[index];
}

std::vector<LuaGameplayEvent> LuaGameplayMod::getEvents() const {
    std::vector<LuaGameplayEvent> result;
    if(!Context) return result;
    result.reserve(Context->Events.size());
    Context->Events.forEach([&result](const LuaGameplayEvent& event) { result.push_back(event); });
    return result;
}

std::vector<LuaGameplayEvent> LuaGameplayMod::getEventsSince(std::uint64_t afterSequence) const {
    std::vector<LuaGameplayEvent> result;
    if(!Context) return result;
    const auto& events = Context->Events;
    const std::size_t start = events.firstIndexAfterSequence(afterSequence);
    result.reserve(events.size() - start);
    for(std::size_t i = start; i < events.size(); ++i) {
        result.push_back(events[i]);
    }
    return result;
}

std::size_t LuaGameplayMod::getEventsSinceCount(std::uint64_t afterSequence) const noexcept {
    return Context ? Context->Events.countAfterSequence(afterSequence) : 0u;
}

void LuaGameplayMod::clearEvents() noexcept {
    // 只清空历史；序列号计数器不回退，保证增量同步游标在清空后仍然有效。
    if(Context) Context->Events.clear();
}

std::size_t LuaGameplayMod::getLogCount() const noexcept {
    return Context ? Context->Logs.size() : 0u;
}

const LuaGameplayLogEntry* LuaGameplayMod::getLogAt(std::size_t index) const noexcept {
    if(!Context || index >= Context->Logs.size()) return nullptr;
    return &Context->Logs[index];
}

std::vector<LuaGameplayLogEntry> LuaGameplayMod::getLogs() const {
    std::vector<LuaGameplayLogEntry> result;
    if(!Context) return result;
    result.reserve(Context->Logs.size());
    Context->Logs.forEach(
        [&result](const LuaGameplayLogEntry& entry) { result.push_back(entry); });
    return result;
}

std::vector<LuaGameplayLogEntry> LuaGameplayMod::getLogsSince(std::uint64_t afterSequence) const {
    std::vector<LuaGameplayLogEntry> result;
    if(!Context) return result;
    const auto& logs = Context->Logs;
    const std::size_t start = logs.firstIndexAfterSequence(afterSequence);
    result.reserve(logs.size() - start);
    for(std::size_t i = start; i < logs.size(); ++i) {
        result.push_back(logs[i]);
    }
    return result;
}

std::size_t LuaGameplayMod::getLogsSinceCount(std::uint64_t afterSequence) const noexcept {
    return Context ? Context->Logs.countAfterSequence(afterSequence) : 0u;
}

void LuaGameplayMod::clearLogs() noexcept {
    // 只清空历史；序列号计数器不回退，保证增量同步游标在清空后仍然有效。
    if(Context) Context->Logs.clear();
}

void LuaGameplayMod::setLogCallback(std::function<void(LogLevel, const std::string&)> callback) {
    LogCallback = std::move(callback);
}

void LuaGameplayMod::setEventCallback(
    std::function<void(const std::string&, const std::string&)> callback) {
    EventCallback = std::move(callback);
}

const LuaRuntimeStats& LuaGameplayMod::getRuntimeStats() const noexcept {
    static const LuaRuntimeStats empty{};
    return Runtime ? Runtime->getStats() : empty;
}

bool LuaGameplayMod::hasFunction(const std::string& name) const noexcept {
    return Runtime && Runtime->hasFunction(name);
}

bool LuaGameplayMod::callFunction(const std::string& name, const std::vector<LuaValue>& args,
                                  LuaValue* resultOut) {
    if(!Runtime || (State != LuaModState::Loaded && State != LuaModState::Started)) {
        LastError = "Lua mod is not loaded";
        return false;
    }
    ++Stats.hookCalls;
    const HRESULT hr = Runtime->call(name, args, resultOut);
    if(FAILED(hr)) {
        ++Stats.hookErrors;
        LastError = Runtime->getLastError();
        return false;
    }
    return true;
}

void LuaGameplayMod::setExecutionProfilingEnabled(bool enabled) noexcept {
    ExecutionProfilingEnabled = enabled;
    if(Runtime) Runtime->setExecutionProfilingEnabled(enabled);
}

std::vector<LuaExecutionProfileEntry> LuaGameplayMod::getExecutionProfile() const {
    return Runtime ? Runtime->getExecutionProfile() : std::vector<LuaExecutionProfileEntry>{};
}

void LuaGameplayMod::resetExecutionProfile() noexcept {
    if(Runtime) Runtime->resetExecutionProfile();
}

std::uint64_t LuaGameplayMod::collectGarbage() noexcept {
    return Runtime ? Runtime->collectGarbage() : 0u;
}

void LuaGameplayMod::setGameplayHost(LuaGameplayHost host) {
    GameplayHost = std::move(host);
}

void LuaGameplayMod::clearGameplayHost() noexcept {
    GameplayHost = LuaGameplayHost{};
}

bool LuaGameplayMod::hasGameplayHost() const noexcept {
    return !GameplayHost.empty();
}

bool LuaGameplayMod::checkGameplayPermission(const char* permission, const char* action) const noexcept {
    if(!GameplayHost.sharedCheckPermission) return true;
    try {
        return GameplayHost.sharedCheckPermission(permission != nullptr ? permission : "",
                                                   action != nullptr ? action : "");
    } catch(...) {
        return false;
    }
}

bool LuaGameplayMod::appendLog(ModContext& context, LogLevel level, const std::string& message) {
    if(GameplayHost.sharedLog) {
        if(context.Active) {
            bool accepted = false;
            try {
                accepted = GameplayHost.sharedLog(level, message);
            } catch(...) {
                accepted = false;
            }
            if(accepted && Stats.logCount != std::numeric_limits<std::uint64_t>::max()) {
                ++Stats.logCount;
            }
            return accepted;
        }
        // staging 期间暂存通知，提交时才写入共享上下文；失败重载不污染共享状态。
        if(context.LogCountDelta != std::numeric_limits<std::uint64_t>::max()) ++context.LogCountDelta;
        if(context.PendingNotifications.size() >= kMaxPendingNotifications) {
            context.PendingNotifications.erase(context.PendingNotifications.begin());
        }
        ModContext::PendingNotification notification;
        notification.IsEvent = false;
        notification.Level = level;
        notification.Name = message;
        context.PendingNotifications.push_back(std::move(notification));
        return true;
    }
    LuaGameplayLogEntry entry{};
    entry.sequence = allocateSequence(context.NextLogSequence);
    entry.level = level;
    entry.message = message;
    // 环形缓冲区：满载后覆盖最旧条目 O(1)，不再整体前移剩余元素。
    context.Logs.pushBack(std::move(entry));
    if(context.Active) {
        if(Stats.logCount != std::numeric_limits<std::uint64_t>::max()) ++Stats.logCount;
        if(LogCallback) {
            try {
                LogCallback(level, message);
            } catch(...) {
                // 宿主日志回调异常不得跨越 Lua 调用边界。
            }
        }
        return true;
    }
    // staging：累计统计增量并挂起宿主通知，提交时才结算（失败随上下文丢弃）。
    if(context.LogCountDelta != std::numeric_limits<std::uint64_t>::max()) ++context.LogCountDelta;
    if(context.PendingNotifications.size() >= kMaxPendingNotifications) {
        context.PendingNotifications.erase(context.PendingNotifications.begin());
    }
    ModContext::PendingNotification notification;
    notification.IsEvent = false;
    notification.Level = level;
    notification.Name = message;
    context.PendingNotifications.push_back(std::move(notification));
    return true;
}

bool LuaGameplayMod::appendEvent(ModContext& context, const std::string& name,
                                 const std::string& payload) {
    if(GameplayHost.sharedEmit) {
        if(context.Active) {
            bool accepted = false;
            try {
                accepted = GameplayHost.sharedEmit(name, payload);
            } catch(...) {
                accepted = false;
            }
            if(accepted && Stats.scriptEmittedEvents != std::numeric_limits<std::uint64_t>::max()) {
                ++Stats.scriptEmittedEvents;
            }
            return accepted;
        }
        if(context.EmittedEventsDelta != std::numeric_limits<std::uint64_t>::max()) {
            ++context.EmittedEventsDelta;
        }
        if(context.PendingNotifications.size() >= kMaxPendingNotifications) {
            context.PendingNotifications.erase(context.PendingNotifications.begin());
        }
        ModContext::PendingNotification notification;
        notification.IsEvent = true;
        notification.Name = name;
        notification.Payload = payload;
        context.PendingNotifications.push_back(std::move(notification));
        return true;
    }
    LuaGameplayEvent entry{};
    entry.sequence = allocateSequence(context.NextEventSequence);
    entry.name = name;
    entry.payload = payload;
    // 环形缓冲区：满载后覆盖最旧条目 O(1)，不再整体前移剩余元素。
    context.Events.pushBack(std::move(entry));
    if(context.Active) {
        if(Stats.scriptEmittedEvents != std::numeric_limits<std::uint64_t>::max()) {
            ++Stats.scriptEmittedEvents;
        }
        if(EventCallback) {
            try {
                EventCallback(name, payload);
            } catch(...) {
                // 宿主事件回调异常不得跨越 Lua 调用边界。
            }
        }
        return true;
    }
    if(context.EmittedEventsDelta != std::numeric_limits<std::uint64_t>::max()) {
        ++context.EmittedEventsDelta;
    }
    if(context.PendingNotifications.size() >= kMaxPendingNotifications) {
        context.PendingNotifications.erase(context.PendingNotifications.begin());
    }
    ModContext::PendingNotification notification;
    notification.IsEvent = true;
    notification.Name = name;
    notification.Payload = payload;
    context.PendingNotifications.push_back(std::move(notification));
    return true;
}

} // namespace script
} // namespace G2E

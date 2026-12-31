#include "script/LuaScriptRuntime.h"

extern "C" {
#include "library/LuaJIT-2.1/src/lua.h"
#include "library/LuaJIT-2.1/src/lauxlib.h"
#include "library/LuaJIT-2.1/src/lualib.h"
#include "library/LuaJIT-2.1/src/luajit.h"
}

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <filesystem>
#include <fstream>
#include <limits>
#include <map>
#include <new>
#include <utility>

namespace G2E {
namespace script {
namespace {

#ifndef ERROR_QUOTA_EXCEEDED
#define ERROR_QUOTA_EXCEEDED 1816L
#endif

constexpr std::uint64_t kMaxLuaAllocationSize = static_cast<std::uint64_t>(std::numeric_limits<std::size_t>::max());
constexpr int kInstructionHookStep = 1000;

using SteadyClock = std::chrono::steady_clock;

void incrementSaturated(std::uint64_t& counter) noexcept {
    if(counter != std::numeric_limits<std::uint64_t>::max()) ++counter;
}

void addSaturated(std::uint64_t& target, std::uint64_t value) noexcept {
    if(value > std::numeric_limits<std::uint64_t>::max() - target) {
        target = std::numeric_limits<std::uint64_t>::max();
    } else {
        target += value;
    }
}

std::uint64_t elapsedNanosSince(SteadyClock::time_point start) noexcept {
    const auto elapsed =
        std::chrono::duration_cast<std::chrono::nanoseconds>(SteadyClock::now() - start).count();
    return elapsed > 0 ? static_cast<std::uint64_t>(elapsed) : 0;
}

bool isValidLuaName(const std::string& name) noexcept {
    return !name.empty() && name.find('\0') == std::string::npos;
}

// 点分表路径（如 "g2e.object"）：每段均须为非空且不含 NUL；前导/连续/尾随点均视为非法。
bool isValidTablePath(const std::string& path) noexcept {
    if(path.empty() || path.find('\0') != std::string::npos) return false;
    std::size_t start = 0;
    while(start <= path.size()) {
        const std::size_t dot = path.find('.', start);
        const std::size_t end = dot == std::string::npos ? path.size() : dot;
        if(end == start) return false;
        if(dot == std::string::npos) break;
        start = dot + 1;
    }
    return true;
}

// 将点分表路径压栈；缺失的中间表按需创建，已有表保持原引用（不清空同级字段）。
// 成功时栈顶为最终表；失败时恢复原栈并返回 false。
bool pushOrCreateTablePath(lua_State* L, const std::string& path) {
    if(L == nullptr || !isValidTablePath(path)) return false;
    const int top = lua_gettop(L);
    if(!lua_checkstack(L, 4)) return false;

    std::size_t start = 0;
    std::size_t dot = path.find('.', start);
    {
        const std::size_t end = dot == std::string::npos ? path.size() : dot;
        const std::string root = path.substr(start, end - start);
        lua_getglobal(L, root.c_str());
        if(!lua_istable(L, -1)) {
            lua_pop(L, 1);
            lua_newtable(L);
            lua_pushvalue(L, -1);
            lua_setglobal(L, root.c_str());
        }
    }
    while(dot != std::string::npos) {
        start = dot + 1;
        dot = path.find('.', start);
        const std::size_t end = dot == std::string::npos ? path.size() : dot;
        const std::string segment = path.substr(start, end - start);
        lua_getfield(L, -1, segment.c_str());
        if(!lua_istable(L, -1)) {
            lua_pop(L, 1);
            lua_newtable(L);
            lua_pushvalue(L, -1);
            lua_setfield(L, -3, segment.c_str());
        }
        // 丢弃父表引用，只保留当前子表（栈深度恒为 top+1）。
        lua_remove(L, -2);
    }
    if(lua_gettop(L) != top + 1) {
        lua_settop(L, top);
        return false;
    }
    return true;
}

// 查找已存在的点分表路径并压栈（不创建任何表）；失败时恢复原栈。
bool pushExistingTablePath(lua_State* L, const std::string& path) {
    if(L == nullptr || !isValidTablePath(path)) return false;
    const int top = lua_gettop(L);
    std::size_t start = 0;
    std::size_t dot = path.find('.', start);
    {
        const std::size_t end = dot == std::string::npos ? path.size() : dot;
        const std::string root = path.substr(start, end - start);
        lua_getglobal(L, root.c_str());
        if(!lua_istable(L, -1)) {
            lua_settop(L, top);
            return false;
        }
    }
    while(dot != std::string::npos) {
        start = dot + 1;
        dot = path.find('.', start);
        const std::size_t end = dot == std::string::npos ? path.size() : dot;
        const std::string segment = path.substr(start, end - start);
        lua_getfield(L, -1, segment.c_str());
        if(!lua_istable(L, -1)) {
            lua_settop(L, top);
            return false;
        }
        lua_remove(L, -2);
    }
    return true;
}

// Lua 栈类型标签 -> LuaValueType（复杂类型只给类型标签，不转换为 C++ 对象）。
LuaValueType luaValueTypeFromTag(int tag) noexcept {
    switch(tag) {
    case LUA_TBOOLEAN: return LuaValueType::Boolean;
    case LUA_TNUMBER: return LuaValueType::Number;
    case LUA_TSTRING: return LuaValueType::String;
    case LUA_TTABLE: return LuaValueType::Table;
    case LUA_TFUNCTION: return LuaValueType::Function;
    case LUA_TUSERDATA:
    case LUA_TLIGHTUSERDATA: return LuaValueType::UserData;
    default: return LuaValueType::Nil;
    }
}

void pushLuaValue(lua_State* L, const LuaValue& value) {
    switch(value.type) {
    case LuaValueType::Boolean:
        lua_pushboolean(L, value.booleanValue ? 1 : 0);
        break;
    case LuaValueType::Number:
        lua_pushnumber(L, static_cast<lua_Number>(value.numberValue));
        break;
    case LuaValueType::Integer:
        lua_pushinteger(L, static_cast<lua_Integer>(value.integerValue));
        break;
    case LuaValueType::String:
        lua_pushlstring(L, value.stringValue.data(), value.stringValue.size());
        break;
    case LuaValueType::Table:
    case LuaValueType::Function:
    case LuaValueType::UserData:
        // 复杂类型标签值不含负载，无法回传具体对象：压入 nil（传递复杂值请用
        // LuaRegistryReference）。
    case LuaValueType::Nil:
    default:
        lua_pushnil(L);
        break;
    }
}

LuaValue readLuaValue(lua_State* L, int index) {
    switch(lua_type(L, index)) {
    case LUA_TBOOLEAN:
        return LuaValue::boolean(lua_toboolean(L, index) != 0);
    case LUA_TNUMBER:
        return LuaValue::number(static_cast<double>(lua_tonumber(L, index)));
    case LUA_TSTRING: {
        std::size_t length = 0;
        const char* text = lua_tolstring(L, index, &length);
        return LuaValue::string(text != nullptr ? std::string(text, length) : std::string());
    }
    case LUA_TTABLE: {
        LuaValue value;
        value.type = LuaValueType::Table;
        return value;
    }
    case LUA_TFUNCTION: {
        LuaValue value;
        value.type = LuaValueType::Function;
        return value;
    }
    case LUA_TUSERDATA:
    case LUA_TLIGHTUSERDATA: {
        LuaValue value;
        value.type = LuaValueType::UserData;
        return value;
    }
    default:
        return LuaValue::nil();
    }
}

void clearGlobal(lua_State* L, const char* name) noexcept {
    if(L == nullptr || name == nullptr) return;
    lua_pushnil(L);
    lua_setglobal(L, name);
}

bool openLuaLibrary(lua_State* L, const char* name, lua_CFunction openFunction) noexcept {
    if(L == nullptr || openFunction == nullptr) return false;
    const int top = lua_gettop(L);
    lua_pushcfunction(L, openFunction);
    lua_pushstring(L, name != nullptr ? name : "");
    if(lua_pcall(L, 1, 0, 0) != 0) {
        lua_settop(L, top);
        return false;
    }
    lua_settop(L, top);
    return true;
}

// luaopen_ffi 只返回 ffi 表而不创建全局 ffi（LuaJIT 的 require/预加载路径自己保存结果）。
bool openFfiLibrary(lua_State* L) noexcept {
    if(L == nullptr) return false;
    const int top = lua_gettop(L);
    lua_pushcfunction(L, luaopen_ffi);
    lua_pushliteral(L, "ffi");
    if(lua_pcall(L, 1, 1, 0) != 0) {
        lua_settop(L, top);
        return false;
    }
    if(lua_istable(L, -1)) {
        lua_pushvalue(L, -1);
        lua_setglobal(L, "ffi");
    }
    lua_settop(L, top);
    return true;
}

void splitQualifiedName(const std::string& qualified, std::string& tableName, std::string& fieldName) {
    const std::string::size_type dot = qualified.rfind('.');
    if(dot == std::string::npos) {
        tableName.clear();
        fieldName = qualified;
    } else {
        tableName = qualified.substr(0, dot);
        fieldName = qualified.substr(dot + 1);
    }
}

} // namespace

LuaValue LuaValue::nil() {
    return LuaValue{};
}

LuaValue LuaValue::boolean(bool value) {
    LuaValue result;
    result.type = LuaValueType::Boolean;
    result.booleanValue = value;
    return result;
}

LuaValue LuaValue::number(double value) {
    LuaValue result;
    result.type = LuaValueType::Number;
    result.numberValue = value;
    return result;
}

LuaValue LuaValue::integer(std::int64_t value) {
    LuaValue result;
    result.type = LuaValueType::Integer;
    result.integerValue = value;
    return result;
}

LuaValue LuaValue::string(std::string value) {
    LuaValue result;
    result.type = LuaValueType::String;
    result.stringValue = std::move(value);
    return result;
}

bool LuaValue::asBoolean(bool fallback) const noexcept {
    return type == LuaValueType::Boolean ? booleanValue : fallback;
}

double LuaValue::asNumber(double fallback) const noexcept {
    switch(type) {
    case LuaValueType::Number: return numberValue;
    case LuaValueType::Integer: return static_cast<double>(integerValue);
    default: return fallback;
    }
}

std::int64_t LuaValue::asInteger(std::int64_t fallback) const noexcept {
    switch(type) {
    case LuaValueType::Integer: return integerValue;
    case LuaValueType::Number: {
        const double value = numberValue;
        if(!std::isfinite(value)) return fallback;
        // int64 范围：[-2^63, 2^63)（2^63 可由 double 精确表示）；越界转换是未定义行为。
        if(value < -9223372036854775808.0 || value >= 9223372036854775808.0) return fallback;
        return static_cast<std::int64_t>(value);
    }
    default: return fallback;
    }
}

const std::string& LuaValue::asString() const noexcept {
    static const std::string empty;
    return type == LuaValueType::String ? stringValue : empty;
}

LuaRegistryReference::~LuaRegistryReference() {
    reset();
}

LuaRegistryReference::LuaRegistryReference(LuaRegistryReference&& other) noexcept
    : Anchor(std::move(other.Anchor)), Ref(other.Ref), Type(other.Type) {
    other.Ref = 0;
    other.Type = LuaValueType::Nil;
}

LuaRegistryReference& LuaRegistryReference::operator=(LuaRegistryReference&& other) noexcept {
    if(this != &other) {
        reset();
        Anchor = std::move(other.Anchor);
        Ref = other.Ref;
        Type = other.Type;
        other.Ref = 0;
        other.Type = LuaValueType::Nil;
    }
    return *this;
}

void LuaRegistryReference::reset() noexcept {
    if(Anchor && Anchor->State != nullptr && Ref > 0) {
        luaL_unref(Anchor->State, LUA_REGISTRYINDEX, Ref);
    }
    Anchor.reset();
    Ref = 0;
    Type = LuaValueType::Nil;
}

const char* luaCoroutineStatusName(LuaCoroutineStatus status) noexcept {
    switch(status) {
    case LuaCoroutineStatus::Suspended: return "suspended";
    case LuaCoroutineStatus::Running: return "running";
    case LuaCoroutineStatus::Dead: return "dead";
    case LuaCoroutineStatus::Invalid: return "invalid";
    default: return "unknown";
    }
}

LuaCoroutine::~LuaCoroutine() {
    reset();
}

LuaCoroutine::LuaCoroutine(LuaCoroutine&& other) noexcept
    : Anchor(std::move(other.Anchor)), Ref(other.Ref), Thread(other.Thread),
      Name(std::move(other.Name)), Dead(other.Dead) {
    other.Ref = 0;
    other.Thread = nullptr;
    other.Dead = false;
    other.Name.clear();
}

LuaCoroutine& LuaCoroutine::operator=(LuaCoroutine&& other) noexcept {
    if(this != &other) {
        reset();
        Anchor = std::move(other.Anchor);
        Ref = other.Ref;
        Thread = other.Thread;
        Name = std::move(other.Name);
        Dead = other.Dead;
        other.Ref = 0;
        other.Thread = nullptr;
        other.Dead = false;
        other.Name.clear();
    }
    return *this;
}

void LuaCoroutine::reset() noexcept {
    if(Anchor && Anchor->State != nullptr && Ref > 0) {
        luaL_unref(Anchor->State, LUA_REGISTRYINDEX, Ref);
    }
    Anchor.reset();
    Ref = 0;
    Thread = nullptr;
    Dead = false;
    Name.clear();
}

LuaCallArguments::LuaCallArguments(lua_State* state, int baseIndex) noexcept
    : State(state), Base(baseIndex) {}

std::size_t LuaCallArguments::getCount() const noexcept {
    if(State == nullptr) return 0;
    const int top = lua_gettop(State);
    if(top < Base) return 0;
    return static_cast<std::size_t>(top - Base + 1);
}

LuaValueType LuaCallArguments::getType(std::size_t index) const noexcept {
    if(State == nullptr || index >= getCount()) return LuaValueType::Nil;
    const int type = lua_type(State, Base + static_cast<int>(index));
    return luaValueTypeFromTag(type);
}

bool LuaCallArguments::isNil(std::size_t index) const noexcept {
    return getType(index) == LuaValueType::Nil;
}

bool LuaCallArguments::getBoolean(std::size_t index, bool fallback) const noexcept {
    if(State == nullptr || index >= getCount()) return fallback;
    const int arg = Base + static_cast<int>(index);
    return lua_type(State, arg) == LUA_TBOOLEAN ? lua_toboolean(State, arg) != 0 : fallback;
}

double LuaCallArguments::getNumber(std::size_t index, double fallback) const noexcept {
    if(State == nullptr || index >= getCount()) return fallback;
    const int arg = Base + static_cast<int>(index);
    return lua_type(State, arg) == LUA_TNUMBER ? static_cast<double>(lua_tonumber(State, arg)) : fallback;
}

std::string LuaCallArguments::getString(std::size_t index, const std::string& fallback) const {
    if(State == nullptr || index >= getCount()) return fallback;
    const int arg = Base + static_cast<int>(index);
    if(lua_type(State, arg) != LUA_TSTRING) return fallback;
    std::size_t length = 0;
    const char* text = lua_tolstring(State, arg, &length);
    return text != nullptr ? std::string(text, length) : fallback;
}

void LuaCallArguments::setReturn(const LuaValue& value) {
    ReturnValue = value;
    HasReturn = true;
}

struct LuaScriptRuntime::Impl {
    LuaScriptRuntime* Owner = nullptr;
    LuaRuntimeConfig Config{};
    lua_State* State = nullptr;
    // 受管理 LuaRegistryReference 的存活锚点；shutdown/失败清理时先把 State 置空。
    std::shared_ptr<detail::LuaRegistryAnchor> RefAnchorHolder;
    LuaRuntimeStats Stats{};
    std::string LastError;
    std::map<std::string, LuaHostCallback> HostFunctions;
    bool HostFunctionProfiling = false;  // 可选分派耗时剖析开关（默认关闭，不读取时钟）
    int HostFunctionCallDepth = 0;       // 当前宿主回调嵌套深度（识别回调执行期间的注册表修改）
    bool JitEnabled = false;             // JIT 引擎当前实际状态（以 luaJIT_setmode 返回值为准）
    bool JitSuspendedForBudget = false;  // 因指令/墙钟预算临时关闭 JIT，调用结束时必须恢复
    // ExecutionBudgetActive：当前调用配置了任一预算（指令/墙钟/宿主调用），禁止嵌套执行；
    // HookBudgetActive：配置了指令或墙钟预算，JIT 临时关闭并挂 count hook（debug.sethook/
    // jit.on/off/flush 在期间被拒绝）。
    bool ExecutionBudgetActive = false;
    bool HookBudgetActive = false;
    std::uint64_t InstructionBudget = 0; // 当前调用剩余指令预算
    int HookStep = 0;                    // 当前挂载的 count hook 步长（0=未挂载）
    bool InstructionLimitHit = false;
    bool WallTimeLimitHit = false;
    bool HostCallLimitHit = false;
    std::uint64_t HostCallBudget = 0;    // 当前调用的宿主调用次数预算（0=不限制）
    std::uint64_t HostCallsThisExecution = 0;
    SteadyClock::time_point ExecutionStart{};
    std::uint64_t WallBudgetNanos = 0;   // 当前调用的软墙钟预算（0=不限制）
    lua_State* ActiveCoroutineThread = nullptr; // 当前正在 resume 的协程（用于状态查询）
    bool ProfilingEnabled = false;       // 脚本执行 Profiler 开关（默认关闭）
    std::map<std::string, LuaExecutionProfileEntry> ProfileEntries;

    // ---------------------------------------------------------------- 执行预算/耗时/GC 辅助
    [[nodiscard]] bool wallTimeExceeded() const noexcept {
        return WallBudgetNanos > 0 && ExecutionBudgetActive &&
               elapsedNanosSince(ExecutionStart) >= WallBudgetNanos;
    }

    void recordProfile(const std::string& name, std::uint64_t wallNanos,
                       bool failed, std::uint64_t instructions) noexcept {
        if(!ProfilingEnabled) return;
        try {
            LuaExecutionProfileEntry& entry = ProfileEntries[name];
            if(entry.name.empty()) entry.name = name;
            incrementSaturated(entry.calls);
            if(failed) incrementSaturated(entry.errors);
            addSaturated(entry.totalNanos, wallNanos);
            entry.lastNanos = wallNanos;
            if(wallNanos > entry.maxNanos) entry.maxNanos = wallNanos;
            addSaturated(entry.instructions, instructions);
        } catch(...) {
            // Profiler 分配失败不得影响脚本执行。
        }
    }

    [[nodiscard]] std::uint64_t readGcBytes() const noexcept {
        if(State == nullptr) return 0;
        const int kilobytes = lua_gc(State, LUA_GCCOUNT, 0);
        const int remainder = lua_gc(State, LUA_GCCOUNTB, 0);
        const std::uint64_t kb = kilobytes > 0 ? static_cast<std::uint64_t>(kilobytes) : 0;
        const std::uint64_t rem = remainder > 0 ? static_cast<std::uint64_t>(remainder) : 0;
        return kb * 1024u + rem;
    }

    void refreshGcStats() noexcept {
        if(State == nullptr) return;
        const std::uint64_t bytes = readGcBytes();
        Stats.gcCurrentBytes = bytes;
        if(bytes > Stats.gcPeakBytes) Stats.gcPeakBytes = bytes;
    }

    std::uint64_t fullCollectInternal() noexcept {
        if(State == nullptr) return 0;
        const std::uint64_t before = readGcBytes();
        lua_gc(State, LUA_GCCOLLECT, 0);
        const std::uint64_t after = readGcBytes();
        const std::uint64_t freed = before > after ? before - after : 0;
        incrementSaturated(Stats.gcFullCollections);
        Stats.gcLastFreedBytes = freed;
        addSaturated(Stats.gcTotalFreedBytes, freed);
        refreshGcStats();
        return freed;
    }

    enum class ExecutionKind : std::uint8_t {
        Execute = 0,
        Call,
        Coroutine
    };

    // 墙钟耗时统计 + Profiler 作用域：在 executeImpl/call/resumeCoroutine 内构造，
    // 析构时统一记录（包括错误/预算失败路径）。
    struct ExecutionScope {
        Impl& Owner;
        const std::string* Name = nullptr;
        ExecutionKind Kind = ExecutionKind::Execute;
        SteadyClock::time_point Start{};
        std::uint64_t InstructionsBefore = 0;
        bool Failed = true;

        ExecutionScope(Impl& owner, const std::string* name, ExecutionKind kind) noexcept
            : Owner(owner), Name(name), Kind(kind), Start(SteadyClock::now()),
              InstructionsBefore(owner.Stats.instructionsExecuted) {}

        ~ExecutionScope() noexcept {
            const std::uint64_t wallNanos = elapsedNanosSince(Start);
            addSaturated(Owner.Stats.totalExecutionNanos, wallNanos);
            Owner.Stats.lastExecutionNanos = wallNanos;
            if(wallNanos > Owner.Stats.maxExecutionNanos) Owner.Stats.maxExecutionNanos = wallNanos;
            switch(Kind) {
            case ExecutionKind::Call:
                addSaturated(Owner.Stats.callWallNanos, wallNanos);
                Owner.Stats.lastCallWallNanos = wallNanos;
                if(wallNanos > Owner.Stats.maxCallWallNanos) Owner.Stats.maxCallWallNanos = wallNanos;
                break;
            case ExecutionKind::Coroutine:
                addSaturated(Owner.Stats.coroutineResumes, 1u);
                addSaturated(Owner.Stats.coroutineWallNanos, wallNanos);
                if(Failed) addSaturated(Owner.Stats.coroutineErrors, 1u);
                break;
            case ExecutionKind::Execute:
            default:
                addSaturated(Owner.Stats.executeWallNanos, wallNanos);
                break;
            }
            if(Owner.ProfilingEnabled && Name != nullptr) {
                const std::uint64_t after = Owner.Stats.instructionsExecuted;
                const std::uint64_t delta = after >= InstructionsBefore ? after - InstructionsBefore : 0;
                Owner.recordProfile(*Name, wallNanos, Failed, delta);
            }
        }

        ExecutionScope(const ExecutionScope&) = delete;
        ExecutionScope& operator=(const ExecutionScope&) = delete;
    };

    static void* allocator(void* userData, void* pointer, std::size_t oldSize,
                           std::size_t newSize) noexcept {
        auto* impl = static_cast<Impl*>(userData);
        if(impl == nullptr) return nullptr;

        if(newSize == 0) {
            if(pointer != nullptr) {
                std::free(pointer);
                const std::uint64_t released = static_cast<std::uint64_t>(oldSize);
                impl->Stats.currentBytes = impl->Stats.currentBytes >= released
                    ? impl->Stats.currentBytes - released
                    : 0;
                if(impl->Stats.frees != std::numeric_limits<std::uint64_t>::max()) {
                    ++impl->Stats.frees;
                }
            }
            return nullptr;
        }

        const std::uint64_t oldBytes = pointer != nullptr ? static_cast<std::uint64_t>(oldSize) : 0;
        const std::uint64_t newBytes = static_cast<std::uint64_t>(newSize);
        if(newBytes > kMaxLuaAllocationSize) return nullptr;
        const std::uint64_t current = impl->Stats.currentBytes;
        std::uint64_t projected = 0;
        if(newBytes >= oldBytes) {
            const std::uint64_t delta = newBytes - oldBytes;
            if(current > std::numeric_limits<std::uint64_t>::max() - delta) return nullptr;
            projected = current + delta;
        } else {
            projected = current - (oldBytes - newBytes);
        }
        if(impl->Config.maxMemoryBytes > 0 && projected > impl->Config.maxMemoryBytes) {
            if(impl->Stats.memoryLimitFailures != std::numeric_limits<std::uint64_t>::max()) {
                ++impl->Stats.memoryLimitFailures;
            }
            return nullptr;
        }

        void* result = pointer == nullptr
            ? std::malloc(newSize)
            : std::realloc(pointer, newSize);
        if(result == nullptr) return nullptr;

        impl->Stats.currentBytes = projected;
        if(projected > impl->Stats.peakBytes) impl->Stats.peakBytes = projected;
        if(impl->Stats.allocations != std::numeric_limits<std::uint64_t>::max()) {
            ++impl->Stats.allocations;
        }
        return result;
    }

    static void instructionHook(lua_State* L, lua_Debug*) {
        if(L == nullptr) return;
        void* userData = nullptr;
        (void)lua_getallocf(L, &userData);
        auto* impl = static_cast<Impl*>(userData);
        if(impl == nullptr || impl->Owner == nullptr || !impl->HookBudgetActive) return;

        // 已命中指令/墙钟预算：hook 保持 step=1 持续报错，防止脚本用 pcall 捕获错误后继续执行。
        if(impl->InstructionLimitHit || impl->WallTimeLimitHit) {
            luaL_error(L, "%s", impl->WallTimeLimitHit
                ? "wall time limit exceeded" : "instruction limit exceeded");
            return;
        }

        // 本次触发的 count hook 对应 HookStep 条指令调度（误差见头文件说明）。
        const std::uint64_t step = static_cast<std::uint64_t>(impl->HookStep > 0 ? impl->HookStep : 1);
        addSaturated(impl->Stats.instructionsExecuted, step);

        bool instructionHit = false;
        bool wallHit = false;
        if(impl->InstructionBudget > 0) {
            if(impl->InstructionBudget <= step) {
                impl->InstructionBudget = 0;
                instructionHit = true;
            } else {
                impl->InstructionBudget -= step;
            }
        }
        if(impl->wallTimeExceeded()) {
            wallHit = true;
        }

        if(instructionHit || wallHit) {
            if(instructionHit) {
                impl->InstructionLimitHit = true;
                incrementSaturated(impl->Stats.instructionLimitHits);
            }
            if(wallHit) {
                impl->WallTimeLimitHit = true;
                incrementSaturated(impl->Stats.wallTimeLimitHits);
            }
            impl->HookStep = 1;
            lua_sethook(L, &Impl::instructionHook, LUA_MASKCOUNT, 1);
            luaL_error(L, "%s", wallHit ? "wall time limit exceeded" : "instruction limit exceeded");
            return;
        }

        // 剩余预算小于固定步长时，按剩余预算重新挂载 count hook，
        // 使下一次 hook 恰好在预算耗尽处触发，而不是再等一个完整步长（修复超支）。
        // 仅墙钟预算（InstructionBudget==0）时维持固定步长。
        std::uint64_t nextStep = static_cast<std::uint64_t>(kInstructionHookStep);
        if(impl->InstructionBudget > 0) {
            nextStep = std::min<std::uint64_t>(
                impl->InstructionBudget, static_cast<std::uint64_t>(kInstructionHookStep));
        }
        const int armed = static_cast<int>(std::max<std::uint64_t>(1, nextStep));
        if(armed != impl->HookStep) {
            impl->HookStep = armed;
            lua_sethook(L, &Impl::instructionHook, LUA_MASKCOUNT, impl->HookStep);
        }
    }

    static int hostFunctionThunk(lua_State* L) {
        auto* impl = static_cast<Impl*>(lua_touserdata(L, lua_upvalueindex(1)));
        const char* keyText = lua_tostring(L, lua_upvalueindex(2));
        if(impl == nullptr || keyText == nullptr) {
            lua_pushliteral(L, "host function unavailable");
            return lua_error(L);
        }

        // 宿主调用预算：在进入查找/回调之前拦截，超限时不执行宿主函数。
        // 预算命中标记保留到本次顶层 execute/call 返回，pcall 捕获错误无法绕过。
        if(impl->ExecutionBudgetActive && impl->HostCallBudget > 0) {
            if(impl->HostCallLimitHit || impl->HostCallsThisExecution >= impl->HostCallBudget) {
                if(!impl->HostCallLimitHit) {
                    impl->HostCallLimitHit = true;
                    incrementSaturated(impl->Stats.hostCallLimitHits);
                }
                lua_pushliteral(L, "host call limit exceeded");
                return lua_error(L);
            }
            ++impl->HostCallsThisExecution;
        }
        // 软墙钟预算：进入宿主函数前若已超时则不再调用回调。
        if(impl->wallTimeExceeded()) {
            if(!impl->WallTimeLimitHit) {
                impl->WallTimeLimitHit = true;
                incrementSaturated(impl->Stats.wallTimeLimitHits);
            }
            lua_pushliteral(L, "wall time limit exceeded");
            return lua_error(L);
        }

        // 分派开销统计：计数始终开启（廉价自增）；纳秒耗时仅在剖析开关打开时采样。
        const bool profile = impl->HostFunctionProfiling;
        incrementSaturated(impl->Stats.hostFunctionLookups);
        if(profile) incrementSaturated(impl->Stats.hostFunctionProfiledCalls);
        SteadyClock::time_point lookupStart{};
        if(profile) lookupStart = SteadyClock::now();
        const auto found = impl->HostFunctions.find(keyText);
        if(profile) {
            addSaturated(impl->Stats.hostFunctionLookupNanos, elapsedNanosSince(lookupStart));
        }
        if(found == impl->HostFunctions.end()) {
            incrementSaturated(impl->Stats.hostFunctionLookupFailures);
            lua_pushliteral(L, "host function unavailable");
            return lua_error(L);
        }
        incrementSaturated(impl->Stats.hostCalls);

        int resultCount = 0;
        bool failed = false;
        {
            LuaCallArguments arguments(L, 1);
            std::string message;
            LuaHostCallback callback;
            try {
                incrementSaturated(impl->Stats.hostFunctionCallbackCopies);
                SteadyClock::time_point copyStart{};
                if(profile) copyStart = SteadyClock::now();
                callback = found->second;
                if(profile) {
                    addSaturated(impl->Stats.hostFunctionCopyNanos, elapsedNanosSince(copyStart));
                }
            } catch(...) {
                incrementSaturated(impl->Stats.hostFunctionCallbackCopyFailures);
                message = "host function callback copy failed";
            }

            if(callback) {
                HRESULT hr = E_FAIL;
                ++impl->HostFunctionCallDepth;
                SteadyClock::time_point callbackStart{};
                if(profile) callbackStart = SteadyClock::now();
                try {
                    hr = callback(arguments);
                } catch(const std::exception& error) {
                    message = error.what();
                } catch(...) {
                    message = "host function threw an exception";
                }
                if(profile) {
                    addSaturated(impl->Stats.hostFunctionCallbackNanos,
                                 elapsedNanosSince(callbackStart));
                }
                --impl->HostFunctionCallDepth;

                // 软墙钟预算：无法中断正在执行的宿主回调，但回调返回后立即检查；
                // 超时则丢弃回调结果/错误并以 "wall time limit exceeded" 结束本次 Lua 调用。
                if(impl->wallTimeExceeded()) {
                    if(!impl->WallTimeLimitHit) {
                        impl->WallTimeLimitHit = true;
                        incrementSaturated(impl->Stats.wallTimeLimitHits);
                    }
                    message = "wall time limit exceeded";
                    lua_pushlstring(L, message.data(), message.size());
                    failed = true;
                } else if(SUCCEEDED(hr)) {
                    if(arguments.hasReturnValue()) {
                        pushLuaValue(L, arguments.getReturnValue());
                        resultCount = 1;
                    }
                } else {
                    if(message.empty()) message = "host function failed";
                    lua_pushlstring(L, message.data(), message.size());
                    failed = true;
                }
            } else {
                if(message.empty()) message = "host function failed";
                lua_pushlstring(L, message.data(), message.size());
                failed = true;
            }
        }

        if(failed) return lua_error(L);
        return resultCount;
    }

    void captureErrorAndRestoreStack(int base) {
        const char* message = lua_tostring(State, -1);
        LastError = message != nullptr ? message : "unknown Lua error";
        lua_settop(State, base);
        // 错误（尤其内存超限 OOM）后立即回收不可达对象：垃圾对象若占着接近上限的内存，
        // 下一次 execute/call 可能在首次分配时就失败而无法触发 Lua 自身的回收。
        (void)fullCollectInternal();
    }

    // 指令/墙钟预算防护包装：HookBudgetActive 期间禁止脚本调用会改动宿主 count hook
    // 或 JIT 引擎状态的库函数（debug.sethook、jit.on/off/flush），否则脚本可清除 hook
    // 或重新开启 JIT 使 trace 绕过解释器 hook；非 hook 预算调用原样转发到原库函数。
    // upvalue 1: Impl*（lightuserdata）；upvalue 2: 原始库函数；upvalue 3: 预算期间错误信息；
    // upvalue 4: 引擎级调用成功后同步 JitEnabled 的值（-1=不同步，0=关闭，1=开启）。
    static int guardedLibraryCall(lua_State* L) {
        auto* impl = static_cast<Impl*>(lua_touserdata(L, lua_upvalueindex(1)));
        const char* blockedMessage = lua_tostring(L, lua_upvalueindex(3));
        if(blockedMessage == nullptr) {
            blockedMessage = "disabled while instruction budget is active";
        }
        if(impl == nullptr) return luaL_error(L, "%s", blockedMessage);
        if(impl->HookBudgetActive) return luaL_error(L, "%s", blockedMessage);

        const int argumentCount = lua_gettop(L);
        const bool engineLevelCall =
            argumentCount == 0 || (argumentCount >= 1 && lua_isnil(L, 1));
        if(!lua_checkstack(L, argumentCount + 4)) {
            return luaL_error(L, "Lua stack overflow");
        }
        lua_pushvalue(L, lua_upvalueindex(2));
        for(int index = 1; index <= argumentCount; ++index) {
            lua_pushvalue(L, index);
        }
        if(lua_pcall(L, argumentCount, 0, 0) != 0) {
            return lua_error(L); // 保留原库函数的错误对象
        }
        const int sync = static_cast<int>(lua_tointeger(L, lua_upvalueindex(4)));
        if(sync >= 0 && engineLevelCall) {
            // 脚本在非预算调用中切换引擎级 jit.on()/jit.off()：同步反映到运行时状态。
            impl->JitEnabled = sync != 0;
            impl->Config.enableJit = impl->JitEnabled;
        }
        return 0;
    }

    // 用 guardedLibraryCall 包装 globals[tableName][fieldName]；表或字段不存在时返回 false。
    static bool wrapLibraryFunction(lua_State* L, Impl& impl, const char* tableName,
                                    const char* fieldName, const char* blockedMessage,
                                    int jitSyncMode) noexcept {
        if(L == nullptr || tableName == nullptr || fieldName == nullptr) return false;
        if(!lua_checkstack(L, 8)) return false;
        const int top = lua_gettop(L);
        lua_getglobal(L, tableName);
        if(!lua_istable(L, -1)) {
            lua_settop(L, top);
            return false;
        }
        lua_getfield(L, -1, fieldName);
        if(!lua_isfunction(L, -1)) {
            lua_settop(L, top);
            return false;
        }
        lua_pushlightuserdata(L, &impl);
        lua_pushvalue(L, -2); // 原始库函数作为 upvalue 2
        lua_pushstring(L, blockedMessage != nullptr ? blockedMessage : "");
        lua_pushinteger(L, jitSyncMode);
        lua_pushcclosure(L, &Impl::guardedLibraryCall, 4);
        lua_setfield(L, -3, fieldName); // 栈：[table, 原始函数, 新闭包] → -3 为 table
        lua_settop(L, top);
        return true;
    }

    // 观察 collectgarbage() 调用并透传全部参数/返回值；统计脚本主动 GC 次数并刷新 GC 快照。
    // upvalue 1: Impl*；upvalue 2: 原始 collectgarbage 函数。
    static int collectGarbageThunk(lua_State* L) {
        auto* impl = static_cast<Impl*>(lua_touserdata(L, lua_upvalueindex(1)));
        if(impl == nullptr || impl->State == nullptr) {
            return luaL_error(L, "collectgarbage unavailable");
        }
        const int argumentCount = lua_gettop(L);
        if(!lua_checkstack(L, argumentCount + 4)) {
            return luaL_error(L, "Lua stack overflow");
        }
        incrementSaturated(impl->Stats.gcScriptCollections);
        // 复制原始函数和参数到栈顶调用，保留原参数供结果计数。
        lua_pushvalue(L, lua_upvalueindex(2));
        for(int index = 1; index <= argumentCount; ++index) {
            lua_pushvalue(L, index);
        }
        lua_call(L, argumentCount, LUA_MULTRET);
        const int resultCount = lua_gettop(L) - argumentCount;
        impl->refreshGcStats();
        return resultCount;
    }

    static bool wrapCollectGarbage(lua_State* L, Impl& impl) noexcept {
        if(L == nullptr || !lua_checkstack(L, 6)) return false;
        const int top = lua_gettop(L);
        lua_getglobal(L, "collectgarbage");
        if(!lua_isfunction(L, -1)) {
            lua_settop(L, top);
            return false;
        }
        lua_pushlightuserdata(L, &impl);
        lua_pushvalue(L, -2); // 原始 collectgarbage 作为 upvalue 2
        lua_pushcclosure(L, &Impl::collectGarbageThunk, 2);
        lua_setglobal(L, "collectgarbage");
        lua_settop(L, top);
        return true;
    }

    // 统一执行预算入口（execute/call/resumeCoroutine 共用，target 可以是主线程或协程线程）：
    //   * 指令预算 maxInstructionsPerCall：count hook 统计字节码指令（硬上限，误差 ≤1 条）；
    //   * 软墙钟预算 maxWallTimePerCallNanos：count hook/宿主函数边界检查（不中断单条 C 函数）；
    //   * 宿主调用预算 maxHostCallsPerCall：hostFunctionThunk 入口检查。
    // 只要配置了任一预算就置 ExecutionBudgetActive 禁止嵌套执行；指令/墙钟预算需要关闭 JIT
    // 并挂 count hook（HookBudgetActive），宿主调用预算不需要。
    bool beginExecutionLimits(lua_State* target) noexcept {
        InstructionBudget = Config.maxInstructionsPerCall;
        InstructionLimitHit = false;
        WallTimeLimitHit = false;
        HostCallLimitHit = false;
        HostCallBudget = Config.maxHostCallsPerCall;
        HostCallsThisExecution = 0;
        WallBudgetNanos = Config.maxWallTimePerCallNanos;
        HookStep = 0;
        if(State == nullptr || target == nullptr) return true;

        const bool hasInstruction = InstructionBudget > 0;
        const bool hasWall = WallBudgetNanos > 0;
        const bool hasHost = HostCallBudget > 0;
        if(!hasInstruction && !hasWall && !hasHost) return true;

        // 预算保护不嵌套：共享钩子/预算状态无法安全保存恢复，直接拒绝而不是静默绕过预算。
        if(ExecutionBudgetActive) {
            InstructionBudget = 0;
            WallBudgetNanos = 0;
            HostCallBudget = 0;
            LastError = hasInstruction
                ? "nested Lua execution is not allowed while instruction budget is active"
                : "nested Lua execution is not allowed while execution budget is active";
            return false;
        }

        if(hasInstruction || hasWall) {
            // LuaJIT 的 JIT trace 不执行解释器 count hook（LUAJIT_ENABLE_CHECKHOOK 默认关闭），
            // 必须在预算生效前确认 JIT 引擎确实已关闭；luaJIT_setmode 返回 0 表示失败。
            if(JitEnabled) {
                if(luaJIT_setmode(State, 0, LUAJIT_MODE_ENGINE | LUAJIT_MODE_OFF) == 0) {
                    InstructionBudget = 0;
                    WallBudgetNanos = 0;
                    HostCallBudget = 0;
                    LastError = "failed to suspend LuaJIT engine for instruction budget";
                    return false;
                }
                JitEnabled = false;
                JitSuspendedForBudget = true;
            }
            HookBudgetActive = true;
            const std::uint64_t initialStep = hasInstruction
                ? std::min<std::uint64_t>(InstructionBudget, static_cast<std::uint64_t>(kInstructionHookStep))
                : static_cast<std::uint64_t>(kInstructionHookStep);
            HookStep = static_cast<int>(std::max<std::uint64_t>(1, initialStep));
            lua_sethook(target, &Impl::instructionHook, LUA_MASKCOUNT, HookStep);
        } else {
            HookBudgetActive = false;
        }
        ExecutionBudgetActive = true;
        ExecutionStart = SteadyClock::now();
        return true;
    }

    void endExecutionLimits(lua_State* target) noexcept {
        const bool wasActive = ExecutionBudgetActive;
        const bool hadHook = HookBudgetActive;
        if(hadHook && target != nullptr) {
            lua_sethook(target, nullptr, 0, 0);
        }
        HookStep = 0;
        InstructionBudget = 0;
        WallBudgetNanos = 0;
        HostCallBudget = 0;
        HostCallsThisExecution = 0;
        ExecutionBudgetActive = false;
        HookBudgetActive = false;
        if(State != nullptr && wasActive && JitSuspendedForBudget) {
            JitSuspendedForBudget = false;
            // 恢复调用前的 JIT 引擎状态；恢复失败时 JitEnabled 记录真实状态（关闭）。
            JitEnabled = luaJIT_setmode(State, 0, LUAJIT_MODE_ENGINE | LUAJIT_MODE_ON) != 0;
        }
    }
};

HRESULT LuaCallArguments::makeReference(std::size_t index, LuaRegistryReference& outRef) const {
    outRef.reset();
    if(State == nullptr) return CO_E_NOTINITIALIZED;
    if(index >= getCount()) return E_INVALIDARG;

    void* userData = nullptr;
    (void)lua_getallocf(State, &userData);
    auto* impl = static_cast<LuaScriptRuntime::Impl*>(userData);
    // 协程线程与主线程共享 registry 和分配器（impl 匹配即可），不能要求 State == impl->State。
    if(impl == nullptr || !impl->RefAnchorHolder) return E_FAIL;
    if(!lua_checkstack(State, 2)) return E_FAIL;

    const int argument = Base + static_cast<int>(index);
    lua_pushvalue(State, argument);
    const int luaType = lua_type(State, -1);
    const int ref = luaL_ref(State, LUA_REGISTRYINDEX); // 弹出栈顶值
    if(ref == LUA_NOREF) return E_FAIL;

    outRef.Anchor = impl->RefAnchorHolder;
    outRef.Ref = ref;
    outRef.Type = luaValueTypeFromTag(luaType);
    return S_OK;
}

const char* luaRuntimeProfileName(LuaRuntimeProfile profile) noexcept {
    switch(profile) {
    case LuaRuntimeProfile::Sandboxed: return "sandboxed";
    case LuaRuntimeProfile::Trusted: return "trusted";
    case LuaRuntimeProfile::Native: return "native";
    default: return "unknown";
    }
}

LuaRuntimeConfig luaRuntimeConfigForProfile(LuaRuntimeProfile profile) noexcept {
    LuaRuntimeConfig config; // 默认成员即 Sandboxed 档资源预算
    switch(profile) {
    case LuaRuntimeProfile::Trusted:
        config.maxMemoryBytes = kLuaTrustedMaxMemoryBytes;
        config.maxInstructionsPerCall = kLuaTrustedMaxInstructionsPerCall;
        config.maxHostCallsPerCall = kLuaTrustedMaxHostCallsPerCall;
        config.maxWallTimePerCallNanos = 0; // 默认仅统计墙钟耗时，不启用软超时
        break;
    case LuaRuntimeProfile::Native:
        // 原生插件场景：Lua 沙箱不作为安全边界，默认不设资源上限。
        config.maxMemoryBytes = 0;
        config.maxInstructionsPerCall = 0;
        config.maxHostCallsPerCall = 0;
        config.maxSourceBytes = 0;
        config.maxWallTimePerCallNanos = 0;
        break;
    case LuaRuntimeProfile::Sandboxed:
    default:
        config.maxHostCallsPerCall = kLuaSandboxedMaxHostCallsPerCall;
        config.maxWallTimePerCallNanos = 0;
        break;
    }
    return config;
}

LuaScriptRuntime::LuaScriptRuntime(const LuaRuntimeConfig& config)
    : ImplPtr(std::make_unique<Impl>()) {
    ImplPtr->Owner = this;
    ImplPtr->Config = config;
    (void)initialize();
}

LuaScriptRuntime::~LuaScriptRuntime() {
    shutdown();
}

bool LuaScriptRuntime::initialize() noexcept {
    if(!ImplPtr) return false;
    Impl& impl = *ImplPtr;
    if(impl.State != nullptr) return true;

    impl.State = lua_newstate(&Impl::allocator, &impl);
    if(impl.State == nullptr) {
        impl.LastError = "failed to create LuaJIT state";
        return false;
    }

    try {
        impl.RefAnchorHolder = std::make_shared<detail::LuaRegistryAnchor>();
        impl.RefAnchorHolder->State = impl.State;
    } catch(...) {
        impl.LastError = "failed to allocate Lua reference anchor";
        lua_close(impl.State);
        impl.State = nullptr;
        return false;
    }

    lua_State* L = impl.State;
    bool ok = true;
    ok = openLuaLibrary(L, "_G", luaopen_base) && ok;
    ok = openLuaLibrary(L, LUA_TABLIBNAME, luaopen_table) && ok;
    ok = openLuaLibrary(L, LUA_STRLIBNAME, luaopen_string) && ok;
    ok = openLuaLibrary(L, LUA_MATHLIBNAME, luaopen_math) && ok;
    ok = openLuaLibrary(L, LUA_BITLIBNAME, luaopen_bit) && ok;
    if(impl.Config.enableJit) {
        ok = openLuaLibrary(L, LUA_JITLIBNAME, luaopen_jit) && ok;
    }
    if(impl.Config.enableIo) ok = openLuaLibrary(L, LUA_IOLIBNAME, luaopen_io) && ok;
    if(impl.Config.enableOs) ok = openLuaLibrary(L, LUA_OSLIBNAME, luaopen_os) && ok;
    if(impl.Config.enablePackage) ok = openLuaLibrary(L, LUA_LOADLIBNAME, luaopen_package) && ok;
    if(impl.Config.enableDebug) ok = openLuaLibrary(L, LUA_DBLIBNAME, luaopen_debug) && ok;
    if(impl.Config.enableFfi) ok = openFfiLibrary(L) && ok;

    if(!impl.Config.enableFileLoader) {
        clearGlobal(L, "dofile");
        clearGlobal(L, "loadfile");
    }
    if(!impl.Config.enableDynamicCode) {
        // Lua 5.1 的 load() 既可接受字符串也可接受 reader 函数并编译成 Lua 函数，
        // 与 loadstring 同属运行期动态编译入口，关闭动态代码时两者都要移除。
        clearGlobal(L, "load");
        clearGlobal(L, "loadstring");
    }
    if(!impl.Config.enableDebug) clearGlobal(L, "debug");
    if(!impl.Config.enableFfi) clearGlobal(L, "ffi");
    if(!impl.Config.enablePackage) {
        clearGlobal(L, "package");
        clearGlobal(L, "require");
    }

    if(!ok) {
        impl.LastError = "failed to open LuaJIT standard libraries";
        if(impl.RefAnchorHolder) {
            impl.RefAnchorHolder->State = nullptr;
            impl.RefAnchorHolder.reset();
        }
        lua_close(L);
        impl.State = nullptr;
        return false;
    }

    // 指令预算防护包装：
    //   * debug.sethook 可清除/覆盖宿主的 count hook，预算执行期间必须拒绝；
    //   * jit.on/off/flush 可改动引擎状态（jit.on 重新启用 JIT 后 trace 会绕过解释器 hook），
    //     预算执行期间同样拒绝。非预算调用原样转发到原实现。
    if(impl.Config.enableDebug) {
        Impl::wrapLibraryFunction(L, impl, LUA_DBLIBNAME, "sethook",
            "debug.sethook is disabled while instruction budget is active", -1);
    }
    if(impl.Config.enableJit) {
        Impl::wrapLibraryFunction(L, impl, LUA_JITLIBNAME, "on",
            "jit.on is disabled while instruction budget is active", 1);
        Impl::wrapLibraryFunction(L, impl, LUA_JITLIBNAME, "off",
            "jit.off is disabled while instruction budget is active", 0);
        Impl::wrapLibraryFunction(L, impl, LUA_JITLIBNAME, "flush",
            "jit.flush is disabled while instruction budget is active", -1);
    }
    // 观察脚本 collectgarbage() 调用（透传参数/返回值并刷新 GC 统计）。
    Impl::wrapCollectGarbage(L, impl);

    // 以 luaJIT_setmode 返回值记录实际引擎状态：构建未包含 JIT 时开启会失败，
    // 此时 JitEnabled 必须为 false，后续指令预算也无需再尝试关闭不存在的引擎。
    const bool wantJit = impl.Config.enableJit;
    const int mode = LUAJIT_MODE_ENGINE | (wantJit ? LUAJIT_MODE_ON : LUAJIT_MODE_OFF);
    const bool modeOk = luaJIT_setmode(L, 0, mode) != 0;
    impl.JitEnabled = wantJit && modeOk;
    if(wantJit && !modeOk) impl.Config.enableJit = false;
    impl.refreshGcStats();
    impl.LastError.clear();
    return true;
}

void LuaScriptRuntime::shutdown() noexcept {
    if(!ImplPtr) return;
    Impl& impl = *ImplPtr;
    if(impl.State != nullptr) {
        // 先让所有既有 LuaRegistryReference 失效，再关闭 lua_State。
        if(impl.RefAnchorHolder) {
            impl.RefAnchorHolder->State = nullptr;
            impl.RefAnchorHolder.reset();
        }
        lua_close(impl.State);
        impl.State = nullptr;
    }
    impl.JitEnabled = false;
    impl.JitSuspendedForBudget = false;
    impl.ExecutionBudgetActive = false;
    impl.HookBudgetActive = false;
    impl.ActiveCoroutineThread = nullptr;
    impl.HostFunctions.clear();
    impl.Stats.currentBytes = 0;
    impl.Stats.gcCurrentBytes = 0;
}

bool LuaScriptRuntime::isInitialized() const noexcept {
    return ImplPtr && ImplPtr->State != nullptr;
}

const LuaRuntimeConfig& LuaScriptRuntime::getConfig() const noexcept {
    static const LuaRuntimeConfig empty{};
    return ImplPtr ? ImplPtr->Config : empty;
}

std::string LuaScriptRuntime::getVersion() const {
    return std::string(LUAJIT_VERSION);
}

bool LuaScriptRuntime::isJitEnabled() const noexcept {
    return ImplPtr && ImplPtr->JitEnabled;
}

void LuaScriptRuntime::setJitEnabled(bool enabled) noexcept {
    if(!ImplPtr || ImplPtr->State == nullptr) return;
    Impl& impl = *ImplPtr;
    if(impl.HookBudgetActive) {
        // 指令/墙钟预算执行期间不能切换 JIT：重新开启会让 trace 绕过解释器 count hook。
        impl.LastError = "cannot change JIT state while instruction budget is active";
        return;
    }
    const int mode = LUAJIT_MODE_ENGINE | (enabled ? LUAJIT_MODE_ON : LUAJIT_MODE_OFF);
    if(luaJIT_setmode(impl.State, 0, mode) != 0) {
        impl.JitEnabled = enabled;
        impl.Config.enableJit = enabled;
    } else {
        // 切换失败时不得伪称成功：JitEnabled 保持当前真实状态（例如 JIT 不可用时保持关闭）。
        impl.LastError = enabled ? "failed to enable LuaJIT engine"
                                 : "failed to disable LuaJIT engine";
    }
}

HRESULT LuaScriptRuntime::registerHostFunction(const std::string& name,
                                               LuaHostCallback callback) {
    return registerHostFunction({}, name, std::move(callback));
}

HRESULT LuaScriptRuntime::registerHostFunction(const std::string& tableName,
                                               const std::string& name,
                                               LuaHostCallback callback) {
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(name) || (!tableName.empty() && !isValidTablePath(tableName))) {
        ImplPtr->LastError = "invalid host function name";
        return E_INVALIDARG;
    }
    if(!callback) {
        ImplPtr->LastError = "host function callback is empty";
        return E_INVALIDARG;
    }

    Impl& impl = *ImplPtr;
    const std::string key = tableName.empty() ? name : tableName + "." + name;
    try {
        impl.HostFunctions[key] = std::move(callback);
    } catch(const std::bad_alloc&) {
        impl.LastError = "out of memory while registering host function";
        return E_OUTOFMEMORY;
    } catch(...) {
        impl.LastError = "failed to register host function";
        return E_FAIL;
    }
    incrementSaturated(impl.Stats.hostFunctionRegistryMutations);
    if(impl.HostFunctionCallDepth > 0) {
        // 宿主回调执行期间修改注册表：说明「拷贝回调再执行」的安全语义确有必要。
        incrementSaturated(impl.Stats.hostFunctionMutationsDuringCall);
    }

    lua_State* L = impl.State;
    if(!lua_checkstack(L, 4)) {
        impl.LastError = "Lua stack overflow while registering host function";
        return E_FAIL;
    }

    if(tableName.empty()) {
        lua_pushlightuserdata(L, &impl);
        lua_pushlstring(L, key.data(), key.size());
        lua_pushcclosure(L, &Impl::hostFunctionThunk, 2);
        lua_setglobal(L, name.c_str());
    } else {
        // 点分表路径（如 "g2e.object"）：按需创建中间表，只写最终表的 name 字段。
        if(!pushOrCreateTablePath(L, tableName)) {
            impl.LastError = "failed to create Lua namespace table for host function";
            return E_FAIL;
        }
        lua_pushlightuserdata(L, &impl);
        lua_pushlstring(L, key.data(), key.size());
        lua_pushcclosure(L, &Impl::hostFunctionThunk, 2);
        lua_setfield(L, -2, name.c_str());
        lua_pop(L, 1);
    }
    return S_OK;
}

bool LuaScriptRuntime::unregisterHostFunction(const std::string& name) {
    if(!ImplPtr || ImplPtr->State == nullptr || !isValidLuaName(name)) return false;
    Impl& impl = *ImplPtr;
    const auto erased = impl.HostFunctions.erase(name);
    if(erased != 0) {
        incrementSaturated(impl.Stats.hostFunctionRegistryMutations);
        if(impl.HostFunctionCallDepth > 0) {
            incrementSaturated(impl.Stats.hostFunctionMutationsDuringCall);
        }
    }
    std::string tableName;
    std::string fieldName;
    splitQualifiedName(name, tableName, fieldName);
    if(tableName.empty()) {
        clearGlobal(impl.State, fieldName.c_str());
    } else if(pushExistingTablePath(impl.State, tableName)) {
        lua_pushnil(impl.State);
        lua_setfield(impl.State, -2, fieldName.c_str());
        lua_pop(impl.State, 1);
    }
    return erased != 0;
}

HRESULT LuaScriptRuntime::setGlobal(const std::string& name, const LuaValue& value) {
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(name)) {
        ImplPtr->LastError = "invalid Lua global name";
        return E_INVALIDARG;
    }
    Impl& impl = *ImplPtr;
    if(!lua_checkstack(impl.State, 2)) {
        impl.LastError = "Lua stack overflow while setting global";
        return E_FAIL;
    }
    pushLuaValue(impl.State, value);
    lua_setglobal(impl.State, name.c_str());
    return S_OK;
}

HRESULT LuaScriptRuntime::getGlobal(const std::string& name, LuaValue& outValue) const {
    outValue = LuaValue::nil();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(name)) return E_INVALIDARG;
    Impl& impl = *ImplPtr;
    if(!lua_checkstack(impl.State, 2)) return E_FAIL;
    lua_getglobal(impl.State, name.c_str());
    outValue = readLuaValue(impl.State, -1);
    lua_pop(impl.State, 1);
    return S_OK;
}

bool LuaScriptRuntime::hasFunction(const std::string& name) const {
    if(!ImplPtr || ImplPtr->State == nullptr || !isValidLuaName(name)) return false;
    lua_State* L = ImplPtr->State;
    const int top = lua_gettop(L);
    lua_getglobal(L, name.c_str());
    const bool isFunction = lua_isfunction(L, -1) != 0;
    lua_settop(L, top);
    return isFunction;
}

bool LuaScriptRuntime::hasTableFunction(const std::string& tableName,
                                        const std::string& name) const {
    if(!ImplPtr || ImplPtr->State == nullptr || !isValidTablePath(tableName) ||
       !isValidLuaName(name)) return false;
    lua_State* L = ImplPtr->State;
    const int top = lua_gettop(L);
    if(!pushExistingTablePath(L, tableName)) return false;
    lua_getfield(L, -1, name.c_str());
    const bool isFunction = lua_isfunction(L, -1) != 0;
    lua_settop(L, top);
    return isFunction;
}

HRESULT LuaScriptRuntime::getGlobalReference(const std::string& name,
                                             LuaRegistryReference& outRef) {
    outRef.reset();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(name)) return E_INVALIDARG;
    Impl& impl = *ImplPtr;
    if(!impl.RefAnchorHolder) return E_FAIL;
    if(!lua_checkstack(impl.State, 2)) return E_FAIL;

    lua_getglobal(impl.State, name.c_str());
    const int luaType = lua_type(impl.State, -1);
    const int ref = luaL_ref(impl.State, LUA_REGISTRYINDEX); // 弹出全局值
    if(ref == LUA_NOREF) return E_FAIL;

    outRef.Anchor = impl.RefAnchorHolder;
    outRef.Ref = ref;
    outRef.Type = luaValueTypeFromTag(luaType);
    return S_OK;
}

HRESULT LuaScriptRuntime::setGlobalFromReference(const std::string& name,
                                                 const LuaRegistryReference& ref) {
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(name)) return E_INVALIDARG;
    Impl& impl = *ImplPtr;
    if(!ref.valid() || ref.Anchor.get() != impl.RefAnchorHolder.get()) {
        // 引用已失效（运行时关闭/重置）或来自其它运行时：拒绝写回。
        return E_INVALIDARG;
    }
    if(!lua_checkstack(impl.State, 2)) return E_FAIL;

    if(ref.Ref == LUA_REFNIL) {
        lua_pushnil(impl.State);
    } else {
        lua_rawgeti(impl.State, LUA_REGISTRYINDEX, ref.Ref);
    }
    lua_setglobal(impl.State, name.c_str());
    return S_OK;
}

HRESULT LuaScriptRuntime::execute(const std::string& source, const std::string& chunkName,
                                  LuaValue* resultOut) {
    return executeImpl(source, chunkName, resultOut, true);
}

HRESULT LuaScriptRuntime::loadFile(const std::string& path, const std::string& chunkName,
                                   LuaValue* resultOut) {
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    std::string source;
    const HRESULT readResult = readSourceFile(path, source, ImplPtr->Config.maxSourceBytes);
    if(FAILED(readResult)) {
        ImplPtr->LastError = "failed to read Lua script file: " + path;
        return readResult;
    }
    const std::string effectiveName = chunkName.empty() ? path : chunkName;
    return executeImpl(source, effectiveName, resultOut, true);
}

HRESULT LuaScriptRuntime::executeImpl(const std::string& source, const std::string& chunkName,
                                      LuaValue* resultOut, bool countAsScript) {
    if(resultOut != nullptr) *resultOut = LuaValue::nil();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    Impl& impl = *ImplPtr;
    if(impl.Config.maxSourceBytes > 0 && source.size() > impl.Config.maxSourceBytes) {
        impl.LastError = "Lua source exceeds maxSourceBytes";
        return HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW);
    }
    if(!lua_checkstack(impl.State, 4)) {
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }

    lua_State* L = impl.State;
    const std::string effectiveName = chunkName.empty() ? std::string("chunk") : chunkName;
    // 墙钟统计 + Profiler 作用域：覆盖编译、执行、错误/预算失败全路径。
    Impl::ExecutionScope wallScope(impl, &effectiveName, Impl::ExecutionKind::Execute);
    const int base = lua_gettop(L);
    const int loadStatus = luaL_loadbuffer(L, source.data(), source.size(), effectiveName.c_str());
    if(loadStatus != 0) {
        impl.captureErrorAndRestoreStack(base);
        incrementSaturated(impl.Stats.callErrors);
        return HRESULT_FROM_WIN32(ERROR_INVALID_DATA);
    }
    incrementSaturated(impl.Stats.scriptsLoaded);

    if(!impl.beginExecutionLimits(L)) {
        // 执行预算无法生效（JIT 关闭失败/预算内重入）：不执行脚本，恢复栈并返回失败。
        lua_settop(L, base);
        incrementSaturated(impl.Stats.callErrors);
        return E_FAIL;
    }
    const int callStatus = lua_pcall(L, 0, resultOut != nullptr ? 1 : 0, 0);
    const bool instructionHit = impl.InstructionLimitHit;
    const bool wallHit = impl.WallTimeLimitHit;
    const bool hostCallHit = impl.HostCallLimitHit;
    impl.endExecutionLimits(L);

    const bool limitHit = instructionHit || wallHit || hostCallHit;
    if(callStatus != 0 || limitHit) {
        if(callStatus != 0) {
            impl.captureErrorAndRestoreStack(base);
        } else {
            // 脚本用 pcall 捕获了预算错误并「正常」返回：预算超限仍必须使顶层调用失败。
            lua_settop(L, base);
            impl.LastError = wallHit ? "wall time limit exceeded"
                : (instructionHit ? "instruction limit exceeded" : "host call limit exceeded");
            (void)impl.fullCollectInternal();
        }
        incrementSaturated(impl.Stats.callErrors);
        if(wallHit || instructionHit) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
        if(hostCallHit) return HRESULT_FROM_WIN32(ERROR_QUOTA_EXCEEDED);
        return E_FAIL;
    }

    if(resultOut != nullptr) {
        *resultOut = readLuaValue(L, -1);
    }
    lua_settop(L, base);
    if(countAsScript) {
        incrementSaturated(impl.Stats.scriptsExecuted);
    } else {
        incrementSaturated(impl.Stats.calls);
    }
    impl.refreshGcStats();
    wallScope.Failed = false;
    return S_OK;
}

HRESULT LuaScriptRuntime::call(const std::string& functionName, const std::vector<LuaValue>& args,
                               LuaValue* resultOut) {
    if(resultOut != nullptr) *resultOut = LuaValue::nil();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(functionName)) return E_INVALIDARG;
    Impl& impl = *ImplPtr;
    lua_State* L = impl.State;
    if(!lua_checkstack(L, static_cast<int>(args.size()) + 4)) {
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }
    Impl::ExecutionScope wallScope(impl, &functionName, Impl::ExecutionKind::Call);
    const int base = lua_gettop(L);
    lua_getglobal(L, functionName.c_str());
    if(!lua_isfunction(L, -1)) {
        lua_settop(L, base);
        impl.LastError = "Lua function not found: " + functionName;
        incrementSaturated(impl.Stats.callErrors);
        return HRESULT_FROM_WIN32(ERROR_NOT_FOUND);
    }
    for(const LuaValue& argument : args) {
        pushLuaValue(L, argument);
    }

    if(!impl.beginExecutionLimits(L)) {
        lua_settop(L, base);
        incrementSaturated(impl.Stats.callErrors);
        return E_FAIL;
    }
    const int callStatus = lua_pcall(L, static_cast<int>(args.size()),
                                     resultOut != nullptr ? 1 : 0, 0);
    const bool instructionHit = impl.InstructionLimitHit;
    const bool wallHit = impl.WallTimeLimitHit;
    const bool hostCallHit = impl.HostCallLimitHit;
    impl.endExecutionLimits(L);

    const bool limitHit = instructionHit || wallHit || hostCallHit;
    if(callStatus != 0 || limitHit) {
        if(callStatus != 0) {
            impl.captureErrorAndRestoreStack(base);
        } else {
            lua_settop(L, base);
            impl.LastError = wallHit ? "wall time limit exceeded"
                : (instructionHit ? "instruction limit exceeded" : "host call limit exceeded");
            (void)impl.fullCollectInternal();
        }
        incrementSaturated(impl.Stats.callErrors);
        if(wallHit || instructionHit) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
        if(hostCallHit) return HRESULT_FROM_WIN32(ERROR_QUOTA_EXCEEDED);
        return E_FAIL;
    }

    if(resultOut != nullptr) {
        *resultOut = readLuaValue(L, -1);
    }
    lua_settop(L, base);
    incrementSaturated(impl.Stats.calls);
    impl.refreshGcStats();
    wallScope.Failed = false;
    return S_OK;
}

const std::string& LuaScriptRuntime::getLastError() const noexcept {
    static const std::string empty;
    return ImplPtr ? ImplPtr->LastError : empty;
}

const LuaRuntimeStats& LuaScriptRuntime::getStats() const noexcept {
    static const LuaRuntimeStats empty{};
    if(!ImplPtr) return empty;
    // 每次读取统计前刷新 GC 内存快照（lua_gc LUA_GCCOUNT/B 为轻量查询，不分配）。
    ImplPtr->refreshGcStats();
    return ImplPtr->Stats;
}

void LuaScriptRuntime::resetStats() noexcept {
    if(!ImplPtr) return;
    const std::uint64_t current = ImplPtr->Stats.currentBytes;
    const std::uint64_t gcCurrent = ImplPtr->Stats.gcCurrentBytes;
    ImplPtr->Stats = {};
    ImplPtr->Stats.currentBytes = current;
    ImplPtr->Stats.peakBytes = current;
    ImplPtr->Stats.gcCurrentBytes = gcCurrent;
    ImplPtr->Stats.gcPeakBytes = gcCurrent;
}

void LuaScriptRuntime::setHostFunctionProfilingEnabled(bool enabled) noexcept {
    if(!ImplPtr) return;
    ImplPtr->HostFunctionProfiling = enabled;
}

bool LuaScriptRuntime::isHostFunctionProfilingEnabled() const noexcept {
    return ImplPtr && ImplPtr->HostFunctionProfiling;
}

std::uint64_t LuaScriptRuntime::collectGarbage() noexcept {
    if(!ImplPtr || ImplPtr->State == nullptr) return 0;
    return ImplPtr->fullCollectInternal();
}

void LuaScriptRuntime::setExecutionProfilingEnabled(bool enabled) noexcept {
    if(!ImplPtr) return;
    ImplPtr->ProfilingEnabled = enabled;
}

bool LuaScriptRuntime::isExecutionProfilingEnabled() const noexcept {
    return ImplPtr && ImplPtr->ProfilingEnabled;
}

void LuaScriptRuntime::resetExecutionProfile() noexcept {
    if(!ImplPtr) return;
    try {
        ImplPtr->ProfileEntries.clear();
    } catch(...) {
    }
}

std::vector<LuaExecutionProfileEntry> LuaScriptRuntime::getExecutionProfile() const {
    std::vector<LuaExecutionProfileEntry> entries;
    if(!ImplPtr) return entries;
    try {
        entries.reserve(ImplPtr->ProfileEntries.size());
        for(const auto& pair : ImplPtr->ProfileEntries) {
            entries.push_back(pair.second);
        }
        std::sort(entries.begin(), entries.end(),
            [](const LuaExecutionProfileEntry& left, const LuaExecutionProfileEntry& right) {
                if(left.totalNanos != right.totalNanos) return left.totalNanos > right.totalNanos;
                return left.name < right.name;
            });
    } catch(...) {
        entries.clear();
    }
    return entries;
}

LuaExecutionProfileEntry LuaScriptRuntime::getExecutionProfileEntry(const std::string& name) const {
    if(!ImplPtr) return LuaExecutionProfileEntry{};
    const auto found = ImplPtr->ProfileEntries.find(name);
    return found != ImplPtr->ProfileEntries.end() ? found->second : LuaExecutionProfileEntry{};
}

HRESULT LuaScriptRuntime::createCoroutine(const std::string& functionName,
                                          LuaCoroutine& outCoroutine) {
    outCoroutine.reset();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    if(!isValidLuaName(functionName)) return E_INVALIDARG;
    Impl& impl = *ImplPtr;
    lua_State* L = impl.State;
    if(!lua_checkstack(L, 4)) {
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }
    const int base = lua_gettop(L);
    lua_getglobal(L, functionName.c_str());
    if(!lua_isfunction(L, -1)) {
        lua_settop(L, base);
        impl.LastError = "Lua function not found: " + functionName;
        return HRESULT_FROM_WIN32(ERROR_NOT_FOUND);
    }

    lua_State* thread = lua_newthread(L); // 栈: [function, thread]
    if(thread == nullptr) {
        lua_settop(L, base);
        impl.LastError = "failed to create Lua coroutine thread";
        return E_OUTOFMEMORY;
    }
    if(!lua_checkstack(thread, 2)) {
        lua_settop(L, base);
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }
    lua_pushvalue(L, base + 1); // 复制全局函数
    lua_xmove(L, thread, 1);    // 函数压入协程栈，作为首次 resume 的入口
    const int ref = luaL_ref(L, LUA_REGISTRYINDEX); // 弹出并保活 thread
    lua_settop(L, base);
    if(ref == LUA_NOREF) {
        impl.LastError = "failed to anchor Lua coroutine";
        return E_FAIL;
    }
    outCoroutine.Anchor = impl.RefAnchorHolder;
    outCoroutine.Ref = ref;
    outCoroutine.Thread = thread;
    outCoroutine.Name = functionName;
    outCoroutine.Dead = false;
    return S_OK;
}

HRESULT LuaScriptRuntime::createCoroutineFromReference(const LuaRegistryReference& functionRef,
                                                       LuaCoroutine& outCoroutine) {
    outCoroutine.reset();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    Impl& impl = *ImplPtr;
    if(!functionRef.valid() || functionRef.Anchor.get() != impl.RefAnchorHolder.get()) {
        impl.LastError = "invalid or stale Lua function reference";
        return E_INVALIDARG;
    }
    lua_State* L = impl.State;
    if(!lua_checkstack(L, 4)) {
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }
    const int base = lua_gettop(L);
    if(functionRef.Ref == LUA_REFNIL) {
        impl.LastError = "Lua reference is nil, not a function";
        return E_INVALIDARG;
    }
    lua_rawgeti(L, LUA_REGISTRYINDEX, functionRef.Ref);
    if(!lua_isfunction(L, -1)) {
        lua_settop(L, base);
        impl.LastError = "Lua reference is not a function";
        return E_INVALIDARG;
    }

    lua_State* thread = lua_newthread(L); // 栈: [function, thread]
    if(thread == nullptr) {
        lua_settop(L, base);
        impl.LastError = "failed to create Lua coroutine thread";
        return E_OUTOFMEMORY;
    }
    if(!lua_checkstack(thread, 2)) {
        lua_settop(L, base);
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }
    lua_pushvalue(L, base + 1);
    lua_xmove(L, thread, 1);
    const int ref = luaL_ref(L, LUA_REGISTRYINDEX);
    lua_settop(L, base);
    if(ref == LUA_NOREF) {
        impl.LastError = "failed to anchor Lua coroutine";
        return E_FAIL;
    }
    outCoroutine.Anchor = impl.RefAnchorHolder;
    outCoroutine.Ref = ref;
    outCoroutine.Thread = thread;
    outCoroutine.Name = "coroutine";
    outCoroutine.Dead = false;
    return S_OK;
}

HRESULT LuaScriptRuntime::resumeCoroutine(LuaCoroutine& coroutine,
                                          const std::vector<LuaValue>& args,
                                          LuaValue* resultOut) {
    if(resultOut != nullptr) *resultOut = LuaValue::nil();
    if(!ImplPtr || ImplPtr->State == nullptr) return CO_E_NOTINITIALIZED;
    Impl& impl = *ImplPtr;
    if(!coroutine.valid() || coroutine.Anchor.get() != impl.RefAnchorHolder.get()) {
        impl.LastError = "invalid or stale Lua coroutine";
        return E_INVALIDARG;
    }
    if(coroutine.Dead) {
        impl.LastError = "cannot resume a dead Lua coroutine";
        return E_FAIL;
    }
    lua_State* thread = coroutine.Thread;
    if(!lua_checkstack(thread, static_cast<int>(args.size()) + 4)) {
        impl.LastError = "Lua stack overflow";
        return E_FAIL;
    }
    const int base = lua_gettop(thread);
    for(const LuaValue& argument : args) {
        pushLuaValue(thread, argument);
    }

    const std::string* profileName = coroutine.Name.empty() ? nullptr : &coroutine.Name;
    Impl::ExecutionScope wallScope(impl, profileName, Impl::ExecutionKind::Coroutine);
    if(!impl.beginExecutionLimits(thread)) {
        lua_settop(thread, base);
        incrementSaturated(impl.Stats.callErrors);
        return E_FAIL;
    }
    lua_State* previousActive = impl.ActiveCoroutineThread;
    impl.ActiveCoroutineThread = thread;
    const int status = lua_resume(thread, static_cast<int>(args.size()));
    impl.ActiveCoroutineThread = previousActive;

    const bool instructionHit = impl.InstructionLimitHit;
    const bool wallHit = impl.WallTimeLimitHit;
    const bool hostCallHit = impl.HostCallLimitHit;
    impl.endExecutionLimits(thread);
    const bool limitHit = instructionHit || wallHit || hostCallHit;

    if(status == 0 && !limitHit) {
        // 协程正常返回：读取最终返回值，清空结果栈并标记 Dead。
        if(resultOut != nullptr) {
            *resultOut = lua_gettop(thread) > 0 ? readLuaValue(thread, -1) : LuaValue::nil();
        }
        lua_settop(thread, 0);
        coroutine.Dead = true;
        impl.refreshGcStats();
        wallScope.Failed = false;
        return S_OK;
    }
    if(status == LUA_YIELD && !limitHit) {
        // yield：读取 yield 值（多个结果时取栈顶，与 call 的单返回值约定一致），清空结果栈。
        if(resultOut != nullptr) {
            *resultOut = lua_gettop(thread) > 0 ? readLuaValue(thread, -1) : LuaValue::nil();
        }
        lua_settop(thread, 0);
        impl.refreshGcStats();
        wallScope.Failed = false;
        return S_OK;
    }

    // 错误或预算命中：协程进入 Dead，不可再次 resume。
    coroutine.Dead = true;
    std::string message;
    if(status != 0 && status != LUA_YIELD) {
        const char* errorText = lua_tostring(thread, -1);
        message = errorText != nullptr ? errorText : "unknown Lua coroutine error";
    } else {
        message = wallHit ? "wall time limit exceeded"
            : (instructionHit ? "instruction limit exceeded" : "host call limit exceeded");
    }
    impl.LastError = message;
    lua_settop(thread, 0);
    (void)impl.fullCollectInternal();
    incrementSaturated(impl.Stats.callErrors);
    if(wallHit || instructionHit) return HRESULT_FROM_WIN32(ERROR_TIMEOUT);
    if(hostCallHit) return HRESULT_FROM_WIN32(ERROR_QUOTA_EXCEEDED);
    return E_FAIL;
}

LuaCoroutineStatus LuaScriptRuntime::getCoroutineStatus(const LuaCoroutine& coroutine) const noexcept {
    if(!ImplPtr || !coroutine.valid() || coroutine.Anchor.get() != ImplPtr->RefAnchorHolder.get()) {
        return LuaCoroutineStatus::Invalid;
    }
    if(coroutine.Dead) return LuaCoroutineStatus::Dead;
    if(ImplPtr->ActiveCoroutineThread == coroutine.Thread) return LuaCoroutineStatus::Running;
    return LuaCoroutineStatus::Suspended;
}

HRESULT LuaScriptRuntime::readSourceFile(const std::string& path, std::string& outSource,
                                         std::size_t maxBytes) {
    outSource.clear();
    if(path.empty() || path.find('\0') != std::string::npos) return E_INVALIDARG;
    try {
        std::filesystem::path fsPath = std::filesystem::u8path(path);
        std::ifstream file(fsPath, std::ios::binary);
        if(!file.is_open()) return HRESULT_FROM_WIN32(ERROR_FILE_NOT_FOUND);
        file.seekg(0, std::ios::end);
        const std::streamoff size = file.tellg();
        if(size < 0) return E_FAIL;
        const auto unsignedSize = static_cast<std::uint64_t>(size);
        if(maxBytes > 0 && unsignedSize > static_cast<std::uint64_t>(maxBytes)) {
            return HRESULT_FROM_WIN32(ERROR_BUFFER_OVERFLOW);
        }
        if(unsignedSize > static_cast<std::uint64_t>(std::numeric_limits<std::size_t>::max())) {
            return E_OUTOFMEMORY;
        }
        outSource.resize(static_cast<std::size_t>(unsignedSize));
        file.seekg(0, std::ios::beg);
        if(!outSource.empty()) {
            file.read(outSource.data(), static_cast<std::streamsize>(outSource.size()));
            if(file.gcount() != static_cast<std::streamsize>(outSource.size())) {
                outSource.clear();
                return E_FAIL;
            }
        }
        return S_OK;
    } catch(const std::bad_alloc&) {
        outSource.clear();
        return E_OUTOFMEMORY;
    } catch(...) {
        outSource.clear();
        return E_FAIL;
    }
}

} // namespace script
} // namespace G2E

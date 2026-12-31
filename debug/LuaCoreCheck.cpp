// LuaJIT Gameplay Mod 核心检查（独立于 Haxe 运行时）。
// 编译时需要 /I src/gge /I src/gge/core，并链接
// src/gge/core/library/LuaJIT-2.1/lib/x64/lua51.lib。
#include "script/LuaGameplayMod.h"
#include "script/LuaScriptRuntime.h"

#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <limits>
#include <map>
#include <memory>
#include <stdexcept>
#include <string>
#include <thread>
#include <utility>
#include <vector>

using G2E::LogLevel;
using G2E::script::LuaCallArguments;
using G2E::script::LuaCoroutine;
using G2E::script::LuaCoroutineStatus;
using G2E::script::LuaExecutionProfileEntry;
using G2E::script::LuaGameplayEvent;
using G2E::script::LuaGameplayHost;
using G2E::script::LuaGameplayMod;
using G2E::script::LuaGameplayModStats;
using G2E::script::LuaHostCallback;
using G2E::script::kLuaDefaultMaxSourceBytes;
using G2E::script::kLuaSandboxedMaxHostCallsPerCall;
using G2E::script::kLuaSandboxedMaxInstructionsPerCall;
using G2E::script::kLuaSandboxedMaxMemoryBytes;
using G2E::script::kLuaTrustedMaxHostCallsPerCall;
using G2E::script::kLuaTrustedMaxInstructionsPerCall;
using G2E::script::kLuaTrustedMaxMemoryBytes;
using G2E::script::LuaModState;
using G2E::script::LuaRegistryReference;
using G2E::script::LuaRuntimeConfig;
using G2E::script::LuaRuntimeProfile;
using G2E::script::LuaRuntimeStats;
using G2E::script::LuaScriptRuntime;
using G2E::script::LuaValue;
using G2E::script::LuaValueType;

#ifndef ERROR_QUOTA_EXCEEDED
#define ERROR_QUOTA_EXCEEDED 1816L
#endif

namespace {

int gPassed = 0;
int gFailed = 0;

void check(bool condition, const char* expression, int line) {
    if(condition) {
        ++gPassed;
    } else {
        ++gFailed;
        std::printf("FAIL: %s (LuaCoreCheck.cpp:%d)\n", expression, line);
    }
}
#define CHECK(expr) check(static_cast<bool>(expr), #expr, __LINE__)

bool nearlyEqual(double a, double b) {
    return std::fabs(a - b) < 1e-9;
}

const char* logLevelLabel(LogLevel level) {
    switch(level) {
    case LogLevel::Trace: return "trace";
    case LogLevel::Debug: return "debug";
    case LogLevel::Info: return "info";
    case LogLevel::Warning: return "warn";
    case LogLevel::Error: return "error";
    case LogLevel::Fatal: return "fatal";
    default: return "unknown";
    }
}

void testRuntimeBasics() {
    LuaRuntimeConfig config;
    LuaScriptRuntime runtime(config);
    CHECK(runtime.isInitialized());
    CHECK(runtime.getVersion().find("LuaJIT 2.1") != std::string::npos);
    CHECK(runtime.isJitEnabled());
    CHECK(runtime.getConfig().maxSourceBytes == config.maxSourceBytes);

    LuaValue result;
    CHECK(SUCCEEDED(runtime.execute("return 1 + 2 * 3", "expr.lua", &result)));
    CHECK(result.isNumber());
    CHECK(nearlyEqual(result.asNumber(), 7.0));

    CHECK(SUCCEEDED(runtime.execute(
        "function add(a, b) return a + b end\n"
        "return add(4, 5)", "add.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 9.0));
    CHECK(runtime.hasFunction("add"));
    CHECK(!runtime.hasFunction("missing"));
    CHECK(SUCCEEDED(runtime.call("add", {LuaValue::number(20), LuaValue::number(22)}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 42.0));

    CHECK(SUCCEEDED(runtime.setGlobal("hostValue", LuaValue::number(41.0))));
    CHECK(SUCCEEDED(runtime.execute("return hostValue + 1", "global.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 42.0));

    CHECK(SUCCEEDED(runtime.setGlobal("flag", LuaValue::boolean(true))));
    CHECK(SUCCEEDED(runtime.setGlobal("text", LuaValue::string("lua"))));
    CHECK(SUCCEEDED(runtime.getGlobal("flag", result)));
    CHECK(result.isBoolean() && result.asBoolean(false));
    CHECK(SUCCEEDED(runtime.getGlobal("text", result)));
    CHECK(result.isString() && result.asString() == "lua");

    // 默认沙箱不暴露危险库与动态文件/代码加载入口。
    // load() 可通过 reader 函数动态编译代码，必须与 loadstring 一同移除。
    CHECK(SUCCEEDED(runtime.execute(
        "return io == nil and os == nil and package == nil and debug == nil and ffi == nil"
        " and loadfile == nil and dofile == nil and load == nil and loadstring == nil",
        "sandbox.lua", &result)));
    CHECK(result.isBoolean() && result.asBoolean(false));
    CHECK(FAILED(runtime.execute(
        "return load(function() return 'return 1' end)()", "sandbox_load.lua")));

    // 宿主函数与 table 注册。
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_sum",
        [](G2E::script::LuaCallArguments& args) -> HRESULT {
            if(args.getCount() < 2) return E_INVALIDARG;
            args.setReturn(LuaValue::number(args.getNumber(0) + args.getNumber(1)));
            return S_OK;
        })));
    CHECK(SUCCEEDED(runtime.registerHostFunction("g2e", "twice",
        [](G2E::script::LuaCallArguments& args) -> HRESULT {
            args.setReturn(LuaValue::number(args.getNumber(0) * 2.0));
            return S_OK;
        })));
    CHECK(runtime.hasFunction("host_sum"));
    CHECK(runtime.hasTableFunction("g2e", "twice"));
    CHECK(SUCCEEDED(runtime.execute("return host_sum(10, 20) + g2e.twice(5)", "host.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 40.0));
    CHECK(runtime.getStats().hostCalls == 2);

    // 宿主函数异常/失败转为 Lua 错误。
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_fail",
        [](G2E::script::LuaCallArguments&) -> HRESULT { return E_FAIL; })));
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_throw",
        [](G2E::script::LuaCallArguments&) -> HRESULT { throw std::runtime_error("host boom"); })));
    CHECK(FAILED(runtime.execute("return host_fail()", "host_fail.lua")));
    CHECK(runtime.getLastError().find("host function failed") != std::string::npos);
    CHECK(FAILED(runtime.execute("return host_throw()", "host_throw.lua")));
    CHECK(runtime.getLastError().find("host boom") != std::string::npos);

    CHECK(runtime.unregisterHostFunction("host_sum"));
    CHECK(!runtime.hasFunction("host_sum"));
    CHECK(FAILED(runtime.execute("return host_sum(1, 2)", "host_missing.lua")));
    CHECK(!runtime.getLastError().empty());

    // 语法错误与运行时错误均不得破坏运行时。
    CHECK(runtime.execute("function broken( ", "broken.lua") == HRESULT_FROM_WIN32(ERROR_INVALID_DATA));
    CHECK(!runtime.getLastError().empty());
    CHECK(runtime.execute("error('runtime boom')", "runtime_error.lua") == E_FAIL);
    CHECK(runtime.getLastError().find("runtime boom") != std::string::npos);
    CHECK(SUCCEEDED(runtime.execute("return 123", "recover.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 123.0));

    CHECK(runtime.call("no_such_function") == HRESULT_FROM_WIN32(ERROR_NOT_FOUND));
    CHECK(FAILED(runtime.call("add", {LuaValue::number(1)})));
    CHECK(SUCCEEDED(runtime.call("add", {LuaValue::number(2), LuaValue::number(3)}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 5.0));
    CHECK(runtime.getStats().callErrors >= 4);

    runtime.setJitEnabled(false);
    CHECK(!runtime.isJitEnabled());
    runtime.setJitEnabled(true);
    CHECK(runtime.isJitEnabled());

    runtime.shutdown();
    CHECK(!runtime.isInitialized());
    CHECK(FAILED(runtime.execute("return 1")));
}

void testValueModel() {
    // 简单数据：Integer 是宿主侧精确整数；压入 Lua 后是 Lua number，读回统一为 Number。
    {
        LuaValue integerValue = LuaValue::integer(42);
        CHECK(integerValue.isInteger());
        CHECK(integerValue.isNumber());
        CHECK(integerValue.asInteger() == 42);
        CHECK(nearlyEqual(integerValue.asNumber(), 42.0));
        CHECK(!integerValue.isString());
        CHECK(LuaValue::integer(-9007199254740993LL).asInteger() == -9007199254740993LL);
        const LuaValue nilValue;
        CHECK(nilValue.isNil() && nilValue.asInteger(-7) == -7);
        CHECK(nearlyEqual(static_cast<double>(LuaValue::number(3.75).asInteger()), 3.0));
        CHECK(LuaValue::number(std::numeric_limits<double>::quiet_NaN()).asInteger(-5) == -5);
        CHECK(LuaValue::number(1e300).asInteger(-5) == -5);

        LuaScriptRuntime runtime;
        CHECK(SUCCEEDED(runtime.setGlobal("hostInt", integerValue)));
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute("return hostInt + 1", "integer.lua", &result)));
        CHECK(result.isNumber() && !result.isInteger() && nearlyEqual(result.asNumber(), 43.0));
    }

    // 复杂值只携带类型标签（不转换成 C++ 对象）；保存/传递使用 LuaRegistryReference。
    {
        LuaScriptRuntime runtime;
        CHECK(SUCCEEDED(runtime.execute(
            "t = { x = 42 }\n"
            "function f(a) return a + 1 end\n", "complex.lua")));

        LuaValue tableValue;
        CHECK(SUCCEEDED(runtime.getGlobal("t", tableValue)));
        CHECK(tableValue.isTable() && !tableValue.isNil() && !tableValue.isNumber());
        CHECK(tableValue.asNumber(0.0) == 0.0 && tableValue.asString().empty());
        LuaValue functionValue;
        CHECK(SUCCEEDED(runtime.getGlobal("f", functionValue)));
        CHECK(functionValue.isFunction());

        // 类型标签值无负载：回传 Lua 时按 nil 处理（传递复杂值使用引用）。
        CHECK(SUCCEEDED(runtime.setGlobal("tagOnly", tableValue)));
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute("return tagOnly == nil", "tag_push.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));

        LuaRegistryReference tableRef;
        CHECK(SUCCEEDED(runtime.getGlobalReference("t", tableRef)));
        CHECK(tableRef.valid() && tableRef.type() == LuaValueType::Table && !tableRef.isNil());
        LuaRegistryReference functionRef;
        CHECK(SUCCEEDED(runtime.getGlobalReference("f", functionRef)));
        CHECK(functionRef.valid() && functionRef.type() == LuaValueType::Function);

        // 写回全局共享同一 Lua 对象（同一引用可反复写回）。
        CHECK(SUCCEEDED(runtime.setGlobalFromReference("tAlias", tableRef)));
        CHECK(SUCCEEDED(runtime.execute("return tAlias == t and tAlias.x + f(1)", "alias.lua", &result)));
        CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 44.0));

        // move-only 语义。
        LuaRegistryReference moved(std::move(tableRef));
        CHECK(!tableRef.valid());
        CHECK(moved.valid() && moved.type() == LuaValueType::Table);
        moved.reset();
        CHECK(!moved.valid() && moved.type() == LuaValueType::Nil);

        // 缺失全局捕获为 Nil 类型引用，可安全写回 nil。
        LuaRegistryReference missingRef;
        CHECK(SUCCEEDED(runtime.getGlobalReference("doesNotExist", missingRef)));
        CHECK(missingRef.valid() && missingRef.isNil());
        CHECK(SUCCEEDED(runtime.setGlobalFromReference("resetToNil", missingRef)));
        CHECK(SUCCEEDED(runtime.execute("return resetToNil == nil", "nil_ref.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
    }

    // 宿主函数捕获参数中的 table（LuaCallArguments::getType / makeReference）。
    {
        LuaScriptRuntime runtime;
        LuaRegistryReference captured;
        CHECK(SUCCEEDED(runtime.registerHostFunction("capture_table",
            [&captured](LuaCallArguments& args) -> HRESULT {
                if(args.getCount() < 1) return E_INVALIDARG;
                if(args.getType(0) != LuaValueType::Table) return E_INVALIDARG;
                return args.makeReference(0, captured);
            })));
        CHECK(SUCCEEDED(runtime.execute(
            "stored = { value = 7 }\n"
            "capture_table(stored)\n", "capture.lua")));
        CHECK(captured.valid() && captured.type() == LuaValueType::Table);
        CHECK(SUCCEEDED(runtime.setGlobalFromReference("capturedAlias", captured)));
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute("return capturedAlias.value", "capture_use.lua", &result)));
        CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 7.0));
    }

    // UserData 类型识别（io 库开启时 io.stdout 为 userdata）。
    {
        LuaRuntimeConfig config;
        config.enableIo = true;
        LuaScriptRuntime runtime(config);
        CHECK(SUCCEEDED(runtime.execute("u = io.stdout; ioTbl = io", "userdata.lua")));
        LuaValue ioValue;
        CHECK(SUCCEEDED(runtime.getGlobal("ioTbl", ioValue)));
        CHECK(ioValue.isTable());
        LuaValue userDataValue;
        CHECK(SUCCEEDED(runtime.getGlobal("u", userDataValue)));
        CHECK(userDataValue.isUserData());
        LuaRegistryReference userDataRef;
        CHECK(SUCCEEDED(runtime.getGlobalReference("u", userDataRef)));
        CHECK(userDataRef.valid() && userDataRef.type() == LuaValueType::UserData);
    }

    // 引用与创建运行时绑定：跨运行时拒绝；运行时关闭/销毁后自动失效且析构安全。
    {
        auto runtimeA = std::make_unique<LuaScriptRuntime>();
        CHECK(SUCCEEDED(runtimeA->execute("shared = { k = 1 }", "ref_a.lua")));
        LuaRegistryReference refA;
        CHECK(SUCCEEDED(runtimeA->getGlobalReference("shared", refA)));
        CHECK(refA.valid());

        LuaScriptRuntime runtimeB;
        CHECK(runtimeB.setGlobalFromReference("cross", refA) == E_INVALIDARG);
        LuaValue result;
        CHECK(SUCCEEDED(runtimeB.execute("return cross == nil", "cross_check.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));

        runtimeA->shutdown();
        CHECK(!refA.valid());
        CHECK(runtimeB.setGlobalFromReference("crossAfterShutdown", refA) == E_INVALIDARG);
        refA.reset(); // 运行时关闭后重置安全
        CHECK(!refA.valid());

        LuaRegistryReference lateRef;
        {
            auto tempRuntime = std::make_unique<LuaScriptRuntime>();
            CHECK(SUCCEEDED(tempRuntime->execute("late = function() return 1 end", "late.lua")));
            CHECK(SUCCEEDED(tempRuntime->getGlobalReference("late", lateRef)));
            CHECK(lateRef.valid());
        } // tempRuntime 析构（shutdown + lua_close）
        CHECK(!lateRef.valid());
        CHECK(lateRef.type() == LuaValueType::Function);
        lateRef.reset();
        CHECK(!lateRef.valid() && lateRef.type() == LuaValueType::Nil);
    }
}

void testRuntimeLimits() {
    LuaRuntimeConfig baseConfig;
    std::uint64_t baselineBytes = 0;
    {
        LuaScriptRuntime probe(baseConfig);
        CHECK(probe.isInitialized());
        baselineBytes = probe.getStats().currentBytes;
        CHECK(baselineBytes > 0);
        CHECK(probe.getStats().peakBytes >= baselineBytes);
    }

    LuaRuntimeConfig memoryConfig;
    memoryConfig.maxMemoryBytes = baselineBytes + 512u * 1024u;
    LuaScriptRuntime memoryRuntime(memoryConfig);
    CHECK(memoryRuntime.isInitialized());
    const HRESULT memoryHr = memoryRuntime.execute(
        "local t = {}; for i = 1, 4096 do t[i] = string.rep('x', 1024) .. tostring(i) end; return #t",
        "memory_limit.lua");
    CHECK(memoryHr == HRESULT_FROM_WIN32(ERROR_TIMEOUT) || FAILED(memoryHr));
    CHECK(memoryRuntime.getStats().memoryLimitFailures > 0);
    CHECK(memoryRuntime.getStats().peakBytes <= memoryConfig.maxMemoryBytes + 64u * 1024u);
    CHECK(SUCCEEDED(memoryRuntime.execute("return 1 + 1", "after_memory.lua")));

    LuaRuntimeConfig instructionConfig;
    instructionConfig.maxInstructionsPerCall = 5000;
    LuaScriptRuntime instructionRuntime(instructionConfig);
    CHECK(instructionRuntime.isInitialized());
    const HRESULT loopHr = instructionRuntime.execute(
        "local x = 0; while true do x = x + 1 end", "instruction_limit.lua");
    CHECK(loopHr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
    CHECK(instructionRuntime.getLastError().find("instruction limit") != std::string::npos);
    CHECK(instructionRuntime.getStats().instructionLimitHits >= 1);
    CHECK(SUCCEEDED(instructionRuntime.execute("return 7", "after_instruction.lua")));

    // 预算按剩余量重挂 count hook：预算 1500 时不得按固定 1000 步长拖到 2000 才终止。
    {
        LuaRuntimeConfig budgetConfig;
        budgetConfig.maxInstructionsPerCall = 1500;
        LuaScriptRuntime budgetRuntime(budgetConfig);
        CHECK(budgetRuntime.isInitialized());
        std::string source = "local x = 0\n";
        // `x = x + 1`（局部变量）在 LuaJIT 中仅为 1 条 ADDVN 字节码，因此需要足够多行
        // 才能超过 1500 的预算并触发重挂后的第二次 hook。
        for(int i = 0; i < 4000; ++i) source += "x = x + 1\n";
        source += "return x\n";
        const HRESULT budgetHr = budgetRuntime.execute(source, "budget_rearm.lua");
        CHECK(budgetHr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(budgetRuntime.getStats().instructionLimitHits == 1);
        CHECK(budgetRuntime.getStats().instructionsExecuted == 1500); // 旧实现会记到 2000
        CHECK(budgetRuntime.isJitEnabled()); // 预算调用结束后恢复 JIT 状态

        // 预算内完成的脚本正常返回，不触发上限。
        budgetRuntime.resetStats();
        LuaValue result;
        CHECK(SUCCEEDED(budgetRuntime.execute(
            "local x = 0; for i = 1, 10 do x = x + i end; return x", "budget_ok.lua", &result)));
        CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 55.0));
        CHECK(budgetRuntime.getStats().instructionLimitHits == 0);
        CHECK(budgetRuntime.getStats().instructionsExecuted < 1500);

        // 数值 for 循环（含循环体）同样受预算限制：预算期间 JIT 已关闭，count hook 必须有效。
        CHECK(budgetRuntime.execute("for i = 1, 50000 do local x = i end", "budget_for.lua") ==
              HRESULT_FROM_WIN32(ERROR_TIMEOUT));
    }

    // JIT 安全性：预算调用期间 JIT 必须已关闭（解释器 count hook 才可靠），结束后恢复。
    {
        LuaRuntimeConfig jitConfig;
        jitConfig.enableJit = true;
        jitConfig.maxInstructionsPerCall = 100000;
        LuaScriptRuntime jitRuntime(jitConfig);
        CHECK(jitRuntime.isJitEnabled());
        bool jitDuringBudget = true;
        CHECK(SUCCEEDED(jitRuntime.registerHostFunction("jit_state",
            [&](LuaCallArguments& args) -> HRESULT {
                jitDuringBudget = jitRuntime.isJitEnabled();
                args.setReturn(LuaValue::boolean(jitDuringBudget));
                return S_OK;
            })));
        LuaValue result;
        CHECK(SUCCEEDED(jitRuntime.execute("return jit_state()", "jit_budget.lua", &result)));
        CHECK(result.isBoolean() && !result.asBoolean(false)); // 预算期间 JIT 已关闭
        CHECK(!jitDuringBudget);
        CHECK(jitRuntime.isJitEnabled()); // 调用结束后恢复

        // 预算期间禁止宿主回调切换 JIT（否则 trace 可绕过 count hook）。
        bool toggleRejected = false;
        CHECK(SUCCEEDED(jitRuntime.registerHostFunction("try_enable_jit",
            [&](LuaCallArguments&) -> HRESULT {
                jitRuntime.setJitEnabled(true);
                toggleRejected = !jitRuntime.isJitEnabled() &&
                    jitRuntime.getLastError().find("instruction budget") != std::string::npos;
                return S_OK;
            })));
        CHECK(SUCCEEDED(jitRuntime.execute("try_enable_jit()", "jit_guard.lua")));
        CHECK(toggleRejected);
        CHECK(jitRuntime.isJitEnabled());

        // 预算期间宿主回调禁止嵌套 execute（共享的 hook 状态无法安全嵌套，避免绕过预算）。
        bool nestedRejected = false;
        CHECK(SUCCEEDED(jitRuntime.registerHostFunction("try_nested",
            [&](LuaCallArguments&) -> HRESULT {
                nestedRejected = FAILED(jitRuntime.execute("return 1", "nested.lua")) &&
                    jitRuntime.getLastError().find("nested") != std::string::npos;
                return S_OK;
            })));
        CHECK(SUCCEEDED(jitRuntime.execute("try_nested()", "nested_guard.lua")));
        CHECK(nestedRejected);
        CHECK(jitRuntime.isJitEnabled());

        // 无预算（0）时 JIT 保持开启。
        LuaRuntimeConfig unlimitedConfig;
        unlimitedConfig.enableJit = true;
        unlimitedConfig.maxInstructionsPerCall = 0;
        LuaScriptRuntime unlimitedRuntime(unlimitedConfig);
        bool jitDuringUnlimited = false;
        CHECK(SUCCEEDED(unlimitedRuntime.registerHostFunction("jit_state",
            [&](LuaCallArguments&) -> HRESULT {
                jitDuringUnlimited = unlimitedRuntime.isJitEnabled();
                return S_OK;
            })));
        CHECK(SUCCEEDED(unlimitedRuntime.execute("jit_state()", "jit_unlimited.lua")));
        CHECK(jitDuringUnlimited);
        CHECK(unlimitedRuntime.isJitEnabled());
    }
}

void testInstructionBudgetSandbox() {
    // 默认配置不含可信插件权限：debug / ffi 库不打开。
    {
        const LuaRuntimeConfig defaults;
        CHECK(!defaults.enableDebug);
        CHECK(!defaults.enableFfi);
        LuaScriptRuntime runtime(defaults);
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute(
            "return debug == nil and ffi == nil", "trust_defaults.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
    }

    // 开启 debug 库时仍不能绕过指令预算：debug.sethook 在预算调用期间被拒绝，
    // 其它 debug 功能保持可用；尝试清除 hook 的脚本仍被预算终止（有限循环，不会挂死）。
    {
        LuaRuntimeConfig config;
        config.enableDebug = true;
        config.maxInstructionsPerCall = 3000;
        LuaScriptRuntime runtime(config);
        CHECK(runtime.isInitialized());
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute(
            "return type(debug) == 'table' and type(debug.getinfo) == 'function'"
            " and type(debug.sethook) == 'function'", "debug_api.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));

        CHECK(SUCCEEDED(runtime.execute(
            "function evade()\n"
            "  local ok, err = pcall(debug.sethook)\n"
            "  sethookBlocked = (not ok) and string.find(tostring(err), 'instruction budget') ~= nil\n"
            "  for i = 1, 20000 do end\n"
            "end\n",
            "evade_def.lua")));
        CHECK(runtime.call("evade") == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(runtime.getStats().instructionLimitHits == 1);
        CHECK(SUCCEEDED(runtime.getGlobal("sethookBlocked", result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
        CHECK(runtime.isJitEnabled()); // 预算结束后 JIT 恢复
    }

    // 无指令预算时 debug.sethook 正常转发（非预算调用不拦截）。
    // 关闭 JIT 使脚本自己的 count hook 在解释器中确定性触发（JIT trace 本身不跑 hook）。
    {
        LuaRuntimeConfig config;
        config.enableDebug = true;
        config.enableJit = false;
        config.maxInstructionsPerCall = 0;
        LuaScriptRuntime runtime(config);
        CHECK(runtime.isInitialized());
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute(
            "local hookCount = 0\n"
            "debug.sethook(function() hookCount = hookCount + 1 end, '', 100)\n"
            "for i = 1, 2000 do end\n"
            "debug.sethook()\n"
            "return hookCount > 0\n", "debug_hook_free.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
    }

    // 开启 jit 库时不能绕过指令预算：预算期间 jit.on/off/flush 被拒绝。
    {
        LuaRuntimeConfig config;
        config.enableJit = true;
        config.maxInstructionsPerCall = 3000;
        LuaScriptRuntime runtime(config);
        CHECK(runtime.isInitialized());
        CHECK(runtime.isJitEnabled());
        CHECK(SUCCEEDED(runtime.execute(
            "function jitEvade()\n"
            "  local okOn = pcall(jit.on)\n"
            "  local okOff = pcall(jit.off)\n"
            "  local okFlush = pcall(jit.flush)\n"
            "  jitBlocked = (not okOn) and (not okOff) and (not okFlush)\n"
            "  for i = 1, 20000 do end\n"
            "end\n",
            "jit_evade_def.lua")));
        CHECK(runtime.call("jitEvade") == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        LuaValue result;
        CHECK(SUCCEEDED(runtime.getGlobal("jitBlocked", result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
        CHECK(runtime.isJitEnabled()); // 预算结束后恢复 JIT
    }

    // 无指令预算时 jit.off / jit.on 正常转发，并同步 isJitEnabled()。
    {
        LuaRuntimeConfig config;
        config.enableJit = true;
        config.maxInstructionsPerCall = 0;
        LuaScriptRuntime runtime(config);
        CHECK(runtime.isInitialized());
        CHECK(runtime.isJitEnabled());
        CHECK(SUCCEEDED(runtime.execute("jit.off()", "jit_off.lua")));
        CHECK(!runtime.isJitEnabled());
        CHECK(SUCCEEDED(runtime.execute("jit.on()", "jit_on.lua")));
        CHECK(runtime.isJitEnabled());
    }
}

// 运行配置档与默认资源限制：默认配置必须是 Sandboxed 档（有内存与指令预算），
// Trusted 提高预算、Native 不设默认上限；配置档本身不打开高权限库。
void testRuntimeProfiles() {
    const LuaRuntimeConfig defaults;
    const LuaRuntimeConfig sandboxed = G2E::script::luaRuntimeConfigForProfile(LuaRuntimeProfile::Sandboxed);
    CHECK(defaults.maxMemoryBytes == kLuaSandboxedMaxMemoryBytes);
    CHECK(defaults.maxInstructionsPerCall == kLuaSandboxedMaxInstructionsPerCall);
    CHECK(defaults.maxHostCallsPerCall == kLuaSandboxedMaxHostCallsPerCall);
    CHECK(defaults.maxWallTimePerCallNanos == 0);
    CHECK(defaults.maxSourceBytes == kLuaDefaultMaxSourceBytes);
    CHECK(sandboxed.maxMemoryBytes == kLuaSandboxedMaxMemoryBytes);
    CHECK(sandboxed.maxInstructionsPerCall == kLuaSandboxedMaxInstructionsPerCall);
    CHECK(sandboxed.maxHostCallsPerCall == kLuaSandboxedMaxHostCallsPerCall);
    CHECK(sandboxed.maxWallTimePerCallNanos == 0);
    CHECK(sandboxed.maxSourceBytes == kLuaDefaultMaxSourceBytes);
    CHECK(!sandboxed.enableIo && !sandboxed.enableOs && !sandboxed.enablePackage &&
          !sandboxed.enableDebug && !sandboxed.enableFfi && !sandboxed.enableFileLoader &&
          !sandboxed.enableDynamicCode);

    const LuaRuntimeConfig trusted = G2E::script::luaRuntimeConfigForProfile(LuaRuntimeProfile::Trusted);
    CHECK(trusted.maxMemoryBytes == kLuaTrustedMaxMemoryBytes);
    CHECK(trusted.maxInstructionsPerCall == kLuaTrustedMaxInstructionsPerCall);
    CHECK(trusted.maxHostCallsPerCall == kLuaTrustedMaxHostCallsPerCall);
    CHECK(trusted.maxWallTimePerCallNanos == 0);
    CHECK(trusted.maxMemoryBytes > sandboxed.maxMemoryBytes);
    CHECK(trusted.maxInstructionsPerCall > sandboxed.maxInstructionsPerCall);
    CHECK(trusted.maxHostCallsPerCall > sandboxed.maxHostCallsPerCall);
    CHECK(!trusted.enableIo && !trusted.enableOs && !trusted.enablePackage &&
          !trusted.enableDebug && !trusted.enableFfi);

    const LuaRuntimeConfig native = G2E::script::luaRuntimeConfigForProfile(LuaRuntimeProfile::Native);
    CHECK(native.maxMemoryBytes == 0);
    CHECK(native.maxInstructionsPerCall == 0);
    CHECK(native.maxHostCallsPerCall == 0);
    CHECK(native.maxWallTimePerCallNanos == 0);
    CHECK(native.maxSourceBytes == 0);
    CHECK(!native.enableDebug && !native.enableFfi);

    CHECK(std::string(G2E::script::luaRuntimeProfileName(LuaRuntimeProfile::Sandboxed)) == "sandboxed");
    CHECK(std::string(G2E::script::luaRuntimeProfileName(LuaRuntimeProfile::Trusted)) == "trusted");
    CHECK(std::string(G2E::script::luaRuntimeProfileName(LuaRuntimeProfile::Native)) == "native");

    // 默认 LuaScriptRuntime：内存与指令预算都生效（默认不再是无限制）。
    {
        LuaScriptRuntime runtime;
        CHECK(runtime.isInitialized());
        CHECK(runtime.getConfig().maxMemoryBytes == kLuaSandboxedMaxMemoryBytes);
        CHECK(runtime.getConfig().maxInstructionsPerCall == kLuaSandboxedMaxInstructionsPerCall);
        CHECK(runtime.execute("local x = 0; while true do x = x + 1 end",
                              "default_instruction_limit.lua") == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(runtime.getStats().instructionLimitHits >= 1);

        runtime.resetStats();
        // 拼接 tostring(i) 使每个字符串唯一（LuaJIT 会驻留相同字符串，纯 string.rep 只占一份）。
        const HRESULT memoryHr = runtime.execute(
            "local t = {}; for i = 1, 2048 do t[i] = string.rep('x', 40 * 1024) .. tostring(i) end; return #t",
            "default_memory_limit.lua");
        CHECK(FAILED(memoryHr));
        CHECK(runtime.getStats().memoryLimitFailures > 0);
        CHECK(runtime.getStats().peakBytes <= kLuaSandboxedMaxMemoryBytes + 64u * 1024u);
        CHECK(SUCCEEDED(runtime.execute("return 1 + 1", "default_after_limit.lua")));
    }

    // 默认 LuaGameplayMod（不可信 Mod 路径）同样带默认预算：无限循环 update 被终止而不是挂死。
    {
        LuaGameplayMod limitedMod("default_limited");
        CHECK(limitedMod.getRuntime() != nullptr);
        if(limitedMod.getRuntime() != nullptr) {
            CHECK(limitedMod.getRuntime()->getConfig().maxMemoryBytes == kLuaSandboxedMaxMemoryBytes);
            CHECK(limitedMod.getRuntime()->getConfig().maxInstructionsPerCall ==
                  kLuaSandboxedMaxInstructionsPerCall);
        }
        CHECK(limitedMod.loadSource(
            "function onUpdate(dt)\n"
            "  while true do end\n"
            "end\n", "default_limited.lua"));
        CHECK(limitedMod.start());
        CHECK(!limitedMod.update(0.1));
        CHECK(limitedMod.getLastError().find("instruction limit") != std::string::npos);
        CHECK(limitedMod.getRuntimeStats().instructionLimitHits >= 1);
        CHECK(limitedMod.stop());
    }

    // Trusted 档提高预算并可正常运行普通脚本；不自动开启高权限库。
    {
        LuaGameplayMod trustedMod("trusted_profile", LuaRuntimeProfile::Trusted);
        CHECK(trustedMod.getRuntime() != nullptr);
        if(trustedMod.getRuntime() != nullptr) {
            CHECK(trustedMod.getRuntime()->getConfig().maxMemoryBytes == kLuaTrustedMaxMemoryBytes);
            CHECK(trustedMod.getRuntime()->getConfig().maxInstructionsPerCall ==
                  kLuaTrustedMaxInstructionsPerCall);
        }
        CHECK(trustedMod.loadSource("function onUpdate(dt) end", "trusted_profile.lua"));
        CHECK(trustedMod.start());
        CHECK(trustedMod.update(0.1));
        CHECK(trustedMod.stop());
    }

    // Native 档不设默认资源上限（仅面向原生插件等可信场景）。
    {
        LuaGameplayMod nativeMod("native_profile", LuaRuntimeProfile::Native);
        CHECK(nativeMod.getRuntime() != nullptr);
        if(nativeMod.getRuntime() != nullptr) {
            const LuaRuntimeConfig& nativeConfig = nativeMod.getRuntime()->getConfig();
            CHECK(nativeConfig.maxMemoryBytes == 0);
            CHECK(nativeConfig.maxInstructionsPerCall == 0);
            CHECK(nativeConfig.maxSourceBytes == 0);
        }
        CHECK(nativeMod.stop());
    }
}

void testRuntimePermissions() {
    LuaRuntimeConfig permissive;
    permissive.enableIo = true;
    permissive.enableOs = true;
    permissive.enablePackage = true;
    permissive.enableDebug = true;
    permissive.enableFfi = true;
    permissive.enableFileLoader = true;
    permissive.enableDynamicCode = true;
    LuaScriptRuntime runtime(permissive);
    CHECK(runtime.isInitialized());
    LuaValue result;
    CHECK(SUCCEEDED(runtime.execute(
        "return type(io) == 'table' and type(os) == 'table' and type(package) == 'table'"
        " and type(debug) == 'table' and type(ffi) == 'table' and type(loadfile) == 'function'"
        " and type(loadstring) == 'function' and type(load) == 'function'", "permissive.lua", &result)));
    CHECK(result.isBoolean() && result.asBoolean(false));

    // enableDynamicCode=true 时 load（字符串/reader 函数）与 loadstring 均可编译代码。
    CHECK(SUCCEEDED(runtime.execute(
        "local done = false\n"
        "local f = load(function()\n"
        "  if done then return nil end\n"
        "  done = true\n"
        "  return 'return 21 * 2'\n"
        "end)\n"
        "local g = load('return 7')\n"
        "local h = loadstring('return 40 + 2')\n"
        "return f() == 42 and g() == 7 and h() == 42", "dynamic_code.lua", &result)));
    CHECK(result.isBoolean() && result.asBoolean(false));

    // 源码大小上限。
    LuaRuntimeConfig smallConfig;
    smallConfig.maxSourceBytes = 8;
    LuaScriptRuntime smallRuntime(smallConfig);
    CHECK(FAILED(smallRuntime.execute("return 123456789", "too_large.lua")));
    CHECK(smallRuntime.getLastError().find("maxSourceBytes") != std::string::npos);
}

void testGameplayMod() {
    LuaRuntimeConfig config;
    LuaGameplayMod mod("demo_mod", config);
    CHECK(mod.getState() == LuaModState::Unloaded);
    CHECK(mod.getRuntime() != nullptr);

    std::vector<std::string> logs;
    std::vector<std::string> emittedByHost;
    mod.setLogCallback([&logs](LogLevel level, const std::string& message) {
        logs.push_back(std::string(logLevelLabel(level)) + ":" + message);
    });
    mod.setEventCallback([&emittedByHost](const std::string& name, const std::string& payload) {
        emittedByHost.push_back(name + "=" + payload);
    });

    CHECK(mod.registerHostFunction("host_mul",
        [](G2E::script::LuaCallArguments& args) -> HRESULT {
            if(args.getCount() < 2) return E_INVALIDARG;
            args.setReturn(LuaValue::number(args.getNumber(0) * args.getNumber(1)));
            return S_OK;
        }));

    const std::string source =
        "counter = 0\n"
        "function onLoad()\n"
        "  g2e.log('info', 'loaded')\n"
        "  g2e.set('phase', 'loaded')\n"
        "end\n"
        "function onUpdate(dt)\n"
        "  counter = counter + 1\n"
        "  g2e.set('counter', counter)\n"
        "  g2e.set('dt', dt)\n"
        "  g2e.set('mul', host_mul(6, 7))\n"
        "  if counter == 2 then g2e.emit('counter', tostring(counter)) end\n"
        "end\n"
        "function onEvent(name, payload)\n"
        "  g2e.log('event', name .. ':' .. payload)\n"
        "  g2e.emit('reply', name .. '=' .. payload)\n"
        "end\n"
        "function onUnload()\n"
        "  g2e.log('unload', 'bye')\n"
        "end\n";
    CHECK(mod.loadSource(source, "demo.lua"));
    CHECK(mod.getState() == LuaModState::Loaded);
    CHECK(mod.getStats().loadCount == 1);
    CHECK(mod.hasFunction("onUpdate"));
    CHECK(!mod.update(0.016)); // 尚未 start
    CHECK(mod.start());
    CHECK(mod.getState() == LuaModState::Started);
    CHECK(mod.getStats().startCount == 1);
    CHECK(logs.size() == 1 && logs[0] == "info:loaded");

    LuaValue blackboardValue;
    CHECK(mod.getBlackboardValue("phase", blackboardValue));
    CHECK(blackboardValue.isString() && blackboardValue.asString() == "loaded");

    CHECK(mod.update(0.25));
    CHECK(mod.update(0.5));
    CHECK(mod.getStats().updateCount == 2);
    CHECK(mod.getStats().hookCalls == 3); // onLoad + 2 update
    CHECK(mod.getStats().scriptEmittedEvents == 1);
    CHECK(mod.getEvents().size() == 1);
    CHECK(mod.getEvents()[0].name == "counter");
    CHECK(mod.getEvents()[0].payload == "2");
    CHECK(emittedByHost.size() == 1 && emittedByHost[0] == "counter=2");

    CHECK(mod.getBlackboardValue("counter", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 2.0));
    CHECK(mod.getBlackboardValue("mul", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 42.0));
    CHECK(mod.getBlackboardValue("dt", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 0.5));

    CHECK(mod.emitEvent("ping", "pong"));
    CHECK(mod.getStats().eventCalls == 1);
    CHECK(mod.getStats().scriptEmittedEvents == 2);
    CHECK(mod.getEvents().size() == 2);
    CHECK(mod.getEvents()[1].name == "reply");
    CHECK(mod.getEvents()[1].payload == "ping=pong");
    CHECK(logs.size() == 2 && logs[1] == "info:ping:pong");

    CHECK(!mod.update(-1.0));
    CHECK(!mod.update(std::numeric_limits<double>::quiet_NaN()));

    // 热重载：成功后替换运行时，保留宿主注册函数与 blackboard。
    CHECK(mod.reloadSource(
        "function onLoad() g2e.log('info', 'reloaded') end\n"
        "function onUpdate(dt) g2e.set('v2', dt); g2e.set('mul2', host_mul(3, 4)) end\n"
        "function onUnload() g2e.log('unload', 'bye') end\n",
        "demo_v2.lua"));
    CHECK(mod.getState() == LuaModState::Started);
    CHECK(mod.getStats().reloadCount == 1);
    CHECK(mod.getSourceName() == "demo_v2.lua");
    CHECK(mod.update(0.125));
    CHECK(mod.getBlackboardValue("v2", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 0.125));
    CHECK(mod.getBlackboardValue("mul2", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 12.0));
    CHECK(logs.back() == "info:reloaded");

    // 失败的重新加载必须保留旧脚本与状态。
    CHECK(!mod.reloadSource(
        "function onLoad() error('reload boom') end\n", "broken_reload.lua"));
    CHECK(mod.getState() == LuaModState::Started);
    CHECK(mod.getStats().reloadFailureCount == 1);
    CHECK(mod.getLastError().find("reload boom") != std::string::npos);
    CHECK(mod.update(0.25));
    CHECK(mod.getBlackboardValue("v2", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 0.25));

    CHECK(mod.reloadSource("function onUpdate( ", "bad_syntax_reload.lua") == false);
    CHECK(mod.getStats().reloadFailureCount == 2);
    CHECK(mod.update(0.5));

    CHECK(mod.stop());
    CHECK(mod.getState() == LuaModState::Unloaded);
    CHECK(mod.getStats().stopCount == 1);
    CHECK(logs.size() == 4 && logs.back() == "info:bye");

    // 加载失败与文件加载错误路径。
    LuaGameplayMod failedMod("failed_mod");
    CHECK(!failedMod.loadSource("function broken( ", "broken_mod.lua"));
    CHECK(failedMod.getState() == LuaModState::Failed);
    CHECK(failedMod.getStats().loadFailureCount == 1);
    CHECK(!failedMod.getLastError().empty());
    CHECK(!failedMod.loadFile("Z:/definitely_missing_lua_mod.lua"));
    CHECK(failedMod.getStats().loadFailureCount == 2);

    // 纯脚本对象调用与 g2e.get 默认值。
    LuaGameplayMod quickMod("quick_mod");
    CHECK(quickMod.loadSource(
        "function onLoad() end\n"
        "function answer() return 42 end\n"
        "function readDefault() return g2e.get('missing', 'fallback') end\n",
        "quick.lua"));
    CHECK(quickMod.start());
    LuaValue callResult;
    CHECK(quickMod.callFunction("answer", {}, &callResult));
    CHECK(callResult.isNumber() && nearlyEqual(callResult.asNumber(), 42.0));
    CHECK(quickMod.callFunction("readDefault", {}, &callResult));
    CHECK(callResult.isString() && callResult.asString() == "fallback");
    CHECK(!quickMod.callFunction("missing", {}, &callResult));
    CHECK(quickMod.stop());

    // 日志级别解析：字符串大小写无关；数值越界/非有限回退 Info（不得溢出转换）。
    LuaGameplayMod levelMod("level_mod");
    std::vector<std::string> levelLogs;
    levelMod.setLogCallback([&levelLogs](LogLevel level, const std::string& message) {
        levelLogs.push_back(std::string(logLevelLabel(level)) + ":" + message);
    });
    CHECK(levelMod.loadSource(
        "function onLoad()\n"
        "  g2e.log('WaRn', 'mixed')\n"
        "  g2e.log('INFORMATION', 'long')\n"
        "  g2e.log('verbose', 'unknown')\n"
        "  g2e.log(3, 'numeric')\n"
        "  g2e.log(1e300, 'huge')\n"
        "  g2e.log(2147483648.0, 'out_of_range')\n"
        "  g2e.log(-2147483649.0, 'out_of_range_low')\n"
        "  g2e.log(0/0, 'nan')\n"
        "end\n",
        "levels.lua"));
    CHECK(levelMod.start());
    CHECK(levelLogs.size() == 8);
    if(levelLogs.size() == 8) {
        CHECK(levelLogs[0] == "warn:mixed");
        CHECK(levelLogs[1] == "info:long");
        CHECK(levelLogs[2] == "info:unknown");
        CHECK(levelLogs[3] == "warn:numeric");
        CHECK(levelLogs[4] == "info:huge");
        CHECK(levelLogs[5] == "info:out_of_range");
        CHECK(levelLogs[6] == "info:out_of_range_low");
        CHECK(levelLogs[7] == "info:nan");
    }
    CHECK(levelMod.stop());
}

// 2.5 事务性热重载：候选运行时在 Staging Context 上加载/启动，失败不得污染活动上下文、
// Stats 与宿主回调；成功时整体提交并按顺序结算挂起的宿主通知。
void testGameplayModStaging() {
    LuaGameplayMod mod("staging_mod");
    std::vector<std::string> notifications;
    mod.setLogCallback([&notifications](LogLevel level, const std::string& message) {
        notifications.push_back(std::string("log:") + logLevelLabel(level) + ":" + message);
    });
    mod.setEventCallback([&notifications](const std::string& name, const std::string& payload) {
        notifications.push_back("event:" + name + "=" + payload);
    });

    CHECK(mod.loadSource(
        "function onLoad()\n"
        "  g2e.log('info', 'base-loaded')\n"
        "  g2e.set('base', 'v1')\n"
        "end\n"
        "function onUpdate(dt) g2e.set('tick', dt) end\n",
        "staging_base.lua"));
    CHECK(mod.start());
    CHECK(notifications.size() == 1 && notifications[0] == "log:info:base-loaded");
    CHECK(mod.getStats().hookCalls == 1);
    CHECK(mod.getStats().logCount == 1);
    CHECK(mod.update(0.1));
    CHECK(mod.getStats().hookCalls == 2);

    // 失败的热重载：onLoad 先产生 set/emit/log 副作用再抛错，全部必须丢弃。
    CHECK(!mod.reloadSource(
        "function onLoad()\n"
        "  g2e.log('warn', 'staged-leak')\n"
        "  g2e.emit('leak', 'payload')\n"
        "  g2e.set('leak_key', 'leak_value')\n"
        "  error('staging boom')\n"
        "end\n",
        "staging_fail.lua"));
    CHECK(mod.getState() == LuaModState::Started);
    CHECK(mod.getStats().reloadFailureCount == 1);
    CHECK(mod.getStats().reloadCount == 0);
    CHECK(mod.getLastError().find("staging boom") != std::string::npos);
    CHECK(notifications.size() == 1); // 未触发任何暂存日志/事件回调
    CHECK(!mod.hasBlackboardValue("leak_key"));
    CHECK(mod.getEvents().empty());
    CHECK(mod.getLogs().size() == 1 && mod.getLogs()[0].message == "base-loaded");
    CHECK(mod.getStats().hookCalls == 2); // 失败的暂存钩子不计入活动统计
    CHECK(mod.getStats().hookErrors == 0);
    CHECK(mod.getStats().logCount == 1);
    CHECK(mod.getStats().scriptEmittedEvents == 0);

    // 顶层脚本执行中途产生副作用后抛错，同样不得泄漏到活动上下文。
    CHECK(!mod.reloadSource(
        "g2e.log('info', 'toplevel-leak')\n"
        "g2e.emit('toplevel', '1')\n"
        "g2e.set('leak_top', 7)\n"
        "error('top boom')\n",
        "staging_top_fail.lua"));
    CHECK(mod.getStats().reloadFailureCount == 2);
    CHECK(mod.getLastError().find("top boom") != std::string::npos);
    CHECK(notifications.size() == 1);
    CHECK(!mod.hasBlackboardValue("leak_top"));
    CHECK(mod.getEvents().empty());
    CHECK(mod.getLogs().size() == 1);
    CHECK(mod.getStats().hookCalls == 2);
    CHECK(mod.getStats().hookErrors == 0);

    // 旧运行时仍然完整可用。
    CHECK(mod.update(0.2));
    LuaValue blackboardValue;
    CHECK(mod.getBlackboardValue("tick", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 0.2));
    CHECK(mod.getBlackboardValue("base", blackboardValue));
    CHECK(blackboardValue.isString() && blackboardValue.asString() == "v1");
    CHECK(mod.getStats().hookCalls == 3);

    // 成功的热重载：暂存的副作用在提交时统一结算，历史保留并追加。
    CHECK(mod.reloadSource(
        "function onLoad()\n"
        "  g2e.log('info', 'reloaded-stage')\n"
        "  g2e.emit('reload_event', 'ok')\n"
        "  g2e.set('base', 'v2')\n"
        "  g2e.set('staged', 99)\n"
        "end\n"
        "function onUpdate(dt) g2e.set('tick', dt * 2) end\n",
        "staging_ok.lua"));
    CHECK(mod.getState() == LuaModState::Started);
    CHECK(mod.getStats().reloadCount == 1);
    CHECK(mod.getStats().reloadFailureCount == 2);
    CHECK(mod.getSourceName() == "staging_ok.lua");
    CHECK(notifications.size() == 3);
    if(notifications.size() == 3) {
        CHECK(notifications[1] == "log:info:reloaded-stage");
        CHECK(notifications[2] == "event:reload_event=ok");
    }
    CHECK(mod.getLogs().size() == 2 && mod.getLogs()[1].message == "reloaded-stage");
    CHECK(mod.getEvents().size() == 1 && mod.getEvents()[0].name == "reload_event");
    CHECK(mod.getEvents()[0].payload == "ok");
    CHECK(mod.getBlackboardValue("base", blackboardValue));
    CHECK(blackboardValue.isString() && blackboardValue.asString() == "v2");
    CHECK(mod.getBlackboardValue("staged", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 99.0));
    CHECK(mod.getBlackboardValue("tick", blackboardValue)); // 旧 blackboard 历史保留
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 0.2));
    CHECK(mod.getStats().hookCalls == 4); // 暂存的 onLoad 钩子在提交后计入
    CHECK(mod.getStats().hookErrors == 0);
    CHECK(mod.getStats().logCount == 2);
    CHECK(mod.getStats().scriptEmittedEvents == 1);
    CHECK(mod.update(0.5));
    CHECK(mod.getBlackboardValue("tick", blackboardValue));
    CHECK(blackboardValue.isNumber() && nearlyEqual(blackboardValue.asNumber(), 1.0));
    CHECK(mod.getStats().hookCalls == 5);
    CHECK(mod.stop());

    // 宿主日志回调抛异常不得中断结算。
    std::vector<std::string> resilient;
    LuaGameplayMod resilientMod("resilient_mod");
    resilientMod.setLogCallback([&resilient](LogLevel, const std::string& message) {
        if(message == "throw") throw 42;
        resilient.push_back(message);
    });
    CHECK(resilientMod.loadSource(
        "function onLoad() g2e.log('info', 'throw'); g2e.log('info', 'after') end\n",
        "resilient.lua"));
    CHECK(resilientMod.start());
    CHECK(resilient.size() == 1 && resilient[0] == "after");
    CHECK(resilientMod.getStats().logCount == 2);
    CHECK(resilientMod.stop());
}

// 日志/事件序列号增量同步：历史上限 4096 淘汰后数组长度恒定，
// GetEventsSince/GetLogsSince 仍必须能返回之后新增的条目。
void testGameplayModSequenceSync() {
    LuaGameplayMod mod("sequence_mod");
    CHECK(mod.loadSource(
        "step = 0\n"
        "function onUpdate(dt)\n"
        "  step = step + 1\n"
        "  if step == 1 then\n"
        "    g2e.emit('first', 'a')\n"
        "    g2e.log('info', 'first-log')\n"
        "  elseif step == 2 then\n"
        "    g2e.emit('second', 'b')\n"
        "    g2e.log('warn', 'second-log')\n"
        "  end\n"
        "end\n", "sequence_base.lua"));
    CHECK(mod.start());
    CHECK(mod.update(0.1));

    // 序列号从 1 开始单调递增。
    CHECK(mod.getEvents().size() == 1 && mod.getEvents()[0].sequence == 1);
    CHECK(mod.getLogs().size() == 1 && mod.getLogs()[0].sequence == 1);
    CHECK(mod.getEvents()[0].name == "first" && mod.getEvents()[0].payload == "a");
    CHECK(mod.getLogs()[0].level == LogLevel::Info && mod.getLogs()[0].message == "first-log");

    // Get*Since 返回严格大于游标的条目，游标为最新序列号时为空。
    const auto eventsSinceZero = mod.getEventsSince(0);
    CHECK(eventsSinceZero.size() == 1 && eventsSinceZero[0].sequence == 1);
    CHECK(mod.getEventsSince(1).empty());
    CHECK(mod.getEventsSinceCount(0) == 1 && mod.getEventsSinceCount(1) == 0);
    const auto logsSinceZero = mod.getLogsSince(0);
    CHECK(logsSinceZero.size() == 1 && logsSinceZero[0].sequence == 1);
    CHECK(mod.getLogsSince(1).empty());
    CHECK(mod.getLogsSinceCount(0) == 1 && mod.getLogsSinceCount(1) == 0);

    CHECK(mod.update(0.1));
    CHECK(mod.getEvents().size() == 2 && mod.getEvents()[1].sequence == 2);
    CHECK(mod.getEvents()[1].name == "second" && mod.getEvents()[1].payload == "b");
    const auto eventsAfterOne = mod.getEventsSince(1);
    CHECK(eventsAfterOne.size() == 1 && eventsAfterOne[0].sequence == 2);
    const auto logsAfterOne = mod.getLogsSince(1);
    CHECK(logsAfterOne.size() == 1 && logsAfterOne[0].sequence == 2);
    CHECK(logsAfterOne[0].level == LogLevel::Warning && logsAfterOne[0].message == "second-log");

    // clear 只清空历史，不回退序列号；清空后的新条目继续使用更大的序列号。
    mod.clearEvents();
    mod.clearLogs();
    CHECK(mod.getEvents().empty() && mod.getLogs().empty());
    CHECK(mod.getEventsSince(0).empty() && mod.getLogsSince(0).empty());
    CHECK(mod.getEventsSinceCount(0) == 0 && mod.getLogsSinceCount(0) == 0);

    // 热重载（staging 复制上下文）继承序列号计数器；旧游标 2 之后的新事件序列号为 3。
    CHECK(mod.reloadSource(
        "function onUpdate(dt)\n"
        "  g2e.emit('third', 'c')\n"
        "  g2e.log('info', 'third-log')\n"
        "end\n", "sequence_v2.lua"));
    CHECK(mod.update(0.1));
    CHECK(mod.getEvents().size() == 1 && mod.getEvents()[0].sequence == 3);
    CHECK(mod.getLogs().size() == 1 && mod.getLogs()[0].sequence == 3);
    const auto eventsAfterTwo = mod.getEventsSince(2);
    CHECK(eventsAfterTwo.size() == 1 && eventsAfterTwo[0].name == "third");
    const auto logsAfterTwo = mod.getLogsSince(2);
    CHECK(logsAfterTwo.size() == 1 && logsAfterTwo[0].message == "third-log");
    CHECK(mod.stop());

    // 达到 4096 上限：环形缓冲区覆盖最旧条目（O(1)），数组长度保持 4096、序列号继续递增；
    // 用最后同步序列号查询仍能取到淘汰后追加的新条目，且跨回绕后顺序/下标依然正确。
    LuaGameplayMod capped("sequence_capped");
    CHECK(capped.loadSource(
        "step = 0\n"
        "function onUpdate(dt)\n"
        "  step = step + 1\n"
        "  if step == 1 then\n"
        "    for i = 1, 4096 do g2e.emit('bulk', tostring(i)) end\n"
        "    for i = 1, 4096 do g2e.log('info', 'bulk' .. tostring(i)) end\n"
        "  else\n"
        "    g2e.emit('post-evict', tostring(step))\n"
        "    g2e.log('warn', 'post-evict-log' .. tostring(step))\n"
        "  end\n"
        "end\n", "sequence_capped.lua"));
    CHECK(capped.start());
    CHECK(capped.update(0.1));
    CHECK(capped.getEventCount() == 4096 && capped.getLogCount() == 4096);
    CHECK(capped.getEventAt(4096) == nullptr && capped.getLogAt(4096) == nullptr);
    const std::uint64_t lastEventSequence = capped.getEventAt(4095)->sequence;
    const std::uint64_t lastLogSequence = capped.getLogAt(4095)->sequence;
    CHECK(lastEventSequence == 4096 && lastLogSequence == 4096);
    CHECK(capped.getEventsSince(lastEventSequence).empty());
    CHECK(capped.getLogsSince(lastLogSequence).empty());

    // 再推进 10 次：覆盖最旧 10 条（环形 Head 推进 10），数组长度仍为 4096。
    for(int i = 0; i < 10; ++i) CHECK(capped.update(0.1));
    CHECK(capped.getEventCount() == 4096 && capped.getLogCount() == 4096);
    CHECK(capped.getEventAt(0) != nullptr && capped.getEventAt(0)->sequence == 11);
    CHECK(capped.getLogAt(0) != nullptr && capped.getLogAt(0)->sequence == 11);
    CHECK(capped.getEventAt(4095) != nullptr && capped.getEventAt(4095)->sequence == 4106);
    CHECK(capped.getLogAt(4095) != nullptr && capped.getLogAt(4095)->sequence == 4106);
    CHECK(capped.getEventAt(4096) == nullptr && capped.getLogAt(4096) == nullptr);

    const auto postEvents = capped.getEventsSince(lastEventSequence);
    CHECK(postEvents.size() == 10);
    if(postEvents.size() == 10) {
        CHECK(postEvents.front().sequence == 4097);
        CHECK(postEvents.front().name == "post-evict" && postEvents.front().payload == "2");
        CHECK(postEvents.back().sequence == 4106 && postEvents.back().payload == "11");
        bool ordered = true;
        for(std::size_t i = 1; i < postEvents.size(); ++i) {
            if(postEvents[i].sequence != postEvents[i - 1].sequence + 1) ordered = false;
        }
        CHECK(ordered);
    }
    const auto postLogs = capped.getLogsSince(lastLogSequence);
    CHECK(postLogs.size() == 10);
    if(postLogs.size() == 10) {
        CHECK(postLogs.front().sequence == 4097);
        CHECK(postLogs.front().level == LogLevel::Warning);
        CHECK(postLogs.front().message == "post-evict-log2");
        CHECK(postLogs.back().sequence == 4106);
        CHECK(postLogs.back().message == "post-evict-log11");
    }
    CHECK(capped.getEventsSinceCount(lastEventSequence) == 10);
    CHECK(capped.getLogsSinceCount(lastLogSequence) == 10);
    // 游标位于尾部中间时，二分查找跨回绕点仍返回正确尾部条目。
    const auto tailEvents = capped.getEventsSince(4103);
    CHECK(tailEvents.size() == 3 && tailEvents.front().sequence == 4104 && tailEvents.back().sequence == 4106);
    const auto tailLogs = capped.getLogsSince(4103);
    CHECK(tailLogs.size() == 3 && tailLogs.front().sequence == 4104 && tailLogs.back().sequence == 4106);
    CHECK(capped.getEventsSince(4106).empty() && capped.getLogsSince(4106).empty());
    // 快照 API 按逻辑顺序（最旧→最新）返回，不受环形物理存储顺序影响。
    const auto eventSnapshot = capped.getEvents();
    CHECK(eventSnapshot.size() == 4096);
    CHECK(eventSnapshot.front().sequence == 11 && eventSnapshot.back().sequence == 4106);
    CHECK(eventSnapshot[0].name == "bulk" && eventSnapshot[0].payload == "11");
    const auto logSnapshot = capped.getLogs();
    CHECK(logSnapshot.size() == 4096);
    CHECK(logSnapshot.front().sequence == 11 && logSnapshot.back().sequence == 4106);
    CHECK(logSnapshot[4095].message == "post-evict-log11");
    CHECK(capped.stop());
}

// 2.6 宿主函数分派统计：保持「std::map 查找 + std::function 拷贝」实现不变，
// 用计数与可选耗时剖析确认其是否构成实际瓶颈（暂不做 HostFunctionId 重写）。
struct ThrowingCopyHostCallback {
    ThrowingCopyHostCallback() = default;
    ThrowingCopyHostCallback(const ThrowingCopyHostCallback&) {
        throw std::runtime_error("host function copy boom");
    }
    ThrowingCopyHostCallback(ThrowingCopyHostCallback&&) noexcept = default;
    ThrowingCopyHostCallback& operator=(const ThrowingCopyHostCallback&) = delete;
    ThrowingCopyHostCallback& operator=(ThrowingCopyHostCallback&&) noexcept = default;
    HRESULT operator()(LuaCallArguments&) { return S_OK; }
};

void testHostFunctionDispatchStats() {
    LuaScriptRuntime runtime;
    CHECK(runtime.isInitialized());
    CHECK(!runtime.isHostFunctionProfilingEnabled());

    CHECK(SUCCEEDED(runtime.registerHostFunction("host_inc",
        [](LuaCallArguments& args) -> HRESULT {
            args.setReturn(LuaValue::number(args.getNumber(0) + 1.0));
            return S_OK;
        })));
    CHECK(runtime.getStats().hostFunctionRegistryMutations == 1);

    LuaValue result;
    CHECK(SUCCEEDED(runtime.execute("return host_inc(41)", "host_stats.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 42.0));
    CHECK(runtime.getStats().hostCalls == 1);
    CHECK(runtime.getStats().hostFunctionLookups == 1);
    CHECK(runtime.getStats().hostFunctionLookupFailures == 0);
    CHECK(runtime.getStats().hostFunctionCallbackCopies == 1);
    CHECK(runtime.getStats().hostFunctionCallbackCopyFailures == 0);
    CHECK(runtime.getStats().hostFunctionMutationsDuringCall == 0);
    // 剖析默认关闭：不读取时钟，耗时字段保持为 0。
    CHECK(runtime.getStats().hostFunctionProfiledCalls == 0);
    CHECK(runtime.getStats().hostFunctionLookupNanos == 0);
    CHECK(runtime.getStats().hostFunctionCopyNanos == 0);
    CHECK(runtime.getStats().hostFunctionCallbackNanos == 0);

    // 回调执行期间注册新宿主函数：计入 during-call 修改（拷贝回调的安全语义确有必要）。
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_reenter",
        [&runtime](LuaCallArguments&) -> HRESULT {
            return runtime.registerHostFunction("host_dynamic",
                [](LuaCallArguments& args) -> HRESULT {
                    args.setReturn(LuaValue::string("dynamic"));
                    return S_OK;
                });
        })));
    CHECK(runtime.getStats().hostFunctionRegistryMutations == 2);
    CHECK(SUCCEEDED(runtime.execute("host_reenter(); return host_dynamic()", "host_reenter.lua", &result)));
    CHECK(result.isString() && result.asString() == "dynamic");
    CHECK(runtime.getStats().hostFunctionMutationsDuringCall == 1);
    CHECK(runtime.getStats().hostFunctionRegistryMutations == 3);
    CHECK(runtime.getStats().hostCalls == 3);
    CHECK(runtime.getStats().hostFunctionLookups == 3);

    // 注销后仍被脚本闭包持有：查找失败计数，hostCalls 不增加。
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_temp",
        [](LuaCallArguments&) -> HRESULT { return S_OK; })));
    CHECK(SUCCEEDED(runtime.execute("saved_temp = host_temp", "host_temp.lua")));
    CHECK(runtime.unregisterHostFunction("host_temp"));
    CHECK(runtime.getStats().hostFunctionRegistryMutations == 5); // register + unregister
    CHECK(FAILED(runtime.execute("saved_temp()", "host_temp_stale.lua")));
    CHECK(runtime.getLastError().find("host function unavailable") != std::string::npos);
    CHECK(runtime.getStats().hostFunctionLookups == 4);
    CHECK(runtime.getStats().hostFunctionLookupFailures == 1);
    CHECK(runtime.getStats().hostCalls == 3);

    // 可选耗时剖析：开启后累计采样；回调做可测量工作以确认回调耗时字段被记录。
    runtime.setHostFunctionProfilingEnabled(true);
    CHECK(runtime.isHostFunctionProfilingEnabled());
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_busy",
        [](LuaCallArguments&) -> HRESULT {
            volatile std::uint64_t acc = 0;
            for(std::uint64_t i = 0; i < 20000; ++i) acc = acc + i;
            return S_OK;
        })));
    CHECK(SUCCEEDED(runtime.execute("host_busy()", "host_busy.lua")));
    const auto& profiled = runtime.getStats();
    CHECK(profiled.hostFunctionProfiledCalls == 1);
    CHECK(profiled.hostFunctionCallbackNanos > 0);
    const std::uint64_t profiledCallsBefore = profiled.hostFunctionProfiledCalls;
    const std::uint64_t lookupNanosBefore = profiled.hostFunctionLookupNanos;
    const std::uint64_t copyNanosBefore = profiled.hostFunctionCopyNanos;

    runtime.setHostFunctionProfilingEnabled(false);
    CHECK(!runtime.isHostFunctionProfilingEnabled());
    CHECK(SUCCEEDED(runtime.execute("return host_inc(1)", "host_unprofiled.lua")));
    CHECK(runtime.getStats().hostFunctionProfiledCalls == profiledCallsBefore);
    CHECK(runtime.getStats().hostFunctionLookupNanos == lookupNanosBefore);
    CHECK(runtime.getStats().hostFunctionCopyNanos == copyNanosBefore);
    CHECK(runtime.getStats().hostCalls == 5); // inc + reenter + dynamic + busy + inc
    CHECK(runtime.getStats().hostFunctionLookups == 6);

    // 回调拷贝抛异常：计入拷贝失败并转为 Lua 错误（C++ 异常不得穿越 Lua 边界）。
    LuaHostCallback throwing(ThrowingCopyHostCallback{});
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_copy_throw", std::move(throwing))));
    CHECK(FAILED(runtime.execute("return host_copy_throw()", "host_copy_throw.lua")));
    CHECK(runtime.getLastError().find("host function callback copy failed") != std::string::npos);
    CHECK(runtime.getStats().hostFunctionCallbackCopies == 6);
    CHECK(runtime.getStats().hostFunctionCallbackCopyFailures == 1);

    // resetStats 清零计数但保留剖析开关。
    runtime.setHostFunctionProfilingEnabled(true);
    runtime.resetStats();
    CHECK(runtime.isHostFunctionProfilingEnabled());
    CHECK(runtime.getStats().hostCalls == 0);
    CHECK(runtime.getStats().hostFunctionLookups == 0);
    CHECK(runtime.getStats().hostFunctionProfiledCalls == 0);
    CHECK(runtime.getStats().hostFunctionCallbackCopyFailures == 0);
    runtime.setHostFunctionProfilingEnabled(false);
}

void testSandboxBoundariesAndEvasion() {
    // 默认沙箱边界：危险库与动态代码入口全部移除，但基础安全库与 coroutine 表保留。
    {
        LuaScriptRuntime runtime;
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute(
            "return io == nil and os == nil and package == nil and debug == nil and ffi == nil"
            " and require == nil and loadfile == nil and dofile == nil and load == nil and loadstring == nil"
            " and type(coroutine) == 'table' and type(collectgarbage) == 'function'"
            " and type(string) == 'table' and type(table) == 'table' and type(math) == 'table'"
            " and type(bit) == 'table'", "sandbox_surface.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
        CHECK(runtime.getConfig().maxHostCallsPerCall == kLuaSandboxedMaxHostCallsPerCall);
        CHECK(runtime.getConfig().maxWallTimePerCallNanos == 0);
    }

    // 指令预算不能被脚本用 pcall 捕获后绕过：命中后 hook 保持 step=1 持续报错。
    {
        LuaRuntimeConfig config;
        config.enableJit = false; // 解释执行，确保 count hook 行为可见
        config.maxInstructionsPerCall = 3000;
        config.maxHostCallsPerCall = 0;
        config.maxWallTimePerCallNanos = 0;
        LuaScriptRuntime runtime(config);
        CHECK(runtime.isInitialized());
        const HRESULT hr = runtime.execute(
            "local ok = pcall(function() while true do end end)\n"
            "return ok", "instruction_pcall_evasion.lua");
        CHECK(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(runtime.getLastError().find("instruction limit") != std::string::npos);
        CHECK(runtime.getStats().instructionLimitHits >= 1);
        CHECK(SUCCEEDED(runtime.execute("return 1", "after_evasion.lua")));
    }

    // load/loadstring 在关闭动态代码时被移除：pcall(load(...)) 也只会得到 nil 错误。
    {
        LuaScriptRuntime runtime;
        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute(
            "local ok, f = pcall(load, 'return 1')\n"
            "return (not ok or f == nil) and loadstring == nil and load == nil",
            "load_disabled.lua", &result)));
        CHECK(result.isBoolean() && result.asBoolean(false));
    }
}

void testWallClockAndHostCallBudget() {
    // 墙钟时间统计始终记录（execute/call），Profiler 按 chunk/函数名聚合耗时与错误。
    {
        LuaRuntimeConfig config;
        config.enableJit = false;
        config.maxInstructionsPerCall = 0;
        config.maxHostCallsPerCall = 0;
        config.maxWallTimePerCallNanos = 0;
        LuaScriptRuntime runtime(config);
        CHECK(runtime.isInitialized());
        CHECK(!runtime.isExecutionProfilingEnabled());
        CHECK(SUCCEEDED(runtime.registerHostFunction("slow_host",
            [](LuaCallArguments& args) -> HRESULT {
                std::this_thread::sleep_for(std::chrono::milliseconds(5));
                args.setReturn(LuaValue::number(7.0));
                return S_OK;
            })));

        runtime.setExecutionProfilingEnabled(true);
        CHECK(runtime.isExecutionProfilingEnabled());

        LuaValue result;
        CHECK(SUCCEEDED(runtime.execute(
            "sink = slow_host()\n"
            "function profiled_fn(x)\n"
            "  sink = slow_host()\n"
            "  return x * 2\n"
            "end\n"
            "return sink\n",
            "profile_chunk.lua", &result)));
        CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 7.0));
        CHECK(runtime.getStats().totalExecutionNanos > 0);
        CHECK(runtime.getStats().lastExecutionNanos > 0);
        CHECK(runtime.getStats().maxExecutionNanos >= runtime.getStats().lastExecutionNanos);
        CHECK(runtime.getStats().executeWallNanos > 0);

        CHECK(SUCCEEDED(runtime.call("profiled_fn", {LuaValue::number(21.0)}, &result)));
        CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 42.0));
        CHECK(runtime.getStats().callWallNanos > 0);
        CHECK(runtime.getStats().lastCallWallNanos > 0);
        CHECK(runtime.getStats().maxCallWallNanos >= runtime.getStats().lastCallWallNanos);
        CHECK(runtime.getStats().totalExecutionNanos >= runtime.getStats().executeWallNanos);

        const LuaExecutionProfileEntry chunkEntry = runtime.getExecutionProfileEntry("profile_chunk.lua");
        CHECK(chunkEntry.name == "profile_chunk.lua" && chunkEntry.calls == 1 && chunkEntry.errors == 0);
        CHECK(chunkEntry.totalNanos > 0 && chunkEntry.maxNanos >= chunkEntry.lastNanos);
        const LuaExecutionProfileEntry fnEntry = runtime.getExecutionProfileEntry("profiled_fn");
        CHECK(fnEntry.name == "profiled_fn" && fnEntry.calls == 1 && fnEntry.errors == 0);
        CHECK(fnEntry.totalNanos > 0);

        // 失败调用也计入 Profiler 错误次数。
        CHECK(FAILED(runtime.call("missing_profile_fn")));
        const LuaExecutionProfileEntry missingEntry = runtime.getExecutionProfileEntry("missing_profile_fn");
        CHECK(missingEntry.calls == 1 && missingEntry.errors == 1);

        const auto entries = runtime.getExecutionProfile();
        CHECK(entries.size() >= 3);
        for(std::size_t i = 1; i < entries.size(); ++i) {
            CHECK(entries[i - 1].totalNanos >= entries[i].totalNanos);
        }

        // resetStats 不清空 Profiler；resetExecutionProfile 单独清空。
        runtime.resetStats();
        CHECK(runtime.getStats().totalExecutionNanos == 0);
        CHECK(!runtime.getExecutionProfile().empty());
        runtime.resetExecutionProfile();
        CHECK(runtime.getExecutionProfile().empty());
        runtime.setExecutionProfilingEnabled(false);
        CHECK(SUCCEEDED(runtime.call("profiled_fn", {LuaValue::number(1.0)})));
        CHECK(runtime.getExecutionProfile().empty());
    }

    // 宿主调用预算：超限不进入回调；pcall 捕获错误也无法让顶层调用成功。
    {
        LuaRuntimeConfig config;
        config.enableJit = false;
        config.maxInstructionsPerCall = 0;
        config.maxWallTimePerCallNanos = 0;
        config.maxHostCallsPerCall = 3;
        LuaScriptRuntime runtime(config);
        int invoked = 0;
        CHECK(SUCCEEDED(runtime.registerHostFunction("host_ping",
            [&invoked](LuaCallArguments&) -> HRESULT {
                ++invoked;
                return S_OK;
            })));
        const HRESULT hr = runtime.execute(
            "for i = 1, 5 do host_ping() end", "host_call_budget.lua");
        CHECK(hr == HRESULT_FROM_WIN32(ERROR_QUOTA_EXCEEDED));
        CHECK(runtime.getLastError().find("host call limit exceeded") != std::string::npos);
        CHECK(invoked == 3);
        CHECK(runtime.getStats().hostCalls == 3);
        CHECK(runtime.getStats().hostCallLimitHits == 1);
        CHECK(runtime.getStats().callErrors >= 1);
        CHECK(SUCCEEDED(runtime.execute("return 1 + 1", "after_host_budget.lua")));

        // pcall 捕获：第一次调用成功，第二次被预算拒绝并由脚本 pcall 捕获；顶层仍失败。
        LuaRuntimeConfig pcallConfig = config;
        pcallConfig.maxHostCallsPerCall = 1;
        LuaScriptRuntime pcallRuntime(pcallConfig);
        int pcallInvoked = 0;
        CHECK(SUCCEEDED(pcallRuntime.registerHostFunction("host_ping",
            [&pcallInvoked](LuaCallArguments&) -> HRESULT {
                ++pcallInvoked;
                return S_OK;
            })));
        const HRESULT pcallHr = pcallRuntime.execute(
            "host_ping()\n"
            "local ok = pcall(host_ping)\n"
            "return ok\n", "host_call_pcall.lua");
        CHECK(pcallHr == HRESULT_FROM_WIN32(ERROR_QUOTA_EXCEEDED));
        CHECK(pcallRuntime.getLastError().find("host call limit exceeded") != std::string::npos);
        CHECK(pcallInvoked == 1);
        CHECK(pcallRuntime.getStats().hostCallLimitHits == 1);
    }

    // 软墙钟预算：不能中断正在执行的宿主回调，但回调返回后立即失败；
    // 纯 Lua 循环由 count hook 检查墙钟；pcall 同样无法绕过。
    {
        LuaRuntimeConfig config;
        config.enableJit = true;
        config.maxInstructionsPerCall = 0;
        config.maxHostCallsPerCall = 0;
        config.maxWallTimePerCallNanos = 5u * 1000u * 1000u; // 5ms
        LuaScriptRuntime runtime(config);
        int slowInvoked = 0;
        CHECK(SUCCEEDED(runtime.registerHostFunction("slow_host",
            [&slowInvoked](LuaCallArguments& args) -> HRESULT {
                ++slowInvoked;
                std::this_thread::sleep_for(std::chrono::milliseconds(20));
                args.setReturn(LuaValue::number(9.0));
                return S_OK;
            })));
        const HRESULT hr = runtime.execute("local v = slow_host(); return v", "wall_host.lua");
        CHECK(hr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(runtime.getLastError().find("wall time limit exceeded") != std::string::npos);
        CHECK(slowInvoked == 1); // 回调本身已执行完毕才被检查拒绝
        CHECK(runtime.getStats().wallTimeLimitHits == 1);
        CHECK(runtime.isJitEnabled()); // 预算结束后恢复 JIT
        CHECK(runtime.getStats().totalExecutionNanos >= 10u * 1000u * 1000u);

        // 纯 Lua 无限循环由墙钟预算终止（无指令预算）。
        LuaRuntimeConfig loopConfig = config;
        loopConfig.enableJit = false;
        loopConfig.maxWallTimePerCallNanos = 2u * 1000u * 1000u; // 2ms
        LuaScriptRuntime loopRuntime(loopConfig);
        const HRESULT loopHr = loopRuntime.execute(
            "local ok = pcall(function() while true do end end); return ok", "wall_loop.lua");
        CHECK(loopHr == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
        CHECK(loopRuntime.getLastError().find("wall time limit") != std::string::npos);
        CHECK(loopRuntime.getStats().wallTimeLimitHits >= 1);
        CHECK(SUCCEEDED(loopRuntime.execute("return 2", "after_wall_limit.lua")));
    }
}

void testGcStats() {
    LuaRuntimeConfig config;
    config.enableJit = false;
    config.maxInstructionsPerCall = 0;
    config.maxHostCallsPerCall = 0;
    config.maxWallTimePerCallNanos = 0;
    LuaScriptRuntime runtime(config);
    CHECK(runtime.isInitialized());
    const std::uint64_t baseline = runtime.getStats().gcCurrentBytes;
    CHECK(baseline > 0);
    CHECK(runtime.getStats().gcPeakBytes >= baseline);

    LuaValue result;
    CHECK(SUCCEEDED(runtime.execute(
        "gc_chunk = {}\n"
        "for i = 1, 2000 do gc_chunk[i] = string.rep('g', 512) .. tostring(i) end\n"
        "return #gc_chunk\n", "gc_alloc.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 2000.0));
    const std::uint64_t afterAlloc = runtime.getStats().gcCurrentBytes;
    CHECK(afterAlloc > baseline);
    CHECK(runtime.getStats().gcPeakBytes >= afterAlloc);

    CHECK(SUCCEEDED(runtime.execute("gc_chunk = nil", "gc_drop.lua")));
    const std::uint64_t freed = runtime.collectGarbage();
    const auto& collected = runtime.getStats();
    CHECK(collected.gcFullCollections >= 1);
    CHECK(collected.gcLastFreedBytes == freed);
    CHECK(collected.gcTotalFreedBytes >= freed);
    CHECK(freed > 0);
    CHECK(collected.gcPeakBytes >= afterAlloc);

    // 脚本 collectgarbage 调用被透传并计数（collect/count 均返回正确结果）。
    CHECK(SUCCEEDED(runtime.execute("collectgarbage('collect')", "gc_script.lua")));
    CHECK(runtime.getStats().gcScriptCollections == 1);
    CHECK(SUCCEEDED(runtime.execute("return collectgarbage('count')", "gc_count.lua", &result)));
    CHECK(result.isNumber() && result.asNumber() > 0.0);
    CHECK(runtime.getStats().gcScriptCollections == 2);

    // Lua 错误恢复触发运行时主动全量回收。
    const std::uint64_t fullBefore = runtime.getStats().gcFullCollections;
    CHECK(FAILED(runtime.execute("error('gc error recovery')", "gc_error.lua")));
    CHECK(runtime.getStats().gcFullCollections == fullBefore + 1);

    runtime.resetStats();
    CHECK(runtime.getStats().gcFullCollections == 0);
    CHECK(runtime.getStats().gcCurrentBytes > 0);
}

void testCoroutines() {
    LuaRuntimeConfig config;
    config.enableJit = false;
    config.maxInstructionsPerCall = 20000;
    config.maxHostCallsPerCall = 100;
    config.maxWallTimePerCallNanos = 0;
    LuaScriptRuntime runtime(config);
    CHECK(runtime.isInitialized());

    int hostInvocations = 0;
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_bump",
        [&hostInvocations](LuaCallArguments& args) -> HRESULT {
            ++hostInvocations;
            args.setReturn(LuaValue::number(args.getNumber(0) + 1.0));
            return S_OK;
        })));
    LuaRegistryReference captured;
    CHECK(SUCCEEDED(runtime.registerHostFunction("host_capture",
        [&captured](LuaCallArguments& args) -> HRESULT {
            if(args.getCount() < 1) return E_INVALIDARG;
            return args.makeReference(0, captured);
        })));
    CHECK(SUCCEEDED(runtime.execute(
        "function co_sum(n)\n"
        "  local total = 0\n"
        "  for i = 1, n do\n"
        "    total = total + i\n"
        "    if i % 3 == 0 then coroutine.yield(total) end\n"
        "  end\n"
        "  return total\n"
        "end\n"
        "function co_host()\n"
        "  local v = host_bump(41)\n"
        "  coroutine.yield(v)\n"
        "  return v + 1\n"
        "end\n"
        "function co_capture()\n"
        "  host_capture({ x = 9 })\n"
        "  coroutine.yield(1)\n"
        "  return 2\n"
        "end\n", "coroutines_def.lua")));

    LuaCoroutine co;
    CHECK(!co.valid());
    CHECK(runtime.getCoroutineStatus(co) == LuaCoroutineStatus::Invalid);
    CHECK(runtime.createCoroutine("", co) == E_INVALIDARG);
    CHECK(runtime.createCoroutine("missing_co", co) == HRESULT_FROM_WIN32(ERROR_NOT_FOUND));
    CHECK(SUCCEEDED(runtime.createCoroutine("co_sum", co)));
    CHECK(co.valid() && co.getName() == "co_sum");
    CHECK(runtime.getCoroutineStatus(co) == LuaCoroutineStatus::Suspended);

    LuaValue result;
    CHECK(SUCCEEDED(runtime.resumeCoroutine(co, {LuaValue::number(10.0)}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 6.0));
    CHECK(runtime.getCoroutineStatus(co) == LuaCoroutineStatus::Suspended);
    CHECK(SUCCEEDED(runtime.resumeCoroutine(co, {}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 21.0));
    CHECK(SUCCEEDED(runtime.resumeCoroutine(co, {}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 45.0));
    CHECK(SUCCEEDED(runtime.resumeCoroutine(co, {}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 55.0));
    CHECK(runtime.getCoroutineStatus(co) == LuaCoroutineStatus::Dead);
    CHECK(runtime.resumeCoroutine(co, {}, &result) == E_FAIL);
    CHECK(runtime.getLastError().find("dead") != std::string::npos);
    CHECK(runtime.getStats().coroutineResumes == 4);
    CHECK(runtime.getStats().coroutineErrors == 0);

    // 协程内宿主函数 + LuaCallArguments::makeReference 正常工作（共享 registry/分配器）。
    LuaCoroutine hostCo;
    CHECK(SUCCEEDED(runtime.createCoroutine("co_host", hostCo)));
    CHECK(SUCCEEDED(runtime.resumeCoroutine(hostCo, {}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 42.0));
    CHECK(SUCCEEDED(runtime.resumeCoroutine(hostCo, {}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 43.0));
    CHECK(runtime.getCoroutineStatus(hostCo) == LuaCoroutineStatus::Dead);
    CHECK(hostInvocations == 1);

    LuaCoroutine captureCo;
    CHECK(SUCCEEDED(runtime.createCoroutine("co_capture", captureCo)));
    CHECK(SUCCEEDED(runtime.resumeCoroutine(captureCo, {}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 1.0));
    CHECK(captured.valid() && captured.type() == LuaValueType::Table);
    CHECK(SUCCEEDED(runtime.setGlobalFromReference("captured_in_co", captured)));
    CHECK(SUCCEEDED(runtime.execute("return captured_in_co.x", "co_capture_use.lua", &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 9.0));

    // 从 LuaRegistryReference 创建协程；跨运行时拒绝。
    LuaRegistryReference fnRef;
    CHECK(SUCCEEDED(runtime.getGlobalReference("co_sum", fnRef)));
    CHECK(fnRef.valid() && fnRef.type() == LuaValueType::Function);
    LuaCoroutine fromRef;
    CHECK(SUCCEEDED(runtime.createCoroutineFromReference(fnRef, fromRef)));
    CHECK(fromRef.valid() && fromRef.getName() == "coroutine");
    CHECK(SUCCEEDED(runtime.resumeCoroutine(fromRef, {LuaValue::number(3.0)}, &result)));
    CHECK(result.isNumber() && nearlyEqual(result.asNumber(), 6.0));

    LuaScriptRuntime other;
    LuaCoroutine cross;
    CHECK(other.createCoroutineFromReference(fnRef, cross) == E_INVALIDARG);
    CHECK(other.resumeCoroutine(co, {}, &result) == E_INVALIDARG);

    // 协程 resume 独立应用指令预算：无限循环协程被终止并进入 Dead。
    LuaRuntimeConfig budgetConfig;
    budgetConfig.enableJit = false;
    budgetConfig.maxInstructionsPerCall = 3000;
    budgetConfig.maxHostCallsPerCall = 0;
    budgetConfig.maxWallTimePerCallNanos = 0;
    LuaScriptRuntime budgetRuntime(budgetConfig);
    CHECK(SUCCEEDED(budgetRuntime.execute("function co_spin() while true do end end", "co_budget_def.lua")));
    LuaCoroutine spinCo;
    CHECK(SUCCEEDED(budgetRuntime.createCoroutine("co_spin", spinCo)));
    CHECK(budgetRuntime.resumeCoroutine(spinCo) == HRESULT_FROM_WIN32(ERROR_TIMEOUT));
    CHECK(budgetRuntime.getLastError().find("instruction limit") != std::string::npos);
    CHECK(budgetRuntime.getCoroutineStatus(spinCo) == LuaCoroutineStatus::Dead);
    CHECK(budgetRuntime.getStats().coroutineErrors == 1);
    CHECK(budgetRuntime.getStats().instructionLimitHits >= 1);

    // 运行时关闭后协程引用失效且重置安全。
    LuaCoroutine stale;
    {
        LuaScriptRuntime temp;
        CHECK(SUCCEEDED(temp.execute("function stale_co() coroutine.yield(1) end", "stale_co.lua")));
        CHECK(SUCCEEDED(temp.createCoroutine("stale_co", stale)));
        CHECK(stale.valid());
    }
    CHECK(!stale.valid());
    CHECK(runtime.getCoroutineStatus(stale) == LuaCoroutineStatus::Invalid);
    stale.reset();
    CHECK(!stale.valid());
}

using HostFunctionBenchClock = std::chrono::steady_clock;

double nanosecondsPerOp(HostFunctionBenchClock::duration elapsed, std::uint64_t operations) {
    if(operations == 0) return 0.0;
    const double nanos = std::chrono::duration<double, std::nano>(elapsed).count();
    return nanos / static_cast<double>(operations);
}

// 性能基准（`LuaCoreCheck.exe --bench`）：量化宿主函数分派中 map 查找 + 回调拷贝的
// 绝对开销与端到端 Lua 调用开销的占比，作为是否值得做 HostFunctionId 改造的依据。
// 仅打印测量结果，不做计时阈值断言（避免机器差异造成不稳定）。
void benchmarkHostFunctionDispatch() {
    using HostFunctionMap = std::map<std::string, G2E::script::LuaHostCallback>;

    const auto measureLookup = [](std::size_t entryCount, int iterations) -> double {
        HostFunctionMap table;
        for(std::size_t i = 0; i < entryCount; ++i) {
            table["host_fn_" + std::to_string(i)] = [](LuaCallArguments&) -> HRESULT { return S_OK; };
        }
        const std::string key = "host_fn_" + std::to_string(entryCount / 2);
        volatile std::size_t sink = 0;
        const auto started = HostFunctionBenchClock::now();
        for(int i = 0; i < iterations; ++i) {
            const auto found = table.find(key);
            sink = sink + (found != table.end() ? 1u : 0u);
        }
        const auto elapsed = HostFunctionBenchClock::now() - started;
        return nanosecondsPerOp(elapsed, static_cast<std::uint64_t>(iterations));
    };

    const auto measureCopy = [](int iterations) -> double {
        int captured = 0;
        const G2E::script::LuaHostCallback source =
            [&captured](LuaCallArguments&) -> HRESULT { return captured == 0 ? S_OK : S_FALSE; };
        volatile std::size_t sink = 0;
        const auto started = HostFunctionBenchClock::now();
        for(int i = 0; i < iterations; ++i) {
            const G2E::script::LuaHostCallback copy = source;
            sink = sink + (copy ? 1u : 0u);
        }
        const auto elapsed = HostFunctionBenchClock::now() - started;
        return nanosecondsPerOp(elapsed, static_cast<std::uint64_t>(iterations));
    };

    constexpr int kLookupIterations = 200000;
    constexpr int kCopyIterations = 200000;
    constexpr int kLuaIterations = 200000;
    const double lookup16 = measureLookup(16, kLookupIterations);
    const double lookup64 = measureLookup(64, kLookupIterations);
    const double copyNs = measureCopy(kCopyIterations);

    LuaRuntimeConfig benchConfig;
    benchConfig.enableJit = false; // 解释执行：避免 JIT 内联/消除 Lua 基线调用，保证可比性
    // 基准测量纯分派开销：显式取消默认 Sandboxed 资源预算（200k 次循环会触及指令上限）。
    benchConfig.maxMemoryBytes = 0;
    benchConfig.maxInstructionsPerCall = 0;
    benchConfig.maxHostCallsPerCall = 0;
    benchConfig.maxSourceBytes = 0;
    LuaScriptRuntime benchRuntime(benchConfig);
    if(!benchRuntime.isInitialized()) {
        std::printf("host dispatch benchmark: runtime init failed: %s\n",
                    benchRuntime.getLastError().c_str());
        return;
    }
    const LuaHostCallback noop = [](LuaCallArguments&) -> HRESULT { return S_OK; };
    // 注册表大小对齐 isolated 基准的 16 项（真实运行时的 g2e.* 内置 API 约十余项）。
    (void)benchRuntime.registerHostFunction("host_noop", noop);
    for(int i = 0; i < 15; ++i) {
        (void)benchRuntime.registerHostFunction("filler_" + std::to_string(i), noop);
    }

    const auto makeBaselineSource = [](int iterations) {
        return std::string("local function lua_noop(x) return x end\n") +
               "local acc = 0\n" +
               "for i = 1, " + std::to_string(iterations) + " do acc = lua_noop(acc) + 1 end\n";
    };
    const auto makeHostSource = [](int iterations) {
        return std::string("local acc = 0\n") +
               "for i = 1, " + std::to_string(iterations) + " do host_noop(acc); acc = acc + 1 end\n";
    };
    const auto measureExecute = [](LuaScriptRuntime& runtime, const std::string& source,
                                   int iterations) -> double {
        const auto started = HostFunctionBenchClock::now();
        const HRESULT hr = runtime.execute(source, "host_dispatch_bench.lua");
        const auto elapsed = HostFunctionBenchClock::now() - started;
        if(FAILED(hr)) {
            std::printf("host dispatch benchmark: script failed: %s\n",
                        runtime.getLastError().c_str());
            return 0.0;
        }
        return nanosecondsPerOp(elapsed, static_cast<std::uint64_t>(iterations));
    };

    // 预热（解析器/分配器/指令缓存）。
    (void)measureExecute(benchRuntime, makeBaselineSource(1000), 1000);
    (void)measureExecute(benchRuntime, makeHostSource(1000), 1000);
    const double baselineNs = measureExecute(benchRuntime, makeBaselineSource(kLuaIterations), kLuaIterations);
    const double hostNs = measureExecute(benchRuntime, makeHostSource(kLuaIterations), kLuaIterations);

    LuaScriptRuntime profiledRuntime(benchConfig);
    profiledRuntime.setHostFunctionProfilingEnabled(true);
    (void)profiledRuntime.registerHostFunction("host_noop", noop);
    for(int i = 0; i < 15; ++i) {
        (void)profiledRuntime.registerHostFunction("filler_" + std::to_string(i), noop);
    }
    (void)profiledRuntime.execute(makeHostSource(1000), "host_dispatch_bench.lua");
    profiledRuntime.resetStats();
    (void)measureExecute(profiledRuntime, makeHostSource(kLuaIterations), kLuaIterations);
    const auto& stats = profiledRuntime.getStats();
    const double profiledCalls = static_cast<double>(stats.hostFunctionProfiledCalls);
    const double lookupAvg = profiledCalls > 0.0
        ? static_cast<double>(stats.hostFunctionLookupNanos) / profiledCalls : 0.0;
    const double copyAvg = profiledCalls > 0.0
        ? static_cast<double>(stats.hostFunctionCopyNanos) / profiledCalls : 0.0;
    const double callbackAvg = profiledCalls > 0.0
        ? static_cast<double>(stats.hostFunctionCallbackNanos) / profiledCalls : 0.0;

    std::printf("\n=== Lua host function dispatch benchmark ===\n");
    std::printf("isolated std::map find (16 entries, short key): %.1f ns/op\n", lookup16);
    std::printf("isolated std::map find (64 entries, short key): %.1f ns/op\n", lookup64);
    std::printf("isolated std::function copy (pointer capture):  %.1f ns/op\n", copyNs);
    std::printf("Lua loop + Lua no-op call (JIT off):             %.1f ns/iter\n", baselineNs);
    std::printf("Lua loop + host_noop call (JIT off):             %.1f ns/iter\n", hostNs);
    const double extraHostCallNs = hostNs - baselineNs;
    const double isolatedDispatchNs = lookup16 + copyNs;
    std::printf("extra cost of Lua->host call vs Lua->Lua:        %.1f ns/call\n", extraHostCallNs);
    std::printf("isolated lookup+copy sum (16-entry map):         %.1f ns/call\n", isolatedDispatchNs);
    std::printf("profiled per call (n=%.0f, incl. clock reads):   lookup %.1f ns, copy %.1f ns, callback %.1f ns, sum %.1f ns\n",
                profiledCalls, lookupAvg, copyAvg, callbackAvg, lookupAvg + copyAvg + callbackAvg);
    if(extraHostCallNs > 0.0) {
        std::printf("isolated lookup+copy / extra host-call cost:     %.1f%%\n",
                    100.0 * isolatedDispatchNs / extraHostCallNs);
    }
    std::printf("===============================================\n");
}

// 3.4 Lua API 结构：g2e.object/scene/resource/input 域 API 只通过宿主桥接（LuaGameplayHost）
// 访问对象/场景/资源/输入语义；Lua 只传 ID 字符串/资源键/场景 ID/动作名与数值/布尔，
// 不接触裸 C++ 指针，默认沙箱仍禁用 ffi/load。验证：
//   * g2e 子表（含 g2e.objects/scenes/resources 别名）全部方法、参数校验与安全默认；
//   * 宿主桥接缺失/清除时的 false/0/空串/nil 与统计；
//   * 桥接跨热重载保留；失败重载不污染域调用统计（引擎副作用由宿主负责，不在此回滚）；
//   * 嵌套命名空间表注册/注销（LuaScriptRuntime::registerHostFunction 点分路径）。
void testGameplayDomains() {
    struct FakeObject {
        double x = 0.0;
        double y = 0.0;
        double width = 0.0;
        double height = 0.0;
        bool active = true;
        bool visible = true;
    };
    std::map<std::string, FakeObject> objects;
    objects["player"] = FakeObject{1.0, 2.0, 32.0, 48.0, true, true};
    std::string currentScene = "menu";
    std::vector<std::string> sceneSwitches;
    std::vector<std::string> resourceEvents;
    std::vector<std::string> actionQueries;
    int lastKeyQuery = -1;
    int lastMouseQuery = -1;

    LuaGameplayHost host;
    host.objectExists = [&objects](const std::string& id) {
        return objects.find(id) != objects.end();
    };
    host.objectGetX = [&objects](const std::string& id) {
        const auto found = objects.find(id);
        return found != objects.end() ? found->second.x : 0.0;
    };
    host.objectGetY = [&objects](const std::string& id) {
        const auto found = objects.find(id);
        return found != objects.end() ? found->second.y : 0.0;
    };
    host.objectGetWidth = [&objects](const std::string& id) {
        const auto found = objects.find(id);
        return found != objects.end() ? found->second.width : 0.0;
    };
    host.objectGetHeight = [&objects](const std::string& id) {
        const auto found = objects.find(id);
        return found != objects.end() ? found->second.height : 0.0;
    };
    host.objectSetPosition = [&objects](const std::string& id, double x, double y) {
        const auto found = objects.find(id);
        if(found == objects.end()) return false;
        found->second.x = x;
        found->second.y = y;
        return true;
    };
    host.objectSetSize = [&objects](const std::string& id, double width, double height) {
        const auto found = objects.find(id);
        if(found == objects.end()) return false;
        found->second.width = width;
        found->second.height = height;
        return true;
    };
    host.objectSetActive = [&objects](const std::string& id, bool active) {
        const auto found = objects.find(id);
        if(found == objects.end()) return false;
        found->second.active = active;
        return true;
    };
    host.objectSetVisible = [&objects](const std::string& id, bool visible) {
        const auto found = objects.find(id);
        if(found == objects.end()) return false;
        found->second.visible = visible;
        return true;
    };
    host.objectDestroy = [&objects](const std::string& id) {return objects.erase(id) > 0;};
    host.resourceExists = [](const std::string& key) {return key == "tex";};
    host.resourceAcquire = [&resourceEvents](const std::string& key) {
        resourceEvents.push_back("acquire:" + key);
        return key == "tex";
    };
    host.resourceRelease = [&resourceEvents](const std::string& key) {
        resourceEvents.push_back("release:" + key);
        return key == "tex";
    };
    host.resourceLoadTexture = [&resourceEvents](const std::string& path) {
        resourceEvents.push_back("load:" + path);
        return path == "image.png";
    };
    host.getCurrentSceneId = [&currentScene]() {return currentScene;};
    host.requestSceneSwitch = [&currentScene, &sceneSwitches](const std::string& sceneId,
                                                               const std::string& payload) {
        sceneSwitches.push_back(sceneId + ":" + payload);
        currentScene = sceneId;
        return true;
    };
    host.isKeyDown = [&lastKeyQuery](int key) {
        lastKeyQuery = key;
        return key == 65;
    };
    host.isKeyPressed = [&lastKeyQuery](int key) {
        lastKeyQuery = key;
        return key == 66;
    };
    host.isKeyReleased = [&lastKeyQuery](int key) {
        lastKeyQuery = key;
        return key == 67;
    };
    host.isMouseDown = [&lastMouseQuery](int button) {
        lastMouseQuery = button;
        return button == 1;
    };
    host.isMousePressed = [&lastMouseQuery](int button) {
        lastMouseQuery = button;
        return button == 2;
    };
    host.isMouseReleased = [&lastMouseQuery](int button) {
        lastMouseQuery = button;
        return button == 3;
    };
    host.getMouseX = []() {return 321;};
    host.getMouseY = []() {return 654;};
    host.isActionPressed = [&actionQueries](const std::string& action) {
        actionQueries.push_back(action);
        return action == "confirm";
    };

    LuaGameplayMod mod("domain_mod");
    CHECK(!mod.hasGameplayHost());
    mod.setGameplayHost(host);
    CHECK(mod.hasGameplayHost());

    const std::string source = R"LUA(
function onLoad()
  local player = g2e.object.get("player")
  g2e.set("playerId", player == nil and "nil" or player)
  g2e.set("missingId", g2e.object.get("missing") == nil and 1 or 0)
  g2e.set("exists", g2e.object.exists("player") and 1 or 0)
  g2e.set("missingExists", g2e.object.exists("missing") and 1 or 0)
  g2e.set("x0", g2e.object.getX("player"))
  g2e.set("y0", g2e.object.getY("player"))
  g2e.set("w0", g2e.object.getWidth("player"))
  g2e.set("h0", g2e.object.getHeight("player"))
  g2e.set("moved", g2e.object.setPosition("player", 100, 200) and 1 or 0)
  g2e.set("x1", g2e.object.getX("player"))
  g2e.set("y1", g2e.object.getY("player"))
  g2e.set("badMove", g2e.object.setPosition("missing", 1, 1) and 1 or 0)
  g2e.set("nanMove", g2e.object.setPosition("player", 0/0, 1) and 1 or 0)
  g2e.set("infSize", g2e.object.setSize("player", 1/0, 2) and 1 or 0)
  g2e.set("sized", g2e.object.setSize("player", 64, 96) and 1 or 0)
  g2e.set("w1", g2e.object.getWidth("player"))
  g2e.set("h1", g2e.object.getHeight("player"))
  g2e.set("inactive", g2e.objects.setActive("player", false) and 1 or 0)
  g2e.set("hidden", g2e.objects.setVisible("player", false) and 1 or 0)
  g2e.set("badBool", g2e.object.setActive("player", 1) and 1 or 0)
  g2e.set("badIdType", g2e.object.setPosition(123, 1, 2) and 1 or 0)
  g2e.set("scene0", g2e.scene.getCurrent())
  g2e.set("sceneId", g2e.scene.getCurrentId())
  g2e.set("switched", g2e.scene.switch("play", "go") and 1 or 0)
  g2e.set("scene1", g2e.scenes.getCurrent())
  g2e.set("sceneAlias", g2e.scene.switchScene("menu") and 1 or 0)
  g2e.set("texExists", g2e.resource.exists("tex") and 1 or 0)
  g2e.set("texMissing", g2e.resource.exists("other") and 1 or 0)
  g2e.set("acquired", g2e.resource.acquire("tex") and 1 or 0)
  g2e.set("released", g2e.resources.release("tex") and 1 or 0)
  g2e.set("loaded", g2e.resource.loadTexture("image.png") and 1 or 0)
  g2e.set("loadedBad", g2e.resource.loadTexture("missing.png") and 1 or 0)
  g2e.set("keyDown", g2e.input.isKeyDown(65) and 1 or 0)
  g2e.set("keyPressed", g2e.input.isKeyPressed(66) and 1 or 0)
  g2e.set("keyReleased", g2e.input.isKeyReleased(67) and 1 or 0)
  g2e.set("pressedAction", g2e.input.isPressed("confirm") and 1 or 0)
  g2e.set("pressedKey", g2e.input.isPressed(66) and 1 or 0)
  g2e.set("pressedOther", g2e.input.isPressed("cancel") and 1 or 0)
  g2e.set("actionDirect", g2e.input.isActionPressed("confirm") and 1 or 0)
  g2e.set("mouse", (g2e.input.isMouseDown(1) and g2e.input.isMousePressed(2) and g2e.input.isMouseReleased(3)) and 1 or 0)
  g2e.set("mouseX", g2e.input.getMouseX())
  g2e.set("mouseY", g2e.input.getMouseY())
  g2e.set("ffiOff", (ffi == nil and load == nil and loadstring == nil) and 1 or 0)
  g2e.set("destroyed", g2e.object.destroy("player") and 1 or 0)
  g2e.set("existsAfter", g2e.object.exists("player") and 1 or 0)
end
)LUA";
    CHECK(mod.loadSource(source, "domains.lua"));
    CHECK(mod.start());

    auto numberAt = [&mod](const char* key) -> double {
        LuaValue value;
        if(!mod.getBlackboardValue(key, value) || !value.isNumber()) return -9999.0;
        return value.asNumber();
    };
    auto stringAt = [&mod](const char* key) -> std::string {
        LuaValue value;
        if(!mod.getBlackboardValue(key, value) || !value.isString()) return "<non-string>";
        return value.asString();
    };

    CHECK(stringAt("playerId") == "player");
    CHECK(numberAt("missingId") == 1.0);
    CHECK(numberAt("exists") == 1.0);
    CHECK(numberAt("missingExists") == 0.0);
    CHECK(nearlyEqual(numberAt("x0"), 1.0));
    CHECK(nearlyEqual(numberAt("y0"), 2.0));
    CHECK(nearlyEqual(numberAt("w0"), 32.0));
    CHECK(nearlyEqual(numberAt("h0"), 48.0));
    CHECK(numberAt("moved") == 1.0);
    CHECK(nearlyEqual(numberAt("x1"), 100.0));
    CHECK(nearlyEqual(numberAt("y1"), 200.0));
    CHECK(numberAt("badMove") == 0.0);
    CHECK(numberAt("nanMove") == 0.0);
    CHECK(numberAt("infSize") == 0.0);
    CHECK(numberAt("sized") == 1.0);
    CHECK(nearlyEqual(numberAt("w1"), 64.0));
    CHECK(nearlyEqual(numberAt("h1"), 96.0));
    CHECK(numberAt("inactive") == 1.0);
    CHECK(numberAt("hidden") == 1.0);
    CHECK(numberAt("badBool") == 0.0);
    CHECK(numberAt("badIdType") == 0.0);
    CHECK(stringAt("scene0") == "menu");
    CHECK(stringAt("sceneId") == "menu");
    CHECK(numberAt("switched") == 1.0);
    CHECK(stringAt("scene1") == "play");
    CHECK(numberAt("sceneAlias") == 1.0);
    CHECK(currentScene == "menu");
    CHECK(sceneSwitches.size() == 2 && sceneSwitches[0] == "play:go" &&
          sceneSwitches[1] == "menu:");
    CHECK(numberAt("texExists") == 1.0);
    CHECK(numberAt("texMissing") == 0.0);
    CHECK(numberAt("acquired") == 1.0);
    CHECK(numberAt("released") == 1.0);
    CHECK(numberAt("loaded") == 1.0);
    CHECK(numberAt("loadedBad") == 0.0);
    CHECK(resourceEvents.size() == 4 && resourceEvents[0] == "acquire:tex" &&
          resourceEvents[1] == "release:tex" && resourceEvents[2] == "load:image.png" &&
          resourceEvents[3] == "load:missing.png");
    CHECK(numberAt("keyDown") == 1.0);
    CHECK(numberAt("keyPressed") == 1.0);
    CHECK(numberAt("keyReleased") == 1.0);
    CHECK(numberAt("pressedAction") == 1.0);
    CHECK(numberAt("pressedKey") == 1.0);
    CHECK(numberAt("pressedOther") == 0.0);
    CHECK(numberAt("actionDirect") == 1.0);
    CHECK(lastKeyQuery == 66);
    CHECK(numberAt("mouse") == 1.0);
    CHECK(lastMouseQuery == 3);
    CHECK(nearlyEqual(numberAt("mouseX"), 321.0));
    CHECK(nearlyEqual(numberAt("mouseY"), 654.0));
    CHECK(numberAt("ffiOff") == 1.0);
    CHECK(numberAt("destroyed") == 1.0);
    CHECK(numberAt("existsAfter") == 0.0);
    CHECK(actionQueries.size() == 3 && actionQueries[0] == "confirm" &&
          actionQueries[1] == "cancel" && actionQueries[2] == "confirm");

    const auto domainStats = mod.getStats();
    CHECK(domainStats.gameplayDomainCalls > 40);
    CHECK(domainStats.gameplayHostCalls > 25);
    CHECK(domainStats.gameplayHostUnavailable == 0);

    // 宿主桥接属于 Mod 级别：热重载后继续生效。
    CHECK(mod.reloadSource(
        "function onUpdate(dt)\n"
        "  g2e.set('reloadScene', g2e.scene.getCurrent())\n"
        "  g2e.set('reloadExists', g2e.object.exists('player') and 1 or 0)\n"
        "end\n", "domains_v2.lua"));
    CHECK(mod.update(0.1));
    CHECK(stringAt("reloadScene") == "menu");
    CHECK(numberAt("reloadExists") == 0.0);
    CHECK(mod.getStats().gameplayDomainCalls > domainStats.gameplayDomainCalls);

    // 失败重载的 staging 增量被丢弃：域调用统计不污染 Mod Stats
    // （域调用的引擎副作用立即发生、不回滚，与日志/事件/blackboard 的事务语义不同）。
    const auto callsBeforeFailedReload = mod.getStats().gameplayDomainCalls;
    CHECK(!mod.reloadSource(
        "function onLoad()\n"
        "  g2e.object.exists('ghost')\n"
        "  error('domain reload boom')\n"
        "end\n", "domains_bad.lua"));
    CHECK(mod.getStats().gameplayDomainCalls == callsBeforeFailedReload);

    // 未安装宿主桥接：域 API 返回 false/0/空串/nil 的安全默认并计入 unavailable。
    LuaGameplayMod bare("bare_mod");
    CHECK(!bare.hasGameplayHost());
    CHECK(bare.loadSource(
        "function onLoad()\n"
        "  local ok = g2e.object.exists('x') == false\n"
        "    and g2e.object.get('x') == nil\n"
        "    and g2e.object.getX('x') == 0\n"
        "    and g2e.scene.getCurrent() == ''\n"
        "    and g2e.scene.switch('next') == false\n"
        "    and g2e.resource.loadTexture('image.png') == false\n"
        "    and g2e.input.isPressed('confirm') == false\n"
        "    and g2e.input.isKeyDown(65) == false\n"
        "    and g2e.input.getMouseX() == 0\n"
        "  g2e.set('bareOk', ok and 1 or 0)\n"
        "end\n", "bare.lua"));
    CHECK(bare.start());
    LuaValue bareValue;
    CHECK(bare.getBlackboardValue("bareOk", bareValue) && bareValue.isNumber() &&
          nearlyEqual(bareValue.asNumber(), 1.0));
    CHECK(bare.getStats().gameplayDomainCalls >= 9);
    CHECK(bare.getStats().gameplayHostUnavailable >= 9);
    CHECK(bare.getStats().gameplayHostCalls == 0);

    // 清除桥接后恢复安全默认。
    mod.clearGameplayHost();
    CHECK(!mod.hasGameplayHost());
    CHECK(mod.reloadSource(
        "function onUpdate(dt) g2e.set('cleared', g2e.object.exists('player') and 1 or 0) end\n",
        "domains_v3.lua"));
    const auto unavailableBefore = mod.getStats().gameplayHostUnavailable;
    CHECK(mod.update(0.1));
    CHECK(numberAt("cleared") == 0.0);
    CHECK(mod.getStats().gameplayHostUnavailable == unavailableBefore + 1);
    CHECK(mod.stop());

    // 点分命名空间表注册/注销：缺失的中间表按需创建，注销只清目标字段，非法路径被拒绝。
    LuaScriptRuntime runtime;
    CHECK(SUCCEEDED(runtime.registerHostFunction("g2e.deep.inner", "triple",
        [](LuaCallArguments& args) -> HRESULT {
            args.setReturn(LuaValue::number(args.getNumber(0) * 3.0));
            return S_OK;
        })));
    CHECK(runtime.hasTableFunction("g2e.deep.inner", "triple"));
    LuaValue nestedResult;
    CHECK(SUCCEEDED(runtime.execute("return g2e.deep.inner.triple(7)", "nested.lua",
                                    &nestedResult)));
    CHECK(nestedResult.isNumber() && nearlyEqual(nestedResult.asNumber(), 21.0));
    CHECK(runtime.unregisterHostFunction("g2e.deep.inner.triple"));
    CHECK(!runtime.hasTableFunction("g2e.deep.inner", "triple"));
    CHECK(SUCCEEDED(runtime.execute("return g2e.deep.inner == nil and 0 or 1", "nested_gone.lua",
                                    &nestedResult)));
    CHECK(nestedResult.isNumber() && nearlyEqual(nestedResult.asNumber(), 1.0));
    CHECK(FAILED(runtime.registerHostFunction("g2e..object", "bad",
        [](LuaCallArguments&) -> HRESULT {return S_OK;})));
    CHECK(FAILED(runtime.registerHostFunction(".g2e", "bad",
        [](LuaCallArguments&) -> HRESULT {return S_OK;})));
    CHECK(FAILED(runtime.registerHostFunction("g2e.object.", "bad",
        [](LuaCallArguments&) -> HRESULT {return S_OK;})));
}

} // namespace

int main(int argc, char** argv) {
    testRuntimeBasics();
    testValueModel();
    testRuntimeLimits();
    testRuntimeProfiles();
    testInstructionBudgetSandbox();
    testRuntimePermissions();
    testGameplayMod();
    testGameplayModStaging();
    testGameplayModSequenceSync();
    testHostFunctionDispatchStats();
    testSandboxBoundariesAndEvasion();
    testWallClockAndHostCallBudget();
    testGcStats();
    testCoroutines();
    testGameplayDomains();
    const bool runBenchmark = argc > 1 && std::string(argv[1]) == "--bench";
    if(runBenchmark) benchmarkHostFunctionDispatch();
    std::printf("LuaCoreCheck: %d passed, %d failed\n", gPassed, gFailed);
    return gFailed == 0 ? 0 : 1;
}

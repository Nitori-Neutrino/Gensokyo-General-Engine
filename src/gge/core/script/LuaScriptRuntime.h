#ifndef GENSOKYO_GENERAL_ENGINE_SCRIPT_LUA_SCRIPT_RUNTIME_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCRIPT_LUA_SCRIPT_RUNTIME_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "log/Logger.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <string>
#include <vector>

struct lua_State;

namespace G2E {
namespace script {

// LuaJIT Gameplay Mod 运行时边界。
//
// 设计约束：
//   * 公共头不包含 LuaJIT 的 lua.h / lua.hpp，第三方头只在 LuaScriptRuntime.cpp 内出现；
//   * 默认以沙箱模式打开 base/table/string/math/bit/jit，禁止 io/os/package/debug/ffi
//     以及 base 库的 loadfile/dofile/load/loadstring（load/loadstring 为动态编译入口）；
//     需要更高权限时由宿主显式打开配置项；
//   * 权限分级（不可信 Mod vs 可信插件）：
//       - LuaGameplayMod / ABILuaModConfig 路径不暴露 enableDebug / enableFfi，恒为 false，
//         不可信 Mod 只能使用默认沙箱；
//       - enableDebug / enableFfi 仅面向宿主可信插件：enableFfi 允许经 FFI 直接读写原生内存、
//         调用任意地址，必须始终视为与原生插件同级的信任权限，绝不可当作普通 Mod 权限暴露；
//       - 即使 enableDebug=true，debug.sethook 在指令预算执行期间也会被拒绝（不能清除/覆盖
//         宿主 count hook）；jit.on / jit.off / jit.flush 在预算期间同样被拒绝（jit.on 会重新
//         启用 JIT，使编译后的 trace 绕过解释器 count hook）。非预算调用时这些函数转发原实现；
//   * 每次 execute/call 都通过 lua_pcall 保护，Lua 错误只会转成 HRESULT 与 LastError；
//   * 运行配置档（LuaRuntimeProfile）：
//       - Sandboxed（默认，LuaRuntimeConfig{} 即此档）：普通 Gameplay Mod，启用合理预算：
//         内存上限 kLuaSandboxedMaxMemoryBytes（32 MiB）、每次 execute/call 指令预算
//         kLuaSandboxedMaxInstructionsPerCall（1,000,000 条字节码指令）；
//       - Trusted：可信脚本，提高资源预算上限（128 MiB / 10,000,000 条）；高权限库仍需
//         宿主显式打开配置项，配置档本身不改变权限；
//       - Native：原生插件内嵌 Lua，不将 Lua 沙箱视为安全边界，默认不设内存/指令/源码上限；
//   * 资源预算边界：内存上限只约束自定义 lua_Alloc 分配器管理的内存，不是整个进程的内存
//     限制；指令预算只统计 Lua 字节码指令调度次数，不限制单条指令内 C 函数（string.rep 等）
//     或宿主回调的执行时间（见下方「指令预算」说明）；
//   * 显式把 maxMemoryBytes / maxInstructionsPerCall 设为 0 表示不限制：仅宿主在可信/原生
//     场景下应这样做；不可信 Mod 的 ABI 路径会把 0 解释为使用 Sandboxed 默认上限；
//   * 内存上限通过自定义 lua_Alloc 实现，指令上限通过 Lua debug count hook 实现，
//     超限都按普通 Lua 错误返回，不终止进程。
//
// 指令预算（maxInstructionsPerCall > 0）语义与允许误差：
//   * 只统计 Lua 字节码指令调度次数；单条指令内部调用的 C 函数（string.rep 等）与宿主
//     回调的耗时不受该预算限制；
//   * LuaJIT 的 JIT trace 不执行解释器 count hook，因此每次带预算的调用开始前会调用
//     luaJIT_setmode 关闭 JIT 引擎并检查其返回值；关闭失败（返回 0）时拒绝执行并返回
//     E_FAIL，不会在 JIT 可能绕过 hook 的情况下声称预算生效。调用结束后恢复原 JIT 状态；
//   * count hook 步长 = min(剩余预算, 1000)，且每次 hook 触发后都按新的剩余预算重新挂载，
//     所以执行量不会超过预算：命中上限时实际完成的指令数最多比预算少 1 条（count hook
//     在指令调度点、执行该指令之前触发），允许误差为 1 条指令、不随 hook 次数累积；
//   * LuaRuntimeStats::instructionsExecuted 为按 hook 步长估算的累计值（未触发 hook 的
//     短调用不计数；命中上限时略高于实际执行数，误差 ≤ 1 条/次）；
//   * 预算生效期间禁止嵌套 execute/call（宿主回调重入）以及 setJitEnabled 切换，二者都会
//     被拒绝并写入 LastError。
//   * 宿主函数分派当前保持「std::map 查找 + std::function 拷贝」：拷贝保证回调执行期间
//     即使脚本/宿主修改注册表也不会失效；暂不做 HostFunctionId 稳定节点改造，先通过
//     LuaRuntimeStats::hostFunction* 计数与 setHostFunctionProfilingEnabled 可选耗时剖析
//     确认其是否构成实际瓶颈，再决定是否优化。
//
// 墙钟时间 / 宿主调用预算（与指令预算的区别）：
//   * 指令预算只统计 Lua 字节码指令调度次数，不能限制单条指令内 C 函数（string.rep、宿主
//     回调、I/O 等）内部的执行时间；它不能替代时间预算；
//   * maxWallTimePerCallNanos 是可选「软」墙钟预算（默认 0 = 只统计不限制）。检查点只在：
//     调用开始/结束、count hook（预算期间 JIT 临时关闭并挂 hook）、宿主函数调用前后；
//     因此它不能中断正在执行的单条 C 函数或阻塞的宿主回调，只能在该调用返回后的安全点
//     拒绝继续执行并抛出 "wall time limit exceeded"（宿主回调本身已执行完毕）。
//     要真正隔离阻塞型宿主 API，必须由宿主的回调实现自身遵守超时/取消约定，或放到工作线程；
//   * 墙钟统计（totalExecutionNanos/lastExecutionNanos/maxExecutionNanos 等）始终记录，
//     覆盖 Lua VM + C 函数 + 宿主回调的完整耗时；宿主回调内部的查找/拷贝/回调细分耗时由
//     setHostFunctionProfilingEnabled() 可选采样（hostFunction*Nanos）；
//   * maxHostCallsPerCall 限制单次 execute/call/resumeCoroutine 内允许执行的宿主函数调用
//     次数（默认 Sandboxed 100,000、Trusted 1,000,000、Native 0 不限制）；超限在
//     hostFunctionThunk 入口直接返回 "host call limit exceeded"（ERROR_QUOTA_EXCEEDED），
//     不进入回调；脚本 pcall 无法绕过——限制命中标记在顶层调用返回时仍会转为失败；
//   * 指令/墙钟预算命中后 count hook 保持 step=1 继续报错，避免脚本用 pcall 捕获错误后
//     继续执行（旧实现卸载 hook 后可能被 pcall 绕过）；
//   * 上述所有预算都只约束当前调用，不终止进程；每次 execute/call/resumeCoroutine 重新计数。
//
// Lua GC 统计与 Profiler：
//   * LuaRuntimeStats::gc* 基于 lua_gc(LUA_GCCOUNT/LUA_GCCOUNTB) 与运行时主动全量回收统计，
//     用于诊断 GC 压力；collectGarbage() 可主动全量回收并返回释放字节数；脚本调用
//     collectgarbage() 会计入 gcScriptCollections；
//   * setExecutionProfilingEnabled(true) 后按 execute 的 chunkName / call 的函数名 /
//     coroutine 名称聚合墙钟耗时、调用次数、错误次数与估算指令数（getExecutionProfile），
//     用于定位具体 Lua 回调（例如 onUpdate/onEvent）耗时；默认关闭。
//
// Coroutine 支持：
//   * 沙箱 base 库内的 coroutine 表可用；宿主可通过 LuaCoroutine + createCoroutine/
//     createCoroutineFromReference/resumeCoroutine 驱动 Lua 协程（每次 resume 独立应用
//     指令/墙钟/宿主调用预算，yield 返回值写入 resultOut），为异步 Gameplay Mod 预留；
//   * LuaCoroutine 与创建它的运行时绑定（运行时关闭/销毁后自动失效）；协程死亡后不可
//     再次 resume，状态由 getCoroutineStatus 查询。
//
// Lua 值 / 对象传递模型：
//   * 简单数据（nil/boolean/number/integer/string）用 LuaValue 直接复制：Integer 是宿主侧
//     精确整数（std::int64_t），压入 Lua 后为 Lua number；Lua 5.1/LuaJIT 只有一种 number
//     类型，从 Lua 读回统一为 Number（isNumber() 对 Number 与 Integer 都为 true）；
//   * 复杂数据（table/function/userdata）不转换为 C++ 对象，也不暴露裸 C++ 指针：LuaValue
//     遇到复杂类型只携带类型标签（Table/Function/UserData，无负载，回传 Lua 时按 nil 处理）；
//     需要保存/传递复杂值时使用受管理的 LuaRegistryReference（Lua registry 的 RAII 引用，
//     与创建它的运行时绑定：运行时关闭/销毁后引用自动失效且析构安全，跨运行时使用被拒绝）；
//   * 原生对象一律通过 ABI Handle（64 位整数，经 LuaValue::integer 或宿主函数传递）访问，
//     不得把 lightuserdata / 裸 C++ 指针交给脚本；后续 Lua↔Haxe 共享对象按 Handle 约定扩展。

enum class LuaValueType : std::uint8_t {
    Nil = 0,
    Boolean,
    Number,
    Integer,    // 宿主侧精确整数（Lua 中仍为 number；读回 Lua 值为 Number）
    String,
    Table,      // 复杂值类型标签（无负载，需传递时使用 LuaRegistryReference）
    Function,
    UserData
};

struct LuaValue {
    LuaValueType type = LuaValueType::Nil;
    bool booleanValue = false;
    double numberValue = 0.0;
    std::int64_t integerValue = 0;
    std::string stringValue;

    [[nodiscard]] static LuaValue nil();
    [[nodiscard]] static LuaValue boolean(bool value);
    [[nodiscard]] static LuaValue number(double value);
    [[nodiscard]] static LuaValue integer(std::int64_t value);
    [[nodiscard]] static LuaValue string(std::string value);

    [[nodiscard]] bool isNil() const noexcept {return type == LuaValueType::Nil;}
    [[nodiscard]] bool isBoolean() const noexcept {return type == LuaValueType::Boolean;}
    // Number 与 Integer 都满足（Lua 只有一种 number 类型）。
    [[nodiscard]] bool isNumber() const noexcept {
        return type == LuaValueType::Number || type == LuaValueType::Integer;
    }
    [[nodiscard]] bool isInteger() const noexcept {return type == LuaValueType::Integer;}
    [[nodiscard]] bool isString() const noexcept {return type == LuaValueType::String;}
    [[nodiscard]] bool isTable() const noexcept {return type == LuaValueType::Table;}
    [[nodiscard]] bool isFunction() const noexcept {return type == LuaValueType::Function;}
    [[nodiscard]] bool isUserData() const noexcept {return type == LuaValueType::UserData;}

    [[nodiscard]] bool asBoolean(bool fallback = false) const noexcept;
    [[nodiscard]] double asNumber(double fallback = 0.0) const noexcept;
    // Integer 返回精确值；Number 在有限且处于 int64 范围内时向零截断，否则返回 fallback。
    [[nodiscard]] std::int64_t asInteger(std::int64_t fallback = 0) const noexcept;
    [[nodiscard]] const std::string& asString() const noexcept;
};

namespace detail {
// LuaRegistryReference 的存活锚点：运行时 shutdown/析构时先把 State 置空再 lua_close，
// 已存在的引用随即失效（valid()==false）且析构/重置安全，不会访问已关闭的 lua_State。
struct LuaRegistryAnchor {
    lua_State* State = nullptr;
};
} // namespace detail

// 受管理的 Lua Registry 引用（move-only RAII）：
//   * 保存任意 Lua 值（主要面向 table/function/userdata 等复杂值），不转换为 C++ 对象；
//   * 与创建它的 LuaScriptRuntime 绑定：运行时关闭/销毁后自动失效；跨运行时写回会被拒绝；
//   * 不携带裸 C++ 指针；原生对象仍通过 ABI Handle（整数）访问。
class LuaRegistryReference {
public:
    LuaRegistryReference() noexcept = default;
    ~LuaRegistryReference();
    LuaRegistryReference(LuaRegistryReference&& other) noexcept;
    LuaRegistryReference& operator=(LuaRegistryReference&& other) noexcept;
    LuaRegistryReference(const LuaRegistryReference&) = delete;
    LuaRegistryReference& operator=(const LuaRegistryReference&) = delete;

    [[nodiscard]] bool valid() const noexcept {
        return Anchor != nullptr && Anchor->State != nullptr && Ref != 0;
    }
    [[nodiscard]] LuaValueType type() const noexcept {return Type;}
    [[nodiscard]] bool isNil() const noexcept {return Type == LuaValueType::Nil;}
    // 释放 registry 引用并失效（幂等）；运行时已关闭时只清空本地状态。
    void reset() noexcept;

private:
    friend class LuaScriptRuntime;
    friend class LuaCallArguments;
    std::shared_ptr<detail::LuaRegistryAnchor> Anchor;
    int Ref = 0; // 0=无引用；LUA_REFNIL(-1) 表示 nil；>0 为 registry 索引
    LuaValueType Type = LuaValueType::Nil;
};

// 协程状态（宿主驱动 LuaCoroutine 的生命周期）。
enum class LuaCoroutineStatus : std::uint8_t {
    Suspended = 0, // 已创建未启动，或 yield 后等待下一次 resume
    Running,       // 当前正在 resume 执行（宿主回调内查询）
    Dead,          // 已正常返回或出错终止
    Invalid        // 未关联协程 / 运行时已关闭 / 引用失效
};

[[nodiscard]] const char* luaCoroutineStatusName(LuaCoroutineStatus status) noexcept;

// 受管理的 Lua 协程（move-only RAII，类似 LuaRegistryReference）：
//   * 持有 Lua thread 的 registry 引用与函数栈初始值（创建时压入）；
//   * 与创建它的 LuaScriptRuntime 绑定：运行时关闭/销毁后 valid()==false，
//     析构/重置安全；跨运行时 resume/查询会被拒绝；
//   * 协程本身不暴露裸 C++ 指针给脚本；宿主通过 LuaScriptRuntime::resumeCoroutine 驱动。
class LuaCoroutine {
public:
    LuaCoroutine() noexcept = default;
    ~LuaCoroutine();
    LuaCoroutine(LuaCoroutine&& other) noexcept;
    LuaCoroutine& operator=(LuaCoroutine&& other) noexcept;
    LuaCoroutine(const LuaCoroutine&) = delete;
    LuaCoroutine& operator=(const LuaCoroutine&) = delete;

    [[nodiscard]] bool valid() const noexcept {
        return Anchor != nullptr && Anchor->State != nullptr && Ref > 0 && Thread != nullptr;
    }
    [[nodiscard]] const std::string& getName() const noexcept {return Name;}
    void reset() noexcept;

private:
    friend class LuaScriptRuntime;
    std::shared_ptr<detail::LuaRegistryAnchor> Anchor;
    int Ref = 0;
    lua_State* Thread = nullptr; // 由 registry 引用保活；Anchor->State 为空后不可访问
    std::string Name;
    bool Dead = false;
};

// 宿主函数调用参数视图：索引从 0 开始，越界/类型不符返回安全默认值。
class LuaCallArguments {
public:
    LuaCallArguments(lua_State* state, int baseIndex) noexcept;
    LuaCallArguments(const LuaCallArguments&) = delete;
    LuaCallArguments& operator=(const LuaCallArguments&) = delete;

    [[nodiscard]] std::size_t getCount() const noexcept;
    [[nodiscard]] LuaValueType getType(std::size_t index) const noexcept;
    [[nodiscard]] bool isNil(std::size_t index) const noexcept;
    [[nodiscard]] bool getBoolean(std::size_t index, bool fallback = false) const noexcept;
    [[nodiscard]] double getNumber(std::size_t index, double fallback = 0.0) const noexcept;
    [[nodiscard]] std::string getString(std::size_t index,
                                        const std::string& fallback = {}) const;
    // 把参数位置的值保存为受管理的 registry 引用（用于捕获脚本传入的 table/function/userdata；
    // 简单值也可以捕获）。index 越界返回 E_INVALIDARG。
    HRESULT makeReference(std::size_t index, LuaRegistryReference& outRef) const;

    void setReturn(const LuaValue& value);

    [[nodiscard]] bool hasReturnValue() const noexcept {return HasReturn;}
    [[nodiscard]] const LuaValue& getReturnValue() const noexcept {return ReturnValue;}

private:
    lua_State* State = nullptr;
    int Base = 0;
    LuaValue ReturnValue{};
    bool HasReturn = false;
};

using LuaHostCallback = std::function<HRESULT(LuaCallArguments&)>;

// Lua 运行配置档（资源预算策略；权限库开关始终由宿主显式设置）：
//   * Sandboxed：普通 Gameplay Mod（默认），启用内存与每次调用指令预算；
//   * Trusted：可信脚本，提高资源预算上限；
//   * Native：原生插件，不将 Lua 沙箱视为安全边界（不设默认资源上限）。
enum class LuaRuntimeProfile : std::uint8_t {
    Sandboxed = 0,
    Trusted = 1,
    Native = 2
};

[[nodiscard]] const char* luaRuntimeProfileName(LuaRuntimeProfile profile) noexcept;

// 各配置档默认资源预算（LuaRuntimeConfig 的默认成员即 Sandboxed 档）。
// 仅为 Lua 分配器内存、Lua 字节码指令与宿主调用次数预算，不是进程内存/宿主 C 函数耗时的限制。
constexpr std::uint64_t kLuaSandboxedMaxMemoryBytes = 32u * 1024u * 1024u;
constexpr std::uint64_t kLuaSandboxedMaxInstructionsPerCall = 1000000u;
constexpr std::uint64_t kLuaSandboxedMaxHostCallsPerCall = 100000u;
constexpr std::uint64_t kLuaTrustedMaxMemoryBytes = 128u * 1024u * 1024u;
constexpr std::uint64_t kLuaTrustedMaxInstructionsPerCall = 10000000u;
constexpr std::uint64_t kLuaTrustedMaxHostCallsPerCall = 1000000u;
constexpr std::size_t kLuaDefaultMaxSourceBytes = 4u * 1024u * 1024u;

struct LuaRuntimeConfig {
    bool enableJit = true;             // 是否开启 LuaJIT 编译引擎并暴露 jit 库
    bool enableIo = false;             // 打开 io 库
    bool enableOs = false;             // 打开 os 库
    bool enablePackage = false;        // 打开 package/require 库
    // 打开 debug 库：可信调试权限（默认关闭；debug.sethook 在指令预算期间仍被禁用）。
    bool enableDebug = false;
    // 打开 ffi 库：可信插件权限（可直接读写原生内存/调用任意地址），禁止用于不可信 Mod。
    bool enableFfi = false;
    bool enableFileLoader = false;     // 保留 base 库的 loadfile/dofile
    bool enableDynamicCode = false;    // 保留 base 库的 load/loadstring（运行期动态编译入口）
    // 默认 Sandboxed 上限（Lua 分配器管理的内存，不是进程内存限制）；显式 0 表示不限制。
    std::uint64_t maxMemoryBytes = kLuaSandboxedMaxMemoryBytes;
    // 默认 Sandboxed 上限；显式 0 表示不限制。作为每次 execute/call/resumeCoroutine 的
    // Lua 字节码指令硬上限（调用期间临时关闭 JIT 并校验成功，详见文件头「指令预算」说明）；
    // 不限制单条指令内 C 函数/宿主回调的执行时间，也不能替代墙钟时间预算。
    std::uint64_t maxInstructionsPerCall = kLuaSandboxedMaxInstructionsPerCall;
    std::size_t maxSourceBytes = kLuaDefaultMaxSourceBytes; // 0 表示不限制
    // 每次 execute/call/resumeCoroutine 允许的宿主函数调用次数上限（0 表示不限制）；
    // 超限在进入宿主回调前返回 "host call limit exceeded"（ERROR_QUOTA_EXCEEDED）。
    // 默认 Sandboxed/Trusted 配置档有上限；Native 档默认 0 不限制。
    std::uint64_t maxHostCallsPerCall = kLuaSandboxedMaxHostCallsPerCall;
    // 可选软墙钟时间预算（纳秒）：0 表示只统计不限制。仅在调用开始/结束、count hook
    // （期间临时关闭 JIT）与宿主函数边界检查；不能中断单条 C 函数/阻塞的宿主回调，
    // 只能在其返回后中止后续 Lua 执行。与指令预算相互独立，详见文件头说明。
    std::uint64_t maxWallTimePerCallNanos = 0;
};

// 按配置档生成默认配置：Sandboxed/Trusted 设置资源预算，Native 预算全为 0（不限制）；
// 所有配置档都不自动开启 io/os/package/debug/ffi/fileLoader/dynamicCode。
[[nodiscard]] LuaRuntimeConfig luaRuntimeConfigForProfile(LuaRuntimeProfile profile) noexcept;

struct LuaRuntimeStats {
    std::uint64_t allocations = 0;
    std::uint64_t frees = 0;
    std::uint64_t currentBytes = 0;
    std::uint64_t peakBytes = 0;
    std::uint64_t memoryLimitFailures = 0;
    std::uint64_t scriptsLoaded = 0;
    std::uint64_t scriptsExecuted = 0;
    std::uint64_t calls = 0;
    std::uint64_t callErrors = 0;
    std::uint64_t hostCalls = 0;
    std::uint64_t instructionsExecuted = 0;
    std::uint64_t instructionLimitHits = 0;

    // 宿主函数分派统计（评估 map 查找 + std::function 拷贝是否构成实际瓶颈；饱和递增）：
    std::uint64_t hostFunctionLookups = 0;          // hostFunctionThunk 查找次数（含失败）
    std::uint64_t hostFunctionLookupFailures = 0;   // 查找失败（已注销/被替换后的悬挂闭包等）
    std::uint64_t hostFunctionCallbackCopies = 0;   // 尝试拷贝 std::function 回调次数
    std::uint64_t hostFunctionCallbackCopyFailures = 0; // 回调拷贝抛异常次数
    std::uint64_t hostFunctionRegistryMutations = 0;    // 运行期注册/覆盖/注销次数
    std::uint64_t hostFunctionMutationsDuringCall = 0;  // 宿主回调执行期间发生的注册表修改次数
    // 可选耗时剖析（setHostFunctionProfilingEnabled(true) 时累计；默认关闭不读取时钟）：
    std::uint64_t hostFunctionProfiledCalls = 0;    // 被计时的分派尝试次数（含查找失败）
    std::uint64_t hostFunctionLookupNanos = 0;      // map 查找累计耗时（含计时自身开销）
    std::uint64_t hostFunctionCopyNanos = 0;        // std::function 拷贝累计耗时（含计时自身开销）
    std::uint64_t hostFunctionCallbackNanos = 0;    // 宿主回调执行累计耗时（含计时自身开销）

    // 执行预算命中统计（追加在末尾；每次 execute/call/resumeCoroutine 重新计数）：
    std::uint64_t hostCallLimitHits = 0;            // 宿主调用预算命中次数
    std::uint64_t wallTimeLimitHits = 0;            // 软墙钟预算命中次数
    // 墙钟时间统计（steady_clock，始终记录；覆盖 Lua VM + C 函数 + 宿主回调的完整耗时）：
    std::uint64_t totalExecutionNanos = 0;          // execute/call/resumeCoroutine 累计墙钟耗时
    std::uint64_t lastExecutionNanos = 0;           // 最近一次调用墙钟耗时
    std::uint64_t maxExecutionNanos = 0;            // 单次调用最大墙钟耗时
    std::uint64_t executeWallNanos = 0;             // execute/loadFile 累计墙钟耗时
    std::uint64_t callWallNanos = 0;                // call 累计墙钟耗时
    std::uint64_t lastCallWallNanos = 0;            // 最近一次 call 墙钟耗时
    std::uint64_t maxCallWallNanos = 0;             // 单次 call 最大墙钟耗时
    std::uint64_t coroutineWallNanos = 0;           // resumeCoroutine 累计墙钟耗时
    // Lua GC 统计（基于 lua_gc(LUA_GCCOUNT/LUA_GCCOUNTB) 与运行时主动全量回收）：
    std::uint64_t gcCurrentBytes = 0;               // 当前 Lua GC 统计内存（KB*1024 + 余字节）
    std::uint64_t gcPeakBytes = 0;                  // 观测到的 GC 内存峰值
    std::uint64_t gcFullCollections = 0;            // 运行时主动全量回收次数（错误恢复/collectGarbage）
    std::uint64_t gcScriptCollections = 0;          // 脚本调用 collectgarbage 的次数（任意选项）
    std::uint64_t gcLastFreedBytes = 0;             // 最近一次运行时主动全量回收释放字节数
    std::uint64_t gcTotalFreedBytes = 0;            // 运行时主动全量回收累计释放字节数
    // 协程统计：
    std::uint64_t coroutineResumes = 0;             // resumeCoroutine 次数
    std::uint64_t coroutineErrors = 0;              // resumeCoroutine 失败/预算命中次数
};

// 脚本执行 Profiler 条目：按 execute 的 chunkName / call 的函数名 / coroutine 名称聚合。
// 需要先调用 setExecutionProfilingEnabled(true)（默认关闭）；resetStats 不清空此表，
// 使用 resetExecutionProfile() 单独清空。
struct LuaExecutionProfileEntry {
    std::string name;
    std::uint64_t calls = 0;
    std::uint64_t errors = 0;
    std::uint64_t totalNanos = 0;
    std::uint64_t maxNanos = 0;
    std::uint64_t lastNanos = 0;
    std::uint64_t instructions = 0; // 估算指令数（仅预算 count hook 启用期间累计，误差见文件头）
};

class LuaScriptRuntime {
public:
    explicit LuaScriptRuntime(const LuaRuntimeConfig& config = {});
    ~LuaScriptRuntime();

    LuaScriptRuntime(const LuaScriptRuntime&) = delete;
    LuaScriptRuntime& operator=(const LuaScriptRuntime&) = delete;
    LuaScriptRuntime(LuaScriptRuntime&&) = delete;
    LuaScriptRuntime& operator=(LuaScriptRuntime&&) = delete;

    [[nodiscard]] bool initialize() noexcept;
    void shutdown() noexcept;
    [[nodiscard]] bool isInitialized() const noexcept;
    [[nodiscard]] const LuaRuntimeConfig& getConfig() const noexcept;
    [[nodiscard]] std::string getVersion() const;
    // JIT 引擎实际状态：带指令预算的调用执行期间临时为 false，结束后恢复。
    [[nodiscard]] bool isJitEnabled() const noexcept;
    // 切换 JIT 引擎；luaJIT_setmode 失败时不改变实际状态并写 LastError；
    // 指令预算生效期间调用会被拒绝（写 LastError，不切换）。
    void setJitEnabled(bool enabled) noexcept;

    // 注册宿主函数：name 为空/含 NUL 时返回 E_INVALIDARG；重复注册覆盖旧回调。
    // tableName 为空时注册为 Lua 全局函数；否则注册到全局表 tableName.name。
    // tableName 支持点分命名空间路径（例如 "g2e.object"）：缺失的中间表会按需创建，
    // 已有表保持原引用（不会清空同命名空间下已注册的其它函数）。
    HRESULT registerHostFunction(const std::string& name, LuaHostCallback callback);
    HRESULT registerHostFunction(const std::string& tableName, const std::string& name,
                                 LuaHostCallback callback);
    // 按全名注销宿主函数（"name" 或 "g2e.object.name"；按最后一个点拆分表路径）。
    bool unregisterHostFunction(const std::string& name);

    HRESULT setGlobal(const std::string& name, const LuaValue& value);
    HRESULT getGlobal(const std::string& name, LuaValue& outValue) const;
    [[nodiscard]] bool hasFunction(const std::string& name) const;
    // tableName 同样支持点分命名空间路径（如 "g2e.object"）。
    [[nodiscard]] bool hasTableFunction(const std::string& tableName,
                                        const std::string& name) const;

    // 受管理的 Lua registry 引用（复杂值：table/function/userdata 等不转 C++ 对象）：
    //   * getGlobalReference 捕获全局变量到引用（缺失的全局捕获为 Nil 类型引用）；
    //   * setGlobalFromReference 把引用写回全局；仅接受本运行时的有效引用，
    //     引用失效或来自其它运行时返回 E_INVALIDARG。
    HRESULT getGlobalReference(const std::string& name, LuaRegistryReference& outRef);
    HRESULT setGlobalFromReference(const std::string& name, const LuaRegistryReference& ref);

    // 读取/执行源码。失败时返回负 HRESULT，LastError 包含 Lua 诊断（含 chunk/行号）。
    HRESULT execute(const std::string& source, const std::string& chunkName = "chunk",
                    LuaValue* resultOut = nullptr);
    HRESULT loadFile(const std::string& path, const std::string& chunkName = {},
                     LuaValue* resultOut = nullptr);
    HRESULT call(const std::string& functionName, const std::vector<LuaValue>& args = {},
                 LuaValue* resultOut = nullptr);

    [[nodiscard]] const std::string& getLastError() const noexcept;
    [[nodiscard]] const LuaRuntimeStats& getStats() const noexcept;
    void resetStats() noexcept;

    // 宿主函数分派耗时剖析（诊断用，默认关闭）：开启后每次宿主函数分派累计查找/拷贝/回调
    // 的 steady_clock 纳秒耗时到 LuaRuntimeStats::hostFunction*Nanos（计时本身有少量开销，
    // 适合看数量级与占比，不适合亚百纳秒精度；关闭时不读取时钟）。开关状态不受 resetStats 影响，
    // 不改变任何分派语义。
    void setHostFunctionProfilingEnabled(bool enabled) noexcept;
    [[nodiscard]] bool isHostFunctionProfilingEnabled() const noexcept;

    // 主动执行一次 Lua 全量 GC（lua_gc(LUA_GCCOLLECT)），返回释放的字节数（未初始化返回 0）；
    // 计入 gcFullCollections/gcLastFreedBytes/gcTotalFreedBytes 并刷新 GC 快照。
    std::uint64_t collectGarbage() noexcept;

    // 脚本执行 Profiler（诊断用，默认关闭）：开启后按 chunk/函数/协程名聚合墙钟耗时、
    // 调用次数、错误次数与估算指令数；getExecutionProfile() 按 totalNanos 降序返回快照。
    void setExecutionProfilingEnabled(bool enabled) noexcept;
    [[nodiscard]] bool isExecutionProfilingEnabled() const noexcept;
    void resetExecutionProfile() noexcept;
    [[nodiscard]] std::vector<LuaExecutionProfileEntry> getExecutionProfile() const;
    [[nodiscard]] LuaExecutionProfileEntry getExecutionProfileEntry(const std::string& name) const;

    // 宿主驱动协程：从全局函数 / LuaRegistryReference（必须为本运行时的函数引用）创建；
    // 每次 resume 独立应用指令/墙钟/宿主调用预算，yield 值或最终返回值写入 resultOut。
    // 协程死亡后再次 resume 返回 E_FAIL；跨运行时/失效引用返回 E_INVALIDARG。
    HRESULT createCoroutine(const std::string& functionName, LuaCoroutine& outCoroutine);
    HRESULT createCoroutineFromReference(const LuaRegistryReference& functionRef,
                                         LuaCoroutine& outCoroutine);
    HRESULT resumeCoroutine(LuaCoroutine& coroutine,
                            const std::vector<LuaValue>& args = {},
                            LuaValue* resultOut = nullptr);
    [[nodiscard]] LuaCoroutineStatus getCoroutineStatus(const LuaCoroutine& coroutine) const noexcept;

    // 宿主侧读取 UTF-8 源文件（供 gameplay mod / ABI 复用），带 maxBytes 限制。
    static HRESULT readSourceFile(const std::string& path, std::string& outSource,
                                  std::size_t maxBytes = 0);

private:
    friend class LuaCallArguments;
    struct Impl;
    std::unique_ptr<Impl> ImplPtr;

    HRESULT executeImpl(const std::string& source, const std::string& chunkName,
                        LuaValue* resultOut, bool countAsScript);
};

} // namespace script
} // namespace G2E

#endif // GENSOKYO_GENERAL_ENGINE_SCRIPT_LUA_SCRIPT_RUNTIME_HEADER

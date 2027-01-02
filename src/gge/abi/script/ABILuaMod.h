#pragma once

#include "abi/handle.h"

// G2E::script::LuaGameplayMod 的 C ABI。
//
// 句柄所有权：abiLuaModCreate/abiLuaModCreateWithConfig/abiLuaModCreateWithProfile 返回 Owned
// 句柄，使用结束必须调用 abiLuaModDestroy；状态/统计查询对无效句柄安全降级并写入 LastError。
// 所有字符串均为 UTF-8；返回 const char* 的 getter 使用 ABI 线程局部缓冲，调用方须立即复制。
// 权限：本配置面向不可信 Mod，不提供 enableDebug / enableFfi 开关（LuaRuntimeConfig 中二者恒为
// false）；FFI 属于可信插件权限，不得作为普通 Mod 配置暴露。
// 资源默认：不可信 Mod 路径默认 Sandboxed 档（Lua 分配器内存 32 MiB + 每次调用 1,000,000 条
// 字节码指令预算）；内存预算不是进程级内存限制，指令预算不限制 C 函数/宿主回调耗时。

typedef struct ABILuaModConfig {
    std::uint32_t structSize; // 必须为 sizeof(ABILuaModConfig)
    std::uint32_t reserved0;
    // 0 = 使用 Sandboxed 默认上限（32 MiB）；非 0 为显式 Lua 分配器内存上限。
    // 必须 <= INT64_MAX；最高位为 1（通常是负数强转）视为非法参数。
    std::uint64_t maxMemoryBytes;
    // 0 = 使用 Sandboxed 默认上限（1,000,000 条）；非 0 为每次 execute/call 的指令硬上限。
    // 必须 <= INT64_MAX；最高位为 1（通常是负数强转）视为非法参数。
    std::uint64_t maxInstructionsPerCall;
    // 0 = 使用默认上限（4 MiB）；非 0 为显式源码大小上限（必须 <= INT32_MAX）。
    std::uint32_t maxSourceBytes;
    std::uint8_t enableJit;
    std::uint8_t enableFileLoader;
    std::uint8_t enableDynamicCode;
    std::uint8_t reserved1;
} ABILuaModConfig;

typedef struct ABILuaModStats {
    std::int32_t result;      // ABI_OK(0) 或负 ABIErrorCode
    std::uint32_t state;      // G2E::script::LuaModState
    std::uint64_t loadCount;
    std::uint64_t loadFailureCount;
    std::uint64_t reloadCount;
    std::uint64_t reloadFailureCount;
    std::uint64_t startCount;
    std::uint64_t stopCount;
    std::uint64_t updateCount;
    std::uint64_t eventCalls;
    std::uint64_t scriptEmittedEvents;
    std::uint64_t hookCalls;
    std::uint64_t hookErrors;
    std::uint64_t logCount;
    std::uint64_t currentMemoryBytes;
    std::uint64_t peakMemoryBytes;
    std::uint64_t memoryLimitFailures;
    std::uint64_t runtimeCalls;
    std::uint64_t runtimeCallErrors;
    // 执行预算/墙钟/GC/协程统计（追加在末尾，对应 LuaRuntimeStats）。
    std::uint64_t instructionsExecuted;
    std::uint64_t instructionLimitHits;
    std::uint64_t hostCallLimitHits;
    std::uint64_t wallTimeLimitHits;
    std::uint64_t totalExecutionNanos;
    std::uint64_t lastExecutionNanos;
    std::uint64_t maxExecutionNanos;
    std::uint64_t executeWallNanos;
    std::uint64_t callWallNanos;
    std::uint64_t lastCallWallNanos;
    std::uint64_t maxCallWallNanos;
    std::uint64_t gcCurrentBytes;
    std::uint64_t gcPeakBytes;
    std::uint64_t gcFullCollections;
    std::uint64_t gcScriptCollections;
    std::uint64_t gcLastFreedBytes;
    std::uint64_t gcTotalFreedBytes;
    std::uint64_t coroutineResumes;
    std::uint64_t coroutineErrors;
    std::uint64_t coroutineWallNanos;
    // g2e.object/scene/resource/input 域 API 统计（追加在末尾，对应 LuaGameplayModStats）。
    std::uint64_t gameplayDomainCalls;
    std::uint64_t gameplayHostCalls;
    std::uint64_t gameplayHostUnavailable;
} ABILuaModStats;

// 脚本执行 Profiler 条目（对应 LuaExecutionProfileEntry；需要先开启执行 Profiler）。
typedef struct ABILuaProfileEntryStats {
    std::int32_t result;      // ABI_OK(0) 或负 ABIErrorCode
    std::uint32_t reserved;
    std::uint64_t calls;
    std::uint64_t errors;
    std::uint64_t totalNanos;
    std::uint64_t maxNanos;
    std::uint64_t lastNanos;
    std::uint64_t instructions;
} ABILuaProfileEntryStats;

// ---------------------------------------------------------------- Lua g2e 域 API 宿主桥接（3.4）
//
// 设计边界：Lua 不直接操作引擎内部对象，也不接触裸 C++ 指针。g2e.object/scene/resource/input
// 只把对象 ID 字符串/资源键/场景 ID/动作名与数值/布尔转发给宿主桥接；宿主负责把 gameplay
// 对象 ID 解析为 ABI Handle 并在引擎内访问原生对象（Haxe 默认实现为 G2EEngineGameplayBridge）。
// 回调在 Lua 调用线程上同步执行；布尔结果以 1.0/0.0 返回；未安装桥接时域 API 返回
// false/0/空串/nil 的安全默认。FFI 仍不对普通 Gameplay Mod 开放（仅可信插件权限）。

enum ABILuaHostDomain {
    ABILUA_HOST_DOMAIN_OBJECT = 0,
    ABILUA_HOST_DOMAIN_RESOURCE = 1,
    ABILUA_HOST_DOMAIN_SCENE = 2,
    ABILUA_HOST_DOMAIN_INPUT = 3,
    // Shared Gameplay Context: base g2e API (log/emit/data/capability/permission) delegates
    // to the language-neutral G2EGameplayContext so Haxe and Lua share one authoritative state.
    ABILUA_HOST_DOMAIN_SHARED = 4
};

enum ABILuaHostSharedMethod {
    ABILUA_HOST_SHARED_LOG = 1,
    ABILUA_HOST_SHARED_EMIT = 2,
    ABILUA_HOST_SHARED_DATA_SET_NIL = 10,
    ABILUA_HOST_SHARED_DATA_SET_BOOL = 11,
    ABILUA_HOST_SHARED_DATA_SET_NUMBER = 12,
    ABILUA_HOST_SHARED_DATA_SET_STRING = 13,
    ABILUA_HOST_SHARED_DATA_GET_TYPE = 14,
    ABILUA_HOST_SHARED_DATA_GET_BOOL = 15,
    ABILUA_HOST_SHARED_DATA_GET_NUMBER = 16,
    ABILUA_HOST_SHARED_DATA_GET_STRING = 17, // uses ABILuaModHostKeyTextCall
    ABILUA_HOST_SHARED_DATA_HAS = 18,
    ABILUA_HOST_SHARED_DATA_REMOVE = 19,
    ABILUA_HOST_SHARED_DATA_CLEAR = 20,
    ABILUA_HOST_SHARED_CAPABILITY_HAS = 30,
    ABILUA_HOST_SHARED_CAPABILITY_ADD = 31,
    ABILUA_HOST_SHARED_CAPABILITY_REMOVE = 32,
    ABILUA_HOST_SHARED_CAPABILITY_LIST = 33, // uses ABILuaModHostKeyTextCall
    ABILUA_HOST_SHARED_PERMISSION_CHECK = 40,
    ABILUA_HOST_SHARED_PERMISSION_HAS = 41,
    ABILUA_HOST_SHARED_PERMISSION_GRANT = 42,
    ABILUA_HOST_SHARED_PERMISSION_REVOKE = 43,
    ABILUA_HOST_SHARED_PERMISSION_SET = 44,
    ABILUA_HOST_SHARED_PERMISSION_LIST = 45 // uses ABILuaModHostKeyTextCall
};

enum ABILuaHostObjectMethod {
    ABILUA_HOST_OBJECT_EXISTS = 1,
    ABILUA_HOST_OBJECT_GET_X = 2,
    ABILUA_HOST_OBJECT_GET_Y = 3,
    ABILUA_HOST_OBJECT_GET_WIDTH = 4,
    ABILUA_HOST_OBJECT_GET_HEIGHT = 5,
    ABILUA_HOST_OBJECT_SET_POSITION = 6,
    ABILUA_HOST_OBJECT_SET_SIZE = 7,
    ABILUA_HOST_OBJECT_SET_ACTIVE = 8,
    ABILUA_HOST_OBJECT_SET_VISIBLE = 9,
    ABILUA_HOST_OBJECT_DESTROY = 10
};

enum ABILuaHostResourceMethod {
    ABILUA_HOST_RESOURCE_EXISTS = 1,
    ABILUA_HOST_RESOURCE_ACQUIRE = 2,
    ABILUA_HOST_RESOURCE_RELEASE = 3,
    ABILUA_HOST_RESOURCE_LOAD_TEXTURE = 4
};

enum ABILuaHostSceneMethod {
    ABILUA_HOST_SCENE_GET_CURRENT = 1, // 走 ABILuaModHostTextCall
    ABILUA_HOST_SCENE_SWITCH = 2
};

enum ABILuaHostInputMethod {
    ABILUA_HOST_INPUT_KEY_DOWN = 1,
    ABILUA_HOST_INPUT_KEY_PRESSED = 2,
    ABILUA_HOST_INPUT_KEY_RELEASED = 3,
    ABILUA_HOST_INPUT_MOUSE_DOWN = 4,
    ABILUA_HOST_INPUT_MOUSE_PRESSED = 5,
    ABILUA_HOST_INPUT_MOUSE_RELEASED = 6,
    ABILUA_HOST_INPUT_MOUSE_X = 7,
    ABILUA_HOST_INPUT_MOUSE_Y = 8,
    ABILUA_HOST_INPUT_ACTION_PRESSED = 9
};

// 通用域调用：text0/text1 始终为有效 UTF-8 指针（缺失时为 ""）；number0/number1 为数值参数
// （对象坐标/尺寸、按键/鼠标码、布尔 1.0/0.0）；返回值为数值结果，布尔结果用 1.0/0.0。
typedef double (GENSOKYO_ABI_CALL *ABILuaModHostCall)(
    ABIHandle userData, std::uint32_t domain, std::uint32_t method,
    const char* text0, const char* text1, double number0, double number1);
// 文本结果（当前场景 ID）：返回 UTF-8 指针，仅在回调返回前有效（原生侧立即复制成字符串；
// 返回 NULL 视为空串）。
typedef const char* (GENSOKYO_ABI_CALL *ABILuaModHostTextCall)(
    ABIHandle userData, std::uint32_t domain, std::uint32_t method);
// 带 key 的文本结果（共享 blackboard 字符串读取、capability/permission 列表）：返回 UTF-8
// 指针，仅在回调返回前有效（原生侧立即复制；返回 NULL 视为空串）。
typedef const char* (GENSOKYO_ABI_CALL *ABILuaModHostKeyTextCall)(
    ABIHandle userData, std::uint32_t domain, std::uint32_t method, const char* key);

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle abiLuaModCreate() noexcept;
GENSOKYO_ABI_EXPORT ABIHandle abiLuaModCreateWithConfig(const ABILuaModConfig* config) noexcept;
// 按运行配置档创建（值对应 G2E::script::LuaRuntimeProfile）：
//   0 = Sandboxed（默认；32 MiB Lua 内存 + 每次调用 1,000,000 条指令预算）
//   1 = Trusted（128 MiB + 10,000,000 条）
//   2 = Native（原生插件；不设内存/指令/源码上限，Lua 沙箱不作安全边界）
// 任何配置档都不会自动打开 io/os/package/debug/ffi 等高权限库；非法档返回无效句柄。
GENSOKYO_ABI_EXPORT ABIHandle abiLuaModCreateWithProfile(std::uint32_t profile) noexcept;
// 自定义权限开关与资源预算创建（0 = 使用 Sandboxed 默认上限）：
// maxMemoryBytes / maxInstructionsPerCall 必须 <= INT64_MAX（最高位为 1 视为负数强转，拒绝），
// maxSourceBytes 必须 <= INT32_MAX；参数非法时写入 INVALID_ARGUMENT 并返回无效句柄。
GENSOKYO_ABI_EXPORT ABIHandle abiLuaModCreateWithOptions(std::uint8_t enableJit,
                                                         std::uint8_t enableFileLoader,
                                                         std::uint8_t enableDynamicCode,
                                                         std::uint64_t maxMemoryBytes,
                                                         std::uint64_t maxInstructionsPerCall,
                                                         std::uint32_t maxSourceBytes) noexcept;
// 与 abiLuaModCreateWithOptions 相同，但额外控制：
//   * maxHostCallsPerCall：每次 execute/call/resumeCoroutine 允许的宿主函数调用次数上限；
//     0 表示使用 Sandboxed 默认上限（100,000）；必须 <= INT64_MAX；
//   * maxWallTimePerCallNanos：软墙钟时间预算（纳秒）；0 表示使用默认（0=只统计不限制）；
//     必须 <= INT64_MAX。注意该预算只在 count hook/宿主函数边界检查，不能中断单条
//     C 函数或阻塞的宿主回调（指令预算同样不能替代时间预算）。
GENSOKYO_ABI_EXPORT ABIHandle abiLuaModCreateWithExecutionBudget(std::uint8_t enableJit,
                                                                 std::uint8_t enableFileLoader,
                                                                 std::uint8_t enableDynamicCode,
                                                                 std::uint64_t maxMemoryBytes,
                                                                 std::uint64_t maxInstructionsPerCall,
                                                                 std::uint32_t maxSourceBytes,
                                                                 std::uint64_t maxWallTimePerCallNanos,
                                                                 std::uint64_t maxHostCallsPerCall) noexcept;
GENSOKYO_ABI_EXPORT void      abiLuaModDestroy(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiLuaModIsValid(ABIHandle mod) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiLuaModLoadSource(ABIHandle mod, const char* source,
                                                      std::uint32_t sourceLength,
                                                      const char* sourceName) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModLoadFile(ABIHandle mod, const char* path,
                                                   const char* sourceName) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModStart(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModUpdate(ABIHandle mod, double deltaSeconds) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModEmitEvent(ABIHandle mod, const char* name,
                                                    const char* payload) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModStop(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModReloadSource(ABIHandle mod, const char* source,
                                                       std::uint32_t sourceLength,
                                                       const char* sourceName) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModReloadFile(ABIHandle mod, const char* path,
                                                     const char* sourceName) noexcept;

GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetState(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT ABILuaModStats abiLuaModGetStats(ABIHandle mod) noexcept;
// 线程局部 UTF-8 缓冲，返回最近一次失败描述（成功/无效句柄返回空串）。
GENSOKYO_ABI_EXPORT const char* abiLuaModGetLastError(ABIHandle mod) noexcept;

// 每个事件/日志条目带单调递增序列号（从 1 开始，历史淘汰与 Clear 均不回退），
// 增量同步应保存最后同步的序列号并用 Get*CountSince 查询之后新增的数量：
// 历史达到 4096 上限后数组长度不再变化，不能用长度作为同步游标。
GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetEventCount(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiLuaModGetEventSequence(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetEventCountSince(ABIHandle mod, std::uint64_t afterSequence) noexcept;
GENSOKYO_ABI_EXPORT const char* abiLuaModGetEventName(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT const char* abiLuaModGetEventPayload(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT void abiLuaModClearEvents(ABIHandle mod) noexcept;

GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetLogCount(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiLuaModGetLogSequence(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetLogCountSince(ABIHandle mod, std::uint64_t afterSequence) noexcept;
GENSOKYO_ABI_EXPORT const char* abiLuaModGetLogMessage(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetLogLevel(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT void abiLuaModClearLogs(ABIHandle mod) noexcept;

// 主动执行一次 Lua 全量 GC，返回释放字节数（无效句柄/失败返回 0）。
GENSOKYO_ABI_EXPORT std::uint64_t abiLuaModCollectGarbage(ABIHandle mod) noexcept;

// 脚本执行 Profiler（诊断用，默认关闭）：按 execute chunk / call 函数名 / coroutine 名称聚合。
// 条目按 totalNanos 降序排列；索引/句柄无效时安全降级并写入 LastError。
GENSOKYO_ABI_EXPORT std::uint8_t abiLuaModSetExecutionProfiling(ABIHandle mod, std::uint8_t enabled) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiLuaModIsExecutionProfilingEnabled(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiLuaModGetProfileEntryCount(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT const char* abiLuaModGetProfileEntryName(ABIHandle mod, std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT ABILuaProfileEntryStats abiLuaModGetProfileEntryStats(ABIHandle mod,
                                                                             std::uint32_t index) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModResetExecutionProfile(ABIHandle mod) noexcept;

// 安装/清除 Lua g2e.object/scene/resource/input 的宿主桥接（见上方回调/枚举说明）：
//   * call / sceneIdCall 均可为 NULL（对应能力返回安全默认）；两者都为 NULL 等价清除；
//   * userData 原样传回回调（Haxe 适配器用作会话 ID）；重复设置覆盖旧桥接；
//   * 回调失败/未设置时域 API 返回 false/0/空串/nil，不抛 Lua 错误。
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModSetGameplayHost(ABIHandle mod, ABILuaModHostCall call,
                                                          ABILuaModHostTextCall sceneIdCall,
                                                          ABIHandle userData) noexcept;
// Extended host bridge: additionally installs shared Gameplay Context callbacks (base g2e API
// log/emit/data/capability/permission) and a keyed text callback for string values/lists.
// When callbacks are present, Lua base APIs delegate to the shared context instead of maintaining
// a second local blackboard/log/event copy. All callbacks are optional; if all are NULL this
// clears the bridge like abiLuaModSetGameplayHost.
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModSetGameplayHostEx(
    ABIHandle mod, ABILuaModHostCall call, ABILuaModHostTextCall sceneIdCall,
    ABILuaModHostKeyTextCall keyTextCall, ABIHandle userData) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiLuaModClearGameplayHost(ABIHandle mod) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiLuaModHasGameplayHost(ABIHandle mod) noexcept;
}

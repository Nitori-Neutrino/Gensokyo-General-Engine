package gge.abi.script;

/**
 * `src/gge/abi/script/ABILuaMod.h` 的 Haxe 绑定 —— 原生 LuaJIT Gameplay Mod。
 *
 * 句柄所有权：`create*` 返回 Owned 句柄，用完必须 `destroy()`。
 * 字符串返回值使用 ABI 线程局部 UTF-8 缓冲，Haxe 侧会立即复制为 String。
 */
/**
 * g2e 域 API（object/scene/resource/input）宿主桥接的通用调用回调。
 *
 * 参数：`(userData, domain, method, text0, text1, number0, number1)`；
 * 返回数值结果，布尔结果用 1.0/0.0。domain/method 常量见 `LuaGameplayAdapter` 与 ABILuaMod.h。
 */
typedef ABILuaModHostCall = cpp.Callable<cpp.UInt64->cpp.UInt32->cpp.UInt32->cpp.ConstCharStar->cpp.ConstCharStar->Float->Float->Float>;

/** g2e 场景 ID 文本结果回调（`g2e.scene.getCurrent`）；返回的指针在回调返回前有效。 */
typedef ABILuaModHostTextCall = cpp.Callable<cpp.UInt64->cpp.UInt32->cpp.UInt32->cpp.ConstCharStar>;

/** 带 key 的共享上下文文本结果回调（blackboard 字符串、capability/permission 列表）。 */
typedef ABILuaModHostKeyTextCall = cpp.Callable<cpp.UInt64->cpp.UInt32->cpp.UInt32->cpp.ConstCharStar->cpp.ConstCharStar>;

@:include("abi/script/ABILuaMod.h")
extern class ABILuaMod {
    @:native("abiLuaModCreate")
    static function create():cpp.UInt64;

    /** 按运行配置档创建（0=Sandboxed，1=Trusted，2=Native；见 G2E::script::LuaRuntimeProfile）。 */
    @:native("abiLuaModCreateWithProfile")
    static function createWithProfile(profile:cpp.UInt32):cpp.UInt64;

    /** 0 的内存/指令/源码参数表示使用 Sandboxed 默认上限（不再表示不限制）。 */
    @:native("abiLuaModCreateWithOptions")
    static function createWithOptions(enableJit:Bool, enableFileLoader:Bool, enableDynamicCode:Bool,
        maxMemoryBytes:cpp.UInt64, maxInstructionsPerCall:cpp.UInt64,
        maxSourceBytes:cpp.UInt32):cpp.UInt64;

    /**
     * 带执行预算的创建入口：额外设置每次调用宿主函数次数上限与软墙钟时间预算；
     * 0 表示使用 Sandboxed 默认值（宿主调用默认 100,000；墙钟默认 0=只统计不限制）。
     */
    @:native("abiLuaModCreateWithExecutionBudget")
    static function createWithExecutionBudget(enableJit:Bool, enableFileLoader:Bool, enableDynamicCode:Bool,
        maxMemoryBytes:cpp.UInt64, maxInstructionsPerCall:cpp.UInt64, maxSourceBytes:cpp.UInt32,
        maxWallTimePerCallNanos:cpp.UInt64, maxHostCallsPerCall:cpp.UInt64):cpp.UInt64;

    @:native("abiLuaModDestroy")
    static function destroy(mod:cpp.UInt64):Void;

    @:native("abiLuaModIsValid")
    static function isValid(mod:cpp.UInt64):Bool;

    @:native("abiLuaModLoadSource")
    static function loadSource(mod:cpp.UInt64, source:cpp.ConstCharStar, sourceLength:cpp.UInt32,
        sourceName:cpp.ConstCharStar):Int;

    @:native("abiLuaModLoadFile")
    static function loadFile(mod:cpp.UInt64, path:cpp.ConstCharStar,
        sourceName:cpp.ConstCharStar):Int;

    @:native("abiLuaModStart")
    static function start(mod:cpp.UInt64):Int;

    @:native("abiLuaModUpdate")
    static function update(mod:cpp.UInt64, deltaSeconds:Float):Int;

    @:native("abiLuaModEmitEvent")
    static function emitEvent(mod:cpp.UInt64, name:cpp.ConstCharStar,
        payload:cpp.ConstCharStar):Int;

    @:native("abiLuaModStop")
    static function stop(mod:cpp.UInt64):Int;

    @:native("abiLuaModReloadSource")
    static function reloadSource(mod:cpp.UInt64, source:cpp.ConstCharStar,
        sourceLength:cpp.UInt32, sourceName:cpp.ConstCharStar):Int;

    @:native("abiLuaModReloadFile")
    static function reloadFile(mod:cpp.UInt64, path:cpp.ConstCharStar,
        sourceName:cpp.ConstCharStar):Int;

    @:native("abiLuaModGetState")
    static function getState(mod:cpp.UInt64):cpp.UInt32;

    @:native("abiLuaModGetStats")
    static function getStats(mod:cpp.UInt64):ABILuaModStats;

    @:native("abiLuaModGetLastError")
    static function getLastError(mod:cpp.UInt64):cpp.ConstCharStar;

    @:native("abiLuaModGetEventCount")
    static function getEventCount(mod:cpp.UInt64):cpp.UInt32;

    @:native("abiLuaModGetEventSequence")
    static function getEventSequence(mod:cpp.UInt64, index:cpp.UInt32):cpp.UInt64;

    @:native("abiLuaModGetEventCountSince")
    static function getEventCountSince(mod:cpp.UInt64, afterSequence:cpp.UInt64):cpp.UInt32;

    @:native("abiLuaModGetEventName")
    static function getEventName(mod:cpp.UInt64, index:cpp.UInt32):cpp.ConstCharStar;

    @:native("abiLuaModGetEventPayload")
    static function getEventPayload(mod:cpp.UInt64, index:cpp.UInt32):cpp.ConstCharStar;

    @:native("abiLuaModClearEvents")
    static function clearEvents(mod:cpp.UInt64):Void;

    @:native("abiLuaModGetLogCount")
    static function getLogCount(mod:cpp.UInt64):cpp.UInt32;

    @:native("abiLuaModGetLogSequence")
    static function getLogSequence(mod:cpp.UInt64, index:cpp.UInt32):cpp.UInt64;

    @:native("abiLuaModGetLogCountSince")
    static function getLogCountSince(mod:cpp.UInt64, afterSequence:cpp.UInt64):cpp.UInt32;

    @:native("abiLuaModGetLogMessage")
    static function getLogMessage(mod:cpp.UInt64, index:cpp.UInt32):cpp.ConstCharStar;

    @:native("abiLuaModGetLogLevel")
    static function getLogLevel(mod:cpp.UInt64, index:cpp.UInt32):cpp.UInt32;

    @:native("abiLuaModClearLogs")
    static function clearLogs(mod:cpp.UInt64):Void;

    /** 主动执行一次 Lua 全量 GC，返回释放字节数（失败/无效句柄返回 0）。 */
    @:native("abiLuaModCollectGarbage")
    static function collectGarbage(mod:cpp.UInt64):cpp.UInt64;

    /** 脚本执行 Profiler：开启/关闭并按 chunk/函数名聚合墙钟耗时与调用次数。 */
    @:native("abiLuaModSetExecutionProfiling")
    static function setExecutionProfiling(mod:cpp.UInt64, enabled:Bool):Bool;

    @:native("abiLuaModIsExecutionProfilingEnabled")
    static function isExecutionProfilingEnabled(mod:cpp.UInt64):Bool;

    @:native("abiLuaModGetProfileEntryCount")
    static function getProfileEntryCount(mod:cpp.UInt64):cpp.UInt32;

    @:native("abiLuaModGetProfileEntryName")
    static function getProfileEntryName(mod:cpp.UInt64, index:cpp.UInt32):cpp.ConstCharStar;

    @:native("abiLuaModGetProfileEntryStats")
    static function getProfileEntryStats(mod:cpp.UInt64, index:cpp.UInt32):ABILuaProfileEntryStats;

    @:native("abiLuaModResetExecutionProfile")
    static function resetExecutionProfile(mod:cpp.UInt64):Int;

    /** 安装 g2e.object/scene/resource/input 域 API 的宿主桥接；userData 原样传回回调。 */
    @:native("abiLuaModSetGameplayHost")
    static function setGameplayHost(mod:cpp.UInt64, call:ABILuaModHostCall,
        sceneIdCall:ABILuaModHostTextCall, userData:cpp.UInt64):Int;

    /** 扩展桥接：同时安装共享 Gameplay Context 基础 API（log/emit/data/capability/permission）回调。 */
    @:native("abiLuaModSetGameplayHostEx")
    static function setGameplayHostEx(mod:cpp.UInt64, call:ABILuaModHostCall,
        sceneIdCall:ABILuaModHostTextCall, keyTextCall:ABILuaModHostKeyTextCall,
        userData:cpp.UInt64):Int;

    @:native("abiLuaModClearGameplayHost")
    static function clearGameplayHost(mod:cpp.UInt64):Int;

    @:native("abiLuaModHasGameplayHost")
    static function hasGameplayHost(mod:cpp.UInt64):Bool;
}

@:include("abi/script/ABILuaMod.h")
@:native("ABILuaModStats")
@:structAccess
extern class ABILuaModStats {
    public var result:Int;
    public var state:cpp.UInt32;
    public var loadCount:cpp.UInt64;
    public var loadFailureCount:cpp.UInt64;
    public var reloadCount:cpp.UInt64;
    public var reloadFailureCount:cpp.UInt64;
    public var startCount:cpp.UInt64;
    public var stopCount:cpp.UInt64;
    public var updateCount:cpp.UInt64;
    public var eventCalls:cpp.UInt64;
    public var scriptEmittedEvents:cpp.UInt64;
    public var hookCalls:cpp.UInt64;
    public var hookErrors:cpp.UInt64;
    public var logCount:cpp.UInt64;
    public var currentMemoryBytes:cpp.UInt64;
    public var peakMemoryBytes:cpp.UInt64;
    public var memoryLimitFailures:cpp.UInt64;
    public var runtimeCalls:cpp.UInt64;
    public var runtimeCallErrors:cpp.UInt64;
    public var instructionsExecuted:cpp.UInt64;
    public var instructionLimitHits:cpp.UInt64;
    public var hostCallLimitHits:cpp.UInt64;
    public var wallTimeLimitHits:cpp.UInt64;
    public var totalExecutionNanos:cpp.UInt64;
    public var lastExecutionNanos:cpp.UInt64;
    public var maxExecutionNanos:cpp.UInt64;
    public var executeWallNanos:cpp.UInt64;
    public var callWallNanos:cpp.UInt64;
    public var lastCallWallNanos:cpp.UInt64;
    public var maxCallWallNanos:cpp.UInt64;
    public var gcCurrentBytes:cpp.UInt64;
    public var gcPeakBytes:cpp.UInt64;
    public var gcFullCollections:cpp.UInt64;
    public var gcScriptCollections:cpp.UInt64;
    public var gcLastFreedBytes:cpp.UInt64;
    public var gcTotalFreedBytes:cpp.UInt64;
    public var coroutineResumes:cpp.UInt64;
    public var coroutineErrors:cpp.UInt64;
    public var coroutineWallNanos:cpp.UInt64;
    public var gameplayDomainCalls:cpp.UInt64;
    public var gameplayHostCalls:cpp.UInt64;
    public var gameplayHostUnavailable:cpp.UInt64;
}

@:include("abi/script/ABILuaMod.h")
@:native("ABILuaProfileEntryStats")
@:structAccess
extern class ABILuaProfileEntryStats {
    public var result:Int;
    public var reserved:cpp.UInt32;
    public var calls:cpp.UInt64;
    public var errors:cpp.UInt64;
    public var totalNanos:cpp.UInt64;
    public var maxNanos:cpp.UInt64;
    public var lastNanos:cpp.UInt64;
    public var instructions:cpp.UInt64;
}

package gge.engine.script;

import gge.abi.script.ABILuaMod;
import gge.abi.script.ABILuaMod.ABILuaModHostCall;
import gge.abi.script.ABILuaMod.ABILuaModHostTextCall;
import gge.abi.script.ABILuaMod.ABILuaModHostKeyTextCall;
import gge.abi.script.ABILuaMod.ABILuaModStats;
import gge.engine.internal.NativeHandle;

using cpp.NativeArray;

/**
 * Lua 运行配置档（数值与 C++ `G2E::script::LuaRuntimeProfile` 一致）。
 *
 * 说明：内存预算只约束 Lua 自定义分配器管理的内存（不是进程级内存限制）；
 * 指令预算只统计 Lua 字节码指令，不限制 C 函数/宿主回调内部的执行时间。
 */
enum abstract LuaRuntimeProfile(Int) from Int to Int {
    /** 普通 Gameplay Mod（默认）：32 MiB Lua 内存 + 每次调用 1,000,000 条字节码指令预算。 */
    var Sandboxed = 0;
    /** 可信脚本：128 MiB Lua 内存 + 每次调用 10,000,000 条字节码指令预算。 */
    var Trusted = 1;
    /** 原生插件：不设 Lua 内存/指令/源码默认上限，Lua 沙箱不再作为安全边界。 */
    var Native = 2;

    public static function fromValue(value:Int):LuaRuntimeProfile {
        return switch (value) {
            case 1: Trusted;
            case 2: Native;
            default: Sandboxed;
        };
    }

    public function toString():String {
        return switch (this) {
            case Trusted: 'trusted';
            case Native: 'native';
            default: 'sandboxed';
        };
    }
}

/** Lua Gameplay Mod 生命周期状态（数值与 C++ `G2E::script::LuaModState` 一致）。 */
enum abstract LuaModState(Int) from Int to Int {
    var Unloaded = 0;
    var Loaded = 1;
    var Started = 2;
    var Failed = 3;

    public static function fromValue(value:Int):LuaModState {
        return switch (value) {
            case 1: Loaded;
            case 2: Started;
            case 3: Failed;
            default: Unloaded;
        };
    }

    public function toString():String {
        return switch (this) {
            case Loaded: 'loaded';
            case Started: 'started';
            case Failed: 'failed';
            default: 'unloaded';
        };
    }
}

typedef LuaGameplayEvent = {
    /** 单调递增序列号（从 1 开始；历史淘汰与 clearEvents 不回退），用于增量同步。 */
    final sequence:cpp.UInt64;
    final name:String;
    final payload:String;
}

typedef LuaGameplayLogEntry = {
    /** 单调递增序列号（从 1 开始；历史淘汰与 clearLogs 不回退），用于增量同步。 */
    final sequence:cpp.UInt64;
    final level:Int;
    final message:String;
}

/** 脚本执行 Profiler 条目（按 execute chunk / call 函数名 / coroutine 名称聚合）。 */
typedef LuaExecutionProfileEntry = {
    final name:String;
    final calls:cpp.UInt64;
    final errors:cpp.UInt64;
    final totalNanos:cpp.UInt64;
    final maxNanos:cpp.UInt64;
    final lastNanos:cpp.UInt64;
    final instructions:cpp.UInt64;
}

/**
 * LuaJIT Gameplay Mod 的 Haxe 引擎包装（对应原生 `G2E::script::LuaGameplayMod`）。
 *
 * ```haxe
 * final mod = LuaGameplayMod.create();
 * mod.loadSource('function onUpdate(dt) g2e.emit("tick", dt) end');
 * mod.start();
 * mod.update(1 / 60);
 * mod.destroy();
 * ```
 *
 * 所有权：`create/createWithProfile/createWithOptions` 返回 Owned 句柄；`destroy()/dispose()`
 * 释放原生运行时。
 *
 * 资源限制：`create()` 默认使用 {@link LuaRuntimeProfile.Sandboxed} 档，启用 32 MiB Lua
 * 分配器内存上限、每次 execute/call 1,000,000 条字节码指令预算与 100,000 次宿主函数调用
 * 预算（不可信 Mod 的安全默认）；需要其它预算时使用 `createWithProfile(...)`。
 *
 * 重要区别：内存上限只约束 Lua 分配器（不是进程内存限制）；指令预算只统计 Lua 字节码
 * 指令调度次数，**不能限制单条 C 函数（如 string.rep）或宿主回调内部的执行时间，不能替代
 * 时间预算**。`createWithOptions` 可额外设置：
 *   * `maxWallTimePerCallNanos`：可选「软」墙钟预算，只在 count hook / 宿主函数边界检查，
 *     不能中断单条 C 函数或阻塞回调，只能在返回后的安全点中止后续 Lua 执行；
 *   * `maxHostCallsPerCall`：每次调用允许的宿主函数调用次数（超限返回 host call limit）；
 * 墙钟耗时始终统计在 `getStats().totalExecutionNanos/lastExecutionNanos/maxExecutionNanos`
 * 中；GC 压力可通过 `getStats().gc*` 与 `collectGarbage()` 诊断；`setExecutionProfilingEnabled`
 * 可定位具体 Lua 回调（如 onUpdate/onEvent）的耗时。沙箱内的 coroutine 表可用，宿主侧
 * 异步协程驱动作为 Runtime API 预留（详见 `LuaScriptRuntime.h`）。
 */
class LuaGameplayMod extends NativeHandle {
    function new(handle:cpp.UInt64, owned:Bool) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(target:cpp.UInt64):Bool {
        return ABILuaMod.isValid(target);
    }

    override function releaseNative(target:cpp.UInt64):Void {
        ABILuaMod.destroy(target);
    }

    /**
     * 显式释放 Lua Mod：先调用 stop（触发 onUnload / onShutdown 钩子），再销毁
     * 原生句柄并置 `handle = 0`。幂等；`destroy()` 是同一操作的兼容别名。
     */
    override public function dispose():Void {
        if (disposed) return;
        if (handle.toInt() != 0) {
            // stop 的返回值不改变释放语义：即使脚本钩子报错也必须继续销毁原生对象。
            ABILuaMod.stop(handle);
        }
        super.dispose();
    }

    /** 默认创建 Sandboxed 档运行时（自带内存与指令预算，不是无限制）。 */
    public static function create():LuaGameplayMod {
        final created = ABILuaMod.create();
        if (created.toInt() == 0) throw NativeHandle.formatLastError('LuaGameplayMod: 创建运行时失败');
        return new LuaGameplayMod(created, true);
    }

    /**
     * 按显式运行配置档创建运行时。
     * `Sandboxed` 为安全默认；`Trusted` 提高预算；`Native` 不设默认资源上限（仅限可信原生插件）。
     * 配置档只调整资源预算，不自动打开 io/os/package/debug/ffi 等高权限库。
     */
    public static function createWithProfile(profile:LuaRuntimeProfile):LuaGameplayMod {
        final raw:Int = profile;
        if (raw < 0 || raw > 2) {
            throw 'LuaGameplayMod: 无效的 LuaRuntimeProfile ($raw)';
        }
        final created = ABILuaMod.createWithProfile(cast raw);
        if (created.toInt() == 0) throw NativeHandle.formatLastError('LuaGameplayMod: 创建运行时失败');
        return new LuaGameplayMod(created, true);
    }

    /**
     * 自定义权限开关与资源预算创建（Sandboxed 基线）。
     *
     * 资源预算参数使用 64 位有符号整数 `cpp.Int64`（避免 32 位 `Int` 截断大数、以及负数直接
     * 转成巨大无符号数）：`maxMemoryBytes` / `maxInstructionsPerCall` / `maxWallTimePerCallNanos` /
     * `maxHostCallsPerCall` 必须为非负 64 位值，`maxSourceBytes` 必须为非负 32 位值（<= INT32_MAX）；
     * 传 0 表示使用 Sandboxed 默认上限（内存/指令/源码/Host 调用次数默认值；墙钟默认 0=只统计
     * 不限制）。负数或越界会抛出异常；C ABI 层同样校验（非法参数返回无效句柄）。
     * `maxWallTimePerCallNanos` 是软墙钟预算，只在 count hook/宿主函数边界检查，不能中断
     * 单条 C 函数或阻塞回调；需要不设资源上限请使用 `createWithProfile(LuaRuntimeProfile.Native)`。
     */
    public static function createWithOptions(enableJit:Bool = true, enableFileLoader:Bool = false,
            enableDynamicCode:Bool = false, maxMemoryBytes:cpp.Int64 = 0,
            maxInstructionsPerCall:cpp.Int64 = 0, maxSourceBytes:Int = 0,
            maxWallTimePerCallNanos:cpp.Int64 = 0,
            maxHostCallsPerCall:cpp.Int64 = 0):LuaGameplayMod {
        final memoryLimit:haxe.Int64 = maxMemoryBytes;
        final instructionLimit:haxe.Int64 = maxInstructionsPerCall;
        final wallLimit:haxe.Int64 = maxWallTimePerCallNanos;
        final hostCallLimit:haxe.Int64 = maxHostCallsPerCall;
        if (memoryLimit < 0 || instructionLimit < 0 || maxSourceBytes < 0 || wallLimit < 0 || hostCallLimit < 0) {
            throw 'LuaGameplayMod: 资源预算参数不能为负数'
                + ' (maxMemoryBytes=$maxMemoryBytes, maxInstructionsPerCall=$maxInstructionsPerCall,'
                + ' maxSourceBytes=$maxSourceBytes, maxWallTimePerCallNanos=$maxWallTimePerCallNanos,'
                + ' maxHostCallsPerCall=$maxHostCallsPerCall)';
        }
        final created = ABILuaMod.createWithExecutionBudget(enableJit, enableFileLoader, enableDynamicCode,
            cast maxMemoryBytes, cast maxInstructionsPerCall, cast maxSourceBytes,
            cast maxWallTimePerCallNanos, cast maxHostCallsPerCall);
        if (created.toInt() == 0) throw NativeHandle.formatLastError('LuaGameplayMod: 创建运行时失败');
        return new LuaGameplayMod(created, true);
    }

    public static function fromHandle(target:cpp.UInt64, owned:Bool = false):LuaGameplayMod {
        if (target.toInt() == 0 || !ABILuaMod.isValid(target)) throw 'LuaGameplayMod: 句柄无效';
        return new LuaGameplayMod(target, owned);
    }

    public function loadSource(source:String, sourceName:String = 'mod.lua'):Bool {
        if (handle.toInt() == 0 || source == null || sourceName == null) return false;
        final bytes = haxe.io.Bytes.ofString(source);
        return recordResult(ABILuaMod.loadSource(handle, cast bytes.getData().address(0), bytes.length, sourceName));
    }

    public function loadFile(path:String, sourceName:String = ''):Bool {
        if (handle.toInt() == 0 || path == null || path.length == 0) return false;
        return recordResult(ABILuaMod.loadFile(handle, path, sourceName));
    }

    public function start():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABILuaMod.start(handle));
    }

    public function update(deltaSeconds:Float):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABILuaMod.update(handle, deltaSeconds));
    }

    public function emitEvent(name:String, payload:String = ''):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0) return false;
        return recordResult(ABILuaMod.emitEvent(handle, name, payload == null ? '' : payload));
    }

    public function stop():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABILuaMod.stop(handle));
    }

    public function reloadSource(source:String, sourceName:String = ''):Bool {
        if (handle.toInt() == 0 || source == null) return false;
        final bytes = haxe.io.Bytes.ofString(source);
        return recordResult(ABILuaMod.reloadSource(handle, cast bytes.getData().address(0), bytes.length, sourceName));
    }

    public function reloadFile(path:String, sourceName:String = ''):Bool {
        if (handle.toInt() == 0 || path == null || path.length == 0) return false;
        return recordResult(ABILuaMod.reloadFile(handle, path, sourceName));
    }

    public var state(get, never):LuaModState;

    inline function get_state():LuaModState {
        if (handle.toInt() == 0) return LuaModState.Unloaded;
        return LuaModState.fromValue(ABILuaMod.getState(handle));
    }

    public var lastErrorMessage(get, never):String;

    inline function get_lastErrorMessage():String {
        if (handle.toInt() == 0) return '';
        return ABILuaMod.getLastError(handle);
    }

    public function getStats():ABILuaModStats {
        return ABILuaMod.getStats(handle);
    }

    /** 主动执行一次 Lua 全量 GC，返回释放字节数（无效句柄返回 0）。 */
    public function collectGarbage():cpp.UInt64 {
        if (handle.toInt() == 0) return cast 0;
        return ABILuaMod.collectGarbage(handle);
    }

    /** 开启/关闭按 chunk/函数名聚合的脚本执行 Profiler（用于定位具体 Lua 回调耗时）。 */
    public function setExecutionProfilingEnabled(enabled:Bool):Void {
        if (handle.toInt() != 0) ABILuaMod.setExecutionProfiling(handle, enabled);
    }

    public var executionProfilingEnabled(get, never):Bool;

    inline function get_executionProfilingEnabled():Bool {
        return handle.toInt() != 0 && ABILuaMod.isExecutionProfilingEnabled(handle);
    }

    /** 返回当前 Profiler 条目快照（按 totalNanos 降序；未开启 Profiler 时为空）。 */
    public function getProfileEntries():Array<LuaExecutionProfileEntry> {
        final first = handle.toInt() == 0 ? 0 : cast ABILuaMod.getProfileEntryCount(handle);
        final result:Array<LuaExecutionProfileEntry> = [];
        if (first <= 0) return result;
        for (i in 0...first) {
            final stats = ABILuaMod.getProfileEntryStats(handle, cast i);
            if (stats.result != 0) continue;
            result.push({
                name: ABILuaMod.getProfileEntryName(handle, cast i),
                calls: stats.calls,
                errors: stats.errors,
                totalNanos: stats.totalNanos,
                maxNanos: stats.maxNanos,
                lastNanos: stats.lastNanos,
                instructions: stats.instructions
            });
        }
        return result;
    }

    public function resetExecutionProfile():Void {
        if (handle.toInt() != 0) ABILuaMod.resetExecutionProfile(handle);
    }

    /**
     * 安装 g2e 域 API（object/scene/resource/input）的宿主桥接回调。
     * 由上层适配器（如 LuaGameplayAdapter）提供并维护 userData 映射；引擎层不解释回调内容，
     * 只把 Lua 传来的对象 ID/资源键/场景 ID/数值/布尔转发给宿主（对象 ID -> ABI Handle 的
     * 解析与引擎访问全部留在宿主侧，Lua 不接触裸指针）。
     */
    public function setGameplayHost(call:ABILuaModHostCall, sceneIdCall:ABILuaModHostTextCall,
            userData:cpp.UInt64):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABILuaMod.setGameplayHost(handle, call, sceneIdCall, userData));
    }

    /**
     * 安装扩展宿主桥接：域 API + 共享 Gameplay Context 基础 API（log/emit/data/capability/
     * permission）统一回调；keyTextCall 用于字符串值与权限/能力列表的文本返回。
     */
    public function setGameplayHostEx(call:ABILuaModHostCall, sceneIdCall:ABILuaModHostTextCall,
            keyTextCall:ABILuaModHostKeyTextCall, userData:cpp.UInt64):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABILuaMod.setGameplayHostEx(handle, call, sceneIdCall, keyTextCall, userData));
    }

    /** 清除 g2e 域 API 宿主桥接（域 API 返回 false/0/空串/nil 的安全默认）。 */
    public function clearGameplayHost():Void {
        if (handle.toInt() != 0) ABILuaMod.clearGameplayHost(handle);
    }

    public var hasGameplayHost(get, never):Bool;

    inline function get_hasGameplayHost():Bool {
        return handle.toInt() != 0 && ABILuaMod.hasGameplayHost(handle);
    }

    public var eventCount(get, never):Int;

    inline function get_eventCount():Int {
        return handle.toInt() == 0 ? 0 : cast ABILuaMod.getEventCount(handle);
    }

    /** 读取指定下标条目（调用方保证下标有效且句柄有效，不做边界/计数 ABI 调用）。 */
    inline function readEvent(index:Int):LuaGameplayEvent {
        return {
            sequence: ABILuaMod.getEventSequence(handle, cast index),
            name: ABILuaMod.getEventName(handle, cast index),
            payload: ABILuaMod.getEventPayload(handle, cast index)
        };
    }

    public function getEvent(index:Int):Null<LuaGameplayEvent> {
        if (handle.toInt() == 0 || index < 0 || index >= eventCount) return null;
        return readEvent(index);
    }

    public function getEvents():Array<LuaGameplayEvent> {
        final count = eventCount;
        final result:Array<LuaGameplayEvent> = [];
        if (count <= 0) return result;
        for (i in 0...count) result.push(readEvent(i));
        return result;
    }

    /** 序列号严格大于 afterSequence 的事件数量（增量同步用，不受 4096 上限淘汰影响）。 */
    public function getEventCountSince(afterSequence:cpp.UInt64):Int {
        if (handle.toInt() == 0) return 0;
        return cast ABILuaMod.getEventCountSince(handle, afterSequence);
    }

    /**
     * 返回序列号严格大于 afterSequence 的事件（按序列号升序）。
     * 历史达到 4096 上限后数组长度不再变化，但序列号仍单调递增，因此不会漏同步新事件。
     * 没有新条目时仅一次计数 ABI 调用即返回，不会遍历/复制已有历史。
     */
    public function getEventsSince(afterSequence:cpp.UInt64):Array<LuaGameplayEvent> {
        if (handle.toInt() == 0) return [];
        final newCount = getEventCountSince(afterSequence);
        if (newCount <= 0) return [];
        final count = eventCount;
        var start = count - newCount;
        if (start < 0) start = 0;
        final result:Array<LuaGameplayEvent> = [];
        for (i in start...count) result.push(readEvent(i));
        return result;
    }

    public function clearEvents():Void {
        if (handle.toInt() != 0) ABILuaMod.clearEvents(handle);
    }

    public var logCount(get, never):Int;

    inline function get_logCount():Int {
        return handle.toInt() == 0 ? 0 : cast ABILuaMod.getLogCount(handle);
    }

    /** 读取指定下标日志（调用方保证下标有效且句柄有效，不做边界/计数 ABI 调用）。 */
    inline function readLog(index:Int):LuaGameplayLogEntry {
        return {
            sequence: ABILuaMod.getLogSequence(handle, cast index),
            level: cast ABILuaMod.getLogLevel(handle, cast index),
            message: ABILuaMod.getLogMessage(handle, cast index)
        };
    }

    public function getLog(index:Int):Null<LuaGameplayLogEntry> {
        if (handle.toInt() == 0 || index < 0 || index >= logCount) return null;
        return readLog(index);
    }

    public function getLogs():Array<LuaGameplayLogEntry> {
        final count = logCount;
        final result:Array<LuaGameplayLogEntry> = [];
        if (count <= 0) return result;
        for (i in 0...count) result.push(readLog(i));
        return result;
    }

    /** 序列号严格大于 afterSequence 的日志数量（增量同步用，不受 4096 上限淘汰影响）。 */
    public function getLogCountSince(afterSequence:cpp.UInt64):Int {
        if (handle.toInt() == 0) return 0;
        return cast ABILuaMod.getLogCountSince(handle, afterSequence);
    }

    /**
     * 返回序列号严格大于 afterSequence 的日志（按序列号升序）。
     * 历史达到 4096 上限后数组长度不再变化，但序列号仍单调递增，因此不会漏同步新日志。
     * 没有新条目时仅一次计数 ABI 调用即返回，不会遍历/复制已有历史。
     */
    public function getLogsSince(afterSequence:cpp.UInt64):Array<LuaGameplayLogEntry> {
        if (handle.toInt() == 0) return [];
        final newCount = getLogCountSince(afterSequence);
        if (newCount <= 0) return [];
        final count = logCount;
        var start = count - newCount;
        if (start < 0) start = 0;
        final result:Array<LuaGameplayLogEntry> = [];
        for (i in start...count) result.push(readLog(i));
        return result;
    }

    public function clearLogs():Void {
        if (handle.toInt() != 0) ABILuaMod.clearLogs(handle);
    }
}

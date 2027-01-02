package gge.script;

import hxscript.Config;
import hxscript.Environment;
import hxscript.syntax.Expr;
import hxscript.runtime.Interp;

/** 每个 Mod 独立的脚本执行限制；0 表示对应项不限制。 */
class HaxeScriptLimits {
    public static inline var DEFAULT_MAX_EXECUTION_STEPS:Int = 1000000;
    public static inline var DEFAULT_MAX_WALL_TIME_MS:Int = 5000;
    public static inline var DEFAULT_MAX_CALL_DEPTH:Int = 200;
    public static inline var DEFAULT_MAX_SOURCE_LENGTH:Int = 1048576;
    public static inline var DEFAULT_MAX_DIAGNOSTICS:Int = 64;

    public var maxExecutionSteps:Int;
    public var maxWallTimeMs:Int;
    public var maxCallDepth:Int;
    public var maxSourceLength:Int;
    public var maxDiagnostics:Int;

    public function new(maxExecutionSteps:Int = DEFAULT_MAX_EXECUTION_STEPS, maxWallTimeMs:Int = DEFAULT_MAX_WALL_TIME_MS,
            maxCallDepth:Int = DEFAULT_MAX_CALL_DEPTH, maxSourceLength:Int = DEFAULT_MAX_SOURCE_LENGTH,
            maxDiagnostics:Int = DEFAULT_MAX_DIAGNOSTICS) {
        this.maxExecutionSteps = maxExecutionSteps < 0 ? 0 : maxExecutionSteps;
        this.maxWallTimeMs = maxWallTimeMs < 0 ? 0 : maxWallTimeMs;
        this.maxCallDepth = maxCallDepth <= 0 ? DEFAULT_MAX_CALL_DEPTH : maxCallDepth;
        this.maxSourceLength = maxSourceLength < 0 ? 0 : maxSourceLength;
        this.maxDiagnostics = maxDiagnostics < 0 ? 0 : maxDiagnostics;
    }

    public function copy():HaxeScriptLimits {
        return new HaxeScriptLimits(maxExecutionSteps, maxWallTimeMs, maxCallDepth, maxSourceLength,
            maxDiagnostics);
    }
}

/** 资源限制触发异常；Mod 会转换为 LIMIT_EXCEEDED 结构化诊断。 */
class HaxeScriptLimitExceeded extends haxe.Exception {
    public var kind(default, null):String;
    public var limit(default, null):Int;
    public var actual(default, null):Int;

    public function new(kind:String, limit:Int, actual:Int, ?context:String) {
        final base = 'script resource limit exceeded: ' + kind + ' (limit=' + limit + ', actual=' + actual + ')';
        super(context != null && context.length > 0 ? base + ' [' + context + ']' : base);
        this.kind = kind == null ? 'unknown' : kind;
        this.limit = limit;
        this.actual = actual;
    }
}

/**
 * 单次脚本调用的执行预算。所有 interp 共享静态活动栈：脚本宿主回调重入另一个脚本时，
 * 使用内层预算，退出后恢复外层预算。
 */
class HaxeScriptBudget {
    public static inline var WALL_CHECK_INTERVAL:Int = 64;

    /** 最近一次 run 的执行步数与耗时（诊断/测试用）。 */
    public static var lastSteps(default, null):Int = 0;
    public static var lastElapsedMs(default, null):Float = 0;

    static var active:Array<HaxeScriptBudget> = [];

    public var limits(default, null):HaxeScriptLimits;
    public var steps(default, null):Int = 0;
    public var scope(default, null):String = '';

    var startTime:Float = 0;

    public function new(limits:HaxeScriptLimits) {
        this.limits = limits;
    }

    public static inline function current():Null<HaxeScriptBudget> {
        return active.length == 0 ? null : active[active.length - 1];
    }

    public function step():Void {
        if (limits.maxExecutionSteps > 0 && steps >= limits.maxExecutionSteps) {
            throwLimit('execution steps', limits.maxExecutionSteps, steps + 1);
        }
        steps++;
        if (limits.maxWallTimeMs > 0 && steps % WALL_CHECK_INTERVAL == 0) {
            checkWallTime();
        }
    }

    public function checkWallTime():Void {
        if (limits.maxWallTimeMs <= 0) return;
        final elapsedMs = (Sys.time() - startTime) * 1000.0;
        lastElapsedMs = elapsedMs;
        if (elapsedMs > limits.maxWallTimeMs) {
            throwLimit('wall time (ms)', limits.maxWallTimeMs, Std.int(elapsedMs));
        }
    }

    function throwLimit(kind:String, limit:Int, actual:Int):Void {
        throw new HaxeScriptLimitExceeded(kind, limit, actual, scope);
    }

    /**
     * 在给定限制下执行一个同步脚本操作；异常会保持活动栈平衡并原样抛出。
     */
    public static function run<T>(limits:HaxeScriptLimits, scope:String, task:Void->T):T {
        final budget = new HaxeScriptBudget(limits);
        active.push(budget);
        budget.scope = scope;
        budget.startTime = Sys.time();
        HaxeScriptHost.enterScriptExecution();

        var result:T = null;
        var failed = false;
        var caught:Dynamic = null;
        try {
            result = task();
        } catch (e:Dynamic) {
            failed = true;
            caught = e;
        }
        if (!failed) {
            try {
                budget.checkWallTime();
            } catch (e:Dynamic) {
                failed = true;
                caught = e;
            }
        }
        lastSteps = budget.steps;
        active.pop();
        HaxeScriptHost.exitScriptExecution();
        if (failed) throw caught;
        return result;
    }
}

/** 自定义解释器：所有表达式求值前检查活动执行预算（包含循环与函数调用）。 */
class HaxeScriptBudgetInterp extends Interp {
    public function new(?environment:Environment, ?parent:Dynamic) {
        super(environment, parent);
    }

    override public function expr(e:Expr, ?t:CType, void:Bool = false, mapCompr:Bool = false):Dynamic {
        final budget = HaxeScriptBudget.current();
        if (budget != null) budget.step();
        return super.expr(e, t, void, mapCompr);
    }
}

/** 安装受预算控制的解释器；必须在创建 hxscript Module/Script 前调用。 */
class HaxeScriptExecution {
    static var interpInstalled:Bool = false;

    public static function ensureInterpreterInstalled():Void {
        if (interpInstalled) return;
        interpInstalled = true;
        HaxeScriptDiagnostic.ensureSinkCaptured();
        if (Config.interpClass == Interp) Config.interpClass = HaxeScriptBudgetInterp;
        Interp.clearImportCache();
    }
}

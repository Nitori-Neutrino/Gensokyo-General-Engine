package gge.script;

import hxscript.Environment;
import hxscript.Module;
import hxscript.error.Phase;
import hxscript.types.IScriptedType;
import hxscript.types.ScriptedClass;

// 向后兼容别名：旧代码可继续通过 gge.script.HaxeScriptMod.* 访问拆分后的公共类型。
typedef HaxeScriptResourceLimits = gge.script.HaxeScriptExecution.HaxeScriptLimits;
typedef HaxeScriptLimitException = gge.script.HaxeScriptExecution.HaxeScriptLimitExceeded;
typedef HaxeScriptExecutionBudget = gge.script.HaxeScriptExecution.HaxeScriptBudget;
typedef HaxeScriptInterp = gge.script.HaxeScriptExecution.HaxeScriptBudgetInterp;
typedef HaxeScriptImportRequest = gge.script.HaxeScriptModContext.HaxeScriptImportRequestData;
typedef HaxeScriptImportSource = gge.script.HaxeScriptModContext.HaxeScriptImportSourceData;
typedef HaxeScriptImportResolver = gge.script.HaxeScriptModContext.HaxeScriptImportResolverFn;
typedef HaxeScriptContext = gge.script.HaxeScriptModContext.HaxeScriptModContext;

/** Haxe 脚本生命周期状态。 */
enum abstract HaxeScriptModState(Int) from Int to Int {
    var Unloaded = 0;
    var Loaded = 1;
    var Started = 2;
    var Failed = 3;
    var Stopped = 4;

    public static function fromValue(value:Int):HaxeScriptModState {
        return switch (value) {
            case 1: Loaded;
            case 2: Started;
            case 3: Failed;
            case 4: Stopped;
            default: Unloaded;
        };
    }

    public function toString():String {
        return switch (this) {
            case Loaded: 'loaded';
            case Started: 'started';
            case Failed: 'failed';
            case Stopped: 'stopped';
            default: 'unloaded';
        };
    }
}

/** `invoke` / `callFunction` 的结果：区分“函数不存在”和“函数返回 null”。 */
typedef HaxeScriptCallResult = {
    final ok:Bool;
    final found:Bool;
    final value:Dynamic;
    final error:String;
}

/**
 * 单个 Haxe 高级脚本文档（hxscript 解释器）。
 *
 * 职责：
 * - 每个 Mod 使用独立 {@link HaxeScriptContext}（Environment/Module/相关变量隔离）；
 * - 生命周期严格按 Unloaded -> Loaded -> Started -> Stopped -> Unloaded，失败保留诊断；
 * - 统一解析/导入/类型/运行期诊断；
 * - 按 Mod 配置资源限制（执行步数/墙钟/调用深度/源码长度/诊断上限）；
 * - 通过 {@link HaxeScriptImportResolver} 在加载前递归准备脚本模块导入；
 * - 热重载先完整加载并启动候选脚本，成功后才原子替换，失败保留旧脚本；
 * - 脚本通过 `host` / `g2e` / `scriptHost` 访问受权限控制的宿主门面。
 *
 * 顶层变量和类可通过 `resolveType` / `createInstance` / `getVariable` / `setVariable` 访问。
 * 可通过顶层常量 `scriptApiVersion` 或 `SCRIPT_API_VERSION` 声明所需脚本 API 版本。
 */
class HaxeScriptMod {
    public var id(default, null):String;
    public var sourceName(default, null):String = '';
    public var host(default, null):HaxeScriptHost;
    public var state(default, null):HaxeScriptModState = Unloaded;
    public var lastError(default, null):String = '';
    public var diagnostics(default, null):Array<HaxeScriptDiagnostic> = [];

    /** 每个 Mod 独立上下文；热重载/重新加载成功后才替换。 */
    public var context(default, null):HaxeScriptContext;
    /** 每 Mod 资源限制；可在加载前直接修改字段，或用 setResourceLimits 替换。 */
    public var resourceLimits(default, null):HaxeScriptResourceLimits;
    /** 最近一次脚本操作的执行步数与耗时。 */
    public var lastExecutionSteps(default, null):Int = 0;
    public var lastExecutionMs(default, null):Float = 0;
    /** 脚本通过顶层常量声明的 API 版本要求；为空表示未声明。 */
    public var requiredApiVersion(default, null):String = '';
    public var apiVersion(default, null):String = '';

    public var loadCount(default, null):Int = 0;
    public var loadFailureCount(default, null):Int = 0;
    public var reloadCount(default, null):Int = 0;
    public var reloadFailureCount(default, null):Int = 0;
    public var startCount(default, null):Int = 0;
    public var stopCount(default, null):Int = 0;
    public var updateCount(default, null):Int = 0;
    public var eventCalls(default, null):Int = 0;
    public var hookCalls(default, null):Int = 0;
    public var hookErrors(default, null):Int = 0;
    public var errorCount(default, null):Int = 0;

    public var importResolver(default, null):HaxeScriptImportResolver = null;

    var pendingDiagnostics:Array<HaxeScriptDiagnostic> = [];
    var module:Module = null;
    var environment:Environment = null;

    /** 安装受预算控制的解释器；必须在创建 hxscript Module/Script 前调用。 */
    public static function ensureInterpreterInstalled():Void {
        gge.script.HaxeScriptExecution.HaxeScriptExecution.ensureInterpreterInstalled();
    }

    public function new(id:String, ?host:HaxeScriptHost) {
        this.id = id == null ? '' : id;
        this.host = host != null ? host : new HaxeScriptHost(this.id);
        this.context = new HaxeScriptContext(this.id);
        this.resourceLimits = new HaxeScriptResourceLimits();
        ensureInterpreterInstalled();
    }

    public function setResourceLimits(limits:HaxeScriptResourceLimits):Void {
        resourceLimits = limits == null ? new HaxeScriptResourceLimits() : limits.copy();
    }

    public function setImportResolver(resolver:HaxeScriptImportResolver):Void {
        importResolver = resolver;
    }

    public var importedModuleCount(get, never):Int;

    inline function get_importedModuleCount():Int {
        return context != null ? context.importedModuleCount : 0;
    }

    public function getVariable(name:String):Dynamic {
        return context != null ? context.getVariable(name) : null;
    }

    public function setVariable(name:String, value:Dynamic):Bool {
        return context != null && context.setVariable(name, value);
    }

    public function hasVariable(name:String):Bool {
        return context != null && context.hasVariable(name);
    }

    public function listVariableNames():Array<String> {
        return context != null ? context.variableNames() : [];
    }

    public function load(source:String, ?sourceName:String = 'mod.hx'):Bool {
        if (source == null) {
            failLoadWithDiagnostic(new HaxeScriptDiagnostic('PParse', 'script source is null', sourceName, 0, 0, true,
                null, null, null, null, id));
            return false;
        }
        if (state == Started) {
            failLoad('cannot load while script is started; use reload');
            return false;
        }
        if (resourceLimits.maxSourceLength > 0 && source.length > resourceLimits.maxSourceLength) {
            final diagnostic = HaxeScriptDiagnostic.fromLimit('source length', resourceLimits.maxSourceLength,
                source.length, id, 'load ' + (sourceName == null ? 'mod.hx' : sourceName));
            failLoadWithDiagnostic(diagnostic);
            return false;
        }

        final origin = sourceName == null || sourceName.length == 0 ? 'mod.hx' : sourceName;
        final compiled = HaxeScriptCompilation.compile(id, source, origin, host, resourceLimits, importResolver);
        if (compiled.hasBudget) {
            lastExecutionSteps = compiled.lastExecutionSteps;
            lastExecutionMs = compiled.lastExecutionMs;
        }
        if (!compiled.ok) {
            diagnostics = compiled.diagnostics.copy();
            failLoad(compiled.errorMessage.length > 0 ? compiled.errorMessage : 'failed to load script');
            return false;
        }

        final previousContext = context;
        context = compiled.context;
        module = compiled.module;
        environment = compiled.environment;
        this.sourceName = compiled.sourceName;
        requiredApiVersion = compiled.requiredApiVersion;
        apiVersion = compiled.apiVersion;
        diagnostics = compiled.diagnostics.copy();
        state = Loaded;
        lastError = '';
        loadCount++;
        if (previousContext != null && previousContext != context) previousContext.clear();
        return true;
    }

    public function loadFile(path:String, ?sourceName:String = ''):Bool {
        if (path == null || path.length == 0) {
            failLoad('script path is empty');
            return false;
        }
        final origin = sourceName == null || sourceName.length == 0 ? path : sourceName;
        try {
            final source = sys.io.File.getContent(path);
            return load(source, origin);
        } catch (e:Dynamic) {
            failLoadWithDiagnostic(new HaxeScriptDiagnostic('PParse', 'failed to read script file: ' + path + ': '
                + Std.string(e), origin, 0, 0, true, null, null, null, null, id));
            return false;
        }
    }

    public function start():Bool {
        if ((state != Loaded && state != Stopped) || module == null) {
            lastError = 'script must be loaded before start';
            return false;
        }
        var result:HaxeScriptCallResult;
        try {
            result = runWithBudget('start ' + sourceName, function() {
                return invokeOptional(['onLoad', 'onStart'], []);
            });
        } catch (e:Dynamic) {
            recordError(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'start ' + sourceName, id), false);
            state = Failed;
            return false;
        }
        if (!result.ok) {
            state = Failed;
            return false;
        }
        state = Started;
        startCount++;
        lastError = '';
        return true;
    }

    public function update(deltaSeconds:Float):Bool {
        if (state != Started || module == null) {
            lastError = 'script is not started';
            return false;
        }
        if (!Math.isFinite(deltaSeconds) || deltaSeconds < 0) {
            lastError = 'script update deltaSeconds must be finite and non-negative';
            return false;
        }
        updateCount++;
        try {
            return runWithBudget('update ' + sourceName, function() {
                return invokeOptional(['onUpdate', 'onTick'], [deltaSeconds]).ok;
            });
        } catch (e:Dynamic) {
            recordError(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'update ' + sourceName, id), true);
            return false;
        }
    }

    public function emitEvent(name:String, payload:String = ''):Bool {
        if (state != Started || module == null) {
            lastError = 'script is not started';
            return false;
        }
        if (name == null || name.length == 0) {
            lastError = 'script event name is empty';
            return false;
        }
        eventCalls++;
        try {
            return runWithBudget('event ' + sourceName, function() {
                return invokeOptional(['onEvent', 'on_event'], [name, payload == null ? '' : payload]).ok;
            });
        } catch (e:Dynamic) {
            recordError(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'event ' + name, id), true);
            return false;
        }
    }

    /** 停止更新钩子但保留已加载脚本与上下文，之后可再次 start()。 */
    public function stop():Bool {
        if (state != Started || module == null) {
            lastError = 'script is not started';
            return false;
        }
        var result:HaxeScriptCallResult;
        try {
            result = runWithBudget('stop ' + sourceName, function() {
                return invokeOptional(['onStop'], []);
            });
        } catch (e:Dynamic) {
            recordError(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'stop ' + sourceName, id), true);
            stopCount++;
            state = Stopped;
            return false;
        }
        stopCount++;
        state = Stopped;
        if (result.ok) lastError = '';
        return result.ok;
    }

    public function unload():Bool {
        if (state == Unloaded) return true;
        var resultOk = true;
        if (module != null) {
            if (state == Started) {
                try {
                    final stopResult = runWithBudget('stop ' + sourceName, function() {
                        return invokeOptional(['onStop'], []);
                    });
                    if (!stopResult.ok) resultOk = false;
                } catch (e:Dynamic) {
                    recordError(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'stop ' + sourceName, id), true);
                    resultOk = false;
                }
            }
            try {
                final result = runWithBudget('unload ' + sourceName, function() {
                    return invokeOptional(['onUnload', 'onShutdown'], []);
                });
                if (!result.ok) resultOk = false;
            } catch (e:Dynamic) {
                recordError(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'unload ' + sourceName, id), true);
                resultOk = false;
            }
        }
        stopCount++;
        state = Unloaded;
        lastExecutionSteps = 0;
        if (context != null) context.clear();
        module = null;
        environment = null;
        if (resultOk) lastError = '';
        return resultOk;
    }

    /** 热重载：新脚本完整解析/初始化/启动成功后才替换当前脚本，失败保留旧脚本。 */
    public function reload(source:String, ?sourceName:String = ''):Bool {
        if (state == Unloaded || state == Failed) {
            return load(source, sourceName == null || sourceName.length == 0 ? this.sourceName : sourceName);
        }
        final wasStarted = state == Started;
        final wasStopped = state == Stopped;
        final candidate = new HaxeScriptMod(id, host);
        candidate.setResourceLimits(resourceLimits);
        candidate.setImportResolver(importResolver);
        final nextName = sourceName == null || sourceName.length == 0 ? this.sourceName : sourceName;
        if (!candidate.load(source, nextName)) {
            adoptFailure(candidate);
            reloadFailureCount++;
            return false;
        }
        if (wasStarted && !candidate.start()) {
            adoptFailure(candidate);
            reloadFailureCount++;
            return false;
        }

        final previousContext = context;
        context = candidate.context;
        module = candidate.module;
        environment = candidate.environment;
        this.sourceName = candidate.sourceName;
        requiredApiVersion = candidate.requiredApiVersion;
        apiVersion = candidate.apiVersion;
        diagnostics = candidate.diagnostics.copy();
        state = wasStarted ? Started : (wasStopped ? Stopped : Loaded);
        lastError = '';
        reloadCount++;
        if (previousContext != null && previousContext != context) previousContext.clear();
        return true;
    }

    public function reloadFile(path:String, ?sourceName:String = ''):Bool {
        if (path == null || path.length == 0) {
            lastError = 'script path is empty';
            reloadFailureCount++;
            return false;
        }
        final origin = sourceName == null || sourceName.length == 0 ? path : sourceName;
        try {
            final source = sys.io.File.getContent(path);
            return reload(source, origin);
        } catch (e:Dynamic) {
            final diagnostic = new HaxeScriptDiagnostic('PParse', 'failed to read script file: ' + path + ': '
                + Std.string(e), origin, 0, 0, true, null, null, null, null, id);
            recordError(diagnostic, false);
            reloadFailureCount++;
            return false;
        }
    }

    public function hasFunction(name:String):Bool {
        if (name == null || module == null) return false;
        return Reflect.isFunction(resolveValue(name));
    }

    /** 调用脚本函数；函数不存在时返回 found=false（ok=true）。 */
    public function callFunction(name:String, args:Array<Dynamic> = null):HaxeScriptCallResult {
        try {
            return runWithBudget('call ' + (name == null ? '' : name), function() {
                return invoke(name, args == null ? [] : args, false);
            });
        } catch (e:Dynamic) {
            final diagnostic = HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'call ' + Std.string(name), id);
            recordError(diagnostic, false);
            return {ok: false, found: true, value: null, error: lastError};
        }
    }

    /** 解析脚本声明的类型（类/枚举/typedef），失败返回 null。 */
    public function resolveType(path:String):Null<IScriptedType> {
        if (environment == null || path == null || path.length == 0) return null;
        try {
            return environment.resolve(path);
        } catch (_:Dynamic) {
            return null;
        }
    }

    /** 实例化脚本类（必须已在模块中声明）；失败记录诊断并返回 null。 */
    public function createInstance(typePath:String, args:Array<Dynamic> = null):Dynamic {
        final type = resolveType(typePath);
        if (type == null) {
            lastError = 'script type not found: ' + typePath;
            return null;
        }
        try {
            if (Std.isOfType(type, ScriptedClass)) {
                return runWithBudget('new ' + typePath, function() {
                    return cast(type, ScriptedClass).typeCreateInstance(args == null ? [] : args);
                });
            }
        } catch (e:Dynamic) {
            final diagnostic = HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'new ' + typePath, id);
            recordError(diagnostic, false);
            return null;
        }
        lastError = 'script type is not a class: ' + typePath;
        return null;
    }

    function runWithBudget<T>(scope:String, task:Void->T):T {
        try {
            final result = HaxeScriptExecutionBudget.run(resourceLimits, scope, task);
            lastExecutionSteps = HaxeScriptExecutionBudget.lastSteps;
            lastExecutionMs = HaxeScriptExecutionBudget.lastElapsedMs;
            return result;
        } catch (e:Dynamic) {
            lastExecutionSteps = HaxeScriptExecutionBudget.lastSteps;
            lastExecutionMs = HaxeScriptExecutionBudget.lastElapsedMs;
            throw e;
        }
    }

    function invokeOptional(hookNames:Array<String>, args:Array<Dynamic>):HaxeScriptCallResult {
        for (name in hookNames) {
            if (Reflect.isFunction(resolveValue(name))) {
                return invoke(name, args, true);
            }
        }
        return {ok: true, found: false, value: null, error: ''};
    }

    function invoke(name:String, args:Array<Dynamic>, countHook:Bool):HaxeScriptCallResult {
        if (name == null || module == null || module.interp == null) {
            lastError = 'script is not loaded';
            return {ok: false, found: false, value: null, error: lastError};
        }
        final fn = resolveValue(name);
        if (!Reflect.isFunction(fn)) {
            return {ok: true, found: false, value: null, error: ''};
        }
        if (countHook) hookCalls++;
        try {
            final value = Reflect.callMethod(module.interp, fn, args == null ? [] : args);
            return {ok: true, found: true, value: value, error: ''};
        } catch (e:Dynamic) {
            final diagnostic = HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'call ' + name, id);
            recordError(diagnostic, countHook);
            return {ok: false, found: true, value: null, error: lastError};
        }
    }

    function resolveValue(name:String):Dynamic {
        if (module == null || module.interp == null) return null;
        var value:Dynamic = null;
        try {
            value = module.interp.resolve(name);
        } catch (_:Dynamic) {
            value = null;
        }
        if (value == null) {
            try {
                if (module.variables.exists(name)) value = module.variables.get(name);
            } catch (_:Dynamic) {}
        }
        if (value == null) {
            try {
                value = module.interp.getLocal(name);
            } catch (_:Dynamic) {}
        }
        return value;
    }

    function recordPending(diagnostic:HaxeScriptDiagnostic):Void {
        if (diagnostic == null) return;
        if (resourceLimits.maxDiagnostics > 0 && pendingDiagnostics.length >= resourceLimits.maxDiagnostics) return;
        pendingDiagnostics.push(diagnostic);
    }

    function recordError(diagnostic:HaxeScriptDiagnostic, countHook:Bool):Void {
        if (diagnostic == null) return;
        if (resourceLimits.maxDiagnostics > 0 && diagnostics.length >= resourceLimits.maxDiagnostics) {
            diagnostics.shift();
        }
        diagnostics.push(diagnostic);
        lastError = diagnostic.toString();
        errorCount++;
        if (countHook) hookErrors++;
    }

    function failLoad(message:String):Void {
        lastError = message == null ? 'script load failed' : message;
        loadFailureCount++;
        if (state != Loaded) state = Failed;
    }

    function failLoadWithDiagnostic(diagnostic:HaxeScriptDiagnostic):Void {
        pendingDiagnostics = [];
        recordPending(diagnostic);
        diagnostics = pendingDiagnostics.copy();
        failLoad(diagnostic != null ? diagnostic.toString() : 'script load failed');
    }

    function adoptFailure(candidate:HaxeScriptMod):Void {
        diagnostics = candidate.diagnostics.copy();
        if (diagnostics.length == 0) {
            diagnostics.push(new HaxeScriptDiagnostic('PRun', candidate.lastError, null, 0, 0, true, null, null, null,
                null, id));
        }
        lastError = candidate.lastError.length > 0
            ? candidate.lastError
            : diagnostics[0].toString();
    }

}

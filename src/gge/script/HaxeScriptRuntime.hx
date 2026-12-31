package gge.script;

import StringTools;
import hxscript.Environment;
import hxscript.Script;
import hxscript.error.Phase;
import gge.script.HaxeScriptMod.HaxeScriptModState;
import gge.script.HaxeScriptMod.HaxeScriptResourceLimits;
import gge.script.HaxeScriptMod.HaxeScriptExecutionBudget;
import gge.script.HaxeScriptMod.HaxeScriptImportRequest;
import gge.script.HaxeScriptMod.HaxeScriptImportSource;
import gge.script.HaxeScriptMod.HaxeScriptImportResolver;
import gge.script.HaxeScriptHost.HaxeScriptApiVersion;
import gge.script.HaxeScriptHost.HaxeScriptPermissions;
import gge.script.api.G2EGameplayApi;

/**
 * Haxe 高级脚本运行时：管理多个 {@link HaxeScriptMod} 的加载、生命周期、热重载与事件分发。
 *
 * 运行时级职责：
 * - 默认导入解析器：已注册脚本模块 + 可选导入目录（模块路径 -> .hx 文件）；
 * - 默认资源限制与 API 版本（用于自动创建的 Host）；
 * - 多 Mod 生命周期批处理（start/stop/update/event/unload）；
 * - 独立 `evaluate` 表达式求值入口，同样受资源限制和统一诊断约束。
 */
class HaxeScriptRuntime {
    public var lastEvaluateError(default, null):String = '';
    public var lastEvaluateDiagnostics(default, null):Array<HaxeScriptDiagnostic> = [];
    public var lastEvaluateSteps(default, null):Int = 0;
    /** 运行时共享的 G2E Gameplay API；自动创建的 Host 使用同一 API 下的独立 Mod 上下文。 */
    public var gameplayApi(default, null):G2EGameplayApi;

    /** 新建 Mod 使用的默认资源限制；可在 loadMod 前修改或调用 setResourceLimits。 */
    public var resourceLimits(default, null):HaxeScriptResourceLimits;
    /** 自动创建 HaxeScriptHost 时使用的 API 版本。 */
    public var defaultApiVersion(default, null):String = HaxeScriptApiVersion.CURRENT;
    /** 可选的自定义导入解析器；返回 null 时回退到内置模块注册表/导入目录。 */
    public var importResolver(default, null):HaxeScriptImportResolver = null;
    public var importRoot(default, null):Null<String> = null;

    var mods:Map<String, HaxeScriptMod> = new Map();
    var modOrder:Array<String> = [];
    var registeredImports:Map<String, HaxeScriptImportSource> = new Map();

    public function new(?resourceLimits:HaxeScriptResourceLimits, ?importResolver:HaxeScriptImportResolver,
            ?gameplayApi:G2EGameplayApi) {
        HaxeScriptMod.ensureInterpreterInstalled();
        this.resourceLimits = resourceLimits != null ? resourceLimits.copy() : new HaxeScriptResourceLimits();
        this.importResolver = importResolver;
        this.gameplayApi = gameplayApi != null ? gameplayApi : new G2EGameplayApi();
    }

    public var modCount(get, never):Int;

    inline function get_modCount():Int {
        return modOrder.length;
    }

    public function setResourceLimits(limits:HaxeScriptResourceLimits):Void {
        resourceLimits = limits == null ? new HaxeScriptResourceLimits() : limits.copy();
        for (id in modOrder) {
            final mod = mods.get(id);
            if (mod != null) mod.setResourceLimits(resourceLimits);
        }
    }

    public function setImportResolver(resolver:HaxeScriptImportResolver):Void {
        importResolver = resolver;
        refreshImportResolvers();
    }

    public function setDefaultApiVersion(version:String):Bool {
        final normalized = HaxeScriptApiVersion.normalize(version);
        if (normalized == null) return false;
        defaultApiVersion = normalized;
        return true;
    }

    /** 注册供脚本 `import` 使用的模块源码（模块路径形如 `utils.Helper`）。 */
    public function registerImportModule(modulePath:String, source:String, ?origin:String):Bool {
        final segments = splitModulePath(modulePath);
        if (segments == null || source == null) return false;
        final path = segments.join('.');
        final importSource:HaxeScriptImportSource = {
            source: source,
            origin: origin == null || origin.length == 0 ? path + '.hx' : origin,
            pack: segments.length <= 1 ? [] : segments.slice(0, segments.length - 1),
            name: segments[segments.length - 1]
        };
        registeredImports.set(path, importSource);
        refreshImportResolvers();
        return true;
    }

    public function unregisterImportModule(modulePath:String):Bool {
        if (modulePath == null) return false;
        final removed = registeredImports.remove(StringTools.trim(modulePath));
        if (removed) refreshImportResolvers();
        return removed;
    }

    public function clearImportModules():Void {
        if (registeredImports.keys().hasNext()) {
            registeredImports = new Map();
            refreshImportResolvers();
        }
    }

    /** 设置脚本模块导入目录：`import a.B;` 解析为 `<root>/a/B.hx`。 */
    public function setImportRoot(root:String):Void {
        final trimmed = root == null ? '' : StringTools.trim(root);
        importRoot = trimmed.length == 0 ? null : trimmed;
        refreshImportResolvers();
    }

    public function loadMod(id:String, source:String, ?sourceName:String = 'mod.hx',
            ?host:HaxeScriptHost):Null<HaxeScriptMod> {
        if (id == null || id.length == 0) return null;
        if (mods.exists(id)) removeMod(id, true);
        final mod = createConfiguredMod(id, host);
        mod.load(source, sourceName);
        mods.set(id, mod);
        modOrder.push(id);
        return mod;
    }

    public function loadModFile(id:String, path:String, ?host:HaxeScriptHost):Null<HaxeScriptMod> {
        if (id == null || id.length == 0 || path == null || path.length == 0) return null;
        if (mods.exists(id)) removeMod(id, true);
        final mod = createConfiguredMod(id, host);
        mod.loadFile(path);
        mods.set(id, mod);
        modOrder.push(id);
        return mod;
    }

    public function getMod(id:String):Null<HaxeScriptMod> {
        return id == null ? null : mods.get(id);
    }

    public function removeMod(id:String, unload:Bool = true):Bool {
        if (id == null || !mods.exists(id)) return false;
        final mod = mods.get(id);
        if (unload && mod != null) mod.unload();
        mods.remove(id);
        modOrder.remove(id);
        return true;
    }

    public function listModIds():Array<String> {
        return modOrder.copy();
    }

    public function startMod(id:String):Bool {
        final mod = getMod(id);
        return mod != null && mod.start();
    }

    public function stopMod(id:String):Bool {
        final mod = getMod(id);
        return mod != null && mod.stop();
    }

    public function reloadMod(id:String, source:String, ?sourceName:String = ''):Bool {
        final mod = getMod(id);
        if (mod == null) return false;
        return mod.reload(source, sourceName);
    }

    public function reloadModFile(id:String, path:String):Bool {
        final mod = getMod(id);
        if (mod == null || path == null || path.length == 0) return false;
        return mod.reloadFile(path);
    }

    /** 启动所有 Loaded 或 Stopped 状态的脚本，返回成功启动的数量。 */
    public function startAll():Int {
        var started = 0;
        for (id in modOrder.copy()) {
            final mod = mods.get(id);
            if (mod != null && (mod.state == HaxeScriptModState.Loaded || mod.state == HaxeScriptModState.Stopped)
                && mod.start()) started++;
        }
        return started;
    }

    /** 停止所有 Started 状态的脚本（保留已加载上下文），返回成功停止的数量。 */
    public function stopAll():Int {
        var stopped = 0;
        for (id in modOrder.copy()) {
            final mod = mods.get(id);
            if (mod != null && mod.state == HaxeScriptModState.Started && mod.stop()) stopped++;
        }
        return stopped;
    }

    /** 更新所有 Started 状态的脚本，返回成功更新的数量。 */
    public function update(deltaSeconds:Float):Int {
        var updated = 0;
        for (id in modOrder.copy()) {
            final mod = mods.get(id);
            if (mod != null && mod.state == HaxeScriptModState.Started && mod.update(deltaSeconds)) updated++;
        }
        return updated;
    }

    /** 向所有 Started 状态的脚本分发事件，返回成功处理的数量。 */
    public function emitEvent(name:String, payload:String = ''):Int {
        var delivered = 0;
        for (id in modOrder.copy()) {
            final mod = mods.get(id);
            if (mod != null && mod.state == HaxeScriptModState.Started && mod.emitEvent(name, payload)) delivered++;
        }
        return delivered;
    }

    public function unloadAll():Void {
        for (id in modOrder.copy()) {
            final mod = mods.get(id);
            if (mod != null) mod.unload();
        }
        mods.clear();
        modOrder.resize(0);
    }

    /**
     * 轻量表达式/脚本求值：使用 hxscript.Script 执行 source，返回最后一个表达式的值。
     * 解析或运行失败时返回 null 并填充 lastEvaluateError/lastEvaluateDiagnostics。
     */
    public function evaluate(source:String, ?name:String = 'script', ?variables:Map<String, Dynamic>,
            ?limits:HaxeScriptResourceLimits):Dynamic {
        lastEvaluateError = '';
        lastEvaluateDiagnostics = [];
        lastEvaluateSteps = 0;
        final effectiveLimits = limits != null ? limits.copy() : resourceLimits.copy();
        if (source == null) {
            final diagnostic = new HaxeScriptDiagnostic('PParse', 'script source is null', null, 0, 0, true, null,
                null, null, null, 'evaluate');
            lastEvaluateDiagnostics = [diagnostic];
            lastEvaluateError = diagnostic.toString();
            return null;
        }
        final origin = name == null || name.length == 0 ? 'script' : name;
        if (effectiveLimits.maxSourceLength > 0 && source.length > effectiveLimits.maxSourceLength) {
            final diagnostic = HaxeScriptDiagnostic.fromLimit('source length', effectiveLimits.maxSourceLength,
                source.length, 'evaluate', 'evaluate ' + origin);
            lastEvaluateDiagnostics = [diagnostic];
            lastEvaluateError = diagnostic.toString();
            return null;
        }

        HaxeScriptMod.ensureInterpreterInstalled();
        final diagnostics:Array<HaxeScriptDiagnostic> = [];
        final environment = new Environment();
        final script = new Script('', origin, environment);
        script.onParsingError = function(e:haxe.Exception):Void {
            pushDiagnostic(diagnostics, evaluateDiagnostic(e, Phase.PParse, 'parse ' + origin), effectiveLimits);
        };
        script.onProgramError = function(e:haxe.Exception):Void {
            pushDiagnostic(diagnostics, evaluateDiagnostic(e, Phase.PRun, 'run ' + origin), effectiveLimits);
        };
        script.parse(source);
        if (script.program == null) {
            if (diagnostics.length == 0) {
                pushDiagnostic(diagnostics,
                    new HaxeScriptDiagnostic('PParse', 'failed to parse script', origin, 0, 0, true, null, null, null,
                        null, 'evaluate'), effectiveLimits);
            }
            lastEvaluateDiagnostics = diagnostics;
            lastEvaluateError = diagnostics[0].toString();
            return null;
        }
        if (variables != null) {
            for (key => value in variables) environment.variables.set(key, value);
        }
        final result = try {
            HaxeScriptExecutionBudget.run(effectiveLimits, 'evaluate ' + origin, function() {
                return script.start();
            });
        } catch (e:Dynamic) {
            pushDiagnostic(diagnostics, evaluateDiagnostic(e, Phase.PRun, 'run ' + origin), effectiveLimits);
            null;
        }
        lastEvaluateSteps = HaxeScriptExecutionBudget.lastSteps;
        if (script.failed || diagnostics.length > 0) {
            lastEvaluateDiagnostics = diagnostics;
            lastEvaluateError = diagnostics.length > 0 ? diagnostics[0].toString() : 'script evaluation failed';
            return null;
        }
        return result;
    }

    function createConfiguredMod(id:String, host:HaxeScriptHost):HaxeScriptMod {
        final scriptHost = host != null ? host : new HaxeScriptHost(id, null, null, defaultApiVersion, gameplayApi);
        final mod = new HaxeScriptMod(id, scriptHost);
        mod.setResourceLimits(resourceLimits);
        mod.setImportResolver(effectiveImportResolver());
        return mod;
    }

    function refreshImportResolvers():Void {
        final resolver = effectiveImportResolver();
        for (id in modOrder) {
            final mod = mods.get(id);
            if (mod != null) mod.setImportResolver(resolver);
        }
    }

    function effectiveImportResolver():Null<HaxeScriptImportResolver> {
        final hasRegistered = registeredImports.keys().hasNext();
        if (importResolver == null && !hasRegistered && importRoot == null) return null;
        return function(request:HaxeScriptImportRequest):Null<Array<HaxeScriptImportSource>> {
            if (importResolver != null) {
                final custom = importResolver(request);
                if (custom != null) return custom;
            }
            return resolveDefaultImport(request);
        };
    }

    function resolveDefaultImport(request:HaxeScriptImportRequest):Null<Array<HaxeScriptImportSource>> {
        if (request == null || request.specifier == null) return null;
        final specifier = StringTools.trim(request.specifier);
        final segments = splitModulePath(specifier);
        if (segments == null) return null;

        if (request.wildcard) {
            final result:Array<HaxeScriptImportSource> = [];
            final prefix = specifier + '.';
            for (path => source in registeredImports) {
                if (path == specifier || StringTools.startsWith(path, prefix)) result.push(copyImportSource(source));
            }
            result.sort((a, b) -> {
                final left = a.origin == null ? '' : a.origin;
                final right = b.origin == null ? '' : b.origin;
                return left < right ? -1 : (left > right ? 1 : 0);
            });
            if (result.length > 0) return result;
            if (importRoot != null) return resolveFileWildcard(segments, originOf(request));
            return null;
        }

        final existing = registeredImports.get(specifier);
        if (existing != null) return [copyImportSource(existing)];
        if (importRoot != null) return resolveFileModule(segments, originOf(request));
        return null;
    }

    function resolveFileModule(segments:Array<String>, origin:String):Null<Array<HaxeScriptImportSource>> {
        final root = importRoot;
        if (root == null) return null;
        try {
            final file = root + '/' + segments.join('/') + '.hx';
            if (!sys.FileSystem.exists(file) || sys.FileSystem.isDirectory(file)) return null;
            final source = sys.io.File.getContent(file);
            final moduleName = segments[segments.length - 1];
            final pack = segments.length <= 1 ? [] : segments.slice(0, segments.length - 1);
            return [{
                source: source,
                origin: file,
                pack: pack,
                name: moduleName
            }];
        } catch (_:Dynamic) {
            return null;
        }
    }

    function resolveFileWildcard(segments:Array<String>, origin:String):Null<Array<HaxeScriptImportSource>> {
        final root = importRoot;
        if (root == null) return null;
        try {
            final directory = root + '/' + segments.join('/');
            if (!sys.FileSystem.exists(directory) || !sys.FileSystem.isDirectory(directory)) return null;
            final result:Array<HaxeScriptImportSource> = [];
            final names = sys.FileSystem.readDirectory(directory);
            names.sort((a, b) -> a < b ? -1 : (a > b ? 1 : 0));
            for (name in names) {
                if (!StringTools.endsWith(name, '.hx')) continue;
                final moduleName = name.substr(0, name.length - 3);
                if (moduleName.length == 0) continue;
                final file = directory + '/' + name;
                if (sys.FileSystem.isDirectory(file)) continue;
                final source = sys.io.File.getContent(file);
                result.push({
                    source: source,
                    origin: file,
                    pack: segments.copy(),
                    name: moduleName
                });
            }
            return result.length == 0 ? null : result;
        } catch (_:Dynamic) {
            return null;
        }
    }

    static function copyImportSource(source:HaxeScriptImportSource):HaxeScriptImportSource {
        return {
            source: source.source,
            origin: source.origin,
            pack: source.pack == null ? null : source.pack.copy(),
            name: source.name
        };
    }

    static function originOf(request:HaxeScriptImportRequest):String {
        return request.fromOrigin == null ? '' : request.fromOrigin;
    }

    static function evaluateDiagnostic(error:Dynamic, phase:Phase, ?context:String):HaxeScriptDiagnostic {
        return HaxeScriptDiagnostics.fromCaught(error, phase, context, 'evaluate');
    }

    static function pushDiagnostic(diagnostics:Array<HaxeScriptDiagnostic>, diagnostic:HaxeScriptDiagnostic,
            limits:HaxeScriptResourceLimits):Void {
        if (diagnostic == null) return;
        if (limits.maxDiagnostics > 0 && diagnostics.length >= limits.maxDiagnostics) return;
        diagnostics.push(diagnostic);
    }

    static function splitModulePath(path:String):Null<Array<String>> {
        if (path == null) return null;
        final trimmed = StringTools.trim(path);
        if (trimmed.length == 0) return null;
        final segments = trimmed.split('.');
        for (segment in segments) {
            if (segment == null || segment.length == 0) return null;
            for (i in 0...segment.length) {
                final c = segment.charCodeAt(i);
                final valid = (c >= 48 && c <= 57) || (c >= 65 && c <= 90) || (c >= 97 && c <= 122) || c == 95;
                if (!valid) return null;
            }
        }
        return segments;
    }
}

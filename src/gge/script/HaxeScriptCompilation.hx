package gge.script;

import hxscript.Environment;
import hxscript.Module;
import hxscript.error.Phase;
import hxscript.syntax.Expr;
import hxscript.types.IScriptedType;
import hxscript.types.ScriptedClass;
import gge.script.HaxeScriptExecution.HaxeScriptBudget;
import gge.script.HaxeScriptExecution.HaxeScriptLimits;
import gge.script.HaxeScriptModContext.HaxeScriptModContext;
import gge.script.HaxeScriptModContext.HaxeScriptImportRequestData;
import gge.script.HaxeScriptModContext.HaxeScriptImportSourceData;
import gge.script.HaxeScriptModContext.HaxeScriptImportResolverFn;
import gge.script.HaxeScriptHost.HaxeScriptApiVersion;
import gge.script.HaxeScriptHost.HaxeScriptPermissions;

/** 单次脚本编译结果：成功时携带已绑定上下文，失败时携带结构化诊断与错误文本。 */
typedef HaxeScriptCompileResult = {
    final ok:Bool;
    final module:Module;
    final environment:Environment;
    final context:HaxeScriptModContext;
    final diagnostics:Array<HaxeScriptDiagnostic>;
    final sourceName:String;
    final requiredApiVersion:String;
    final apiVersion:String;
    final errorMessage:String;
    final hasBudget:Bool;
    final lastExecutionSteps:Int;
    final lastExecutionMs:Float;
}

/**
 * 脚本编译/装载器：解析源码、递归解析 import、校验 API 版本、应用资源限制并启动新 Environment。
 * 该阶段只产生独立候选上下文，不修改现有 Mod；由 HaxeScriptMod 在成功后原子提交。
 */
class HaxeScriptCompilation {
    final id:String;
    final host:HaxeScriptHost;
    final limits:HaxeScriptLimits;
    final importResolver:HaxeScriptImportResolverFn;

    var pendingDiagnostics:Array<HaxeScriptDiagnostic> = [];
    var parseFailed:Bool = false;
    var programFailed:Bool = false;
    var typeFailed:Bool = false;
    var importFailed:Bool = false;
    var currentOrigin:String = '';
    var budgetExecuted:Bool = false;
    var budgetSteps:Int = 0;
    var budgetMs:Float = 0;

    public static function compile(id:String, source:String, origin:String, host:HaxeScriptHost,
            limits:HaxeScriptLimits, importResolver:HaxeScriptImportResolverFn):HaxeScriptCompileResult {
        return new HaxeScriptCompilation(id, host, limits, importResolver).run(source, origin);
    }

    function new(id:String, host:HaxeScriptHost, limits:HaxeScriptLimits,
            importResolver:HaxeScriptImportResolverFn) {
        this.id = id == null ? '' : id;
        this.host = host;
        this.limits = limits != null ? limits : new HaxeScriptLimits();
        this.importResolver = importResolver;
    }

    function run(source:String, origin:String):HaxeScriptCompileResult {
        currentOrigin = origin;
        pendingDiagnostics = [];
        parseFailed = false;
        programFailed = false;
        typeFailed = false;
        importFailed = false;
        budgetExecuted = false;
        budgetSteps = 0;
        budgetMs = 0;

        final moduleName = buildModuleName(id);
        final newModule = new Module('', moduleName, [], origin);
        newModule.onParsingError = function(e:haxe.Exception):Void {
            parseFailed = true;
            recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PParse, 'parse ' + origin, id));
        };
        newModule.onProgramError = function(e:haxe.Exception):Void {
            programFailed = true;
            recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'start ' + origin, id));
        };
        newModule.onTypeError = function(e:haxe.Exception, type:IScriptedType):Void {
            typeFailed = true;
            recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PType, 'type ' + origin, id));
        };
        newModule.parse(source);

        if (parseFailed || newModule.decls.length == 0 && hasNonWhitespace(source)) {
            if (pendingDiagnostics.length == 0) {
                recordPending(new HaxeScriptDiagnostic('PParse', 'failed to parse script', origin, 0, 0, true, null,
                    null, null, null, id));
            }
            return failure(pendingDiagnostics.length > 0 ? pendingDiagnostics[0].toString() : 'failed to parse script');
        }

        var validatedRequiredApi:String = null;
        final declaredVersion = findDeclaredApiVersion(newModule);
        if (declaredVersion != null) {
            validatedRequiredApi = validateRequiredApiVersion(declaredVersion, origin);
            if (validatedRequiredApi == null) {
                return failure(pendingDiagnostics.length > 0
                    ? pendingDiagnostics[0].toString() : 'incompatible script API version');
            }
        }

        final newEnvironment = new Environment();
        final newContext = new HaxeScriptModContext(id);
        final importMap:Map<String, String> = new Map();
        if (importResolver != null && !loadImports(newModule, newEnvironment, newContext, importMap, origin)) {
            return failure(pendingDiagnostics.length > 0
                ? pendingDiagnostics[0].toString() : 'failed to resolve script imports');
        }
        newEnvironment.addModule(newModule);
        newEnvironment.variables.set('host', host);
        newEnvironment.variables.set('g2e', host);
        newEnvironment.variables.set('scriptHost', host);
        applyResourceLimits(newEnvironment);

        try {
            HaxeScriptBudget.run(limits, 'load ' + origin, function() {
                newEnvironment.start();
            });
            budgetExecuted = true;
        } catch (e:Dynamic) {
            budgetExecuted = true;
            programFailed = true;
            recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'environment start ' + origin, id));
        }
        budgetSteps = HaxeScriptBudget.lastSteps;
        budgetMs = HaxeScriptBudget.lastElapsedMs;

        if (declaredVersion == null) {
            final runtimeVersion = readRuntimeApiVersion(newModule);
            if (runtimeVersion != null) {
                validatedRequiredApi = validateRequiredApiVersion(runtimeVersion, origin);
                if (validatedRequiredApi == null) {
                    return failure(pendingDiagnostics.length > 0
                        ? pendingDiagnostics[0].toString() : 'incompatible script API version');
                }
            }
        }

        if (parseFailed || programFailed || typeFailed || importFailed) {
            return failure(pendingDiagnostics.length > 0
                ? pendingDiagnostics[0].toString() : 'failed to initialize script');
        }

        final committedRequiredApi = validatedRequiredApi == null ? '' : validatedRequiredApi;
        final effectiveApi = committedRequiredApi.length > 0 ? committedRequiredApi : host.apiVersion;
        newContext.bind(newEnvironment, newModule, origin, effectiveApi, importMap);
        return {
            ok: true,
            module: newModule,
            environment: newEnvironment,
            context: newContext,
            diagnostics: pendingDiagnostics.copy(),
            sourceName: origin,
            requiredApiVersion: committedRequiredApi,
            apiVersion: effectiveApi,
            errorMessage: '',
            hasBudget: budgetExecuted,
            lastExecutionSteps: budgetSteps,
            lastExecutionMs: budgetMs
        };
    }

    function failure(message:String):HaxeScriptCompileResult {
        return {
            ok: false,
            module: null,
            environment: null,
            context: null,
            diagnostics: pendingDiagnostics.copy(),
            sourceName: currentOrigin,
            requiredApiVersion: '',
            apiVersion: '',
            errorMessage: message == null ? '' : message,
            hasBudget: budgetExecuted,
            lastExecutionSteps: budgetSteps,
            lastExecutionMs: budgetMs
        };
    }

    function recordPending(diagnostic:HaxeScriptDiagnostic):Void {
        if (diagnostic == null) return;
        if (limits.maxDiagnostics > 0 && pendingDiagnostics.length >= limits.maxDiagnostics) return;
        pendingDiagnostics.push(diagnostic);
    }

    function validateRequiredApiVersion(version:String, origin:String):Null<String> {
        final normalized = HaxeScriptApiVersion.normalize(version);
        if (normalized == null) {
            recordPending(new HaxeScriptDiagnostic('PApi', 'invalid script API version: ' + Std.string(version), origin,
                0, 0, true, 'use SemVer such as "1.0" or "1.0.0"', null, null, 'INVALID_API_VERSION', id));
            return null;
        }
        if (!HaxeScriptApiVersion.isCompatible(normalized, host.apiVersion)) {
            recordPending(new HaxeScriptDiagnostic('PApi',
                'script requires API version ' + normalized + ' but host provides ' + host.apiVersion, origin, 0, 0,
                true, 'use an API version compatible with major ' + HaxeScriptApiVersion.MAJOR + ' and <= '
                    + host.apiVersion, null, null, 'INCOMPATIBLE_API_VERSION', id));
            return null;
        }
        return normalized;
    }

    function readRuntimeApiVersion(module:Module):Null<String> {
        var value:Dynamic = null;
        try {
            if (module.variables.exists('scriptApiVersion')) value = module.variables.get('scriptApiVersion');
            if (value == null && module.variables.exists('SCRIPT_API_VERSION')) value = module.variables.get('SCRIPT_API_VERSION');
        } catch (_:Dynamic) {}
        if (Std.isOfType(value, String)) return cast value;
        return null;
    }

    function loadImports(root:Module, env:Environment, context:HaxeScriptModContext, importMap:Map<String, String>,
            rootOrigin:String):Bool {
        if (importResolver == null) return true;
        if (!host.hasPermission(HaxeScriptPermissions.IMPORT)) {
            recordPending(HaxeScriptDiagnostic.fromPermissionDenied(HaxeScriptPermissions.IMPORT, 'import', id,
                rootOrigin));
            return false;
        }

        final visited:Map<String, Bool> = new Map();
        visited.set(root.path, true);
        var failed = false;
        var scanImports:Module->String->Bool = null;

        function resolveRequest(request:HaxeScriptImportRequestData):Null<Array<HaxeScriptImportSourceData>> {
            if (failed) return null;
            try {
                return importResolver(request);
            } catch (e:Dynamic) {
                failed = true;
                importFailed = true;
                recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PParse, 'resolve import ' + request.specifier, id));
                return null;
            }
        }

        function addResolved(source:HaxeScriptImportSourceData, requested:String):Bool {
            if (source == null || source.source == null) return true;
            var segments = requested == null ? [] : requested.split('.').filter(s -> s != null && s.length > 0);
            var moduleName = source.name != null && source.name.length > 0 ? source.name : null;
            var pack:Array<String> = source.pack != null ? source.pack.copy() : null;
            if (segments.length == 0 && (moduleName == null || pack == null)) {
                failed = true;
                importFailed = true;
                recordPending(new HaxeScriptDiagnostic('PImport', 'cannot infer module identity for import',
                    requested, 0, 0, true, null, null, null, null, id));
                return false;
            }
            if (moduleName == null) moduleName = segments[segments.length - 1];
            if (pack == null) pack = segments.length <= 1 ? [] : segments.slice(0, segments.length - 1);
            final modulePath = (pack.length == 0 ? '' : pack.join('.') + '.') + moduleName;
            if (visited.exists(modulePath)) return true;
            visited.set(modulePath, true);
            final importOrigin = source.origin == null || source.origin.length == 0 ? requested + '.hx' : source.origin;

            final importModule = new Module('', moduleName, pack, importOrigin);
            importModule.onParsingError = function(e:haxe.Exception):Void {
                parseFailed = true;
                recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PParse, 'import ' + importOrigin, id));
            };
            importModule.onProgramError = function(e:haxe.Exception):Void {
                programFailed = true;
                recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PRun, 'import start ' + importOrigin, id));
            };
            importModule.onTypeError = function(e:haxe.Exception, type:IScriptedType):Void {
                typeFailed = true;
                recordPending(HaxeScriptDiagnostics.fromCaught(e, Phase.PType, 'import type ' + importOrigin, id));
            };
            importModule.parse(source.source);
            if (parseFailed) {
                failed = true;
                return false;
            }
            if (!scanImports(importModule, importOrigin)) return false;
            env.addModule(importModule);
            importMap.set(requested == null ? modulePath : requested, modulePath);
            context.importedModules.set(requested == null ? modulePath : requested, importOrigin);
            return true;
        }

        scanImports = function(module:Module, origin:String):Bool {
            for (decl in module.decls) {
                if (failed) return false;
                switch (decl.d) {
                    case DImport(path, mode):
                        if (path == null || path.length == 0) continue;
                        final specifier = path.join('.');
                        if (mode == IAll) {
                            final sources = resolveRequest({
                                specifier: specifier,
                                fromOrigin: origin,
                                wildcard: true
                            });
                            if (sources != null) {
                                for (source in sources) if (!addResolved(source, specifier)) return false;
                            }
                        } else {
                            var chosen:String = null;
                            var sources:Array<HaxeScriptImportSourceData> = null;
                            var i = path.length;
                            while (i > 0) {
                                final candidate = path.slice(0, i).join('.');
                                final found = resolveRequest({
                                    specifier: candidate,
                                    fromOrigin: origin,
                                    wildcard: false
                                });
                                if (found != null && found.length > 0) {
                                    chosen = candidate;
                                    sources = found;
                                    break;
                                }
                                if (failed) return false;
                                i--;
                            }
                            if (sources != null) {
                                for (source in sources) if (!addResolved(source, chosen)) return false;
                            }
                        }
                    default:
                }
            }
            return !failed;
        };

        final ok = scanImports(root, rootOrigin);
        return ok && !failed && !importFailed && !parseFailed && !programFailed && !typeFailed;
    }

    function applyResourceLimits(env:Environment):Void {
        if (env == null) return;
        final depth = limits.maxCallDepth > 0 ? limits.maxCallDepth
            : HaxeScriptLimits.DEFAULT_MAX_CALL_DEPTH;
        for (module in env.modules) {
            if (module == null) continue;
            if (module.interp != null) module.interp.callStackDepth = depth;
            for (_ => type in module.types) {
                if (Std.isOfType(type, ScriptedClass)) {
                    final scripted = cast(type, ScriptedClass);
                    if (scripted.interp != null) scripted.interp.callStackDepth = depth;
                }
            }
        }
    }

    static function findDeclaredApiVersion(module:Module):Null<String> {
        if (module == null) return null;
        for (decl in module.decls) {
            switch (decl.d) {
                case DField(field):
                    if (field.name == 'scriptApiVersion' || field.name == 'SCRIPT_API_VERSION') {
                        switch (field.kind) {
                            case KVar(v):
                                final value = constString(v.expr);
                                if (value != null) return value;
                            default:
                        }
                    }
                default:
            }
        }
        return null;
    }

    static function constString(expr:Expr):Null<String> {
        if (expr == null) return null;
        return switch (expr.e) {
            case EConst(CString(s)): s;
            case EParent(inner): constString(inner);
            default: null;
        };
    }

    static function buildModuleName(id:String):String {
        if (id == null || id.length == 0) return 'G2EMod_Default';
        final buffer = new StringBuf();
        for (i in 0...id.length) {
            final code = id.charCodeAt(i);
            final isAlpha = (code >= 48 && code <= 57) || (code >= 65 && code <= 90) || (code >= 97 && code <= 122);
            buffer.add(isAlpha ? id.charAt(i) : '_');
        }
        return 'G2EMod_' + buffer.toString();
    }

    static function hasNonWhitespace(text:String):Bool {
        for (i in 0...text.length) {
            final code = text.charCodeAt(i);
            if (code != 32 && code != 9 && code != 10 && code != 13) return true;
        }
        return false;
    }
}

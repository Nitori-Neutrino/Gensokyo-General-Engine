package gge.script;

import hxscript.error.Diagnostic;
import hxscript.error.Phase;
import hxscript.error.Sink;

/**
 * 一条 Haxe 脚本诊断（编译/解析、类型初始化、导入、运行期与资源限制错误统一结构）。
 *
 * 解析与运行错误都经过 hxscript.error.Sink 转成同一诊断模型，保留 origin/line/column、
 * 源码摘录、hint 与解释器调用栈；宿主可通过 Mod.diagnostics / Runtime.lastEvaluateDiagnostics
 * 统一展示或上报。
 */
class HaxeScriptDiagnostic {
    /** 阶段名：PParse / PImport / PType / PRun / PLoad 等。 */
    public var phase(default, null):String;
    public var message(default, null):String;
    public var origin(default, null):Null<String>;
    public var line(default, null):Int;
    public var column(default, null):Int;
    public var fatal(default, null):Bool;
    public var hint(default, null):Null<String>;
    public var stack(default, null):Null<String>;
    /** 出错源码的对应行（由 hxscript Sources 或解析异常提供）。 */
    public var excerpt(default, null):Null<String>;
    /** 宿主可选的稳定错误码（例如 LIMIT_EXCEEDED / PERMISSION_DENIED）。 */
    public var code(default, null):Null<String>;
    /** 产生诊断的 Mod id（由 Mod/Runtime 注入）。 */
    public var scriptId(default, null):Null<String>;

    public function new(phase:String, message:String, ?origin:String, line:Int = 0, column:Int = 0,
            fatal:Bool = true, ?hint:String, ?stack:String, ?excerpt:String, ?code:String, ?scriptId:String) {
        this.phase = phase == null || phase.length == 0 ? 'PRun' : phase;
        this.message = message == null ? '' : message;
        this.origin = origin;
        this.line = line < 0 ? 0 : line;
        this.column = column < 0 ? 0 : column;
        this.fatal = fatal;
        this.hint = hint;
        this.stack = stack;
        this.excerpt = excerpt;
        this.code = code;
        this.scriptId = scriptId;
    }

    public static function ensureSinkCaptured():Void {
        if (!sinkCaptured) {
            sinkCaptured = true;
            // 主机接管 hxscript.error.Sink：脚本错误由运行时转换成结构化诊断，不直接刷 stderr。
            Sink.listen(function(_) {});
        }
    }

    static var sinkCaptured:Bool = false;

    public static function fromHxscript(diagnostic:Diagnostic, ?scriptId:String):HaxeScriptDiagnostic {
        if (diagnostic == null) {
            return new HaxeScriptDiagnostic('PRun', 'unknown script diagnostic', null, 0, 0, true, null, null, null,
                null, scriptId);
        }
        return new HaxeScriptDiagnostic(
            Type.enumConstructor(diagnostic.phase),
            diagnostic.message,
            diagnostic.origin,
            diagnostic.line,
            diagnostic.column,
            diagnostic.fatal,
            diagnostic.hint,
            diagnostic.stack,
            diagnostic.excerpt,
            null,
            scriptId
        );
    }

    public static function fromCaught(error:Dynamic, phase:Phase = Phase.PRun, ?context:String,
            ?scriptId:String):HaxeScriptDiagnostic {
        try {
            if (Std.isOfType(error, haxe.Exception)) {
                final converted = Sink.fromException(cast error, phase, context);
                return fromHxscript(converted, scriptId);
            }
        } catch (_:Dynamic) {}

        var message = Std.string(error);
        if (context != null && context.length > 0) message = context + ': ' + message;
        return new HaxeScriptDiagnostic(Type.enumConstructor(phase), message, null, 0, 0, true, null, null, null, null,
            scriptId);
    }

    /** 构造统一格式的资源限制诊断。 */
    public static function fromLimit(kind:String, limit:Int, actual:Int, ?scriptId:String,
            ?context:String):HaxeScriptDiagnostic {
        final base = 'script resource limit exceeded: ' + kind + ' (limit=' + limit + ', actual=' + actual + ')';
        final message = context != null && context.length > 0 ? context + ': ' + base : base;
        return new HaxeScriptDiagnostic('PRun', message, null, 0, 0, true,
            'raise HaxeScriptResourceLimits for this mod if the workload is legitimate', null, null, 'LIMIT_EXCEEDED',
            scriptId);
    }

    /** 当 hxscript 将限制异常包装成 InterpException 后，按消息构造统一诊断。 */
    public static function fromLimitMessage(message:String, ?scriptId:String,
            ?context:String):HaxeScriptDiagnostic {
        final base = message == null || message.length == 0 ? 'script resource limit exceeded' : message;
        final full = context != null && context.length > 0 ? context + ': ' + base : base;
        return new HaxeScriptDiagnostic('PRun', full, null, 0, 0, true,
            'raise HaxeScriptResourceLimits for this mod if the workload is legitimate', null, null, 'LIMIT_EXCEEDED',
            scriptId);
    }

    /** 构造统一格式的权限拒绝诊断。 */
    public static function fromPermissionDenied(permission:String, action:String, ?scriptId:String,
            ?origin:String):HaxeScriptDiagnostic {
        final actionText = action == null || action.length == 0 ? '' : ' for ' + action;
        return new HaxeScriptDiagnostic('PRun', 'script permission denied: ' + permission + actionText, origin, 0, 0,
            true, 'grant this permission on HaxeScriptHost before starting the script', null, null, 'PERMISSION_DENIED',
            scriptId);
    }

    public static function fromPermissionMessage(message:String, ?scriptId:String):HaxeScriptDiagnostic {
        return new HaxeScriptDiagnostic('PRun', message == null ? 'script permission denied' : message, null, 0, 0,
            true, 'grant this permission on HaxeScriptHost before starting the script', null, null, 'PERMISSION_DENIED',
            scriptId);
    }

    public function hasLocation():Bool {
        return origin != null && origin.length > 0 || line > 0;
    }

    public function toString():String {
        final buffer = new StringBuf();
        buffer.add('[');
        buffer.add(phase);
        buffer.add(']');
        if (scriptId != null && scriptId.length > 0) {
            buffer.add(' <');
            buffer.add(scriptId);
            buffer.add('>');
        }
        if (origin != null && origin.length > 0) {
            buffer.add(' ');
            buffer.add(origin);
            if (line > 0) {
                buffer.add(':');
                buffer.add(line);
                if (column > 0) {
                    buffer.add(':');
                    buffer.add(column);
                }
            }
            buffer.add(':');
        } else if (line > 0) {
            buffer.add(' line ');
            buffer.add(line);
            if (column > 0) {
                buffer.add(':');
                buffer.add(column);
            }
            buffer.add(':');
        }
        buffer.add(' ');
        buffer.add(message);
        if (hint != null && hint.length > 0) buffer.add(' (' + hint + ')');
        if (excerpt != null && excerpt.length > 0) {
            buffer.add('\n  ');
            buffer.add(excerpt);
            if (column > 0) {
                buffer.add('\n  ');
                for (_ in 0...column - 1) buffer.add(' ');
                buffer.add('^');
            }
        }
        if (stack != null && stack.length > 0) {
            buffer.add('\n');
            buffer.add(stack);
        }
        return buffer.toString();
    }
}

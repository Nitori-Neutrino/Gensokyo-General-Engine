package gge.script;

import StringTools;
import hxscript.error.Phase;
import gge.script.HaxeScriptExecution.HaxeScriptLimitExceeded;
import gge.script.HaxeScriptHost.HaxeScriptPermissionException;

/** 脚本异常到统一 HaxeScriptDiagnostic 的转换工具（编译、运行期与 evaluate 共用）。 */
class HaxeScriptDiagnostics {
    public static function fromCaught(error:Dynamic, phase:Phase, ?context:String,
            ?scriptId:String):HaxeScriptDiagnostic {
        if (Std.isOfType(error, HaxeScriptLimitExceeded)) {
            final limitError = cast(error, HaxeScriptLimitExceeded);
            return HaxeScriptDiagnostic.fromLimit(limitError.kind, limitError.limit, limitError.actual, scriptId,
                context);
        }
        final message = errorMessage(error);
        if (StringTools.startsWith(message, 'script resource limit exceeded:')) {
            return HaxeScriptDiagnostic.fromLimitMessage(message, scriptId, context);
        }
        if (Std.isOfType(error, HaxeScriptPermissionException)) {
            final permissionError = cast(error, HaxeScriptPermissionException);
            return HaxeScriptDiagnostic.fromPermissionDenied(permissionError.permission, permissionError.action,
                scriptId);
        }
        if (StringTools.startsWith(message, 'script permission denied:')) {
            return HaxeScriptDiagnostic.fromPermissionMessage(message, scriptId);
        }
        return HaxeScriptDiagnostic.fromCaught(error, phase, context, scriptId);
    }

    public static function errorMessage(error:Dynamic):String {
        if (Std.isOfType(error, haxe.Exception)) {
            final exception = cast(error, haxe.Exception);
            return exception.message == null ? '' : exception.message;
        }
        return Std.string(error);
    }
}

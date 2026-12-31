package gge.script.api;

import StringTools;

/**
 * G2E Gameplay API 的统一日志级别（数值与 native `G2E::LogLevel` 保持一致：0 Trace .. 5 Fatal）。
 *
 * Lua 与 Haxe 适配器只负责把各自语言的值转换成该规范类型；日志级别解析/非法值回退
 * 等行为集中在共享 API 层，避免两套脚本系统出现不同语义。
 */
enum abstract G2ELogLevel(Int) from Int to Int {
    var Trace = 0;
    var Debug = 1;
    var Info = 2;
    var Warning = 3;
    var Error = 4;
    var Fatal = 5;

    public static function fromValue(value:Int):G2ELogLevel {
        return switch (value) {
            case 0: Trace;
            case 1: Debug;
            case 2: Info;
            case 3: Warning;
            case 4: Error;
            case 5: Fatal;
            default: Info;
        };
    }

    public static function fromName(name:String):Null<G2ELogLevel> {
        if (name == null) return null;
        final normalized = StringTools.trim(name).toLowerCase();
        return switch (normalized) {
            case 'trace': Trace;
            case 'debug': Debug;
            case 'info', 'information': Info;
            case 'warn', 'warning': Warning;
            case 'error', 'err': Error;
            case 'fatal': Fatal;
            default: null;
        };
    }

    /**
     * 解析脚本传入的级别值：字符串大小写无关；数值按 native 枚举范围裁剪转换；
     * 未知/非有限/越界值统一回退到 Info（与 LuaGameplayMod 既有行为一致）。
     */
    public static function parse(value:Dynamic):G2ELogLevel {
        if (value == null) return Info;
        if (Std.isOfType(value, String)) {
            final parsed = fromName(cast value);
            return parsed == null ? Info : parsed;
        }
        if (Std.isOfType(value, Int)) {
            return fromValue(cast value);
        }
        if (Std.isOfType(value, Float)) {
            final numeric:Float = cast value;
            if (!Math.isFinite(numeric) || numeric < -2147483648.0 || numeric > 2147483647.0) return Info;
            return fromValue(Std.int(numeric));
        }
        return Info;
    }

    public function toName():String {
        return switch (this) {
            case Trace: 'trace';
            case Debug: 'debug';
            case Info: 'info';
            case Warning: 'warn';
            case Error: 'error';
            case Fatal: 'fatal';
            default: 'info';
        };
    }

    public function toString():String {
        return toName();
    }
}

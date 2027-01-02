package gge.framework.flixel.mod;

import StringTools;

/**
 * Mod 声明的 API 支持级别（位标记）。
 *
 * 基础位：
 * - `LUA_SUPPORT`：LuaJIT 脚本 Mod（`LuaGameplayMod` / `LuaGameplayAdapter`）；
 * - `HXSCRIPT_SUPPORT`：hxscript（HaxeScript）脚本 Mod；
 * - `NATIVE_SUPPORT`：原生插件 Mod。
 *
 * 组合预设：`MOD_STANDARD = LUA_SUPPORT | HXSCRIPT_SUPPORT`、
 * `MOD_NATIVE = LUA_SUPPORT | NATIVE_SUPPORT`、
 * `MOD_ADVANCED = HXSCRIPT_SUPPORT | NATIVE_SUPPORT`、
 * `MOD_SUPPORT_ALL` 为三个基础位全开。
 *
 * 支持 `|` / `&` 位运算、`tryFromString` / `fromString`（兼容 `|` 分隔的组合串）
 * 与可读 `toString`。
 */
enum abstract FlxModApiLevel(Int) from Int to Int {
    var NO_API = 0;
    var LUA_SUPPORT = 4;
    var HXSCRIPT_SUPPORT = 8;
    var NATIVE_SUPPORT = 16;

    var MOD_STANDARD = 12;
    var MOD_NATIVE = 20;
    var MOD_ADVANCED = 24;
    var MOD_SUPPORT_ALL = 28;

    @:op(A | B) public static inline function combine(a:FlxModApiLevel, b:FlxModApiLevel):FlxModApiLevel {
        return cast ((cast(a, Int) | cast(b, Int)), FlxModApiLevel);
    }

    @:op(A & B) public static inline function intersect(a:FlxModApiLevel, b:FlxModApiLevel):FlxModApiLevel {
        return cast ((cast(a, Int) & cast(b, Int)), FlxModApiLevel);
    }

    @:op(A == B) public static inline function equals(a:FlxModApiLevel, b:FlxModApiLevel):Bool {
        return cast(a, Int) == cast(b, Int);
    }

    @:op(A != B) public static inline function notEquals(a:FlxModApiLevel, b:FlxModApiLevel):Bool {
        return cast(a, Int) != cast(b, Int);
    }

    /** 是否包含指定基础位（`NO_API` 恒为 false）。 */
    public function has(flag:FlxModApiLevel):Bool {
        final mask = cast(flag, Int);
        return mask != 0 && (cast(this, Int) & mask) != 0;
    }

    /** 是否包含 `required` 声明的全部位（`required` 为 `NO_API` 时恒为 true）。 */
    public function includes(required:FlxModApiLevel):Bool {
        final mask = cast(required, Int);
        return (cast(this, Int) & mask) == mask;
    }

    /** 是否被给定引擎级别完整覆盖：自身非空且不包含引擎不支持的位。 */
    public function isSupportedBy(engineLevel:FlxModApiLevel):Bool {
        final value = cast(this, Int);
        return value != 0 && (value & ~cast(engineLevel, Int)) == 0;
    }

    /** 返回已置位的基础位数量（用于诊断/展示）。 */
    public function bitCount():Int {
        var value = cast(this, Int);
        var count = 0;
        while (value != 0) {
            value &= value - 1;
            count++;
        }
        return count;
    }

    @:to public function toString():String {
        return switch (cast(this, Int)) {
            case 0: 'NO_API';
            case 4: 'LUA_SUPPORT';
            case 8: 'HXSCRIPT_SUPPORT';
            case 12: 'MOD_STANDARD';
            case 16: 'NATIVE_SUPPORT';
            case 20: 'MOD_NATIVE';
            case 24: 'MOD_ADVANCED';
            case 28: 'MOD_SUPPORT_ALL';
            default: 'UNKNOWN';
        };
    }

    /** 解析单个 token（基础位或组合预设名，大小写不敏感）；未知返回 `null`。 */
    public static function tryFromString(value:String):Null<FlxModApiLevel> {
        if (value == null) return null;
        final token = StringTools.trim(value).toUpperCase();
        if (token.length == 0) return null;
        return switch (token) {
            case 'NO_API', 'NONE': NO_API;
            case 'LUA_SUPPORT', 'LUA': LUA_SUPPORT;
            case 'HXSCRIPT_SUPPORT', 'HXSCRIPT', 'HAXESCRIPT', 'HAXE': HXSCRIPT_SUPPORT;
            case 'NATIVE_SUPPORT', 'NATIVE': NATIVE_SUPPORT;
            case 'MOD_STANDARD', 'STANDARD': MOD_STANDARD;
            case 'MOD_NATIVE': MOD_NATIVE;
            case 'MOD_ADVANCED', 'ADVANCED': MOD_ADVANCED;
            case 'MOD_SUPPORT_ALL', 'ALL': MOD_SUPPORT_ALL;
            default: null;
        };
    }

    /**
     * 兼容入口：解析失败回退 `NO_API`。
     * 支持 `|` 分隔的组合串（如 `"LUA_SUPPORT|HXSCRIPT_SUPPORT"`）。
     */
    @:from public static function fromString(value:String):FlxModApiLevel {
        if (value == null) return NO_API;
        var bits = 0;
        for (part in value.split('|')) {
            final parsed = tryFromString(part);
            if (parsed == null) continue;
            bits |= cast(parsed, Int);
        }
        return cast bits;
    }

    /** 是否只包含已定义的位（未知高位为 false）。 */
    public static function isValidValue(value:Int):Bool {
        return (value & ~28) == 0;
    }
}
package gge.script.api;

/**
 * 共享值模型辅助。
 *
 * 共享 API 不强制 Haxe 与 Lua 使用相同的类型系统：Lua 适配器把 Lua 的
 * nil/boolean/number/string 转成对应的 Haxe 原始值；Haxe 适配器保留 Haxe 值，
 * 仅对跨语言可比较的基础类型提供统一归一化与相等判断。
 */
class G2EGameplayValues {
    public static function isNumber(value:Dynamic):Bool {
        return value != null && (Std.isOfType(value, Int) || Std.isOfType(value, Float));
    }

    public static function isFiniteNumber(value:Dynamic):Bool {
        if (!isNumber(value)) return false;
        final number:Float = cast value;
        return Math.isFinite(number);
    }

    public static function toFiniteNumber(value:Dynamic, fallback:Float = 0):Float {
        if (!isNumber(value)) return fallback;
        final number:Float = cast value;
        return Math.isFinite(number) ? number : fallback;
    }

    /** 跨语言基础值归一化：非有限数值（NaN/±Inf）统一回退为 0，避免污染共享 blackboard。 */
    public static function normalize(value:Dynamic):Dynamic {
        if (value == null) return null;
        if (Std.isOfType(value, Bool) || Std.isOfType(value, String)) return value;
        if (isNumber(value)) {
            final number:Float = cast value;
            if (!Math.isFinite(number)) return 0.0;
            return value;
        }
        return value;
    }

    public static function typeName(value:Dynamic):String {
        if (value == null) return 'nil';
        if (Std.isOfType(value, Bool)) return 'boolean';
        if (isNumber(value)) return 'number';
        if (Std.isOfType(value, String)) return 'string';
        return 'host';
    }

    public static function equals(left:Dynamic, right:Dynamic):Bool {
        if (left == null || right == null) return left == right;
        if (isNumber(left) && isNumber(right)) {
            final a:Float = cast left;
            final b:Float = cast right;
            if (Math.isNaN(a) || Math.isNaN(b)) return false;
            return a == b;
        }
        return left == right;
    }
}

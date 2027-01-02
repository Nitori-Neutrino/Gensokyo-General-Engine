package gge.framework.flixel.mod;

/**
 * Mod 状态（位标记）：
 * - `DISABLE` / `ENABLE`：用户开关位（只有该位写入存档）；
 * - `OUTDATED`：Mod 声明的 API 级别不受当前引擎支持；
 * - `CHECK_FAILED`：清单缺失/解析失败/字段非法等检查失败。
 *
 * 状态可组合，例如 `ENABLE | OUTDATED`。问题位由 `FlxMod.modDetection()` 每次重新计算，
 * 不持久化；`baseFlag()` 可提取纯启用位。
 */
enum abstract FlxModStatus(Int) from Int to Int {
    var DISABLE = 0;
    var ENABLE = 1;
    var OUTDATED = 4;
    var CHECK_FAILED = 8;

    @:op(A | B) public static inline function combine(a:FlxModStatus, b:FlxModStatus):FlxModStatus {
        return cast ((cast(a, Int) | cast(b, Int)), FlxModStatus);
    }

    @:op(A & B) public static inline function intersect(a:FlxModStatus, b:FlxModStatus):FlxModStatus {
        return cast ((cast(a, Int) & cast(b, Int)), FlxModStatus);
    }

    @:op(A == B) public static inline function equals(a:FlxModStatus, b:FlxModStatus):Bool {
        return cast(a, Int) == cast(b, Int);
    }

    @:op(A != B) public static inline function notEquals(a:FlxModStatus, b:FlxModStatus):Bool {
        return cast(a, Int) != cast(b, Int);
    }

    /** 用户开关位是否为启用。 */
    public function isEnabled():Bool {
        return (cast(this, Int) & 1) != 0;
    }

    /** 是否存在阻塞运行的问题位（OUTDATED / CHECK_FAILED）。 */
    public function hasProblem():Bool {
        return (cast(this, Int) & 12) != 0;
    }

    public function isOutdated():Bool {
        return (cast(this, Int) & 4) != 0;
    }

    public function isCheckFailed():Bool {
        return (cast(this, Int) & 8) != 0;
    }

    /** 是否包含指定状态位。 */
    public function hasFlag(flag:FlxModStatus):Bool {
        return (cast(this, Int) & cast(flag, Int)) != 0;
    }

    /** 只保留用户开关位（`ENABLE` 或 `DISABLE`）。 */
    public function baseFlag():FlxModStatus {
        return isEnabled() ? ENABLE : DISABLE;
    }

    /** 替换启用位，保留问题位。 */
    public function withEnabled(enabled:Bool):FlxModStatus {
        return cast (((cast(this, Int) & ~1) | (enabled ? 1 : 0)), FlxModStatus);
    }

    public function withFlag(flag:FlxModStatus):FlxModStatus {
        return cast ((cast(this, Int) | cast(flag, Int)), FlxModStatus);
    }

    public function withoutFlag(flag:FlxModStatus):FlxModStatus {
        return cast ((cast(this, Int) & ~cast(flag, Int)), FlxModStatus);
    }

    @:to public function toString():String {
        final parts:Array<String> = [];
        parts.push(isEnabled() ? 'ENABLE' : 'DISABLE');
        if (isOutdated()) parts.push('OUTDATED');
        if (isCheckFailed()) parts.push('CHECK_FAILED');
        return parts.join('|');
    }

    public static inline function fromEnabled(enabled:Bool):FlxModStatus {
        return enabled ? ENABLE : DISABLE;
    }

    /** 是否只包含已定义的位（1/4/8 的组合）。 */
    public static inline function isValidValue(value:Int):Bool {
        return (value & ~13) == 0;
    }
}
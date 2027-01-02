package gge.framework.flixel.tween;

/**
 * 补间类型位标记（对应 HaxeFlixel 的 `FlxTweenType`）。
 *
 * 可以与 `BACKWARD` 组合使用，例如 `PERSIST | BACKWARD`。
 */
enum abstract FlxTweenType(Int) from Int to Int {
    /** 完成后停止，但保留实例，可再次 `start()`。 */
    var PERSIST = 1;

    /** 完成后立即从头重播。 */
    var LOOPING = 2;

    /** 完成后反向播放，反复来回。 */
    var PINGPONG = 4;

    /** 完成后停止并从管理器移除（默认）。 */
    var ONESHOT = 8;

    /** 反向播放。 */
    var BACKWARD = 16;

    static inline var BASE_MASK:Int = PERSIST | LOOPING | PINGPONG | ONESHOT;
    static inline var ALL_MASK:Int = BASE_MASK | BACKWARD;

    /**
     * 规范化位标记：
     * - 剥离未知位；
     * - 基础播放模式互斥，多个同时出现时按 `PINGPONG > LOOPING > PERSIST > ONESHOT` 归一；
     * - 仅指定 `BACKWARD` 时保留兼容语义 `PERSIST | BACKWARD`；
     * - 空值归为 `ONESHOT`。
     */
    public static inline function normalize(value:FlxTweenType):FlxTweenType {
        var raw:Int = cast value;
        raw &= ALL_MASK;
        final backwardBit = raw & BACKWARD;
        var base = raw & BASE_MASK;
        if (base == 0) {
            base = backwardBit != 0 ? PERSIST : ONESHOT;
        } else if ((base & (base - 1)) != 0) {
            if ((base & PINGPONG) != 0) base = PINGPONG;
            else if ((base & LOOPING) != 0) base = LOOPING;
            else if ((base & PERSIST) != 0) base = PERSIST;
            else base = ONESHOT;
        }
        return cast (base | backwardBit);
    }

    /** 取规范化后的基础播放模式（不含 `BACKWARD`）。 */
    public static inline function baseOf(value:FlxTweenType):FlxTweenType {
        final normalized:Int = cast normalize(value);
        return cast (normalized & BASE_MASK);
    }

    public static inline function isBackward(value:FlxTweenType):Bool {
        return (cast(value, Int) & BACKWARD) != 0;
    }

    public static inline function isPersistent(value:FlxTweenType):Bool {
        return baseOf(value) == PERSIST;
    }

    public static inline function isOneShot(value:FlxTweenType):Bool {
        return baseOf(value) == ONESHOT;
    }

    public static inline function isLooping(value:FlxTweenType):Bool {
        return baseOf(value) == LOOPING;
    }

    public static inline function isPingPong(value:FlxTweenType):Bool {
        return baseOf(value) == PINGPONG;
    }

    /** 是否是可重复执行的循环类型（`LOOPING` 或 `PINGPONG`）。 */
    public static inline function repeats(value:FlxTweenType):Bool {
        final base = baseOf(value);
        return base == LOOPING || base == PINGPONG;
    }

    /** 是否完整包含指定的一组位标记。 */
    public static inline function has(value:FlxTweenType, flag:FlxTweenType):Bool {
        final bits:Int = cast flag;
        if (bits == 0) return false;
        return (cast(value, Int) & bits) == bits;
    }
}

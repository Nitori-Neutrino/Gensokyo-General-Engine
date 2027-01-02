package gge.framework.flixel.math;

/**
 * HaxeFlixel 风格随机数门面。
 * G2E 使用平台 RNG/PRNG 组合；提供可复现 seed 与常用范围 API。
 */
class FlxRandom {
    public var initialSeed(default, null):Int = 0;
    var state:Int;

    public function new(?seed:Null<Int>):Void {
        reset(seed);
    }

    public function reset(?seed:Null<Int>):Int {
        initialSeed = seed != null ? seed & 0x7FFFFFFF : (Std.int(Math.random() * 2147483647.0) & 0x7FFFFFFF);
        state = initialSeed == 0 ? 1 : initialSeed;
        return initialSeed;
    }

    /** 读取当前内部状态，可用于中途存档/回放；与 `setState` 成对使用可精确复现后续序列。 */
    public function getState():Int {
        return state;
    }

    /** 恢复 `getState()` 保存的内部状态（保留 31 位 LCG 状态，不改变 `initialSeed`）。 */
    public function setState(value:Int):Void {
        state = value & 0x7FFFFFFF;
    }

    /** [0, 1) 均匀分布，保证永远不会返回 1.0 导致整数区间越界。 */
    inline function next():Float {
        state = (1103515245 * state + 12345) & 0x7FFFFFFF;
        return state / 2147483648.0;
    }

    function randomIntValue(Min:Int, Max:Int, span:Float):Int {
        final raw:Float = Min * 1.0 + Math.floor(next() * span);
        return raw <= Min ? Min : (raw >= Max ? Max : Std.int(raw));
    }

    public function int(Min:Int = 0, Max:Int = 0x7FFFFFFF, ?Exclusions:Array<Int>):Int {
        if (Max < Min) {
            final temp = Min;
            Min = Max;
            Max = temp;
        }
        if (Min == Max) return Min;

        // 用 Float 表示区间长度，避免 Max - Min + 1 在整型边界溢出。
        final span:Float = Max * 1.0 - Min * 1.0 + 1.0;
        if (!Math.isFinite(span) || span <= 0) return Min;

        if (Exclusions == null || Exclusions.length == 0) {
            return randomIntValue(Min, Max, span);
        }
        if (Exclusions.length >= span) return Min;

        var value = Min;
        var attempts = 0;
        do {
            value = randomIntValue(Min, Max, span);
            attempts++;
            if (attempts > 1024) return fallbackAllowedInt(Min, Max, Exclusions);
        } while (Exclusions.indexOf(value) >= 0);
        return value;
    }

    /** 连续尝试失败后的确定性兜底：优先返回未被排除的 Min 附近值。 */
    static function fallbackAllowedInt(Min:Int, Max:Int, Exclusions:Array<Int>):Int {
        if (Exclusions == null || Exclusions.indexOf(Min) < 0) return Min;
        var offset = 1;
        while (offset <= 1024) {
            final candidate:Float = Min * 1.0 + offset;
            if (candidate > Max) break;
            final value = Std.int(candidate);
            if (Exclusions.indexOf(value) < 0) return value;
            offset++;
        }
        return Min;
    }

    function randomFloatValue(Min:Float, Max:Float):Float {
        final t = next();
        final range = Max - Min;
        var result = Min + t * range;
        if (!Math.isFinite(range) || !Math.isFinite(result)) {
            // 极大跨度下 Min + t*(Max-Min) 可能溢出，改用凸组合。
            result = Min * (1.0 - t) + Max * t;
            if (!Math.isFinite(result)) result = Min;
        }
        return result;
    }

    public function float(Min:Float = 0, Max:Float = 1, ?Exclusions:Array<Float>):Float {
        if (!Math.isFinite(Min) || !Math.isFinite(Max)) return 0;
        if (Max < Min) {
            final temp = Min;
            Min = Max;
            Max = temp;
        }
        if (Min == Max) return Min;
        if (Exclusions == null || Exclusions.length == 0) return randomFloatValue(Min, Max);

        var value = Min;
        var attempts = 0;
        do {
            value = randomFloatValue(Min, Max);
            attempts++;
            if (attempts > 1024) return Min;
        } while (Exclusions.indexOf(value) >= 0);
        return value;
    }

    public function bool(?Chance:Float = 0.5):Bool {
        final chance = Math.isFinite(Chance) ? Math.max(0, Math.min(1, Chance)) : 0.5;
        return next() < chance;
    }

    public function getObject(array:Array<Dynamic>):Dynamic {
        return array == null || array.length == 0 ? null : array[int(0, array.length - 1)];
    }

    public function sign(?chanceOfNegative:Dynamic = 0.5):Int {
        // Bool 作为便捷开关：true 总是返回 -1，false 总是返回 +1。
        final chance:Float = Std.isOfType(chanceOfNegative, Bool)
            ? ((chanceOfNegative : Bool) ? 1.0 : 0.0)
            : (chanceOfNegative == null ? 0.5 : (chanceOfNegative : Float));
        return bool(chance) ? -1 : 1;
    }
}

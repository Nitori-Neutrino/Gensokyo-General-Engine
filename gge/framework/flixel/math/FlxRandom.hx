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
        initialSeed = seed != null ? seed & 0x7FFFFFFF : Std.int(Math.random() * 2147483647);
        state = initialSeed == 0 ? 1 : initialSeed;
        return initialSeed;
    }

    inline function next():Float {
        state = (1103515245 * state + 12345) & 0x7FFFFFFF;
        return state / 2147483647.0;
    }

    public function int(Min:Int = 0, Max:Int = 0x7FFFFFFF, ?Exclusions:Array<Int>):Int {
        if (Max < Min) {
            final temp = Min;
            Min = Max;
            Max = temp;
        }
        if (Exclusions == null || Exclusions.length == 0) {
            return Min + Std.int(next() * (Max - Min + 1));
        }
        final span = Max - Min + 1;
        if (Exclusions.length >= span) return Min;
        var value:Int;
        do value = Min + Std.int(next() * span) while (Exclusions.indexOf(value) >= 0);
        return value;
    }

    public function float(Min:Float = 0, Max:Float = 1, ?Exclusions:Array<Float>):Float {
        if (Max < Min) {
            final temp = Min;
            Min = Max;
            Max = temp;
        }
        if (Exclusions == null || Exclusions.length == 0) return Min + next() * (Max - Min);
        var value:Float;
        do value = Min + next() * (Max - Min) while (Exclusions.indexOf(value) >= 0);
        return value;
    }

    public function bool(?Chance:Float = 0.5):Bool {
        return next() < Math.max(0, Math.min(1, Chance));
    }

    public function getObject(array:Array<Dynamic>):Dynamic {
        return array == null || array.length == 0 ? null : array[int(0, array.length - 1)];
    }

    public function sign(?chanceOfNegative:Dynamic = 0.5):Int {
        final chance = Std.isOfType(chanceOfNegative, Bool)
            ? ((chanceOfNegative : Bool) ? 0.5 : 1.0)
            : (chanceOfNegative == null ? 0.5 : chanceOfNegative);
        return bool(chance) ? -1 : 1;
    }
}

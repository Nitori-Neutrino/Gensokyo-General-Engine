package gge.framework.flixel.math;

import gge.framework.flixel.math.FlxPoint;

/**
 * 二维随机范围：X / Y 分量各自在 `min..max` 内取值。
 *
 * ```haxe
 * final velocity = new FlxPointRange(-100, -200, 100, 0);
 * ```
 */
class FlxPointRange {
    public var xMin:Float;
    public var yMin:Float;
    public var xMax:Float;
    public var yMax:Float;

    public function new(xMin:Float = 0, yMin:Float = 0, xMax:Float = 0, yMax:Float = 0) {
        this.xMin = xMin;
        this.yMin = yMin;
        this.xMax = xMax;
        this.yMax = yMax;
    }

    /** 任一分量是随机范围。 */
    public var active(get, never):Bool;

    inline function get_active():Bool {
        return xMin != xMax || yMin != yMax;
    }

    public function set(xMin:Float, yMin:Float, xMax:Float, yMax:Float):FlxPointRange {
        this.xMin = xMin;
        this.yMin = yMin;
        this.xMax = xMax;
        this.yMax = yMax;
        return this;
    }

    public function setX(min:Float, max:Float):FlxPointRange {
        xMin = min;
        xMax = max;
        return this;
    }

    public function setY(min:Float, max:Float):FlxPointRange {
        yMin = min;
        yMax = max;
        return this;
    }

    /** 随机写入一个点（无分配）。 */
    public function randomize(point:FlxPoint):FlxPoint {
        point.x = randomBetween(xMin, xMax);
        point.y = randomBetween(yMin, yMax);
        return point;
    }

    public function randomX():Float {
        return randomBetween(xMin, xMax);
    }

    public function randomY():Float {
        return randomBetween(yMin, yMax);
    }

    static inline function randomBetween(min:Float, max:Float):Float {
        if (min == max) return min;
        final low = min < max ? min : max;
        final high = min < max ? max : min;
        return low + Math.random() * (high - low);
    }

    public function toString():String {
        return '{x: [$xMin, $xMax], y: [$yMin, $yMax]}';
    }
}

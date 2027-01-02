package gge.framework.flixel.math;

import gge.framework.flixel.FlxG;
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

    /** 任一分量是随机范围；包含非有限值时视为无效/非活动。 */
    public var active(get, never):Bool;

    inline function get_active():Bool {
        return isFinite() && (xMin != xMax || yMin != yMax);
    }

    /** 四个边界是否都是有限数值。 */
    public inline function isFinite():Bool {
        return Math.isFinite(xMin) && Math.isFinite(yMin) && Math.isFinite(xMax) && Math.isFinite(yMax);
    }

    /** 把非有限边界归零，返回自身。 */
    public inline function sanitize():FlxPointRange {
        if (!Math.isFinite(xMin)) xMin = 0;
        if (!Math.isFinite(yMin)) yMin = 0;
        if (!Math.isFinite(xMax)) xMax = 0;
        if (!Math.isFinite(yMax)) yMax = 0;
        return this;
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

    /** 就地修正反向区间（交换 min/max），使四边界规范化。 */
    public function normalize():FlxPointRange {
        if (xMin > xMax && Math.isFinite(xMin) && Math.isFinite(xMax)) {
            final swap = xMin;
            xMin = xMax;
            xMax = swap;
        }
        if (yMin > yMax && Math.isFinite(yMin) && Math.isFinite(yMax)) {
            final swap = yMin;
            yMin = yMax;
            yMax = swap;
        }
        return this;
    }

    /** 点是否位于（含边界的）范围内；反向区间自动按 min..max 理解。 */
    public inline function contains(x:Float, y:Float):Bool {
        if (!isFinite() || !Math.isFinite(x) || !Math.isFinite(y)) return false;
        final lowX = Math.min(xMin, xMax);
        final highX = Math.max(xMin, xMax);
        final lowY = Math.min(yMin, yMax);
        final highY = Math.max(yMin, yMax);
        return x >= lowX && x <= highX && y >= lowY && y <= highY;
    }

    /** 把点限制到范围内（可选 RNG 不影响此操作）；无效范围归零。 */
    public function clampPoint(point:FlxPoint):FlxPoint {
        if (point == null) return null;
        if (!isFinite()) return point.set(0, 0);
        final lowX = Math.min(xMin, xMax);
        final highX = Math.max(xMin, xMax);
        final lowY = Math.min(yMin, yMax);
        final highY = Math.max(yMin, yMax);
        point.x = Math.isFinite(point.x) ? Math.max(lowX, Math.min(highX, point.x)) : lowX;
        point.y = Math.isFinite(point.y) ? Math.max(lowY, Math.min(highY, point.y)) : lowY;
        return point;
    }

    /**
     * 随机写入一个点（无分配）；`point == null` 返回 null。
     * 默认使用 `FlxG.random`，可通过 `random` 注入独立种子随机源以复现序列。
     */
    public function randomize(point:FlxPoint, ?random:FlxRandom):FlxPoint {
        if (point == null) return null;
        final rng = random != null ? random : FlxG.random;
        point.x = randomBetween(xMin, xMax, rng);
        point.y = randomBetween(yMin, yMax, rng);
        return point;
    }

    public function randomX(?random:FlxRandom):Float {
        return randomBetween(xMin, xMax, random != null ? random : FlxG.random);
    }

    public function randomY(?random:FlxRandom):Float {
        return randomBetween(yMin, yMax, random != null ? random : FlxG.random);
    }

    static inline function randomBetween(min:Float, max:Float, rng:FlxRandom):Float {
        if (!Math.isFinite(min) || !Math.isFinite(max)) return 0;
        if (min == max) return min;
        final low = min < max ? min : max;
        final high = min < max ? max : min;
        final range = high - low;
        if (!Math.isFinite(range)) return low;
        final result = rng != null ? rng.float(low, high) : (low + Math.random() * range);
        if (!Math.isFinite(result) || result < low) return low;
        return result > high ? high : result;
    }

    public function toString():String {
        return '{x: [$xMin, $xMax], y: [$yMin, $yMax]}';
    }
}

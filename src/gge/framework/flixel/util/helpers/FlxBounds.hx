package gge.framework.flixel.util.helpers;

/**
 * 最小 / 最大范围（对应 HaxeFlixel 的 `FlxBounds`）。
 *
 * `min == max` 时视为固定值。
 */
class FlxBounds<T> {
    public var min:T;
    public var max:T;

    public function new(min:T, ?max:T) {
        this.min = min;
        this.max = max == null ? min : max;
    }

    /** 两个边界不相等时表示一个随机范围。 */
    public var active(get, never):Bool;

    inline function get_active():Bool {
        return min != max;
    }

    /** 固定值或范围的典型值（min）。 */
    public function set(min:T, ?max:T):FlxBounds<T> {
        this.min = min;
        this.max = max == null ? min : max;
        return this;
    }

    public function copyFrom(other:FlxBounds<T>):FlxBounds<T> {
        if (other != null) {
            min = other.min;
            max = other.max;
        }
        return this;
    }

    /** 交换 min/max 使范围有序；值无法比较或已有序时保持不变。 */
    public function normalize():FlxBounds<T> {
        if (min != null && max != null && Reflect.compare(min, max) > 0) {
            final temp = min;
            min = max;
            max = temp;
        }
        return this;
    }

    /** 判断值是否落在边界内（包含端点）。 */
    public function contains(value:T):Bool {
        if (value == null || min == null || max == null) return false;
        final low = Reflect.compare(min, max) <= 0 ? min : max;
        final high = low == min ? max : min;
        return Reflect.compare(value, low) >= 0 && Reflect.compare(value, high) <= 0;
    }

    /** 把值夹到边界范围内。 */
    public function clamp(value:T):T {
        if (value == null || min == null || max == null) return value;
        final low = Reflect.compare(min, max) <= 0 ? min : max;
        final high = low == min ? max : min;
        if (Reflect.compare(value, low) < 0) return low;
        if (Reflect.compare(value, high) > 0) return high;
        return value;
    }

    public function toString():String {
        return '[$min, $max]';
    }
}

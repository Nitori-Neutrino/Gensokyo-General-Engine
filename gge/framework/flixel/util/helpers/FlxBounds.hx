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

    public function toString():String {
        return '[$min, $max]';
    }
}

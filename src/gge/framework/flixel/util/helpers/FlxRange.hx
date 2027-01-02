package gge.framework.flixel.util.helpers;

/**
 * 生命周期内的起止值（对应 HaxeFlixel 的 `FlxRange`）。
 *
 * 粒子会在 `lifespan` 内从 `start` 线性插值到 `end`。
 * 只有 `active == true` 时粒子才会启用插值。
 */
class FlxRange<T> {
    public var start:T;
    public var end:T;

    /** 是否参与插值；由发射器根据 start/end 是否不同设置。 */
    public var active:Bool = false;

    public function new(start:T, ?end:T) {
        this.start = start;
        this.end = end == null ? start : end;
    }

    public function set(start:T, ?end:T):FlxRange<T> {
        this.start = start;
        this.end = end == null ? start : end;
        return this;
    }

    /** 交换 start/end 使范围有序；不影响 `active` 标志。 */
    public function normalize():FlxRange<T> {
        if (start != null && end != null && Reflect.compare(start, end) > 0) {
            final temp = start;
            start = end;
            end = temp;
        }
        return this;
    }

    /** 判断值是否落在起止范围内（包含端点）。 */
    public function contains(value:T):Bool {
        if (value == null || start == null || end == null) return false;
        final low = Reflect.compare(start, end) <= 0 ? start : end;
        final high = low == start ? end : start;
        return Reflect.compare(value, low) >= 0 && Reflect.compare(value, high) <= 0;
    }

    /** 把值夹到起止范围内。 */
    public function clamp(value:T):T {
        if (value == null || start == null || end == null) return value;
        final low = Reflect.compare(start, end) <= 0 ? start : end;
        final high = low == start ? end : start;
        if (Reflect.compare(value, low) < 0) return low;
        if (Reflect.compare(value, high) > 0) return high;
        return value;
    }

    public function toString():String {
        return '{start: $start, end: $end, active: $active}';
    }
}

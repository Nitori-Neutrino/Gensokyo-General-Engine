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

    public function toString():String {
        return '{start: $start, end: $end, active: $active}';
    }
}

package gge.framework.flixel.math;

/**
 * 轴向选择（对应 HaxeFlixel 的 `FlxAxes`）。
 *
 * 用于 `screenCenter()` 之类只需在某一维对齐的场合：
 *
 * ```haxe
 * sprite.screenCenter(FlxAxes.X);
 * ```
 */
enum abstract FlxAxes(Int) from Int to Int {
    var X = 1;
    var Y = 2;
    var XY = 3;

    public var x(get, never):Bool;
    public var y(get, never):Bool;

    inline function get_x():Bool {
        return (this & X) == X;
    }

    inline function get_y():Bool {
        return (this & Y) == Y;
    }
}

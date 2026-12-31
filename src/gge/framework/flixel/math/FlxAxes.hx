package gge.framework.flixel.math;

import StringTools;

/**
 * 轴向选择（对应 HaxeFlixel 的 `FlxAxes`）。
 *
 * 位掩码值与 HaxeFlixel 保持一致：`NONE=0`、`X=1`、`Y=2`、`XY=3`，
 * 便于和旧代码中的 Int 互操作。用于 `screenCenter()` 之类只需在某一维对齐的场合：
 *
 * ```haxe
 * sprite.screenCenter(FlxAxes.X);
 * final axes = FlxAxes.fromString('xy');
 * ```
 */
enum abstract FlxAxes(Int) from Int to Int {
    /** 不沿任何轴对齐。 */
    var NONE = 0;
    var X = 1;
    var Y = 2;
    var XY = 3;

    public var x(get, never):Bool;
    public var y(get, never):Bool;

    inline function get_x():Bool {
        return (this & X) != 0;
    }

    inline function get_y():Bool {
        return (this & Y) != 0;
    }

    /** 是否包含指定轴的全部位（`NONE` 返回 false）。 */
    public inline function has(axis:FlxAxes):Bool {
        final mask:Int = axis;
        return mask != 0 && (this & mask) == mask;
    }

    /** 合并两个轴选择，例如 `X.combine(Y) == XY`。 */
    public inline function combine(other:FlxAxes):FlxAxes {
        return cast (this | (other : Int));
    }

    /** 由是否启用 X/Y 构造轴选择。 */
    public static inline function fromFlags(enableX:Bool, enableY:Bool):FlxAxes {
        return enableX ? (enableY ? XY : X) : (enableY ? Y : NONE);
    }

    /** 解析常见的字符串写法（大小写不敏感）：`none` / `x` / `y` / `xy`，非法值回退 `NONE`。 */
    public static function fromString(value:String):FlxAxes {
        if (value == null) return NONE;
        return switch (StringTools.trim(value).toLowerCase()) {
            case 'x': X;
            case 'y': Y;
            case 'xy', 'both', 'all': XY;
            default: NONE;
        }
    }

    /** 稳定的字符串表示：`none` / `x` / `y` / `xy`。 */
    public function toString():String {
        return switch (cast this : Int) {
            case 1: 'x';
            case 2: 'y';
            case 3: 'xy';
            default: 'none';
        };
    }
}

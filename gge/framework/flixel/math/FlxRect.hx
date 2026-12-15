package gge.framework.flixel.math;


/**
 * FlxRect 兼容层（HaxeFlixel `flixel.math.FlxRect` 的常用子集）。
 *
 * 与引擎自带的矩形类型不同，这里的字段名/可写性与 Psych Engine 源码一致：
 * `x`、`y`、`width`、`height` 可变，`left`/`right`/`top`/`bottom` 为派生属性。
 */
class FlxRect {
    public var x:Float;
    public var y:Float;
    public var width:Float;
    public var height:Float;

    public function new(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0) {
        this.x = x;
        this.y = y;
        this.width = width;
        this.height = height;
    }

    public var left(get, set):Float;

    inline function get_left():Float {
        return x;
    }

    inline function set_left(value:Float):Float {
        width -= value - x;
        return x = value;
    }

    public var right(get, set):Float;

    inline function get_right():Float {
        return x + width;
    }

    inline function set_right(value:Float):Float {
        width = value - x;
        return value;
    }

    public var top(get, set):Float;

    inline function get_top():Float {
        return y;
    }

    inline function set_top(value:Float):Float {
        height -= value - y;
        return y = value;
    }

    public var bottom(get, set):Float;

    inline function get_bottom():Float {
        return y + height;
    }

    inline function set_bottom(value:Float):Float {
        height = value - y;
        return value;
    }

    public var size(get, never):FlxPoint;

    inline function get_size():FlxPoint {
        return new FlxPoint(width, height);
    }

    public var isEmpty(get, never):Bool;

    inline function get_isEmpty():Bool {
        return width <= 0 || height <= 0;
    }

    public function set(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0):FlxRect {
        this.x = x;
        this.y = y;
        this.width = width;
        this.height = height;
        return this;
    }

    public function setEmpty():FlxRect {
        return set(0, 0, 0, 0);
    }

    public function clone():FlxRect {
        return new FlxRect(x, y, width, height);
    }

    public function copyFrom(rect:FlxRect):FlxRect {
        return set(rect.x, rect.y, rect.width, rect.height);
    }

    public function copyTo(rect:FlxRect):FlxRect {
        rect.set(x, y, width, height);
        return rect;
    }

    public function equals(rect:FlxRect):Bool {
        if (rect == null) return false;
        return x == rect.x && y == rect.y && width == rect.width && height == rect.height;
    }

    /** 是否与另一矩形相交（边缘接触也算相交，与 FlxRect 一致）。 */
    public function intersects(rect:FlxRect):Bool {
        if (rect == null) return false;
        return !(rect.x >= right || rect.right <= x || rect.y >= bottom || rect.bottom <= y);
    }

    public function contains(rect:FlxRect):Bool {
        if (rect == null) return false;
        return rect.x >= x && rect.right <= right && rect.y >= y && rect.bottom <= bottom;
    }

    public inline function containsXY(pointX:Float, pointY:Float):Bool {
        return pointX >= x && pointX <= right && pointY >= y && pointY <= bottom;
    }

    /** 与另一矩形是否有重叠（不含边缘接触的零面积情况，与 FlxRect.overlaps 一致）。 */
    public function overlaps(rect:FlxRect):Bool {
        if (rect == null) return false;
        return rect.x < right && rect.right > x && rect.y < bottom && rect.bottom > y;
    }

    public function floor():FlxRect {
        x = Math.ffloor(x);
        y = Math.ffloor(y);
        width = Math.ffloor(width);
        height = Math.ffloor(height);
        return this;
    }

    public function ceil():FlxRect {
        x = Math.fceil(x);
        y = Math.fceil(y);
        width = Math.fceil(width);
        height = Math.fceil(height);
        return this;
    }

    public function round():FlxRect {
        x = Math.fround(x);
        y = Math.fround(y);
        width = Math.fround(width);
        height = Math.fround(height);
        return this;
    }

    public function toString():String {
        return 'FlxRect($x, $y, $width, $height)';
    }

    static var _rect:FlxRect = null;

    /** 复用同一个实例（与 HaxeFlixel 一样只在同帧内有效）。 */
    public static function get(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0):FlxRect {
        if (_rect == null) _rect = new FlxRect(x, y, width, height);
        else _rect.set(x, y, width, height);
        return _rect;
    }

    /** 直接返回新实例（HaxeFlixel 的 `weak` 语义），避免复用实例被覆盖。 */
    public static function weak(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0):FlxRect {
        return new FlxRect(x, y, width, height);
    }
}

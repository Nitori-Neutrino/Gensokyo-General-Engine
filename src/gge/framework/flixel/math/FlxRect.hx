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
        if (!Math.isFinite(value)) return x;
        width -= value - x;
        return x = value;
    }

    public var right(get, set):Float;

    inline function get_right():Float {
        return x + width;
    }

    inline function set_right(value:Float):Float {
        if (!Math.isFinite(value)) return x + width;
        width = value - x;
        return value;
    }

    public var top(get, set):Float;

    inline function get_top():Float {
        return y;
    }

    inline function set_top(value:Float):Float {
        if (!Math.isFinite(value)) return y;
        height -= value - y;
        return y = value;
    }

    public var bottom(get, set):Float;

    inline function get_bottom():Float {
        return y + height;
    }

    inline function set_bottom(value:Float):Float {
        if (!Math.isFinite(value)) return y + height;
        height = value - y;
        return value;
    }

    /** 返回新实例（兼容旧属性用法；高频路径请用 `getSize(result)` 复用）。 */
    public var size(get, never):FlxPoint;

    inline function get_size():FlxPoint {
        return getSize();
    }

    /** 非有限、派生边界溢出或零/负尺寸都视为空矩形。 */
    public var isEmpty(get, never):Bool;

    inline function get_isEmpty():Bool {
        if (!isFinite() || width <= 0 || height <= 0) return true;
        return !Math.isFinite(x + width) || !Math.isFinite(y + height);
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

    /** 四个字段是否都是有限值。 */
    public inline function isFinite():Bool {
        return Math.isFinite(x) && Math.isFinite(y) && Math.isFinite(width) && Math.isFinite(height);
    }

    /** 把非有限字段归零。 */
    public inline function sanitize():FlxRect {
        if (!Math.isFinite(x)) x = 0;
        if (!Math.isFinite(y)) y = 0;
        if (!Math.isFinite(width)) width = 0;
        if (!Math.isFinite(height)) height = 0;
        return this;
    }

    public function clone():FlxRect {
        return new FlxRect(x, y, width, height);
    }

    public function copyFrom(rect:FlxRect):FlxRect {
        if (rect == null) return this;
        return set(rect.x, rect.y, rect.width, rect.height);
    }

    public function copyTo(rect:FlxRect):FlxRect {
        if (rect == null) return null;
        rect.set(x, y, width, height);
        return rect;
    }

    public function equals(rect:FlxRect):Bool {
        if (rect == null) return false;
        return x == rect.x && y == rect.y && width == rect.width && height == rect.height;
    }

    public function approximatelyEquals(rect:FlxRect, epsilon:Float = 1e-5):Bool {
        if (rect == null || !isFinite() || !rect.isFinite()) return false;
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(x - rect.x) <= tolerance && Math.abs(y - rect.y) <= tolerance
            && Math.abs(width - rect.width) <= tolerance && Math.abs(height - rect.height) <= tolerance;
    }

    /**
     * 是否与另一矩形相交（边缘接触不算相交；空/反向/派生边界溢出的矩形不参与相交）。
     */
    public function intersects(rect:FlxRect):Bool {
        if (rect == null || isEmpty || rect.isEmpty) return false;
        final thisRight = x + width;
        final thisBottom = y + height;
        final otherRight = rect.x + rect.width;
        final otherBottom = rect.y + rect.height;
        return rect.x < thisRight && otherRight > x && rect.y < thisBottom && otherBottom > y;
    }

    /** 是否完整包含另一矩形（空矩形不包含任何矩形，也不被任何矩形包含）。 */
    public function contains(rect:FlxRect):Bool {
        if (rect == null || isEmpty || rect.isEmpty) return false;
        final thisRight = x + width;
        final thisBottom = y + height;
        final otherRight = rect.x + rect.width;
        final otherBottom = rect.y + rect.height;
        return rect.x >= x && otherRight <= thisRight && rect.y >= y && otherBottom <= thisBottom;
    }

    /** 点是否在矩形内（四边均为闭边界；空矩形恒返回 false）。 */
    public inline function containsXY(pointX:Float, pointY:Float):Bool {
        if (!Math.isFinite(pointX) || !Math.isFinite(pointY) || isEmpty) return false;
        final thisRight = x + width;
        final thisBottom = y + height;
        return pointX >= x && pointX <= thisRight && pointY >= y && pointY <= thisBottom;
    }

    /** 与另一矩形是否有重叠（不含边缘接触的零面积情况，与 FlxRect.overlaps 一致）。 */
    public function overlaps(rect:FlxRect):Bool {
        if (rect == null || isEmpty || rect.isEmpty) return false;
        final thisRight = x + width;
        final thisBottom = y + height;
        final otherRight = rect.x + rect.width;
        final otherBottom = rect.y + rect.height;
        return rect.x < thisRight && otherRight > x && rect.y < thisBottom && otherBottom > y;
    }

    /** 写入左上角位置。 */
    public inline function setPosition(x:Float, y:Float):FlxRect {
        this.x = x;
        this.y = y;
        return this;
    }

    /** 写入宽高。 */
    public inline function setSize(width:Float, height:Float):FlxRect {
        this.width = width;
        this.height = height;
        return this;
    }

    /** 取位置写入 `point`（复用传入对象，否则新建）。 */
    public inline function getPosition(?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();
        return point.set(x, y);
    }

    /** 取尺寸写入 `point`（复用传入对象，避免高频路径临时分配）。 */
    public inline function getSize(?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();
        return point.set(width, height);
    }

    /** 取中心点写入 `point`（复用传入对象，否则新建）。 */
    public inline function getCenter(?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();
        return point.set(x + width * 0.5, y + height * 0.5);
    }

    public function floor():FlxRect {
        if (!isFinite()) return this;
        x = Math.ffloor(x);
        y = Math.ffloor(y);
        width = Math.ffloor(width);
        height = Math.ffloor(height);
        return this;
    }

    public function ceil():FlxRect {
        if (!isFinite()) return this;
        x = Math.fceil(x);
        y = Math.fceil(y);
        width = Math.fceil(width);
        height = Math.fceil(height);
        return this;
    }

    public function round():FlxRect {
        if (!isFinite()) return this;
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

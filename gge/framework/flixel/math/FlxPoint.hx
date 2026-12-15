package gge.framework.flixel.math;

/**
 * 可变二维点（对应 HaxeFlixel 的 `FlxPoint`）。
 *
 * `FlxObject` 的 `velocity` / `acceleration` / `drag` / `maxVelocity` 与
 * `FlxCamera.scroll` 都使用本类，因此可以原地修改而不产生垃圾：
 *
 * ```haxe
 * sprite.velocity.set(120, 0);
 * sprite.velocity.y = -300;
 * ```
 */
class FlxPoint {
    public var x:Float;
    public var y:Float;

    public function new(x:Float = 0, y:Float = 0) {
        this.x = x;
        this.y = y;
    }

    /** 同时设置两个分量；返回自身便于链式调用。 */
    public function set(x:Float = 0, y:Float = 0):FlxPoint {
        this.x = x;
        this.y = y;
        return this;
    }

    /** 从另一个点复制分量。 */
    public function copyFrom(point:FlxPoint):FlxPoint {
        x = point.x;
        y = point.y;
        return this;
    }

    /** 逐分量相加。 */
    public function add(point:FlxPoint):FlxPoint {
        x += point.x;
        y += point.y;
        return this;
    }

    /** 加上另一个点（HaxeFlixel 的旧名字，等价于 `add`）。 */
    public function addPoint(point:FlxPoint):FlxPoint return add(point);

    /** 逐分量相减。 */
    public function subtract(point:FlxPoint):FlxPoint {
        x -= point.x;
        y -= point.y;
        return this;
    }

    /** 逐分量相乘。 */
    public function multiply(point:FlxPoint):FlxPoint {
        x *= point.x;
        y *= point.y;
        return this;
    }

    /** 归零。 */
    public function zero():FlxPoint {
        x = 0;
        y = 0;
        return this;
    }

    public var length(get, never):Float;

    inline function get_length():Float {
        return Math.sqrt(x * x + y * y);
    }

    /** 到另一个点的欧氏距离。 */
    public function dist(point:FlxPoint):Float {
        if (point == null) return 0;

        final dx = x - point.x;
        final dy = y - point.y;
        return Math.sqrt(dx * dx + dy * dy);
    }

    /** 到另一个点的方向角（度，0 = 右，顺时针为正）。 */
    public function degreesTo(point:FlxPoint):Float {
        if (point == null) return 0;
        return Math.atan2(point.y - y, point.x - x) * 180 / Math.PI;
    }

    /** 到另一个点的方向角（弧度）。 */
    public function radiansTo(point:FlxPoint):Float {
        if (point == null) return 0;
        return Math.atan2(point.y - y, point.x - x);
    }

    static var _pool:Array<FlxPoint> = [];

    /** 从池中取一个实例（同帧多次调用返回**不同**对象）；用完请调用 `put()` 归还。 */
    public static function get(x:Float = 0, y:Float = 0):FlxPoint {
        final point = _pool.length > 0 ? _pool.pop() : new FlxPoint();
        return point.set(x, y);
    }

    /** 返回可长期持有的新实例（HaxeFlixel 的 `weak` 语义）。 */
    public static function weak(x:Float = 0, y:Float = 0):FlxPoint {
        return new FlxPoint(x, y);
    }

    public inline function putWeak():Void {}

    /** 归还实例（回收进对象池）；`FlxPoint` 本身保持可用但不应再被使用。 */
    public function put():Void {
        _pool.push(this);
    }

    public function toString():String {
        return '($x, $y)';
    }
}

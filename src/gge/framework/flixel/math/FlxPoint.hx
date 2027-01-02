package gge.framework.flixel.math;

import gge.framework.flixel.util.FlxPool;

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
    public inline function set(x:Float = 0, y:Float = 0):FlxPoint {
        this.x = x;
        this.y = y;
        return this;
    }

    /** 从另一个点复制分量；`point == null` 时保持不变。 */
    public inline function copyFrom(point:FlxPoint):FlxPoint {
        if (point != null) {
            x = point.x;
            y = point.y;
        }
        return this;
    }

    /** 把当前分量写入另一个点。 */
    public inline function copyTo(point:FlxPoint):FlxPoint {
        if (point != null) point.set(x, y);
        return point;
    }

    /** 返回新实例（不经过对象池）。 */
    public inline function clone():FlxPoint {
        return new FlxPoint(x, y);
    }

    /** 逐分量相加。 */
    public inline function add(point:FlxPoint):FlxPoint {
        if (point != null) {
            x += point.x;
            y += point.y;
        }
        return this;
    }

    /** 加上另一个点（HaxeFlixel 的旧名字，等价于 `add`）。 */
    public inline function addPoint(point:FlxPoint):FlxPoint return add(point);

    /** 逐分量相减。 */
    public inline function subtract(point:FlxPoint):FlxPoint {
        if (point != null) {
            x -= point.x;
            y -= point.y;
        }
        return this;
    }

    /** 逐分量相乘。 */
    public inline function multiply(point:FlxPoint):FlxPoint {
        if (point != null) {
            x *= point.x;
            y *= point.y;
        }
        return this;
    }

    /** 标量缩放。 */
    public inline function scale(value:Float):FlxPoint {
        x *= value;
        y *= value;
        return this;
    }

    /** 分量取绝对值。 */
    public inline function abs():FlxPoint {
        x = Math.abs(x);
        y = Math.abs(y);
        return this;
    }

    /** 归零。 */
    public inline function zero():FlxPoint {
        x = 0;
        y = 0;
        return this;
    }

    /** 两个分量是否都是有限值。 */
    public inline function isFinite():Bool {
        return Math.isFinite(x) && Math.isFinite(y);
    }

    /** 将非有限分量归零，返回自身。 */
    public inline function sanitize():FlxPoint {
        if (!Math.isFinite(x)) x = 0;
        if (!Math.isFinite(y)) y = 0;
        return this;
    }

    public var length(get, never):Float;

    inline function get_length():Float {
        return FlxMath.vectorLength(x, y);
    }

    /** 长度平方（可能溢出时返回 0，保持有限）。 */
    public var lengthSquared(get, never):Float;

    inline function get_lengthSquared():Float {
        final result = x * x + y * y;
        return Math.isFinite(result) ? result : 0;
    }

    /**
     * 就地归一化；零向量保持不变，非有限向量归零。
     * 先按最大分量缩放再归一化，极小/极大有限向量都不会溢出或下溢。
     */
    public function normalize():FlxPoint {
        if (!isFinite()) return zero();
        final max = Math.max(Math.abs(x), Math.abs(y));
        if (max > 0) {
            final sx = x / max;
            final sy = y / max;
            final magnitude = Math.sqrt(sx * sx + sy * sy);
            if (magnitude > 0) {
                x = sx / magnitude;
                y = sy / magnitude;
            }
        }
        return this;
    }

    /** 到另一个点的欧氏距离。 */
    public inline function dist(point:FlxPoint):Float {
        if (point == null) return 0;
        return FlxMath.vectorLength(x - point.x, y - point.y);
    }

    /** 到另一个点的距离平方（非有限值回退为 0）。 */
    public inline function distanceSquared(point:FlxPoint):Float {
        if (point == null) return 0;
        final dx = x - point.x;
        final dy = y - point.y;
        final result = dx * dx + dy * dy;
        return Math.isFinite(result) ? result : 0;
    }

    /** 到另一个点的方向角（度，0 = 右，顺时针为正）；非有限输入返回 0。 */
    public inline function degreesTo(point:FlxPoint):Float {
        if (point == null || !isFinite() || !point.isFinite()) return 0;
        return Math.atan2(point.y - y, point.x - x) * FlxAngle.RAD_TO_DEG;
    }

    /** 到另一个点的方向角（弧度）；非有限输入返回 0。 */
    public inline function radiansTo(point:FlxPoint):Float {
        if (point == null || !isFinite() || !point.isFinite()) return 0;
        return Math.atan2(point.y - y, point.x - x);
    }

    /** 带容差的分量比较。 */
    public inline function equals(point:FlxPoint, epsilon:Float = FlxMath.EPSILON):Bool {
        if (point == null) return false;
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(x - point.x) <= tolerance && Math.abs(y - point.y) <= tolerance;
    }

    /** 就地向下取整。 */
    public inline function floor():FlxPoint {
        if (isFinite()) {
            x = Math.ffloor(x);
            y = Math.ffloor(y);
        }
        return this;
    }

    /** 就地向上取整。 */
    public inline function ceil():FlxPoint {
        if (isFinite()) {
            x = Math.fceil(x);
            y = Math.fceil(y);
        }
        return this;
    }

    /** 就地四舍五入。 */
    public inline function round():FlxPoint {
        if (isFinite()) {
            x = Math.fround(x);
            y = Math.fround(y);
        }
        return this;
    }

    /** 临时点对象池默认容量上限（超出后 `put()` 直接丢弃）。 */
    public static final DEFAULT_POOL_SIZE:Int = 256;

    /**
     * 共享临时点对象池；`get()` 从此取实例、`put()` 归还。
     * 统计字段（`reuseCount` / `createCount` / `discardCount` 等）可用于观察池效率。
     */
    public static final pool:FlxPool<FlxPoint> = new FlxPool<FlxPoint>(() -> new FlxPoint(), DEFAULT_POOL_SIZE);

    /**
     * 从池中取一个实例（同帧多次调用返回**不同**对象）；用完请调用 `put()` 归还。
     * 池中无可用实例时通过工厂新建。
     */
    public static function get(x:Float = 0, y:Float = 0):FlxPoint {
        return pool.get().set(x, y);
    }

    /** 返回可长期持有的新实例（HaxeFlixel 的 `weak` 语义），不经过对象池。 */
    public static function weak(x:Float = 0, y:Float = 0):FlxPoint {
        return new FlxPoint(x, y);
    }

    public inline function putWeak():Void {}

    /**
     * 归还实例（回收进对象池）；`FlxPoint` 本身保持可用但不应再被使用。
     * null / 重复归还 / 池满时忽略，不会把同一实例放入池两次。
     */
    public function put():Void {
        pool.put(this);
    }

    public function toString():String {
        return '($x, $y)';
    }
}

package gge.framework.flixel.math;

import gge.framework.flixel.util.FlxPool;

/** 可变三维向量（行向量 / 右手叉积定义，供 3D 相机、光照与矩阵运算共用）。 */
class FlxVector3 {
    public var x:Float;
    public var y:Float;
    public var z:Float;

    public function new(x:Float = 0, y:Float = 0, z:Float = 0) {
        set(x, y, z);
    }

    public inline function set(x:Float, y:Float, z:Float):FlxVector3 {
        this.x = x;
        this.y = y;
        this.z = z;
        return this;
    }

    public inline function copyFrom(vector:FlxVector3):FlxVector3 {
        if (vector != null) set(vector.x, vector.y, vector.z);
        return this;
    }

    public inline function clone():FlxVector3 {
        return new FlxVector3(x, y, z);
    }

    /** 把当前分量写入另一个向量（复用目标对象，避免临时分配）。 */
    public inline function copyTo(vector:FlxVector3):FlxVector3 {
        if (vector != null) vector.set(x, y, z);
        return vector;
    }

    public inline function add(vector:FlxVector3):FlxVector3 {
        if (vector != null) {
            x += vector.x;
            y += vector.y;
            z += vector.z;
        }
        return this;
    }

    public inline function subtract(vector:FlxVector3):FlxVector3 {
        if (vector != null) {
            x -= vector.x;
            y -= vector.y;
            z -= vector.z;
        }
        return this;
    }

    public inline function scale(value:Float):FlxVector3 {
        x *= value;
        y *= value;
        z *= value;
        return this;
    }

    /** `this += vector * scale`；原地运算，不创建临时向量。 */
    public inline function addScaled(vector:FlxVector3, scale:Float):FlxVector3 {
        if (vector != null) {
            x += vector.x * scale;
            y += vector.y * scale;
            z += vector.z * scale;
        }
        return this;
    }

    public inline function negate():FlxVector3 {
        x = -x;
        y = -y;
        z = -z;
        return this;
    }

    public inline function zero():FlxVector3 {
        x = 0;
        y = 0;
        z = 0;
        return this;
    }

    /** 三个分量是否都是有限值。 */
    public inline function isFinite():Bool {
        return Math.isFinite(x) && Math.isFinite(y) && Math.isFinite(z);
    }

    /** 将非有限分量归零。 */
    public inline function sanitize():FlxVector3 {
        if (!Math.isFinite(x)) x = 0;
        if (!Math.isFinite(y)) y = 0;
        if (!Math.isFinite(z)) z = 0;
        return this;
    }

    public inline function dot(vector:FlxVector3):Float {
        if (vector == null || !isFinite() || !vector.isFinite()) return 0;
        final result = x * vector.x + y * vector.y + z * vector.z;
        return Math.isFinite(result) ? result : 0;
    }

    /** 三维叉积：`this = a × b`（右手系）。 */
    public inline function cross(a:FlxVector3, b:FlxVector3):FlxVector3 {
        if (a == null || b == null) return zero();
        final cx = a.y * b.z - a.z * b.y;
        final cy = a.z * b.x - a.x * b.z;
        final cz = a.x * b.y - a.y * b.x;
        if (!Math.isFinite(cx) || !Math.isFinite(cy) || !Math.isFinite(cz)) return zero();
        return set(cx, cy, cz);
    }

    /** 叉积写入 `result`（复用输出对象），`result == this` 或与输入相同也安全。 */
    public static function crossProduct(a:FlxVector3, b:FlxVector3, ?result:FlxVector3):FlxVector3 {
        final out = result == null ? new FlxVector3() : result;
        if (a == null || b == null) return out.zero();
        final cx = a.y * b.z - a.z * b.y;
        final cy = a.z * b.x - a.x * b.z;
        final cz = a.x * b.y - a.y * b.x;
        if (!Math.isFinite(cx) || !Math.isFinite(cy) || !Math.isFinite(cz)) return out.zero();
        return out.set(cx, cy, cz);
    }

    public var length(get, never):Float;

    inline function get_length():Float {
        return FlxMath.vectorLength3(x, y, z);
    }

    public var lengthSquared(get, never):Float;

    inline function get_lengthSquared():Float {
        final result = x * x + y * y + z * z;
        return Math.isFinite(result) ? result : 0;
    }

    /**
     * 就地归一化；零向量保持不变，非有限向量归零。
     * 先按最大分量缩放再归一化，极小/极大有限向量都不会溢出或下溢。
     */
    public function normalize():FlxVector3 {
        if (!isFinite()) return zero();
        final max = Math.max(Math.abs(x), Math.max(Math.abs(y), Math.abs(z)));
        if (max > 0) {
            final sx = x / max;
            final sy = y / max;
            final sz = z / max;
            final magnitude = Math.sqrt(sx * sx + sy * sy + sz * sz);
            if (magnitude > 0) {
                x = sx / magnitude;
                y = sy / magnitude;
                z = sz / magnitude;
            }
        }
        return this;
    }

    /** 返回归一化后的副本；传入 `result` 可复用对象（允许与 `this` 相同）。 */
    public function normalized(?result:FlxVector3):FlxVector3 {
        final out = result == null ? new FlxVector3() : result;
        if (out != this) out.copyFrom(this);
        return out.normalize();
    }

    public inline function distanceTo(vector:FlxVector3):Float {
        if (vector == null) return 0;
        return FlxMath.vectorLength3(x - vector.x, y - vector.y, z - vector.z);
    }

    public inline function distanceSquared(vector:FlxVector3):Float {
        if (vector == null) return 0;
        final dx = x - vector.x;
        final dy = y - vector.y;
        final dz = z - vector.z;
        final result = dx * dx + dy * dy + dz * dz;
        return Math.isFinite(result) ? result : 0;
    }

    public inline function equals(vector:FlxVector3, epsilon:Float = FlxMath.EPSILON):Bool {
        if (vector == null) return false;
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(x - vector.x) <= tolerance && Math.abs(y - vector.y) <= tolerance
            && Math.abs(z - vector.z) <= tolerance;
    }

    // ------------------------------------------------------------ 临时向量对象池

    /** 默认临时向量池容量上限（超出后归还直接丢弃）。 */
    public static final DEFAULT_POOL_SIZE:Int = 128;

    /** 临时三维向量池；与 `FlxPoint.pool` 相同的复用/判重语义。 */
    public static final pool:FlxPool<FlxVector3> = new FlxPool<FlxVector3>(() -> new FlxVector3(), DEFAULT_POOL_SIZE);

    /** 取临时向量并重置分量；用完请调用 `put()`。 */
    public static function get(x:Float = 0, y:Float = 0, z:Float = 0):FlxVector3 {
        return pool.get().set(x, y, z);
    }

    /** 返回长期持有的新向量（不经过对象池）。 */
    public static function weak(x:Float = 0, y:Float = 0, z:Float = 0):FlxVector3 {
        return new FlxVector3(x, y, z);
    }

    public inline function putWeak():Void {}

    /** 归还临时向量；重复归还/池满会被池忽略。 */
    public function put():Void {
        pool.put(this);
    }

    public function toString():String {
        return '($x, $y, $z)';
    }
}
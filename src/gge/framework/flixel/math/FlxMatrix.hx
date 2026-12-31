package gge.framework.flixel.math;

/**
 * 2D 仿射矩阵（对应 HaxeFlixel / Flash 的 `FlxMatrix`）。
 *
 * **行主序 / 行向量约定**，与 `G2E::Transform2D` 及 `D2D1_MATRIX_3X2_F` 完全一致：
 *
 * ```text
 * | m11 m12 0 |
 * | m21 m22 0 |
 * | dx  dy  1 |
 *
 * x' = x * m11 + y * m21 + dx
 * y' = x * m12 + y * m22 + dy
 * ```
 *
 * 字段 `dx`/`dy` 对应 C++ `Transform2D::m31`/`m32`。
 * 组合语义：`A * B` 表示**先应用 A，再应用 B**，即 `p * (A * B) == (p * A) * B`；
 * `multiply(left, right)` 直接对应 C++ 的 `left * right`（同一套字段公式）。
 *
 * 可以直接交给 `Renderer.setTransform()`，也可以与相机矩阵组合后用于自定义绘制。
 */
class FlxMatrix {
    public var m11:Float;
    public var m12:Float;
    public var m21:Float;
    public var m22:Float;
    public var dx:Float;
    public var dy:Float;

    /** `m31` 是 `dx` 的 C++/D2D 字段名别名。 */
    public var m31(get, set):Float;

    /** `m32` 是 `dy` 的 C++/D2D 字段名别名。 */
    public var m32(get, set):Float;

    inline function get_m31():Float return dx;
    inline function set_m31(value:Float):Float return dx = value;
    inline function get_m32():Float return dy;
    inline function set_m32(value:Float):Float return dy = value;

    public function new(m11:Float = 1, m12:Float = 0, m21:Float = 0, m22:Float = 1, dx:Float = 0, dy:Float = 0) {
        setTo(m11, m12, m21, m22, dx, dy);
    }

    /** 与 C++ `Transform2D::fromTRS(x, y, radians, scaleX, scaleY)` 一致的静态构造。 */
    public static function fromTRS(x:Float, y:Float, rotation:Float, scaleX:Float = 1, scaleY:Float = 1):FlxMatrix {
        return new FlxMatrix().create(scaleX, scaleY, rotation, x, y);
    }

    /** 覆盖全部分量；返回自身便于链式调用。 */
    public function setTo(m11:Float, m12:Float, m21:Float, m22:Float, dx:Float, dy:Float):FlxMatrix {
        this.m11 = m11;
        this.m12 = m12;
        this.m21 = m21;
        this.m22 = m22;
        this.dx = dx;
        this.dy = dy;
        return this;
    }

    /** 单位矩阵。 */
    public function identity():FlxMatrix {
        return setTo(1, 0, 0, 1, 0, 0);
    }

    public function copyFrom(matrix:FlxMatrix):FlxMatrix {
        if (matrix == null) return this;
        return setTo(matrix.m11, matrix.m12, matrix.m21, matrix.m22, matrix.dx, matrix.dy);
    }

    public function clone():FlxMatrix {
        return new FlxMatrix(m11, m12, m21, m22, dx, dy);
    }

    /** 设为单位矩阵再应用旋转（弧度；Y 向下屏幕上正角度为顺时针）。 */
    public function setRotation(radians:Float):FlxMatrix {
        final cos = Math.cos(radians);
        final sin = Math.sin(radians);
        return setTo(cos, sin, -sin, cos, 0, 0);
    }

    /** 设为单位矩阵再应用缩放。 */
    public function setScale(scaleX:Float, scaleY:Float):FlxMatrix {
        return setTo(scaleX, 0, 0, scaleY, 0, 0);
    }

    /**
     * 设为单位矩阵，再依次应用缩放 / 旋转 / 平移：`S * R * T`（与 C++ `Transform2D::fromTRS` 一致）。
     */
    public function create(scaleX:Float = 1, scaleY:Float = 1, rotation:Float = 0, x:Float = 0,
            y:Float = 0):FlxMatrix {
        final cos = Math.cos(rotation);
        final sin = Math.sin(rotation);
        return setTo(cos * scaleX, sin * scaleX, -sin * scaleY, cos * scaleY, x, y);
    }

    /**
     * 右乘平移：`this = this * T(x, y)`。
     *
     * 行向量约定下，平移作用在已有变换之后，因此直接累加到 `dx/dy`。
     */
    public function translate(x:Float, y:Float):FlxMatrix {
        dx += x;
        dy += y;
        return this;
    }

    /**
     * 右乘缩放：`this = this * S(sx, sy)`。
     *
     * 输出坐标的 X 列（`m11/m21/dx`）乘 `scaleX`，Y 列（`m12/m22/dy`）乘 `scaleY`。
     */
    public function scale(scaleX:Float, scaleY:Float):FlxMatrix {
        m11 *= scaleX;
        m21 *= scaleX;
        dx *= scaleX;
        m12 *= scaleY;
        m22 *= scaleY;
        dy *= scaleY;
        return this;
    }

    /** 右乘旋转：`this = this * R(radians)`（先应用已有变换，再旋转）。 */
    public function rotate(radians:Float):FlxMatrix {
        final cos = Math.cos(radians);
        final sin = Math.sin(radians);
        final a = m11;
        final b = m12;
        final c = m21;
        final d = m22;
        final tx = dx;
        final ty = dy;
        m11 = a * cos - b * sin;
        m12 = a * sin + b * cos;
        m21 = c * cos - d * sin;
        m22 = c * sin + d * cos;
        dx = tx * cos - ty * sin;
        dy = tx * sin + ty * cos;
        return this;
    }

    /**
     * `this = left * right`：行向量约定下先应用 `left`，再应用 `right`。
     * 与 C++ `Transform2D::operator*` 字段公式一致，且支持 `this` 与输入矩阵为同一对象。
     */
    public function multiply(left:FlxMatrix, right:FlxMatrix):FlxMatrix {
        if (left == null || right == null) return this;
        // 先把输入字段缓存到局部变量：既避免重复属性读取，也保证 this 与输入同对象时安全。
        final l11 = left.m11;
        final l12 = left.m12;
        final l21 = left.m21;
        final l22 = left.m22;
        final ldx = left.dx;
        final ldy = left.dy;
        final r11 = right.m11;
        final r12 = right.m12;
        final r21 = right.m21;
        final r22 = right.m22;
        final rdx = right.dx;
        final rdy = right.dy;

        final a = l11 * r11 + l12 * r21;
        final b = l11 * r12 + l12 * r22;
        final c = l21 * r11 + l22 * r21;
        final d = l21 * r12 + l22 * r22;
        final tx = ldx * r11 + ldy * r21 + rdx;
        final ty = ldx * r12 + ldy * r22 + rdy;

        return setTo(a, b, c, d, tx, ty);
    }

    /** 变换一个点；传入 `result` 可复用既有 FlxPoint，避免临时分配。 */
    public function transformPoint(point:FlxPoint, ?result:FlxPoint):FlxPoint {
        if (point == null) return result;
        return transformPointXY(point.x, point.y, result);
    }

    /** 直接变换 `(x, y)`；传入 `result` 可复用既有 FlxPoint；非有限输入/矩阵回退 (0,0)。 */
    public function transformPointXY(x:Float, y:Float, ?result:FlxPoint):FlxPoint {
        if (result == null) result = new FlxPoint();
        if (!isFinite() || !Math.isFinite(x) || !Math.isFinite(y)) return result.set(0, 0);
        final px = x * m11 + y * m21 + dx;
        final py = x * m12 + y * m22 + dy;
        if (!Math.isFinite(px) || !Math.isFinite(py)) return result.set(0, 0);
        return result.set(px, py);
    }

    /** 仅变换方向/向量（忽略平移）；非有限输入/矩阵回退 (0,0)。 */
    public function transformVector(point:FlxPoint, ?result:FlxPoint):FlxPoint {
        if (point == null) return result;
        if (result == null) result = new FlxPoint();
        final x = point.x;
        final y = point.y;
        if (!isFinite() || !Math.isFinite(x) || !Math.isFinite(y)) return result.set(0, 0);
        final vx = x * m11 + y * m21;
        final vy = x * m12 + y * m22;
        if (!Math.isFinite(vx) || !Math.isFinite(vy)) return result.set(0, 0);
        return result.set(vx, vy);
    }

    /** 仅变换 x；非有限输入/矩阵/结果回退 0。 */
    public function transformX(x:Float, y:Float):Float {
        if (!isFinite() || !Math.isFinite(x) || !Math.isFinite(y)) return 0;
        final result = x * m11 + y * m21 + dx;
        return Math.isFinite(result) ? result : 0;
    }

    /** 仅变换 y；非有限输入/矩阵/结果回退 0。 */
    public function transformY(x:Float, y:Float):Float {
        if (!isFinite() || !Math.isFinite(x) || !Math.isFinite(y)) return 0;
        final result = x * m12 + y * m22 + dy;
        return Math.isFinite(result) ? result : 0;
    }

    /** 向量 x 分量（忽略平移）；非有限输入/矩阵/结果回退 0。 */
    public inline function transformVectorX(x:Float, y:Float):Float {
        if (!Math.isFinite(x) || !Math.isFinite(y) || !isFinite()) return 0;
        final result = x * m11 + y * m21;
        return Math.isFinite(result) ? result : 0;
    }

    /** 向量 y 分量（忽略平移）；非有限输入/矩阵/结果回退 0。 */
    public inline function transformVectorY(x:Float, y:Float):Float {
        if (!Math.isFinite(x) || !Math.isFinite(y) || !isFinite()) return 0;
        final result = x * m12 + y * m22;
        return Math.isFinite(result) ? result : 0;
    }

    /** 行列式（行向量与列向量表示下行列式相同）。 */
    public function determinant():Float {
        return m11 * m22 - m12 * m21;
    }

    public function isInvertible():Bool {
        final det = determinant();
        return Math.isFinite(det) && det != 0;
    }

    /**
     * 求逆：结果写入 `out`；矩阵奇异/非有限或结果非有限时返回 false 且不修改 `out`。
     * 与 C++ `Transform2D::invert` 语义一致。
     */
    public function invert(out:FlxMatrix):Bool {
        if (out == null) return false;
        final det = determinant();
        if (!Math.isFinite(det) || det == 0) return false;

        final invDet = 1 / det;
        final r11 = m22 * invDet;
        final r12 = -m12 * invDet;
        final r21 = -m21 * invDet;
        final r22 = m11 * invDet;
        final rx = (m21 * dy - dx * m22) * invDet;
        final ry = (dx * m12 - dy * m11) * invDet;
        if (!Math.isFinite(r11) || !Math.isFinite(r12) || !Math.isFinite(r21) || !Math.isFinite(r22)
            || !Math.isFinite(rx) || !Math.isFinite(ry)) return false;
        out.setTo(r11, r12, r21, r22, rx, ry);
        return true;
    }

    /** 便捷求逆：失败返回 null；可传入 `result` 复用对象。 */
    public function inverted(?result:FlxMatrix):FlxMatrix {
        final output = result == null ? new FlxMatrix() : result;
        return invert(output) ? output : null;
    }

    /** 六个分量是否都是有限值。 */
    public inline function isFinite():Bool {
        return Math.isFinite(m11) && Math.isFinite(m12) && Math.isFinite(m21)
            && Math.isFinite(m22) && Math.isFinite(dx) && Math.isFinite(dy);
    }

    /** 默认精确判断；需要容差时显式传入 epsilon（与 C++ `Transform2D::isIdentity` 一致）。 */
    public function isIdentity(epsilon:Float = 0):Bool {
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(m11 - 1) <= tolerance && Math.abs(m12) <= tolerance
            && Math.abs(m21) <= tolerance && Math.abs(m22 - 1) <= tolerance
            && Math.abs(dx) <= tolerance && Math.abs(dy) <= tolerance;
    }

    public function approximatelyEquals(other:FlxMatrix, epsilon:Float = 1e-5):Bool {
        if (other == null || !isFinite() || !other.isFinite()) return false;
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(m11 - other.m11) <= tolerance && Math.abs(m12 - other.m12) <= tolerance
            && Math.abs(m21 - other.m21) <= tolerance && Math.abs(m22 - other.m22) <= tolerance
            && Math.abs(dx - other.dx) <= tolerance && Math.abs(dy - other.dy) <= tolerance;
    }

    /** 读取平移分量；传入 `result` 可复用。 */
    public inline function getTranslation(?result:FlxPoint):FlxPoint {
        if (result == null) result = new FlxPoint();
        return result.set(dx, dy);
    }

    public function toString():String {
        return 'FlxMatrix($m11, $m12, $m21, $m22, $dx, $dy)';
    }
}

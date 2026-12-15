package gge.framework.flixel.math;

/**
 * 2D 仿射矩阵（对应 HaxeFlixel / Flash 的 `FlxMatrix`）。
 *
 * 采用 Direct2D 的 6 元组布局：
 *
 * ```text
 * | m11 m21 dx |
 * | m12 m22 dy |
 * |  0   0  1  |
 *
 * x' = x * m11 + y * m21 + dx
 * y' = x * m12 + y * m22 + dy
 * ```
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

    public function new(m11:Float = 1, m12:Float = 0, m21:Float = 0, m22:Float = 1, dx:Float = 0, dy:Float = 0) {
        setTo(m11, m12, m21, m22, dx, dy);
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
        return setTo(matrix.m11, matrix.m12, matrix.m21, matrix.m22, matrix.dx, matrix.dy);
    }

    public function clone():FlxMatrix {
        return new FlxMatrix(m11, m12, m21, m22, dx, dy);
    }

    /** 设为单位矩阵再应用旋转（弧度）。 */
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
     * 设为单位矩阵，再依次应用旋转 / 缩放 / 平移（与 Flixel 的 `create()` 辅助一致）。
     */
    public function create(scaleX:Float = 1, scaleY:Float = 1, rotation:Float = 0, x:Float = 0,
            y:Float = 0):FlxMatrix {
        setRotation(rotation);
        m11 *= scaleX;
        m12 *= scaleX;
        m21 *= scaleY;
        m22 *= scaleY;
        dx = x;
        dy = y;
        return this;
    }

    /** 右乘平移：`this = this * T(x, y)`。 */
    public function translate(x:Float, y:Float):FlxMatrix {
        dx += x * m11 + y * m21;
        dy += x * m12 + y * m22;
        return this;
    }

    /** 右乘缩放：`this = this * S(sx, sy)`。 */
    public function scale(scaleX:Float, scaleY:Float):FlxMatrix {
        m11 *= scaleX;
        m12 *= scaleX;
        m21 *= scaleY;
        m22 *= scaleY;
        return this;
    }

    /** 右乘旋转：`this = this * R(radians)`。 */
    public function rotate(radians:Float):FlxMatrix {
        final cos = Math.cos(radians);
        final sin = Math.sin(radians);
        final a = m11;
        final b = m12;
        final c = m21;
        final d = m22;
        m11 = a * cos + c * sin;
        m12 = b * cos + d * sin;
        m21 = -a * sin + c * cos;
        m22 = -b * sin + d * cos;
        return this;
    }

    /** `this = left * right`。 */
    public function multiply(left:FlxMatrix, right:FlxMatrix):FlxMatrix {
        final a = left.m11 * right.m11 + left.m21 * right.m12;
        final b = left.m12 * right.m11 + left.m22 * right.m12;
        final c = left.m11 * right.m21 + left.m21 * right.m22;
        final d = left.m12 * right.m21 + left.m22 * right.m22;
        final tx = left.m11 * right.dx + left.m21 * right.dy + left.dx;
        final ty = left.m12 * right.dx + left.m22 * right.dy + left.dy;

        return setTo(a, b, c, d, tx, ty);
    }

    /** 变换一个点；返回新点。 */
    public function transformPoint(point:FlxPoint):FlxPoint {
        return new FlxPoint(point.x * m11 + point.y * m21 + dx, point.x * m12 + point.y * m22 + dy);
    }

    /** 仅变换 x。 */
    public function transformX(x:Float, y:Float):Float {
        return x * m11 + y * m21 + dx;
    }

    /** 仅变换 y。 */
    public function transformY(x:Float, y:Float):Float {
        return x * m12 + y * m22 + dy;
    }

    public function toString():String {
        return 'FlxMatrix($m11, $m12, $m21, $m22, $dx, $dy)';
    }
}

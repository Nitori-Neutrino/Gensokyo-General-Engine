package gge.framework.flixel.math;

/**
 * 行主序 4x4 矩阵，采用 Direct3D 左手系与行向量约定。
 * 点变换顺序为 `point * view * projection`。
 */
class FlxMatrix4 {
    public var m00:Float; public var m01:Float; public var m02:Float; public var m03:Float;
    public var m10:Float; public var m11:Float; public var m12:Float; public var m13:Float;
    public var m20:Float; public var m21:Float; public var m22:Float; public var m23:Float;
    public var m30:Float; public var m31:Float; public var m32:Float; public var m33:Float;

    public function new() {
        identity();
    }

    public function identity():FlxMatrix4 {
        return setTo(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1);
    }

    public function setTo(m00:Float, m01:Float, m02:Float, m03:Float, m10:Float, m11:Float, m12:Float,
            m13:Float, m20:Float, m21:Float, m22:Float, m23:Float, m30:Float, m31:Float, m32:Float,
            m33:Float):FlxMatrix4 {
        this.m00 = m00; this.m01 = m01; this.m02 = m02; this.m03 = m03;
        this.m10 = m10; this.m11 = m11; this.m12 = m12; this.m13 = m13;
        this.m20 = m20; this.m21 = m21; this.m22 = m22; this.m23 = m23;
        this.m30 = m30; this.m31 = m31; this.m32 = m32; this.m33 = m33;
        return this;
    }

    public function copyFrom(matrix:FlxMatrix4):FlxMatrix4 {
        return setTo(matrix.m00, matrix.m01, matrix.m02, matrix.m03,
            matrix.m10, matrix.m11, matrix.m12, matrix.m13,
            matrix.m20, matrix.m21, matrix.m22, matrix.m23,
            matrix.m30, matrix.m31, matrix.m32, matrix.m33);
    }

    /** 计算 left * right；目标矩阵不能与任一输入矩阵是同一个对象。 */
    public function multiply(left:FlxMatrix4, right:FlxMatrix4):FlxMatrix4 {
        return setTo(
            left.m00 * right.m00 + left.m01 * right.m10 + left.m02 * right.m20 + left.m03 * right.m30,
            left.m00 * right.m01 + left.m01 * right.m11 + left.m02 * right.m21 + left.m03 * right.m31,
            left.m00 * right.m02 + left.m01 * right.m12 + left.m02 * right.m22 + left.m03 * right.m32,
            left.m00 * right.m03 + left.m01 * right.m13 + left.m02 * right.m23 + left.m03 * right.m33,
            left.m10 * right.m00 + left.m11 * right.m10 + left.m12 * right.m20 + left.m13 * right.m30,
            left.m10 * right.m01 + left.m11 * right.m11 + left.m12 * right.m21 + left.m13 * right.m31,
            left.m10 * right.m02 + left.m11 * right.m12 + left.m12 * right.m22 + left.m13 * right.m32,
            left.m10 * right.m03 + left.m11 * right.m13 + left.m12 * right.m23 + left.m13 * right.m33,
            left.m20 * right.m00 + left.m21 * right.m10 + left.m22 * right.m20 + left.m23 * right.m30,
            left.m20 * right.m01 + left.m21 * right.m11 + left.m22 * right.m21 + left.m23 * right.m31,
            left.m20 * right.m02 + left.m21 * right.m12 + left.m22 * right.m22 + left.m23 * right.m32,
            left.m20 * right.m03 + left.m21 * right.m13 + left.m22 * right.m23 + left.m23 * right.m33,
            left.m30 * right.m00 + left.m31 * right.m10 + left.m32 * right.m20 + left.m33 * right.m30,
            left.m30 * right.m01 + left.m31 * right.m11 + left.m32 * right.m21 + left.m33 * right.m31,
            left.m30 * right.m02 + left.m31 * right.m12 + left.m32 * right.m22 + left.m33 * right.m32,
            left.m30 * right.m03 + left.m31 * right.m13 + left.m32 * right.m23 + left.m33 * right.m33);
    }

    /** 设置左手系 look-at 视图矩阵。 */
    public function setLookAtLH(eye:FlxVector3, target:FlxVector3, up:FlxVector3):FlxMatrix4 {
        final forward = target.clone().subtract(eye).normalize();
        if (forward.length < 1e-12) forward.set(0, 0, 1);

        final right = new FlxVector3().cross(up, forward).normalize();
        if (right.length < 1e-12) {
            final fallbackUp = Math.abs(forward.y) > 0.99 ? new FlxVector3(0, 0, 1) : new FlxVector3(0, 1, 0);
            right.cross(fallbackUp, forward).normalize();
        }
        final correctedUp = new FlxVector3().cross(forward, right).normalize();

        return setTo(
            right.x, correctedUp.x, forward.x, 0,
            right.y, correctedUp.y, forward.y, 0,
            right.z, correctedUp.z, forward.z, 0,
            -right.dot(eye), -correctedUp.dot(eye), -forward.dot(eye), 1);
    }

    /** 设置左手系透视投影；视野角使用度，深度范围映射到 0..1。 */
    public function setPerspectiveFovLH(fovDegrees:Float, aspect:Float, near:Float, far:Float):FlxMatrix4 {
        if (!Math.isFinite(fovDegrees) || fovDegrees <= 0 || fovDegrees >= 180
                || !Math.isFinite(aspect) || aspect <= 0 || !Math.isFinite(near) || near <= 0
                || !Math.isFinite(far) || far <= near) return identity();

        final yScale = 1 / Math.tan(fovDegrees * Math.PI / 360);
        final xScale = yScale / aspect;
        final range = far / (far - near);
        return setTo(xScale, 0, 0, 0, 0, yScale, 0, 0, 0, 0, range, 1, 0, 0, -near * range, 0);
    }

    /** 变换位置并在透视除法后返回；w 接近 0 时不做除法。 */
    public function transformPoint(point:FlxVector3, ?result:FlxVector3):FlxVector3 {
        final output = result == null ? new FlxVector3() : result;
        final x = point.x * m00 + point.y * m10 + point.z * m20 + m30;
        final y = point.x * m01 + point.y * m11 + point.z * m21 + m31;
        final z = point.x * m02 + point.y * m12 + point.z * m22 + m32;
        final w = point.x * m03 + point.y * m13 + point.z * m23 + m33;
        if (Math.abs(w) > 1e-12) return output.set(x / w, y / w, z / w);
        return output.set(x, y, z);
    }
}
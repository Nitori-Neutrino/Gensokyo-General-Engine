package gge.framework.flixel.math;

/**
 * 行主序 4x4 矩阵，采用 Direct3D 左手系与行向量约定（与 DirectXMath / D3D11 一致）。
 *
 * 字段按行存储：`m00..m03` 为第 0 行，`m30..m33` 为第 3 行（平移在 `m30,m31,m32`）。
 * 点按行向量变换：
 *
 * ```text
 * x' = x*m00 + y*m10 + z*m20 + m30
 * y' = x*m01 + y*m11 + z*m21 + m31
 * z' = x*m02 + y*m12 + z*m22 + m32
 * w' = x*m03 + y*m13 + z*m23 + m33
 * ```
 *
 * 组合语义：`multiply(left, right)` 计算 `left * right`，先应用 left 再应用 right，
 * 即 `p * (left * right) == (p * left) * right`；视图投影矩阵为 `view * projection`。
 * 因此点变换顺序为 `point * view * projection`。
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
        if (matrix == null) return this;
        return setTo(matrix.m00, matrix.m01, matrix.m02, matrix.m03,
            matrix.m10, matrix.m11, matrix.m12, matrix.m13,
            matrix.m20, matrix.m21, matrix.m22, matrix.m23,
            matrix.m30, matrix.m31, matrix.m32, matrix.m33);
    }

    public function clone():FlxMatrix4 {
        return new FlxMatrix4().copyFrom(this);
    }

    // ------------------------------------------------------------ 显式布局访问
    // 行主序字段 mRC（R=行，C=列）；行向量变换时平移位于最后一行（m30/m31/m32）。

    /** 读取第 `row` 行到向量（复用 `result` 避免临时分配；越界返回 (0,0,0)）。 */
    public function getRow(row:Int, ?result:FlxVector3):FlxVector3 {
        final out = result == null ? new FlxVector3() : result;
        return switch (row) {
            case 0: out.set(m00, m01, m02);
            case 1: out.set(m10, m11, m12);
            case 2: out.set(m20, m21, m22);
            case 3: out.set(m30, m31, m32);
            default: out.set(0, 0, 0);
        };
    }

    /** 写入第 `row` 行的前三个分量（第 4 列由 `setRow` 完整写入）。 */
    public function setRow(row:Int, x:Float, y:Float, z:Float, w:Float = 0):FlxMatrix4 {
        switch (row) {
            case 0: m00 = x; m01 = y; m02 = z; m03 = w;
            case 1: m10 = x; m11 = y; m12 = z; m13 = w;
            case 2: m20 = x; m21 = y; m22 = z; m23 = w;
            case 3: m30 = x; m31 = y; m32 = z; m33 = w;
            default:
        }
        return this;
    }

    /** 读取第 `col` 列到向量（复用 `result` 避免临时分配；越界返回 (0,0,0)）。 */
    public function getColumn(col:Int, ?result:FlxVector3):FlxVector3 {
        final out = result == null ? new FlxVector3() : result;
        return switch (col) {
            case 0: out.set(m00, m10, m20);
            case 1: out.set(m01, m11, m21);
            case 2: out.set(m02, m12, m22);
            case 3: out.set(m03, m13, m23);
            default: out.set(0, 0, 0);
        };
    }

    /** 写入第 `col` 列的四个分量。 */
    public function setColumn(col:Int, x:Float, y:Float, z:Float, w:Float = 0):FlxMatrix4 {
        switch (col) {
            case 0: m00 = x; m10 = y; m20 = z; m30 = w;
            case 1: m01 = x; m11 = y; m21 = z; m31 = w;
            case 2: m02 = x; m12 = y; m22 = z; m32 = w;
            case 3: m03 = x; m13 = y; m23 = z; m33 = w;
            default:
        }
        return this;
    }

    /** 读取平移分量（行向量布局下的 m30/m31/m32）；传入 `result` 可复用。 */
    public inline function getTranslation(?result:FlxVector3):FlxVector3 {
        final out = result == null ? new FlxVector3() : result;
        return out.set(m30, m31, m32);
    }

    /** 就地转置（行列互换）；返回自身。 */
    public function transpose():FlxMatrix4 {
        var t = m01; m01 = m10; m10 = t;
        t = m02; m02 = m20; m20 = t;
        t = m03; m03 = m30; m30 = t;
        t = m12; m12 = m21; m21 = t;
        t = m13; m13 = m31; m31 = t;
        t = m23; m23 = m32; m32 = t;
        return this;
    }

    /** 返回转置矩阵；可传入 `result` 复用对象（允许与 `this` 相同）。 */
    public function transposed(?result:FlxMatrix4):FlxMatrix4 {
        final out = result == null ? new FlxMatrix4() : result;
        if (out != this) out.copyFrom(this);
        return out.transpose();
    }

    /** 写入平移分量（行向量约定下位于最后一行的前三列）。 */
    public inline function setTranslation(x:Float, y:Float, z:Float):FlxMatrix4 {
        m30 = x;
        m31 = y;
        m32 = z;
        return this;
    }

    /** 设置仅含缩放的矩阵（对角线为 sx/sy/sz，其余清零）。 */
    public inline function setScale(x:Float, y:Float, z:Float):FlxMatrix4 {
        return setTo(x, 0, 0, 0, 0, y, 0, 0, 0, 0, z, 0, 0, 0, 0, 1);
    }

    /**
     * 计算 `left * right`；行向量约定下先应用 left 再应用 right。
     * 支持 `this` 与 `left`/`right` 是同一个对象（参数在写入前求值）。
     */
    public function multiply(left:FlxMatrix4, right:FlxMatrix4):FlxMatrix4 {
        if (left == null || right == null) return this;
        // 缓存左右矩阵全部字段：减少重复读取，并保证 this 与任一输入同对象时安全。
        final a00 = left.m00; final a01 = left.m01; final a02 = left.m02; final a03 = left.m03;
        final a10 = left.m10; final a11 = left.m11; final a12 = left.m12; final a13 = left.m13;
        final a20 = left.m20; final a21 = left.m21; final a22 = left.m22; final a23 = left.m23;
        final a30 = left.m30; final a31 = left.m31; final a32 = left.m32; final a33 = left.m33;
        final b00 = right.m00; final b01 = right.m01; final b02 = right.m02; final b03 = right.m03;
        final b10 = right.m10; final b11 = right.m11; final b12 = right.m12; final b13 = right.m13;
        final b20 = right.m20; final b21 = right.m21; final b22 = right.m22; final b23 = right.m23;
        final b30 = right.m30; final b31 = right.m31; final b32 = right.m32; final b33 = right.m33;

        return setTo(
            a00 * b00 + a01 * b10 + a02 * b20 + a03 * b30,
            a00 * b01 + a01 * b11 + a02 * b21 + a03 * b31,
            a00 * b02 + a01 * b12 + a02 * b22 + a03 * b32,
            a00 * b03 + a01 * b13 + a02 * b23 + a03 * b33,
            a10 * b00 + a11 * b10 + a12 * b20 + a13 * b30,
            a10 * b01 + a11 * b11 + a12 * b21 + a13 * b31,
            a10 * b02 + a11 * b12 + a12 * b22 + a13 * b32,
            a10 * b03 + a11 * b13 + a12 * b23 + a13 * b33,
            a20 * b00 + a21 * b10 + a22 * b20 + a23 * b30,
            a20 * b01 + a21 * b11 + a22 * b21 + a23 * b31,
            a20 * b02 + a21 * b12 + a22 * b22 + a23 * b32,
            a20 * b03 + a21 * b13 + a22 * b23 + a23 * b33,
            a30 * b00 + a31 * b10 + a32 * b20 + a33 * b30,
            a30 * b01 + a31 * b11 + a32 * b21 + a33 * b31,
            a30 * b02 + a31 * b12 + a32 * b22 + a33 * b32,
            a30 * b03 + a31 * b13 + a32 * b23 + a33 * b33);
    }

    /**
     * 设置左手系 look-at 视图矩阵（不分配临时向量）。
     * 输入含 NaN/Infinity 或无法建立正交基时回退为单位矩阵。
     */
    public function setLookAtLH(eye:FlxVector3, target:FlxVector3, up:FlxVector3):FlxMatrix4 {
        if (eye == null || target == null || up == null
            || !eye.isFinite() || !target.isFinite() || !up.isFinite()) return identity();

        var fx = target.x - eye.x;
        var fy = target.y - eye.y;
        var fz = target.z - eye.z;
        var length = FlxMath.vectorLength3(fx, fy, fz);
        if (!Math.isFinite(length) || length <= 1e-12) {
            fx = 0;
            fy = 0;
            fz = 1;
            length = 1;
        }
        fx /= length;
        fy /= length;
        fz /= length;

        // right = normalize(cross(up, forward))（左手系：先 up 后 forward，得到屏幕 +X 方向）。
        var rx = up.y * fz - up.z * fy;
        var ry = up.z * fx - up.x * fz;
        var rz = up.x * fy - up.y * fx;
        var rLength = FlxMath.vectorLength3(rx, ry, rz);
        if (!Math.isFinite(rLength) || rLength <= 1e-12) {
            // up 与 forward 平行：按 forward.y 选择替代 up（与 DirectXMath 约定一致）。
            if (Math.abs(fy) > 0.99) {
                rx = -fy;
                ry = fx;
                rz = 0;
            } else {
                rx = fz;
                ry = 0;
                rz = -fx;
            }
            rLength = FlxMath.vectorLength3(rx, ry, rz);
            if (!Math.isFinite(rLength) || rLength <= 1e-12) return identity();
        }
        rx /= rLength;
        ry /= rLength;
        rz /= rLength;

        // correctedUp = normalize(cross(forward, right))。
        var ux = fy * rz - fz * ry;
        var uy = fz * rx - fx * rz;
        var uz = fx * ry - fy * rx;
        var uLength = FlxMath.vectorLength3(ux, uy, uz);
        if (!Math.isFinite(uLength) || uLength <= 1e-12) return identity();
        ux /= uLength;
        uy /= uLength;
        uz /= uLength;

        final tx = -(rx * eye.x + ry * eye.y + rz * eye.z);
        final ty = -(ux * eye.x + uy * eye.y + uz * eye.z);
        final tz = -(fx * eye.x + fy * eye.y + fz * eye.z);
        if (!Math.isFinite(tx) || !Math.isFinite(ty) || !Math.isFinite(tz)) return identity();
        return setTo(
            rx, ux, fx, 0,
            ry, uy, fy, 0,
            rz, uz, fz, 0,
            tx, ty, tz, 1);
    }

    /** 设置左手系透视投影；视野角使用度，深度范围映射到 0..1；非法参数回退单位矩阵。 */
    public function setPerspectiveFovLH(fovDegrees:Float, aspect:Float, near:Float, far:Float):FlxMatrix4 {
        if (!Math.isFinite(fovDegrees) || fovDegrees <= 0 || fovDegrees >= 180
                || !Math.isFinite(aspect) || aspect <= 0 || !Math.isFinite(near) || near <= 0
                || !Math.isFinite(far) || far <= near) return identity();

        final yScale = 1 / Math.tan(fovDegrees * Math.PI / 360);
        final xScale = yScale / aspect;
        final range = far / (far - near);
        final zOffset = -near * range;
        if (!Math.isFinite(xScale) || !Math.isFinite(yScale) || !Math.isFinite(range) || !Math.isFinite(zOffset)) {
            return identity();
        }
        return setTo(xScale, 0, 0, 0, 0, yScale, 0, 0, 0, 0, range, 1, 0, 0, zOffset, 0);
    }

    /**
     * 变换位置并在透视除法后返回；`w` 接近 0 时不做除法。
     * 非有限输入/矩阵/结果回退为 (0,0,0)，避免 NaN 扩散。
     */
    public function transformPoint(point:FlxVector3, ?result:FlxVector3):FlxVector3 {
        final output = result == null ? new FlxVector3() : result;
        if (point == null || !isFinite() || !point.isFinite()) return output.set(0, 0, 0);
        final x = point.x * m00 + point.y * m10 + point.z * m20 + m30;
        final y = point.x * m01 + point.y * m11 + point.z * m21 + m31;
        final z = point.x * m02 + point.y * m12 + point.z * m22 + m32;
        final w = point.x * m03 + point.y * m13 + point.z * m23 + m33;
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(z) || !Math.isFinite(w)) {
            return output.set(0, 0, 0);
        }
        if (Math.abs(w) > 1e-12) {
            final invW = 1 / w;
            final rx = x * invW;
            final ry = y * invW;
            final rz = z * invW;
            if (Math.isFinite(rx) && Math.isFinite(ry) && Math.isFinite(rz)) return output.set(rx, ry, rz);
            return output.set(0, 0, 0);
        }
        return output.set(x, y, z);
    }

    /** 变换方向/向量（忽略平移列，不做透视除法）。 */
    public function transformVector(point:FlxVector3, ?result:FlxVector3):FlxVector3 {
        final output = result == null ? new FlxVector3() : result;
        if (point == null || !isFinite() || !point.isFinite()) return output.set(0, 0, 0);
        final x = point.x * m00 + point.y * m10 + point.z * m20;
        final y = point.x * m01 + point.y * m11 + point.z * m21;
        final z = point.x * m02 + point.y * m12 + point.z * m22;
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(z)) return output.set(0, 0, 0);
        return output.set(x, y, z);
    }

    /** 16 个分量是否都是有限值。 */
    public function isFinite():Bool {
        return Math.isFinite(m00) && Math.isFinite(m01) && Math.isFinite(m02) && Math.isFinite(m03)
            && Math.isFinite(m10) && Math.isFinite(m11) && Math.isFinite(m12) && Math.isFinite(m13)
            && Math.isFinite(m20) && Math.isFinite(m21) && Math.isFinite(m22) && Math.isFinite(m23)
            && Math.isFinite(m30) && Math.isFinite(m31) && Math.isFinite(m32) && Math.isFinite(m33);
    }

    public function isIdentity(epsilon:Float = 0):Bool {
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(m00 - 1) <= tolerance && Math.abs(m01) <= tolerance && Math.abs(m02) <= tolerance
            && Math.abs(m03) <= tolerance && Math.abs(m10) <= tolerance && Math.abs(m11 - 1) <= tolerance
            && Math.abs(m12) <= tolerance && Math.abs(m13) <= tolerance && Math.abs(m20) <= tolerance
            && Math.abs(m21) <= tolerance && Math.abs(m22 - 1) <= tolerance && Math.abs(m23) <= tolerance
            && Math.abs(m30) <= tolerance && Math.abs(m31) <= tolerance && Math.abs(m32) <= tolerance
            && Math.abs(m33 - 1) <= tolerance;
    }

    public function approximatelyEquals(other:FlxMatrix4, epsilon:Float = 1e-5):Bool {
        if (other == null || !isFinite() || !other.isFinite()) return false;
        final tolerance = Math.isFinite(epsilon) ? Math.abs(epsilon) : 0;
        return Math.abs(m00 - other.m00) <= tolerance && Math.abs(m01 - other.m01) <= tolerance
            && Math.abs(m02 - other.m02) <= tolerance && Math.abs(m03 - other.m03) <= tolerance
            && Math.abs(m10 - other.m10) <= tolerance && Math.abs(m11 - other.m11) <= tolerance
            && Math.abs(m12 - other.m12) <= tolerance && Math.abs(m13 - other.m13) <= tolerance
            && Math.abs(m20 - other.m20) <= tolerance && Math.abs(m21 - other.m21) <= tolerance
            && Math.abs(m22 - other.m22) <= tolerance && Math.abs(m23 - other.m23) <= tolerance
            && Math.abs(m30 - other.m30) <= tolerance && Math.abs(m31 - other.m31) <= tolerance
            && Math.abs(m32 - other.m32) <= tolerance && Math.abs(m33 - other.m33) <= tolerance;
    }
}
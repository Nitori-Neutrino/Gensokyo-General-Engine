package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.math.FlxMatrix4;
import gge.framework.flixel.math.FlxVector3;

/** Flixel 3D 透视相机。采用 Direct3D 左手系，屏幕坐标原点位于左上角。 */
class FlxCamera3D extends FlxBasic {
    public var position(default, null):FlxVector3 = new FlxVector3(0, 0, -10);
    public var target(default, null):FlxVector3 = new FlxVector3();
    public var up(default, null):FlxVector3 = new FlxVector3(0, 1, 0);
    public var fieldOfView:Float = 60;
    public var nearPlane:Float = 0.1;
    public var farPlane:Float = 1000;
    public var viewportX:Float = 0;
    public var viewportY:Float = 0;
    public var width(default, null):Int = 0;
    public var height(default, null):Int = 0;
    public var viewMatrix(default, null):FlxMatrix4 = new FlxMatrix4();
    public var projectionMatrix(default, null):FlxMatrix4 = new FlxMatrix4();
    public var viewProjectionMatrix(default, null):FlxMatrix4 = new FlxMatrix4();

    // 上次计算矩阵时的输入快照：纯 2D 游戏每帧 update() 不再无条件重算 3 个矩阵。
    // 字段是 public 可变对象，因此用值比较而不是脏标记，外部直接改 position.x 也能发现。
    var cachedPositionX:Float = Math.NaN;
    var cachedPositionY:Float = Math.NaN;
    var cachedPositionZ:Float = Math.NaN;
    var cachedTargetX:Float = Math.NaN;
    var cachedTargetY:Float = Math.NaN;
    var cachedTargetZ:Float = Math.NaN;
    var cachedUpX:Float = Math.NaN;
    var cachedUpY:Float = Math.NaN;
    var cachedUpZ:Float = Math.NaN;
    var cachedFieldOfView:Float = Math.NaN;
    var cachedNearPlane:Float = Math.NaN;
    var cachedFarPlane:Float = Math.NaN;
    var cachedWidth:Int = -1;
    var cachedHeight:Int = -1;

    public function new() super();

    public function lookAt(x:Float, y:Float, z:Float):Void {
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(z)) return;
        target.set(x, y, z);
        updateMatrices();
    }

    public function resize(width:Int, height:Int, viewportX:Float = 0, viewportY:Float = 0):Void {
        this.width = width < 0 ? 0 : width;
        this.height = height < 0 ? 0 : height;
        this.viewportX = Math.isFinite(viewportX) ? viewportX : 0;
        this.viewportY = Math.isFinite(viewportY) ? viewportY : 0;
        updateMatrices();
    }

    public function updateMatrices():Void {
        cacheInputs();

        viewMatrix.setLookAtLH(position, target, up);
        final safeFov = Math.isFinite(fieldOfView) && fieldOfView > 0 && fieldOfView < 180 ? fieldOfView : 60;
        final safeNear = Math.isFinite(nearPlane) && nearPlane > 0 ? nearPlane : 0.1;
        final safeFar = Math.isFinite(farPlane) && farPlane > safeNear ? farPlane : safeNear + 1000;
        projectionMatrix.setPerspectiveFovLH(safeFov, height > 0 ? width / height : 1, safeNear, safeFar);
        viewProjectionMatrix.multiply(viewMatrix, projectionMatrix);
    }

    override public function update(elapsed:Float):Void {
        if (!matricesMatchCache()) updateMatrices();
    }

    public function project(world:FlxVector3, ?result:FlxVector3):Null<FlxVector3> {
        if (world == null || !world.isFinite() || width <= 0 || height <= 0
            || !Math.isFinite(viewportX) || !Math.isFinite(viewportY)) return null;
        if (!matricesMatchCache()) updateMatrices();
        final clipW = world.x * viewProjectionMatrix.m03 + world.y * viewProjectionMatrix.m13
            + world.z * viewProjectionMatrix.m23 + viewProjectionMatrix.m33;
        if (!Math.isFinite(clipW) || clipW <= 1e-12) return null;
        final ndc = viewProjectionMatrix.transformPoint(world, result);
        if (ndc == null || !ndc.isFinite()) return null;
        return ndc.set(viewportX + (ndc.x + 1) * width * 0.5,
            viewportY + (1 - ndc.y) * height * 0.5, ndc.z);
    }

    /**
     * 从视口屏幕坐标构造世界空间拾取射线（不分配临时矩阵/向量）。
     * `outOrigin` 写入相机位置，`outDirection` 写入单位方向；可选输出可为 null。
     * 视口/相机参数非法时返回 false 且不修改输出。
     */
    public function screenToRay(screenX:Float, screenY:Float, ?outOrigin:FlxVector3,
            ?outDirection:FlxVector3):Bool {
        if (!Math.isFinite(screenX) || !Math.isFinite(screenY) || width <= 0 || height <= 0
            || !Math.isFinite(viewportX) || !Math.isFinite(viewportY)
            || !position.isFinite() || !target.isFinite() || !up.isFinite()) return false;
        if (!matricesMatchCache()) updateMatrices();

        // 行向量视图矩阵的列分别是相机 right / up / forward（见 setLookAtLH）。
        final rx = viewMatrix.m00;
        final ry = viewMatrix.m10;
        final rz = viewMatrix.m20;
        final ux = viewMatrix.m01;
        final uy = viewMatrix.m11;
        final uz = viewMatrix.m21;
        final fx = viewMatrix.m02;
        final fy = viewMatrix.m12;
        final fz = viewMatrix.m22;
        final rightLength = FlxMath.vectorLength3(rx, ry, rz);
        final upLength = FlxMath.vectorLength3(ux, uy, uz);
        final forwardLength = FlxMath.vectorLength3(fx, fy, fz);
        if (!(rightLength > 1e-12) || !(upLength > 1e-12) || !(forwardLength > 1e-12)) return false;

        final safeFov = Math.isFinite(fieldOfView) && fieldOfView > 0 && fieldOfView < 180 ? fieldOfView : 60;
        final tanHalfFov = Math.tan(safeFov * Math.PI / 360);
        final aspect = width / height;
        final ndcX = (screenX - viewportX) / width * 2 - 1;
        final ndcY = 1 - (screenY - viewportY) / height * 2;
        if (!Math.isFinite(tanHalfFov) || !Math.isFinite(aspect) || !Math.isFinite(ndcX)
            || !Math.isFinite(ndcY)) return false;

        final scaleX = ndcX * aspect * tanHalfFov;
        final scaleY = ndcY * tanHalfFov;
        final dx = fx / forwardLength + (rx / rightLength) * scaleX + (ux / upLength) * scaleY;
        final dy = fy / forwardLength + (ry / rightLength) * scaleX + (uy / upLength) * scaleY;
        final dz = fz / forwardLength + (rz / rightLength) * scaleX + (uz / upLength) * scaleY;
        final directionLength = FlxMath.vectorLength3(dx, dy, dz);
        if (!Math.isFinite(directionLength) || !(directionLength > 1e-12)) return false;

        if (outOrigin != null) outOrigin.copyFrom(position);
        if (outDirection != null) outDirection.set(dx / directionLength, dy / directionLength, dz / directionLength);
        return true;
    }

    inline function matricesMatchCache():Bool {
        return cachedWidth == width && cachedHeight == height
            && cachedFieldOfView == fieldOfView && cachedNearPlane == nearPlane
            && cachedFarPlane == farPlane
            && cachedPositionX == position.x && cachedPositionY == position.y && cachedPositionZ == position.z
            && cachedTargetX == target.x && cachedTargetY == target.y && cachedTargetZ == target.z
            && cachedUpX == up.x && cachedUpY == up.y && cachedUpZ == up.z;
    }

    inline function cacheInputs():Void {
        cachedPositionX = position.x;
        cachedPositionY = position.y;
        cachedPositionZ = position.z;
        cachedTargetX = target.x;
        cachedTargetY = target.y;
        cachedTargetZ = target.z;
        cachedUpX = up.x;
        cachedUpY = up.y;
        cachedUpZ = up.z;
        cachedFieldOfView = fieldOfView;
        cachedNearPlane = nearPlane;
        cachedFarPlane = farPlane;
        cachedWidth = width;
        cachedHeight = height;
    }
}
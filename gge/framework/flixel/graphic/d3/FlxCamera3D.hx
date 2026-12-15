package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.FlxBasic;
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
        target.set(x, y, z);
        updateMatrices();
    }

    public function resize(width:Int, height:Int, viewportX:Float = 0, viewportY:Float = 0):Void {
        this.width = width < 0 ? 0 : width;
        this.height = height < 0 ? 0 : height;
        this.viewportX = viewportX;
        this.viewportY = viewportY;
        updateMatrices();
    }

    public function updateMatrices():Void {
        cacheInputs();

        viewMatrix.setLookAtLH(position, target, up);
        projectionMatrix.setPerspectiveFovLH(fieldOfView, height > 0 ? width / height : 1, nearPlane, farPlane);
        viewProjectionMatrix.multiply(viewMatrix, projectionMatrix);
    }

    override public function update(elapsed:Float):Void {
        if (!matricesMatchCache()) updateMatrices();
    }

    public function project(world:FlxVector3):Null<FlxVector3> {
        if (width <= 0 || height <= 0) return null;
        if (!matricesMatchCache()) updateMatrices();
        final clipW = world.x * viewProjectionMatrix.m03 + world.y * viewProjectionMatrix.m13
            + world.z * viewProjectionMatrix.m23 + viewProjectionMatrix.m33;
        if (clipW <= 1e-12) return null;
        final ndc = viewProjectionMatrix.transformPoint(world);
        return new FlxVector3(viewportX + (ndc.x + 1) * width * 0.5,
            viewportY + (1 - ndc.y) * height * 0.5, ndc.z);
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
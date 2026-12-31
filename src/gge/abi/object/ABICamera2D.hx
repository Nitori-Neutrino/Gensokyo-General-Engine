package gge.abi.object;

import gge.abi.MathTypes.ABIMatrix4x4;
import gge.abi.MathTypes.ABIPoint2F;

/**
 * `src/abi/object/ABICamera2D.h` 的 Haxe 绑定 —— `G2E::Camera2D`。
 *
 * Camera2D **不是** Object，没有 x / y / width / height；
 * 位置与缩放通过 `setPosition` / `setZoom` 设置，视口通过 `setViewport` 设置。
 * 矩阵为行主序（见 `ABIMatrix4x4`）。
 */
@:include("abi/object/ABICamera2D.h")
extern class ABICamera2D {
    @:native("abiCamera2DCreate")
    static function create():cpp.UInt64;

    @:native("abiCamera2DDestroy")
    static function destroy(camera:cpp.UInt64):Void;

    @:native("abiCamera2DIsValid")
    static function isValid(camera:cpp.UInt64):Bool;

    /** 调用 core 的 `destroy()`（标记为不存在），不释放句柄。 */
    @:native("abiCamera2DCallDestroy")
    static function callDestroy(camera:cpp.UInt64):Void;

    @:native("abiCamera2DCallUpdate")
    static function callUpdate(camera:cpp.UInt64, deltaTime:cpp.Float32):Void;

    /** zoom 必须为正数，其余非法值会被 core 忽略。 */
    @:native("abiCamera2DSetZoom")
    static function setZoom(camera:cpp.UInt64, zoom:cpp.Float32):Void;

    /** 旋转弧度。 */
    @:native("abiCamera2DSetRotation")
    static function setRotation(camera:cpp.UInt64, radians:cpp.Float32):Void;

    @:native("abiCamera2DSetPosition")
    static function setPosition(camera:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):Void;

    @:native("abiCamera2DSetViewport")
    static function setViewport(camera:cpp.UInt64, x:cpp.Float32, y:cpp.Float32, width:cpp.Float32,
        height:cpp.Float32):Void;

    /** 保持视口左上角不变，只改尺寸。 */
    @:native("abiCamera2DSetViewportSize")
    static function setViewportSize(camera:cpp.UInt64, width:cpp.Float32, height:cpp.Float32):Void;

    @:native("abiCamera2DSetClipPlane")
    static function setClipPlane(camera:cpp.UInt64, nearZ:cpp.Float32, farZ:cpp.Float32):Void;

    @:native("abiCamera2DGetZoom")
    static function getZoom(camera:cpp.UInt64):cpp.Float32;

    @:native("abiCamera2DGetRotation")
    static function getRotation(camera:cpp.UInt64):cpp.Float32;

    @:native("abiCamera2DGetPosition")
    static function getPosition(camera:cpp.UInt64):ABIPoint2F;

    @:native("abiCamera2DGetViewport")
    static function getViewport(camera:cpp.UInt64):ABICameraViewport;

    /** 视口像素坐标（含视口偏移）-> 世界坐标。 */
    @:native("abiCamera2DScreenToWorld")
    static function screenToWorld(camera:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):ABIPoint2F;

    /** 世界坐标 -> 视口像素坐标（含视口偏移）。 */
    @:native("abiCamera2DWorldToScreen")
    static function worldToScreen(camera:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):ABIPoint2F;

    @:native("abiCamera2DUpdateMatrices")
    static function updateMatrices(camera:cpp.UInt64):Void;

    @:native("abiCamera2DGetViewMatrix")
    static function getViewMatrix(camera:cpp.UInt64):ABIMatrix4x4;

    @:native("abiCamera2DGetProjectionMatrix")
    static function getProjectionMatrix(camera:cpp.UInt64):ABIMatrix4x4;

    @:native("abiCamera2DIsDirty")
    static function isDirty(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DIsViewDirty")
    static function isViewDirty(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DIsProjectionDirty")
    static function isProjectionDirty(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DIsScreenTransformDirty")
    static function isScreenTransformDirty(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DGetViewRevision")
    static function getViewRevision(camera:cpp.UInt64):cpp.UInt64;

    @:native("abiCamera2DGetProjectionRevision")
    static function getProjectionRevision(camera:cpp.UInt64):cpp.UInt64;

    @:native("abiCamera2DGetScreenTransformRevision")
    static function getScreenTransformRevision(camera:cpp.UInt64):cpp.UInt64;

    // ------------------------------------------------------------ Camera Shake

    @:native("abiCamera2DStartShake")
    static function startShake(camera:cpp.UInt64, intensity:cpp.Float32, durationSeconds:cpp.Float32):Void;

    @:native("abiCamera2DStopShake")
    static function stopShake(camera:cpp.UInt64):Void;

    @:native("abiCamera2DIsShaking")
    static function isShaking(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DGetShakeOffset")
    static function getShakeOffset(camera:cpp.UInt64):ABIPoint2F;

    // ------------------------------------------------------------ Basic 状态

    @:native("abiCamera2DGetActive")
    static function getActive(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DSetActive")
    static function setActive(camera:cpp.UInt64, active:Bool):Void;

    @:native("abiCamera2DGetVisible")
    static function getVisible(camera:cpp.UInt64):Bool;

    @:native("abiCamera2DSetVisible")
    static function setVisible(camera:cpp.UInt64, visible:Bool):Void;

    @:native("abiCamera2DGetRuntimeID")
    static function getRuntimeID(camera:cpp.UInt64):Int;
}

/** 相机视口（屏幕坐标下的矩形）。 */
@:include("abi/object/ABICamera2D.h")
@:native("ABICameraViewport")
@:structAccess
extern class ABICameraViewport {
    public var x:cpp.Float32;
    public var y:cpp.Float32;
    public var width:cpp.Float32;
    public var height:cpp.Float32;
}

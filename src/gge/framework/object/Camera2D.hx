package gge.framework.object;

import gge.abi.MathTypes.ABIMatrix4x4;
import gge.abi.MathTypes.ABIPoint2F;
import gge.abi.object.ABICamera2D;
import gge.abi.object.ABICamera2D.ABICameraViewport;
import gge.engine.internal.NativeHandle;

/**
 * Haxe 句柄包装：对应原生 G2E::Camera2D。
 *
 * 矩阵缓存：view / projection / screenTransform 由 C++ core 按脏标记惰性缓存；
 * `getViewMatrix()` / `getProjectionMatrix()` / `updateMatrices()` 只在参数变化后的
 * 首次访问重建，不会在每次 Draw 无条件重算。包装层只转发 ABI，不重复实现矩阵计算。
 */
class Camera2D extends NativeHandle {
    public function new(?handle:cpp.UInt64 = 0, owned:Bool = false) {
        final requested = handle == null ? 0 : handle;
        final creating = requested.toInt() == 0;
        super(creating ? ABICamera2D.create() : requested, creating ? true : owned);
        if (rawHandle.toInt() == 0 || !ABICamera2D.isValid(rawHandle)) {
            final bad = rawHandle;
            rawHandle = 0;
            if ((creating || owned) && bad.toInt() != 0) ABICamera2D.destroy(bad);
            invalidateExternal();
            throw NativeHandle.formatLastError('Camera2D: 创建相机失败');
        }
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABICamera2D.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABICamera2D.destroy(handle);
    }

    public static function create():Camera2D return new Camera2D();

    /** 包装已有相机句柄；默认 Borrowed（只解绑），`owned=true` 时由本对象释放。 */
    public static function fromHandle(handle:cpp.UInt64, owned:Bool = false):Camera2D {
        if (handle.toInt() == 0 || !ABICamera2D.isValid(handle)) throw 'Camera2D: 句柄无效';
        return new Camera2D(handle, owned);
    }

    public var zoom(get, set):Float;
    function get_zoom():Float {
        final current = handle;
        return current.toInt() == 0 ? 1 : ABICamera2D.getZoom(current);
    }
    function set_zoom(value:Float):Float {
        final current = handle;
        if (current.toInt() != 0 && Math.isFinite(value) && value > 0) {
            ABICamera2D.setZoom(current, value);
        }
        return get_zoom();
    }

    public var rotation(get, set):Float;
    function get_rotation():Float {
        final current = handle;
        return current.toInt() == 0 ? 0 : ABICamera2D.getRotation(current);
    }
    function set_rotation(value:Float):Float {
        final current = handle;
        if (current.toInt() != 0 && Math.isFinite(value)) {
            ABICamera2D.setRotation(current, value);
        }
        return get_rotation();
    }

    public var position(get, never):ABIPoint2F;
    inline function get_position():ABIPoint2F return ABICamera2D.getPosition(handle);

    public var active(get, set):Bool;
    inline function get_active():Bool return handle.toInt() != 0 && ABICamera2D.getActive(handle);
    inline function set_active(value:Bool):Bool {
        if (handle.toInt() != 0) ABICamera2D.setActive(handle, value);
        return value;
    }

    public var visible(get, set):Bool;
    inline function get_visible():Bool return handle.toInt() != 0 && ABICamera2D.getVisible(handle);
    inline function set_visible(value:Bool):Bool {
        if (handle.toInt() != 0) ABICamera2D.setVisible(handle, value);
        return value;
    }

    public var runtimeID(get, never):Int;
    inline function get_runtimeID():Int return handle.toInt() == 0 ? 0 : ABICamera2D.getRuntimeID(handle);

    public var viewport(get, never):ABICameraViewport;
    inline function get_viewport():ABICameraViewport return ABICamera2D.getViewport(handle);

    public function setPosition(x:Float, y:Float):Void {
        if (handle.toInt() != 0 && Math.isFinite(x) && Math.isFinite(y)) ABICamera2D.setPosition(handle, x, y);
    }
    public function setViewport(x:Float, y:Float, width:Float, height:Float):Void {
        if (handle.toInt() != 0 && Math.isFinite(x) && Math.isFinite(y)
            && Math.isFinite(width) && Math.isFinite(height) && width >= 0 && height >= 0) {
            ABICamera2D.setViewport(handle, x, y, width, height);
        }
    }
    public function setViewportSize(width:Float, height:Float):Void {
        if (handle.toInt() != 0 && Math.isFinite(width) && Math.isFinite(height) && width >= 0 && height >= 0) {
            ABICamera2D.setViewportSize(handle, width, height);
        }
    }
    public function setClipPlane(nearZ:Float, farZ:Float):Void {
        if (handle.toInt() != 0 && Math.isFinite(nearZ) && Math.isFinite(farZ) && farZ > nearZ) {
            ABICamera2D.setClipPlane(handle, nearZ, farZ);
        }
    }
    public function screenToWorld(x:Float, y:Float):{x:Float,y:Float} {
        if (handle.toInt() == 0 || !Math.isFinite(x) || !Math.isFinite(y)) return {x:0, y:0};
        final p = ABICamera2D.screenToWorld(handle, x, y);
        return {x:p.x,y:p.y};
    }
    public function worldToScreen(x:Float, y:Float):{x:Float,y:Float} {
        if (handle.toInt() == 0 || !Math.isFinite(x) || !Math.isFinite(y)) return {x:0, y:0};
        final p = ABICamera2D.worldToScreen(handle, x, y);
        return {x:p.x,y:p.y};
    }
    public function update(deltaTime:Float):Void {
        final current = handle;
        if (current.toInt() != 0 && Math.isFinite(deltaTime) && deltaTime >= 0) {
            ABICamera2D.callUpdate(current, deltaTime);
        }
    }

    /** 显式同步脏矩阵；核心只重建脏项，重复调用不会重复计算。 */
    public function updateMatrices():Void {
        final current = handle;
        if (current.toInt() != 0) ABICamera2D.updateMatrices(current);
    }

    // ------------------------------------------------------------ 缓存矩阵与诊断

    public var viewMatrix(get, never):ABIMatrix4x4;
    inline function get_viewMatrix():ABIMatrix4x4 return ABICamera2D.getViewMatrix(handle);

    public var projectionMatrix(get, never):ABIMatrix4x4;
    inline function get_projectionMatrix():ABIMatrix4x4 return ABICamera2D.getProjectionMatrix(handle);

    /** 读取缓存视图矩阵（仅在脏时惰性重建，不额外调用 updateMatrices）。 */
    public function getViewMatrix():ABIMatrix4x4 return ABICamera2D.getViewMatrix(handle);

    /** 读取缓存投影矩阵（仅在脏时惰性重建，不额外调用 updateMatrices）。 */
    public function getProjectionMatrix():ABIMatrix4x4 return ABICamera2D.getProjectionMatrix(handle);

    public var isDirty(get, never):Bool;
    inline function get_isDirty():Bool {
        final current = handle;
        return current.toInt() != 0 && ABICamera2D.isDirty(current);
    }

    public var isViewDirty(get, never):Bool;
    inline function get_isViewDirty():Bool {
        final current = handle;
        return current.toInt() != 0 && ABICamera2D.isViewDirty(current);
    }

    public var isProjectionDirty(get, never):Bool;
    inline function get_isProjectionDirty():Bool {
        final current = handle;
        return current.toInt() != 0 && ABICamera2D.isProjectionDirty(current);
    }

    public var isScreenTransformDirty(get, never):Bool;
    inline function get_isScreenTransformDirty():Bool {
        final current = handle;
        return current.toInt() != 0 && ABICamera2D.isScreenTransformDirty(current);
    }

    public var viewRevision(get, never):cpp.UInt64;
    inline function get_viewRevision():cpp.UInt64 {
        final current = handle;
        return current.toInt() == 0 ? 0 : ABICamera2D.getViewRevision(current);
    }

    public var projectionRevision(get, never):cpp.UInt64;
    inline function get_projectionRevision():cpp.UInt64 {
        final current = handle;
        return current.toInt() == 0 ? 0 : ABICamera2D.getProjectionRevision(current);
    }

    public var screenTransformRevision(get, never):cpp.UInt64;
    inline function get_screenTransformRevision():cpp.UInt64 {
        final current = handle;
        return current.toInt() == 0 ? 0 : ABICamera2D.getScreenTransformRevision(current);
    }

    // ------------------------------------------------------------ Camera Shake

    public function startShake(intensity:Float, durationSeconds:Float):Void {
        final current = handle;
        if (current.toInt() != 0 && Math.isFinite(intensity) && intensity > 0
            && Math.isFinite(durationSeconds) && durationSeconds > 0) {
            ABICamera2D.startShake(current, intensity, durationSeconds);
        }
    }

    public function stopShake():Void {
        final current = handle;
        if (current.toInt() != 0) ABICamera2D.stopShake(current);
    }

    public var isShaking(get, never):Bool;
    inline function get_isShaking():Bool {
        final current = handle;
        return current.toInt() != 0 && ABICamera2D.isShaking(current);
    }

    public var shakeOffset(get, never):ABIPoint2F;
    inline function get_shakeOffset():ABIPoint2F return ABICamera2D.getShakeOffset(handle);
}

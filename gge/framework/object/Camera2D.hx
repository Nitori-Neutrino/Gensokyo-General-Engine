package gge.framework.object;

import gge.abi.object.ABICamera2D;

class Camera2D {
    public var handle(default, null):cpp.UInt64;

    public function new(?handle:cpp.UInt64 = 0) {
        this.handle = handle.toInt() == 0 ? ABICamera2D.create() : handle;
        if (this.handle.toInt() == 0) throw 'Camera2D: 创建相机失败';
    }

    public static function create():Camera2D return new Camera2D();
    public var isValid(get, never):Bool;
    inline function get_isValid():Bool return ABICamera2D.isValid(handle);

    public var zoom(get, set):Float;
    inline function get_zoom():Float return 1;
    inline function set_zoom(value:Float):Float { ABICamera2D.setZoom(handle, value); return value; }
    public var rotation(get, set):Float;
    inline function get_rotation():Float return 0;
    inline function set_rotation(value:Float):Float { ABICamera2D.setRotation(handle, value); return value; }

    public function setPosition(x:Float, y:Float):Void ABICamera2D.setPosition(handle, x, y);
    public function setViewport(x:Float, y:Float, width:Float, height:Float):Void ABICamera2D.setViewport(handle, x, y, width, height);
    public function setViewportSize(width:Float, height:Float):Void ABICamera2D.setViewportSize(handle, width, height);
    public function setClipPlane(nearZ:Float, farZ:Float):Void ABICamera2D.setClipPlane(handle, nearZ, farZ);
    public function screenToWorld(x:Float, y:Float):{x:Float,y:Float} {
        final p = ABICamera2D.screenToWorld(handle, x, y);
        return {x:p.x,y:p.y};
    }
    public function worldToScreen(x:Float, y:Float):{x:Float,y:Float} {
        final p = ABICamera2D.worldToScreen(handle, x, y);
        return {x:p.x,y:p.y};
    }
    public function updateMatrices():Void ABICamera2D.updateMatrices(handle);

    public function destroy():Void {
        if (handle.toInt() == 0) return;
        ABICamera2D.destroy(handle);
        handle = 0;
    }
}

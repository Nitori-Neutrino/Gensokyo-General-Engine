package gge.framework.object;

import gge.abi.object.ABIObject;

/** Haxe 句柄包装：对应原生 G2E::Object。 */
class Object {
    public var handle(default, null):cpp.UInt64;

    function new(handle:cpp.UInt64) {
        this.handle = handle;
    }

    public static function create():Object {
        final handle = ABIObject.create();
        if (handle.toInt() == 0) throw 'Object: 创建对象失败';
        return new Object(handle);
    }

    public static function fromHandle(handle:cpp.UInt64):Object {
        if (handle.toInt() == 0) throw 'Object: 句柄无效';
        return new Object(handle);
    }

    public var isValid(get, never):Bool;
    inline function get_isValid():Bool return ABIObject.isValid(handle);

    public var x(get, set):Float;
    inline function get_x():Float return ABIObject.getX(handle);
    inline function set_x(value:Float):Float { ABIObject.setX(handle, value); return value; }

    public var y(get, set):Float;
    inline function get_y():Float return ABIObject.getY(handle);
    inline function set_y(value:Float):Float { ABIObject.setY(handle, value); return value; }

    public var width(get, set):Float;
    inline function get_width():Float return ABIObject.getWidth(handle);
    inline function set_width(value:Float):Float { ABIObject.setWidth(handle, value); return value; }

    public var height(get, set):Float;
    inline function get_height():Float return ABIObject.getHeight(handle);
    inline function set_height(value:Float):Float { ABIObject.setHeight(handle, value); return value; }

    public var angle(get, set):Float;
    inline function get_angle():Float return ABIObject.getAngle(handle);
    inline function set_angle(value:Float):Float { ABIObject.setAngle(handle, value); return value; }

    public function setPosition(x:Float, y:Float):Void ABIObject.setPosition(handle, x, y);
    public function setSize(width:Float, height:Float):Void ABIObject.setSize(handle, width, height);

    public var active(get, set):Bool;
    inline function get_active():Bool return ABIObject.getActive(handle);
    inline function set_active(value:Bool):Bool { ABIObject.setActive(handle, value); return value; }

    public var visible(get, set):Bool;
    inline function get_visible():Bool return ABIObject.getVisible(handle);
    inline function set_visible(value:Bool):Bool { ABIObject.setVisible(handle, value); return value; }

    public var exists(get, never):Bool;
    inline function get_exists():Bool return ABIObject.getExists(handle);

    public var destroyed(get, never):Bool;
    inline function get_destroyed():Bool return ABIObject.isDestroyed(handle);

    public var runtimeID(get, never):Int;
    inline function get_runtimeID():Int return ABIObject.getRuntimeID(handle);

    public function destroy():Void {
        if (handle.toInt() == 0) return;
        ABIObject.destroy(handle);
        handle = 0;
    }
}

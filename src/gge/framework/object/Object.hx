package gge.framework.object;

import gge.abi.object.ABIObject;
import gge.engine.internal.NativeHandle;

/**
 * Haxe 句柄包装：对应原生 G2E::Object。
 *
 * 职责边界（3.4）：本类只是 ABI 句柄包装（NativeHandle 组合），不是框架对象的基类。
 * Flixel/框架对象（FlxBasic/FlxObject/FlxSprite）是纯 Haxe 类型层级，通过组合持有
 * 本包装（FlxObject.nativeObject）而不是继承原生 C++ Object。核心 G2E::Object 只承载
 * Basic 身份 + Transform/Update，不拥有 Scene，也不直接管理 GPU 资源。
 */
class Object extends NativeHandle {
    function new(handle:cpp.UInt64, owned:Bool = false) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIObject.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIObject.destroy(handle);
    }

    public static function create():Object {
        final handle = ABIObject.create();
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('Object: 创建对象失败');
        return new Object(handle, true);
    }

    /** 包装已有对象句柄；默认 Borrowed（只解绑，不释放原生对象），`owned=true` 时由本包装释放。 */
    public static function fromHandle(handle:cpp.UInt64, owned:Bool = false):Object {
        if (handle.toInt() == 0 || !ABIObject.isValid(handle)) throw 'Object: 句柄无效';
        return new Object(handle, owned);
    }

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
    public function setX(x:Float):Void ABIObject.setX(handle, x);
    public function setY(y:Float):Void ABIObject.setY(handle, y);
    public function setWidth(width:Float):Void ABIObject.setWidth(handle, width);
    public function setHeight(height:Float):Void ABIObject.setHeight(handle, height);
    public function setAngle(radians:Float):Void ABIObject.setAngle(handle, radians);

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
    inline function get_runtimeID():Int return handle.toInt() == 0 ? 0 : ABIObject.getRuntimeID(handle);
}

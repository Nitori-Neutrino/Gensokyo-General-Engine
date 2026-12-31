package gge.abi.object;

/**
 * `src/abi/object/ABIObject.h` 的 Haxe 绑定 —— `G2E::Object`（继承 `Basic` 的
 * 2D 场景对象基类）。
 *
 * 句柄兼容性：`G2E::Sprite` 派生自 `G2E::Object`，`ABISprite.create()` 返回的
 * 句柄可以直接传给本文件的全部函数（`destroy` 除外，请用 `ABISprite.destroy`）。
 *
 * 命名约定：
 * - `destroy` 释放 ABI 句柄（C++ `delete`）；
 * - `callDestroy` 调用 core 的 `destroy()`，只把对象标记为不存在。
 */
@:include("abi/object/ABIObject.h")
extern class ABIObject {
    @:native("abiObjectCreate")
    static function create():cpp.UInt64;

    @:native("abiObjectDestroy")
    static function destroy(object:cpp.UInt64):Void;

    @:native("abiObjectIsValid")
    static function isValid(object:cpp.UInt64):Bool;

    @:native("abiObjectGetX")
    static function getX(object:cpp.UInt64):cpp.Float32;

    @:native("abiObjectGetY")
    static function getY(object:cpp.UInt64):cpp.Float32;

    @:native("abiObjectGetWidth")
    static function getWidth(object:cpp.UInt64):cpp.Float32;

    @:native("abiObjectGetHeight")
    static function getHeight(object:cpp.UInt64):cpp.Float32;

    /** 弧度制，正值表示世界坐标下的逆时针方向。 */
    @:native("abiObjectGetAngle")
    static function getAngle(object:cpp.UInt64):cpp.Float32;

    @:native("abiObjectSetPosition")
    static function setPosition(object:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):Void;

    @:native("abiObjectSetPositions")
    static function setPositions(objects:cpp.Pointer<cpp.UInt64>, x:cpp.Pointer<cpp.Float32>,
        y:cpp.Pointer<cpp.Float32>, count:cpp.UInt32):Void;

    /**
     * 批量写入位置 / 尺寸 / 角度（弧度），一帧一次跨 ABI。
     * `masks` 每位控制一个字段：1 = x，2 = y，4 = width，8 = height，16 = angleRadians。
     * 数组元素可为任意值，仅当对应位被设置时读取。
     */
    @:native("abiObjectSetTransformsMany")
    static function setTransformsMany(objects:cpp.Pointer<cpp.UInt64>, x:cpp.Pointer<cpp.Float32>,
        y:cpp.Pointer<cpp.Float32>, width:cpp.Pointer<cpp.Float32>, height:cpp.Pointer<cpp.Float32>,
        angleRadians:cpp.Pointer<cpp.Float32>, masks:cpp.Pointer<cpp.UInt8>, count:cpp.UInt32):Void;

    @:native("abiObjectSetX")
    static function setX(object:cpp.UInt64, x:cpp.Float32):Void;

    @:native("abiObjectSetY")
    static function setY(object:cpp.UInt64, y:cpp.Float32):Void;

    @:native("abiObjectSetSize")
    static function setSize(object:cpp.UInt64, width:cpp.Float32, height:cpp.Float32):Void;

    @:native("abiObjectSetWidth")
    static function setWidth(object:cpp.UInt64, width:cpp.Float32):Void;

    @:native("abiObjectSetHeight")
    static function setHeight(object:cpp.UInt64, height:cpp.Float32):Void;

    @:native("abiObjectSetAngle")
    static function setAngle(object:cpp.UInt64, radians:cpp.Float32):Void;

    /** 批量写入角度（弧度），一帧一次跨 ABI。 */
    @:native("abiObjectSetAngles")
    static function setAngles(objects:cpp.Pointer<cpp.UInt64>, radians:cpp.Pointer<cpp.Float32>,
        count:cpp.UInt32):Void;

    /** 调用 core 的 `destroy()`（标记为不存在），不释放句柄。 */
    @:native("abiObjectCallDestroy")
    static function callDestroy(object:cpp.UInt64):Void;

    @:native("abiObjectCallUpdate")
    static function callUpdate(object:cpp.UInt64, deltaTime:cpp.Float32):Void;

    @:native("abiObjectGetActive")
    static function getActive(object:cpp.UInt64):Bool;

    @:native("abiObjectSetActive")
    static function setActive(object:cpp.UInt64, active:Bool):Void;

    @:native("abiObjectGetVisible")
    static function getVisible(object:cpp.UInt64):Bool;

    @:native("abiObjectSetVisible")
    static function setVisible(object:cpp.UInt64, visible:Bool):Void;

    @:native("abiObjectGetExists")
    static function getExists(object:cpp.UInt64):Bool;

    @:native("abiObjectIsDestroyed")
    static function isDestroyed(object:cpp.UInt64):Bool;

    @:native("abiObjectGetRuntimeID")
    static function getRuntimeID(object:cpp.UInt64):Int;

    /** 持久 ID（UUID 字符串），须立即转成 String。 */
    @:native("abiObjectGetPersistentID")
    static function getPersistentID(object:cpp.UInt64):cpp.ConstCharStar;
}

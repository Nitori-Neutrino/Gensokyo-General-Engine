package gge.framework.flixel.interfaces;

/**
 * 可释放对象接口（对应 HaxeFlixel 的 `IFlxDestroyable`）。
 *
 * `FlxBasic` 已经实现本接口，因此 `FlxDestroyUtil.destroy()` / `isDestroyed()`
 * 可以直接作用在任意 Flixel 对象上。
 */
interface IFlxDestroyable {
    /** 是否已经 destroy；destroy 后不应再使用该对象。 */
    public var destroyed(default, null):Bool;

    /** 释放资源；实现必须幂等。 */
    public function destroy():Void;
}

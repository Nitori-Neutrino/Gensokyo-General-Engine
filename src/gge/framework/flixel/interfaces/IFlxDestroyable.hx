package gge.framework.flixel.interfaces;

/**
 * 可释放对象接口（对应 HaxeFlixel 的 `IFlxDestroyable`）。
 *
 * 统一约定：
 * - `destroyed` 必须是只读可观察状态，销毁开始后立即为 true；
 * - `destroy()` 实现必须幂等：重复调用不会重复释放资源，也不会抛错；
 * - 销毁后对象不应再被使用（对象池专用复活路径除外）。
 *
 * `FlxBasic`、`FlxSave` 以及具有明确销毁生命周期的 Flixel 资源/控制器
 * （如 `FlxGamepad`、`FlxGraphic`、`FlxFramesCollection`、
 * `FlxAnimationController`）都实现本接口，因此 `FlxDestroyUtil.destroy()` /
 * `isDestroyed()` 可以直接作用在这些对象上。
 */
interface IFlxDestroyable {
    /** 是否已经 destroy；destroy 后不应再使用该对象。 */
    public var destroyed(default, null):Bool;

    /** 释放资源；实现必须幂等。 */
    public function destroy():Void;
}

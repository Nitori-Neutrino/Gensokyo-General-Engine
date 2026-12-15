package gge.framework.flixel.util;

import gge.framework.flixel.interfaces.IFlxDestroyable;

/**
 * 释放工具（对应 HaxeFlixel 的 `FlxDestroyUtil`）。
 *
 * 统一处理 "对象可能为 null / 可能已经销毁" 的释放流程，避免到处写空判断：
 *
 * ```haxe
 * _player = FlxDestroyUtil.destroy(_player);
 * FlxDestroyUtil.destroyArray(_enemies);
 * ```
 */
class FlxDestroyUtil {
    /** 释放对象并返回 null（便于 `field = FlxDestroyUtil.destroy(field)`）；null 安全。 */
    public static inline function destroy<T:IFlxDestroyable>(object:T):Null<T> {
        if (object != null) object.destroy();
        return null;
    }

    /** 释放数组里的所有非空元素（不改动数组长度）。 */
    public static function destroyArray<T:IFlxDestroyable>(array:Array<T>):Void {
        if (array == null) return;

        for (index in 0...array.length) {
            final object = array[index];
            if (object != null) object.destroy();
        }
    }

    /** 释放数组里的所有非空元素，并把对应槽位置为 null；返回同一个数组。 */
    public static function destroyArrayAndNull<T:IFlxDestroyable>(array:Array<T>):Array<T> {
        if (array == null) return null;

        for (index in 0...array.length) {
            final object = array[index];
            if (object != null) object.destroy();
            array[index] = null;
        }
        return array;
    }

    /** 对象是否已经销毁（null 视作已销毁）。 */
    public static inline function isDestroyed(object:IFlxDestroyable):Bool {
        return object == null || object.destroyed;
    }
}

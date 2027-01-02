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
    /**
     * 释放对象并返回 null（便于 `field = FlxDestroyUtil.destroy(field)`）。
     * null 安全，并跳过已经销毁的对象，避免重复进入非幂等的 destroy 实现。
     */
    public static inline function destroy<T:IFlxDestroyable>(object:T):Null<T> {
        if (object != null && !object.destroyed) object.destroy();
        return null;
    }

    /** 仅在对象尚未销毁时释放；返回值便于链式/条件调用。 */
    public static inline function destroyIfNeeded<T:IFlxDestroyable>(object:T):Bool {
        if (object == null || object.destroyed) return false;
        object.destroy();
        return true;
    }

    /**
     * 释放数组里的所有非空且未销毁元素（不改动数组长度）。
     *
     * 先复制一份引用快照再销毁：元素的 `destroy()` 回调即使从数组中移除自身或其它元素，
     * 也不会让按索引遍历跳过后续元素或重复销毁。
     */
    public static function destroyArray<T:IFlxDestroyable>(array:Array<T>):Void {
        if (array == null || array.length == 0) return;

        final snapshot = array.copy();
        var index = 0;
        while (index < snapshot.length) {
            final object = snapshot[index++];
            if (object != null && !object.destroyed) object.destroy();
        }
    }

    /** 释放数组里的所有非空且未销毁元素，并把对应槽位置为 null；返回同一个数组。 */
    public static function destroyArrayAndNull<T:IFlxDestroyable>(array:Array<T>):Array<T> {
        if (array == null) return null;

        final snapshot = array.copy();
        var index = 0;
        while (index < snapshot.length) {
            final object = snapshot[index++];
            if (object != null && !object.destroyed) object.destroy();
        }
        index = 0;
        while (index < array.length) {
            array[index++] = null;
        }
        return array;
    }

    /** 对象是否已经销毁（null 视作已销毁）。 */
    public static inline function isDestroyed(object:IFlxDestroyable):Bool {
        return object == null || object.destroyed;
    }

    /** 对象是否仍然存活（非 null 且尚未销毁）。 */
    public static inline function isAlive(object:IFlxDestroyable):Bool {
        return object != null && !object.destroyed;
    }
}

package gge.framework.flixel.util;

import gge.framework.flixel.FlxObject;

/**
 * 排序辅助函数（对应 HaxeFlixel 的 `FlxSort`）。
 *
 * 所有函数都返回 `order * compare`，可直接传给 `FlxTypedGroup.sort()`：
 *
 * ```haxe
 * enemies.sort(FlxSort.byY, FlxSort.ASCENDING); // 按 y 从小到大
 * enemies.sort(FlxSort.byY, FlxSort.DESCENDING); // 按 y 从大到小
 * ```
 */
class FlxSort {
    /** 升序。 */
    public static inline var ASCENDING:Int = -1;

    /** 降序。 */
    public static inline var DESCENDING:Int = 1;

    /** 按任意可比较值排序。 */
    public static function byValues(order:Int, value1:Dynamic, value2:Dynamic):Int {
        if (value1 < value2) return order;
        if (value1 > value2) return -order;
        return 0;
    }

    /** 按 x 坐标排序。 */
    public static inline function byX(order:Int, object1:FlxObject, object2:FlxObject):Int {
        return byValues(order, object1.x, object2.x);
    }

    /** 按 y 坐标排序。 */
    public static inline function byY(order:Int, object1:FlxObject, object2:FlxObject):Int {
        return byValues(order, object1.y, object2.y);
    }

    /** 按角度排序。 */
    public static inline function byAngle(order:Int, object1:FlxObject, object2:FlxObject):Int {
        return byValues(order, object1.angle, object2.angle);
    }
}

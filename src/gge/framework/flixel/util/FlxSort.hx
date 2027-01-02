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

    /** 把任意方向值归一化为 -1 / 0 / 1，避免调用方传入 ±2 等值时比较强度失真。 */
    public static inline function normalizeOrder(order:Int):Int {
        return order < 0 ? -1 : (order > 0 ? 1 : 0);
    }

    static inline function isNaNValue(value:Dynamic):Bool {
        return value != null && (Std.isOfType(value, Float) || Std.isOfType(value, Int)) && Math.isNaN(cast value);
    }

    /**
     * 按任意可比较值排序。
     *
     * 对相同值返回 0，保持底层 `Array.sort` 的稳定排序；空值与 NaN 统一排在有效值之后
     * （降序时按方向反转），避免比较函数不满足全序导致排序结果随算法变化。
     */
    public static function byValues(order:Int, value1:Dynamic, value2:Dynamic):Int {
        final direction = normalizeOrder(order);
        if (direction == 0) return 0;

        if (value1 == null) return value2 == null ? 0 : -direction;
        if (value2 == null) return direction;

        final nan1 = isNaNValue(value1);
        final nan2 = isNaNValue(value2);
        if (nan1 || nan2) {
            if (nan1 && nan2) return 0;
            return nan1 ? -direction : direction;
        }

        if (value1 < value2) return direction;
        if (value1 > value2) return -direction;
        return 0;
    }

    /** 按 x 坐标排序（对象为 null 时排在最后）。 */
    public static inline function byX(order:Int, object1:FlxObject, object2:FlxObject):Int {
        return byValues(order, object1 != null ? object1.x : null, object2 != null ? object2.x : null);
    }

    /** 按 y 坐标排序（对象为 null 时排在最后）。 */
    public static inline function byY(order:Int, object1:FlxObject, object2:FlxObject):Int {
        return byValues(order, object1 != null ? object1.y : null, object2 != null ? object2.y : null);
    }

    /** 按角度排序（对象为 null 时排在最后）。 */
    public static inline function byAngle(order:Int, object1:FlxObject, object2:FlxObject):Int {
        return byValues(order, object1 != null ? object1.angle : null, object2 != null ? object2.angle : null);
    }
}

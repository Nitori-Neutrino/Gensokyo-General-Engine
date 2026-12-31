package gge.framework.flixel.util;

import gge.framework.flixel.FlxG;

/**
 * 数组工具（对应 HaxeFlixel 的 `FlxArrayUtil`）。
 *
 * 这些函数只做原地操作，不会为了返回新数组而复制（`concat` 除外）：
 *
 * ```haxe
 * FlxArrayUtil.shuffle(enemies.members);
 * FlxArrayUtil.clearArray(bullets);
 * ```
 */
class FlxArrayUtil {
    /**
     * 清空数组。
     *
     * 注意与 `array = []` 的区别：这里保留同一个数组实例，只是把长度截到 0，
     * 因此所有持有该引用的地方（例如 `FlxTypedGroup.members`）都会同步清空。
     */
    public static inline function clearArray(array:Array<Dynamic>):Void {
        if (array != null) array.resize(0);
    }

    /** 把多个数组拼成一个新数组（先计算总长度并一次分配，避免逐元素扩容）。 */
    public static function concat<T>(arrays:Array<Array<T>>):Array<T> {
        final result:Array<T> = [];
        if (arrays == null) return result;

        var totalLength = 0;
        for (array in arrays) {
            if (array != null) totalLength += array.length;
        }
        if (totalLength == 0) return result;
        result.resize(totalLength);
        var cursor = 0;
        for (array in arrays) {
            if (array == null) continue;
            var index = 0;
            while (index < array.length) {
                result[cursor++] = array[index++];
            }
        }
        return result;
    }

    /**
     * 复制数组内容到新数组（或复用 `result` 数组）。
     *
     * 与 `array.copy()` 类似，但 `result` 非空时会原地复用并把长度设为一致，
     * 避免频繁复制时重复申请数组容器。
     */
    public static function copy<T>(array:Array<T>, ?result:Array<T>):Array<T> {
        final out:Array<T> = result != null ? result : [];
        if (array == null) {
            out.resize(0);
            return out;
        }
        final length = array.length;
        if (out == array) return out;
        out.resize(length);
        var index = 0;
        while (index < length) {
            out[index] = array[index];
            index++;
        }
        return out;
    }

    /**
     * 保证数组至少有 `minLength` 个元素（只扩容不缩容），返回补齐后的长度。
     * 新增槽位使用 `fill`（未提供时为 null）。
     */
    public static function ensureLength<T>(array:Array<T>, minLength:Int, ?fill:T):Int {
        if (array == null) return 0;
        if (minLength <= array.length) return array.length;
        final oldLength = array.length;
        array.resize(minLength);
        if (fill != null) {
            var index = oldLength;
            while (index < minLength) array[index++] = fill;
        }
        return array.length;
    }

    /** 数组里是否含有 `object`（`Array.indexOf` 的语义，仅便于 Flixel 代码迁移）。 */
    public static function contains<T>(array:Array<T>, object:T):Bool {
        if (array == null) return false;

        for (item in array) {
            if (item == object) return true;
        }
        return false;
    }

    /** 统计满足条件的元素个数。 */
    public static function count<T>(array:Array<T>, predicate:T->Bool):Int {
        if (array == null || predicate == null) return 0;

        var total = 0;
        for (item in array) {
            if (predicate(item)) total++;
        }
        return total;
    }

    /**
     * 比较两个数组的内容是否相同。
     *
     * @param recursive true（默认）时元素本身也是数组则递归比较
     */
    public static function equals<T>(array1:Array<T>, array2:Array<T>, recursive:Bool = true):Bool {
        if (array1 == array2) return true;
        if (array1 == null || array2 == null) return false;
        if (array1.length != array2.length) return false;

        for (index in 0...array1.length) {
            final left:Dynamic = array1[index];
            final right:Dynamic = array2[index];
            if (recursive && Std.isOfType(left, Array) && Std.isOfType(right, Array)) {
                if (!equals(cast left, cast right, recursive)) return false;
            } else if (left != right) {
                return false;
            }
        }
        return true;
    }

    /** 过滤出满足条件的元素（返回新数组）；数组或谓词为 null 时返回空数组。 */
    public static function filter<T>(array:Array<T>, predicate:T->Bool):Array<T> {
        final result:Array<T> = [];
        if (array == null || predicate == null) return result;
        var index = 0;
        while (index < array.length) {
            final item = array[index++];
            if (predicate(item)) result.push(item);
        }
        return result;
    }

    /** 首个满足条件的下标；没有命中返回 -1。 */
    public static function findIndex<T>(array:Array<T>, predicate:T->Bool):Int {
        if (array == null || predicate == null) return -1;

        for (index in 0...array.length) {
            if (predicate(array[index])) return index;
        }
        return -1;
    }

    /** 遍历（与 `for` 等价，保留是为了和 Flixel 代码兼容）。 */
    public static function forEach<T>(array:Array<T>, action:T->Void):Void {
        if (array == null || action == null) return;

        for (item in array) action(item);
    }

    /** 查找下标；没有命中返回 -1。 */
    public static function indexOf<T>(array:Array<T>, object:T):Int {
        if (array == null) return -1;

        for (index in 0...array.length) {
            if (array[index] == object) return index;
        }
        return -1;
    }

    /** 在 `index` 处插入（越界时追加到末尾）。 */
    public static function insertAt<T>(array:Array<T>, object:T, index:Int):Void {
        if (array == null) return;
        if (index < 0) index = 0;
        if (index >= array.length) {
            array.push(object);
            return;
        }
        array.insert(index, object);
    }

    /** 最后一个匹配项的下标；没有命中返回 -1。 */
    public static function lastIndexOf<T>(array:Array<T>, object:T):Int {
        if (array == null) return -1;

        var index = array.length - 1;
        while (index >= 0) {
            if (array[index] == object) return index;
            index--;
        }
        return -1;
    }

    /** 原地调整数组长度（新增元素为 null）。 */
    public static function resize<T>(array:Array<T>, length:Int):Void {
        if (array == null || length < 0) return;
        array.resize(length);
    }

    /** 原地洗牌（Fisher-Yates，使用 `FlxG.random`）。 */
    public static function shuffle<T>(array:Array<T>):Void {
        if (array == null || array.length < 2) return;

        var index = array.length - 1;
        while (index > 0) {
            final other = FlxG.random.int(0, index);
            final temp = array[index];
            array[index] = array[other];
            array[other] = temp;
            index--;
        }
    }

    /** 交换两个下标的元素（任一越界则忽略）。 */
    public static function swap<T>(array:Array<T>, index1:Int, index2:Int):Void {
        if (array == null || index1 == index2) return;

        final length = array.length;
        if (index1 < 0 || index2 < 0 || index1 >= length || index2 >= length) return;

        final temp = array[index1];
        array[index1] = array[index2];
        array[index2] = temp;
    }
}

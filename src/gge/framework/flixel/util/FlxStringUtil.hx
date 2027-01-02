package gge.framework.flixel.util;

/**
 * 字符串工具（对应 HaxeFlixel 的 `FlxStringUtil`）。
 *
 * 常用在 HUD / 计分牌这类纯格式化场景：
 *
 * ```haxe
 * scoreText.text = FlxStringUtil.formatMoney(score);
 * timeText.text = FlxStringUtil.formatTime(elapsedSeconds);
 * ```
 */
class FlxStringUtil {
    static inline var CODE_0:Int = 48;
    static inline var CODE_1:Int = 49;
    static inline var CODE_9:Int = 57;

    /**
     * 把数组格式化成 `"a, b, c"`。
     *
     * @param arrayLength 大于 0 时只输出前 N 个元素
     */
    public static function formatArray(array:Array<Dynamic>, arrayLength:Int = 0):String {
        if (array == null || array.length == 0) return '';

        final count = arrayLength > 0 ? Std.int(Math.min(array.length, arrayLength)) : array.length;
        final buffer = new StringBuf();
        for (index in 0...count) {
            if (index > 0) buffer.add(', ');
            buffer.add(Std.string(array[index]));
        }
        return buffer.toString();
    }

    /**
     * 秒数 -> `"mm:ss"`；超过一小时变成 `"h:mm:ss"`，`showMs` 为 true 时追加毫秒。
     *
     * ```haxe
     * FlxStringUtil.formatTime(65);          // "1:05"
     * FlxStringUtil.formatTime(3725);        // "1:02:05"
     * FlxStringUtil.formatTime(65.25, true); // "1:05.250"
     * ```
     */
    public static function formatTime(seconds:Float, showMs:Bool = false):String {
        if (!Math.isFinite(seconds) || seconds <= 0) seconds = 0;

        // 显示毫秒时先四舍五入到毫秒并处理进位（59.9996 -> 1:00.000）；否则保持向下取整。
        final totalMillis = showMs ? Math.floor(seconds * 1000.0 + 0.5) : Math.floor(seconds) * 1000.0;
        final totalSeconds = Math.floor(totalMillis / 1000.0);
        final millis = showMs ? Std.int(totalMillis - totalSeconds * 1000.0) : 0;
        final hours = Std.int(totalSeconds / 3600.0);
        final minutes = Std.int(totalSeconds / 60.0) % 60;
        final wholeSeconds = Std.int(totalSeconds) % 60;

        final buffer = new StringBuf();
        if (hours > 0) {
            buffer.add(hours);
            buffer.add(':');
            buffer.add(pad(minutes, 2));
        } else {
            buffer.add(minutes);
        }
        buffer.add(':');
        buffer.add(pad(wholeSeconds, 2));
        if (showMs) {
            buffer.add('.');
            buffer.add(pad(millis, 3));
        }
        return buffer.toString();
    }

    /**
     * 数字 -> 带千分位的金额文本。
     *
     * @param showDecimal true 时保留两位小数
     * @param englishStyle true 用 `,` 分位、`.` 小数点；false 用 `.` 分位、`,` 小数点
     */
    public static function formatMoney(amount:Float, showDecimal:Bool = true, englishStyle:Bool = true):String {
        if (!Math.isFinite(amount)) amount = 0;

        final negative = amount < 0;
        amount = Math.abs(amount);

        var whole = amount;
        var cents = 0;
        if (showDecimal) {
            // 先四舍五入到分再拆分，避免 1.999 显示成 1.00。
            final totalCents = Math.floor(amount * 100.0 + 0.5);
            whole = Math.floor(totalCents / 100.0);
            cents = Std.int(totalCents - whole * 100.0);
        } else {
            whole = Math.floor(amount);
        }
        final separator = englishStyle ? ',' : '.';
        final decimalSeparator = englishStyle ? '.' : ',';

        final digits = wholeDigits(whole);
        final buffer = new StringBuf();
        if (negative && (whole > 0 || cents > 0)) buffer.add('-');

        final length = digits.length;
        var index = 0;
        while (index < length) {
            buffer.add(digits.charAt(index));
            final remaining = length - index - 1;
            if (remaining > 0 && remaining % 3 == 0) buffer.add(separator);
            index++;
        }

        if (showDecimal) {
            buffer.add(decimalSeparator);
            buffer.add(pad(cents, 2));
        }
        return buffer.toString();
    }

    static function wholeDigits(whole:Float):String {
        if (whole <= 2147483647.0) return Std.string(Std.int(whole));
        // 超出 Int 范围时按整数逐位构造，避免 Std.int 溢出成负数。
        final buffer = new StringBuf();
        var value = whole;
        final digits:Array<Int> = [];
        while (value >= 1.0) {
            final next = Math.floor(value / 10.0);
            digits.push(Std.int(value - next * 10.0));
            value = next;
        }
        if (digits.length == 0) return '0';
        var index = digits.length - 1;
        while (index >= 0) buffer.addChar(48 + digits[index--]);
        return buffer.toString();
    }

    /**
     * 数字串 -> 数字数组（用于逐位绘制得分）。
     *
     * @param base 进制上限，非法字符按 0 处理
     * @param minLength 大于 0 时在左侧补 0
     * @param maxLength 大于 0 时只保留末尾 N 位
     */
    public static function toIntArray(integer:String, base:Int = 10, minLength:Int = 0, maxLength:Int = 0):Array<Int> {
        if (base <= 0) base = 10;
        final safeMinLength = minLength > 0 ? minLength : 0;

        var sourceStart = 0;
        var sourceCount = 0;
        if (integer != null && integer.length > 0) {
            final length = integer.length;
            sourceCount = maxLength > 0 ? Std.int(Math.min(length, maxLength)) : length;
            sourceStart = length - sourceCount;
        }

        final resultLength = Std.int(Math.max(sourceCount, safeMinLength));
        final result:Array<Int> = [];
        if (resultLength <= 0) return result;
        result.resize(resultLength);
        final offset = resultLength - sourceCount;
        var index = 0;
        while (index < sourceCount) {
            final code = StringTools.fastCodeAt(integer, sourceStart + index) - CODE_0;
            result[offset + index] = code >= 0 && code < base ? code : 0;
            index++;
        }
        // 左侧补零槽位在 resize 后为 null，统一填 0（一次分配，避免重复 unshift）。
        index = 0;
        while (index < offset) {
            result[index] = 0;
            index++;
        }
        return result;
    }

    /** `"10110"` -> `[true, false, true, true, false]`。 */
    public static function toBoolArray(boolString:String):Array<Bool> {
        final result:Array<Bool> = [];
        if (boolString == null) return result;

        for (index in 0...boolString.length) {
            switch (StringTools.fastCodeAt(boolString, index)) {
                case CODE_1:
                    result.push(true);
                case CODE_0:
                    result.push(false);
                default:
            }
        }
        return result;
    }

    /** 去掉首尾空白。 */
    public static function removeWhitespace(string:String):String {
        if (string == null) return '';
        return StringTools.trim(string);
    }

    /** 只保留数字字符。 */
    public static function filterDigits(string:String):String {
        if (string == null) return '';

        final buffer = new StringBuf();
        for (index in 0...string.length) {
            final code = StringTools.fastCodeAt(string, index);
            if (code >= CODE_0 && code <= CODE_9) buffer.addChar(code);
        }
        return buffer.toString();
    }

    /**
     * 两个对象是否来自同一个类（`matchSuperclass` 为 true 时允许子类 / 父类关系）。
     */
    public static function sameClassName(object1:Dynamic, object2:Dynamic, matchSuperclass:Bool = false):Bool {
        final class1 = classOf(object1);
        final class2 = classOf(object2);
        if (class1 == null || class2 == null) return class1 == class2;
        if (class1 == class2) return true;
        if (!matchSuperclass) return false;

        var current:Class<Dynamic> = class1;
        while (current != null) {
            if (current == class2) return true;
            current = Type.getSuperClass(current);
        }

        current = class2;
        while (current != null) {
            if (current == class1) return true;
            current = Type.getSuperClass(current);
        }
        return false;
    }

    /** 对象的完整类名；`object` 为 null 时返回空串。 */
    public static function getClassName(object:Dynamic):String {
        final cls = classOf(object);
        if (cls == null) return '';

        final name = Type.getClassName(cls);
        return name == null ? '' : name;
    }

    static final ZERO_PADDING:String = '00000000000000000000000000000000';

    /** 用 0 补齐到 `length` 位（避免循环前置拼接产生多次临时字符串）。 */
    static function pad(value:Int, length:Int):String {
        final text = Std.string(value);
        if (text.length >= length) return text;
        final needed = length - text.length;
        if (needed <= ZERO_PADDING.length) return ZERO_PADDING.substr(0, needed) + text;
        final buffer = new StringBuf();
        var remaining = needed;
        while (remaining > 0) {
            final chunk = remaining > ZERO_PADDING.length ? ZERO_PADDING.length : remaining;
            buffer.add(ZERO_PADDING.substr(0, chunk));
            remaining -= chunk;
        }
        buffer.add(text);
        return buffer.toString();
    }

    static function classOf(object:Dynamic):Null<Class<Dynamic>> {
        // `Type.getClass` 对类对象返回该类本身，对 null / 匿名结构返回 null。
        return object == null ? null : Type.getClass(object);
    }
}

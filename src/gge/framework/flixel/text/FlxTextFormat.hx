package gge.framework.flixel.text;

/**
 * 文本片段格式（对应 HaxeFlixel 的 `FlxTextFormat`）。
 *
 * 用于 `FlxText.addFormat()` 给文本的某个区间换颜色 / 加粗 / 下划线：
 *
 * ```haxe
 * text.addFormat(new FlxTextFormat(0xFFFF0000), 0, 5);
 * ```
 *
 * 说明：G2E 的 DirectWrite 后端目前按「整段文本一个格式」绘制，区间格式只记录不生效，
 * 但 `PsychUIInputText` 等调用方仍然依赖这些字段存在。
 *
 * 缓存：
 * - 每个对象惰性缓存 `toKey()` 与 `hashCode()`，字段变化时自动失效；
 * - `intern()` / `of()` 提供按值共享的全局格式缓存（命中直接复用同一对象，适合大量重复
 *   创建相同区间格式的场景）；缓存对象按约定视为只读，若修改字段会自动从缓存摘除该对象。
 */
class FlxTextFormat {
    /** 全局格式缓存容量上限；超过后清空重建。 */
    static inline var kCacheCapacity:Int = 256;

    /** 全局格式缓存命中次数（`intern`/`of`）。 */
    public static var cacheHits(default, null):Int = 0;

    /** 全局格式缓存未命中次数（`intern`/`of`）。 */
    public static var cacheMisses(default, null):Int = 0;

    static var formatCache:Map<String, FlxTextFormat>;
    static var formatCacheCount:Int = 0;

    /** 文字颜色（`0xAARRGGBB`），null 表示沿用文本自身颜色。 */
    public var fontColor(default, set):Null<Int>;

    public var bold(default, set):Bool;
    public var italic(default, set):Bool;
    public var underline(default, set):Bool;

    /** 该区间描边颜色，null 表示沿用文本自身描边色。 */
    public var borderColor(default, set):Null<Int>;

    /** 行距覆盖，null 表示沿用文本自身行距；非有限值会被规范化为 null。 */
    public var leading(default, set):Null<Float>;

    var _key:String = null;
    var _hashCode:Int = 0;
    var _hasHashCode:Bool = false;
    var _cacheKey:String = null;

    public function new(?fontColor:Int, ?bold:Bool = false, ?italic:Bool = false, ?borderColor:Int, ?underline:Bool = false,
            ?leading:Float) {
        this.fontColor = fontColor;
        this.bold = bold == true;
        this.italic = italic == true;
        this.underline = underline == true;
        this.borderColor = borderColor;
        this.leading = leading != null && Math.isFinite(leading) ? leading : null;
    }

    function set_fontColor(value:Null<Int>):Null<Int> {
        if (fontColor != value) {
            fontColor = value;
            invalidateValueCache();
        }
        return fontColor;
    }

    function set_bold(value:Bool):Bool {
        final normalized = value == true;
        if (bold != normalized) {
            bold = normalized;
            invalidateValueCache();
        }
        return bold;
    }

    function set_italic(value:Bool):Bool {
        final normalized = value == true;
        if (italic != normalized) {
            italic = normalized;
            invalidateValueCache();
        }
        return italic;
    }

    function set_underline(value:Bool):Bool {
        final normalized = value == true;
        if (underline != normalized) {
            underline = normalized;
            invalidateValueCache();
        }
        return underline;
    }

    function set_borderColor(value:Null<Int>):Null<Int> {
        if (borderColor != value) {
            borderColor = value;
            invalidateValueCache();
        }
        return borderColor;
    }

    function set_leading(value:Null<Float>):Null<Float> {
        final normalized = value != null && Math.isFinite(value) ? (value == 0 ? 0.0 : value) : null;
        if (leading != normalized) {
            leading = normalized;
            invalidateValueCache();
        }
        return leading;
    }

    function invalidateValueCache():Void {
        _key = null;
        _hasHashCode = false;
        final cacheKey = _cacheKey;
        if (cacheKey != null) {
            if (formatCache != null && formatCache.get(cacheKey) == this) {
                formatCache.remove(cacheKey);
                if (formatCacheCount > 0) formatCacheCount--;
            }
            _cacheKey = null;
        }
    }

    /** 复制一份独立的格式值（修改副本不会影响原对象）。 */
    public function copy():FlxTextFormat {
        return new FlxTextFormat(fontColor, bold, italic, borderColor, underline, leading);
    }

    /** `copy()` 的别名。 */
    public inline function clone():FlxTextFormat {
        return copy();
    }

    /** 按值比较两个格式；null 字段相等时视为相等。 */
    public function equals(other:FlxTextFormat):Bool {
        if (other == null) return false;
        if (this == other) return true;
        return fontColor == other.fontColor && bold == other.bold && italic == other.italic
            && borderColor == other.borderColor && underline == other.underline && leading == other.leading;
    }

    /** 稳定的字符串签名（惰性缓存；字段修改后自动重建），便于做格式缓存键/调试比较。 */
    public function toKey():String {
        if (_key != null) return _key;
        _key = (fontColor == null ? '-' : Std.string(fontColor)) + '|' + (bold ? 1 : 0) + '|' + (italic ? 1 : 0)
            + '|' + (borderColor == null ? '-' : Std.string(borderColor)) + '|' + (underline ? 1 : 0)
            + '|' + (leading == null ? '-' : Std.string(leading));
        return _key;
    }

    /** 稳定哈希（惰性缓存，与 `toKey()` 一致）。 */
    public function hashCode():Int {
        if (_hasHashCode) return _hashCode;
        final key = toKey();
        var hash:Int = 5381;
        var index = 0;
        while (index < key.length) {
            hash = ((hash << 5) + hash) ^ key.charCodeAt(index);
            index++;
        }
        _hashCode = hash;
        _hasHashCode = true;
        return hash;
    }

    /** 返回按值共享的格式实例；缓存未命中时缓存并返回 `format` 本身（null 原样返回）。 */
    public static function intern(format:FlxTextFormat):FlxTextFormat {
        if (format == null) return null;
        final key = format.toKey();
        if (formatCache == null) formatCache = new Map();
        final existing = formatCache.get(key);
        if (existing != null) {
            cacheHits++;
            return existing;
        }

        cacheMisses++;
        if (formatCacheCount >= kCacheCapacity) clearFormatCache();
        formatCache.set(key, format);
        formatCaptureCacheKey(format, key);
        formatCacheCount++;
        return format;
    }

    /** 按值创建/获取共享格式（`intern` 的构造便捷版）。 */
    public static function of(?fontColor:Int, ?bold:Bool = false, ?italic:Bool = false, ?borderColor:Int,
            ?underline:Bool = false, ?leading:Float):FlxTextFormat {
        return intern(new FlxTextFormat(fontColor, bold, italic, borderColor, underline, leading));
    }

    static function formatCaptureCacheKey(format:FlxTextFormat, key:String):Void {
        format._cacheKey = key;
    }

    /** 当前全局格式缓存条目数。 */
    public static function getCacheSize():Int {
        return formatCacheCount;
    }

    /** 清空全局格式缓存（不重置命中/未命中统计）。 */
    public static function clearFormatCache():Void {
        if (formatCache == null) {
            formatCacheCount = 0;
            return;
        }
        for (entry in formatCache) {
            if (entry != null) entry._cacheKey = null;
        }
        formatCache = new Map();
        formatCacheCount = 0;
    }

    /** `clearFormatCache` 的别名。 */
    public static inline function clearCache():Void {
        clearFormatCache();
    }

    /** 清零缓存命中/未命中统计。 */
    public static function resetCacheStats():Void {
        cacheHits = 0;
        cacheMisses = 0;
    }

    public function toString():String {
        return 'FlxTextFormat($toKey())';
    }
}

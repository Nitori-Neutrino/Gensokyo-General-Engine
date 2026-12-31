package gge.framework.flixel.text;

using StringTools;

/**
 * 文本对齐方式（对应 HaxeFlixel `FlxText` 的 alignment 常量）。
 *
 * 数值直接对应 `DWRITE_TEXT_ALIGNMENT`，由 `TextFormat.setAlignment` 写入原生格式：
 * `LEFT/LEADING = 0`、`RIGHT/TRAILING = 1`、`CENTER = 2`、`JUSTIFY = 3`。
 * 名称与 HaxeFlixel 一致（全大写）：Psych Engine 里大量裸用 `LEFT` / `CENTER` / `RIGHT`。
 *
 * `normalize` / `fromString` / `toString` 共享同一套合法值与别名规则，
 * 保证属性赋值、配置解析和诊断文本中的对齐方式一致。
 */
enum abstract FlxTextAlign(Int) from Int to Int {
    /** DirectWrite `DWRITE_TEXT_ALIGNMENT_LEADING`。 */
    var LEFT = 0;

    /** DirectWrite `DWRITE_TEXT_ALIGNMENT_TRAILING`。 */
    var RIGHT = 1;

    /** DirectWrite `DWRITE_TEXT_ALIGNMENT_CENTER`。 */
    var CENTER = 2;

    /** DirectWrite `DWRITE_TEXT_ALIGNMENT_JUSTIFY`。 */
    var JUSTIFY = 3;

    static inline var kCount:Int = 4;

    /** 数值是否落在合法的 `DWRITE_TEXT_ALIGNMENT` 范围（0..3）。 */
    public static inline function isValid(value:Int):Bool {
        return value >= 0 && value < kCount;
    }

    /** 非法数值回退到 LEFT，避免把越界值直接交给 DirectWrite。 */
    public static function normalize(value:Int):FlxTextAlign {
        return isValid(value) ? cast value : LEFT;
    }

    /**
     * 解析对齐字符串（大小写不敏感，会裁剪首尾空白）。
     *
     * 兼容 HaxeFlixel/配置常见别名：`left/leading/start`、`right/trailing/end`、
     * `center/centre`、`justify/justified`；null 或无法识别时回退 LEFT。
     */
    public static function fromString(value:String):FlxTextAlign {
        if (value == null) return LEFT;
        return switch (value.toLowerCase().trim()) {
            case 'left', 'leading', 'start': LEFT;
            case 'right', 'trailing', 'end': RIGHT;
            case 'center', 'centre': CENTER;
            case 'justify', 'justified': JUSTIFY;
            default: LEFT;
        };
    }

    /** 规范的小写名称（`left` / `right` / `center` / `justify`）；与 `fromString` 可往返。 */
    public function toString():String {
        return switch (cast this : Int) {
            case 1: 'right';
            case 2: 'center';
            case 3: 'justify';
            default: 'left';
        };
    }
}

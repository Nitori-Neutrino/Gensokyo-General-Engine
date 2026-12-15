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
 */
class FlxTextFormat {
    /** 文字颜色（`0xAARRGGBB`），null 表示沿用文本自身颜色。 */
    public var fontColor:Null<Int>;

    public var bold:Bool;
    public var italic:Bool;
    public var underline:Bool;

    /** 该区间描边颜色，null 表示沿用文本自身描边色。 */
    public var borderColor:Null<Int>;

    /** 行距覆盖，null 表示沿用文本自身行距。 */
    public var leading:Null<Float>;

    public function new(?fontColor:Int, ?bold:Bool = false, ?italic:Bool = false, ?borderColor:Int, ?underline:Bool = false) {
        this.fontColor = fontColor;
        this.bold = bold == true;
        this.italic = italic == true;
        this.borderColor = borderColor;
        this.underline = underline == true;
    }
}

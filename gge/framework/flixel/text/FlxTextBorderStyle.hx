package gge.framework.flixel.text;

using StringTools;

/**
 * 文本描边样式（对应 HaxeFlixel 的 `FlxTextBorderStyle`）。
 *
 * HaxeFlixel 里是普通枚举（含带参数的 `SHADOW_XY`），这里用 enum abstract 表示，
 * 这样 Psych 里裸写的 `SHADOW` / `OUTLINE` / `OUTLINE_FAST` / `NONE` 都能解析。
 */
enum abstract FlxTextBorderStyle(Int) from Int to Int {
    /** 不描边。 */
    var NONE = 0;

    /** 单方向阴影（偏移见 `FlxText.shadowOffset`）。 */
    var SHADOW = 1;

    /** 8 方向描边，偏移量为 `borderSize`。 */
    var OUTLINE = 2;

    /** 4 方向描边（上下左右），比 `OUTLINE` 便宜。 */
    var OUTLINE_FAST = 3;

    public static function fromString(border:String) {
		switch(border.toLowerCase().trim()) {
			case 'shadow': return SHADOW;
			case 'outline': return OUTLINE;
			case 'outline_fast','outlinefast': return OUTLINE_FAST;
			default: return NONE;
		}
	}
}

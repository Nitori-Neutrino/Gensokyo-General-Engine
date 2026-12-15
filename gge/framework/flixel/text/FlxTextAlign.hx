package gge.framework.flixel.text;

/**
 * 文本对齐方式（对应 HaxeFlixel `FlxText` 的 alignment 常量）。
 *
 * 数值直接对应 `DWRITE_TEXT_ALIGNMENT`，由 `TextFormat.setAlignment` 写入原生格式。
 * 名称与 HaxeFlixel 一致（全大写）：Psych Engine 里大量裸用 `LEFT` / `CENTER` / `RIGHT`。
 */
enum abstract FlxTextAlign(Int) from Int to Int {
    var LEFT = 0;
    var RIGHT = 1;
    var CENTER = 2;
    var JUSTIFY = 3;
}

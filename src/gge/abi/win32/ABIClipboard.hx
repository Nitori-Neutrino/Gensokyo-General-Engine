package gge.abi.win32;

/**
 * `src/gge/abi/win32/ABIClipboard.h` 的 Haxe 绑定 —— Win32 系统剪贴板文本读写。
 */
@:include("abi/win32/ABIClipboard.h")
extern class ABIClipboard {
    /** 写入系统剪贴板；成功返回 1。 */
    @:native("abiClipboardSetText")
    static function setText(utf8:cpp.ConstCharStar):Int;

    /** 剪贴板里是否有文本（1 = 有）。 */
    @:native("abiClipboardHasText")
    static function hasText():Int;

    /** 读取文本（UTF-8，线程局部缓冲）；没有内容时返回 null。 */
    @:native("abiClipboardGetText")
    static function getText():cpp.ConstCharStar;

    /** 读取文本；空内容统一返回空字符串。 */
    public static inline function readText():String {
        final value = getText();
        return value == null ? '' : value.toString();
    }

    public static inline function writeText(value:String):Bool {
        return value != null && setText(value) != 0;
    }
}
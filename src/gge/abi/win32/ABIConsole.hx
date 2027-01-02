package gge.abi.win32;

/**
 * `src/abi/win32/ABIConsole.h` 的 Haxe 绑定 —— 控制台窗口与标准输出管理
 * （对应 C++ `G2E::Console`）。
 */
@:include("abi/win32/ABIConsole.h")
extern class ABIConsole {
    /** 显示控制台窗口并接管 stdout / stderr / stdin；成功返回 true。 */
    @:native("abiConsoleShow")
    static function show():Bool;

    /** 将 stdout / stderr 重定向到 NUL，屏蔽输出；成功返回 true。 */
    @:native("abiConsoleSuppress")
    static function suppress():Bool;

    /** 当前是否已启用控制台输出。 */
    @:native("abiConsoleIsShown")
    static function isShown():Bool;

    /** 启用 UTF-8 解码 + WriteConsoleW 输出桥接；幂等。 */
    @:native("abiConsoleEnableUtf8Output")
    static function enableUtf8Output():Bool;

    /** 当前 UTF-8 控制台输出桥接是否已启用。 */
    @:native("abiConsoleIsUtf8OutputEnabled")
    static function isUtf8OutputEnabled():Bool;

    /** 直接写入 UTF-8 文本并刷新；null 会被安全拒绝。 */
    @:native("abiConsoleWriteUtf8")
    static function writeUtf8(text:cpp.ConstCharStar):Bool;

    /** 刷新控制台输出缓冲。 */
    @:native("abiConsoleFlush")
    static function flush():Void;
}

package gge.engine.win32;

import gge.abi.win32.ABIConsole;

/**
 * 引擎控制台输出管理（对应 C++ `G2E::Console`）。
 *
 * 默认（游戏）构建是 Windows GUI 程序：不显示控制台窗口，也不输出
 * `trace` / 调试信息。只有启动命令行中包含 `--ShowOutput` 时，才会显示
 * 控制台窗口并把 `trace` / `Sys.println` 等输出写入其中。
 *
 * ```haxe
 * Console.initFromArgs(); // 应在程序启动、任何可能输出的代码之前调用
 * ```
 */
class Console {
    /** 启用控制台窗口与调试输出的启动项名称。 */
    public static inline var SHOW_OUTPUT_ARG:String = '--ShowOutput';

    static var initialized:Bool = false;
    static var enabled:Bool = false;

    /** 是否已启用控制台窗口与调试输出（启动命令行带有 `--ShowOutput`）。 */
    public static var isOutputEnabled(get, never):Bool;

    static inline function get_isOutputEnabled():Bool {
        return enabled && ABIConsole.isShown();
    }

    /** 当前控制台 UTF-8 输出桥接是否已启用。 */
    public static var isUtf8OutputEnabled(get, never):Bool;

    static inline function get_isUtf8OutputEnabled():Bool {
        return ABIConsole.isUtf8OutputEnabled();
    }

    /** 启用 UTF-8 解码 + WriteConsoleW 输出；在 `initFromArgs` 之外也可单独调用。 */
    public static function enableUtf8Output():Bool {
        return ABIConsole.enableUtf8Output();
    }

    /** 直接输出 UTF-8 文本并刷新；null 安全忽略。 */
    public static function writeUtf8(text:String):Bool {
        if (text == null) return false;
        final written = ABIConsole.writeUtf8(text);
        if (written) ABIConsole.flush();
        return written;
    }

    /** 输出一行 UTF-8 文本并刷新。 */
    public static function writeLine(text:String):Bool {
        return writeUtf8((text == null ? '' : text) + '\n');
    }

    public static function flush():Void {
        ABIConsole.flush();
    }

    /**
     * 判断启动参数列表中是否包含 `--ShowOutput`。
     *
     * @param args 可选的参数列表；省略时读取当前进程的 `Sys.args()`
     */
    public static function hasShowOutputArg(?args:Array<String>):Bool {
        final list = args != null ? args : Sys.args();
        if (list == null) return false;
        for (arg in list) {
            if (arg == SHOW_OUTPUT_ARG) return true;
        }
        return false;
    }

    /**
     * 根据启动参数初始化控制台输出（幂等）。
     *
     * - 带有 `--ShowOutput`：显示控制台窗口（优先复用父进程控制台，否则新建），
     *   并接管 stdout / stderr / stdin，输出 trace 与调试信息；
     * - 未带该启动项：不显示控制台窗口，并将 stdout / stderr 重定向到 NUL，
     *   抑制所有 trace 与调试输出。
     *
     * @param args 可选的参数列表；省略时读取当前进程的 `Sys.args()`
     * @return 是否启用控制台输出
     */
    public static function initFromArgs(?args:Array<String>):Bool {
        if (initialized) return enabled;
        initialized = true;

        enabled = hasShowOutputArg(args) && ABIConsole.show();
        if (!enabled) {
            enabled = false;
            ABIConsole.suppress();
        } else {
            ABIConsole.enableUtf8Output();
            Sys.println('[G2E] 控制台输出已启用 (--ShowOutput)');
            Sys.stdout().flush();
        }
        return enabled;
    }
}

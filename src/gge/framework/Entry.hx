package gge.framework;

import gge.engine.win32.Console;
import gge.framework.flixel.FlxGame;
import gge.framework.flixel.FlxState;

/**
 * Flixel 风格的应用入口。
 *
 * ```haxe
 * class Main {
 *     static function main():Void {
 *         Sys.exit(gge.framework.Entry.run(new MenuState(), 'My Game', 1280, 720));
 *     }
 * }
 * ```
 */
class Entry {
    /** 最近一次初始化失败的异常描述；成功创建 FlxGame 后清空。 */
    public static var lastError(default, null):Null<String> = null;

    /**
     * 创建窗口并准备主循环（调用方随后调用返回实例的 `run()`）。
     *
     * 入口层统一负责控制台初始化、参数由 `FlxGame` 校验与初始化失败日志；
     * 失败时保留原始异常类型重新抛出，并清空 `FlxG.game` 中的半初始化引用。
     *
     * @param initialState 首个 `FlxState`
     * @return FlxGame 实例
     */
    public static function run(initialState:FlxState, ?title:String = 'Gensokyo General Engine v1', width:Int = 1280, height:Int = 720, ?targetFPS:Float = 60):FlxGame {
        try {
            Console.initFromArgs();
            final game = new FlxGame(width, height, initialState, title, targetFPS);
            lastError = null;
            return game;
        } catch (error:Dynamic) {
            lastError = Std.string(error);
            // FlxGame 构造器的失败路径会自行回滚相机/StateManager；这里再兜底一次
            // 全局引用，避免下一轮入口初始化误用半初始化实例。
            if (gge.framework.flixel.FlxG.game == null) {
                gge.framework.flixel.FlxG.state = null;
            }
            throw error;
        }
    }
}
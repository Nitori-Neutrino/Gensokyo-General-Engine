package gge.framework;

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
    /**
     * 创建窗口并进入主循环。
     *
     * @param initialState 首个 `FlxState`
     * @return FlxGame 实例
     */
    public static function run(initialState:FlxState, ?title:String = 'Gensokyo General Engine v1', width:Int = 1280, height:Int = 720, ?targetFPS:Float = 60):FlxGame {
        return new FlxGame(width, height, initialState, title, targetFPS);
    }
}
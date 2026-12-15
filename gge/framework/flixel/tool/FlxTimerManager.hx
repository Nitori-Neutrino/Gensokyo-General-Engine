package gge.framework.flixel.tool;

/**
 * 计时器管理器（对应 HaxeFlixel 的 `FlxTimerManager`）。
 *
 * 全局单例是 `FlxTimer.globalManager`；通常只需要 `forEach()` / `cancelAll()`。
 */
class FlxTimerManager {
    public var members(default, null):Array<FlxTimer> = [];

    public function new() {}

    public var length(get, never):Int;

    inline function get_length():Int {
        return members.length;
    }

    /** 遍历全部计时器（遍历时会复制一份，允许回调里增删）。 */
    public function forEach(func:FlxTimer->Void):Void {
        if (func == null || members.length == 0) return;
        for (timer in members.copy()) {
            if (timer != null) func(timer);
        }
    }

    public function add(timer:FlxTimer):Void {
        if (timer != null && members.indexOf(timer) < 0) members.push(timer);
    }

    public function remove(timer:FlxTimer):Void {
        if (timer != null) members.remove(timer);
    }

    public function cancel(timer:FlxTimer):Void {
        remove(timer);
        if (timer != null) timer.cancel();
    }

    public function clear():Void {
        for (timer in members) {
            if (timer != null) {
                timer.markRemoved();
                timer.cancel();
            }
        }
        members.resize(0);
    }
}

package gge.framework.flixel.tool;

/**
 * Flixel 风格计时器（对应 HaxeFlixel 的 `FlxTimer`）。
 *
 * 计时器由 `FlxGame.update()` 统一推进，不需要手动 update：
 *
 * ```haxe
 * FlxTimer.wait(1.5, _ -> trace('1.5 秒后触发'));
 * final timer = new FlxTimer().start(0.5, t -> trace('第 ${t.loopsDone} 次'), 3);
 * ```
 *
 * `loops = 0` 表示无限循环；`cancel()` 会立即停止并在下一次 `updateAll` 时移除。
 */
class FlxTimer {
    /** 全局计时器管理器；`FlxTimer.globalManager.forEach(...)` 可遍历全部计时器。 */
    public static final globalManager:FlxTimerManager = new FlxTimerManager();

    /** 单次循环时长（秒）。 */
    public var time(default, null):Float = 0;

    /** 循环次数；0 表示无限。 */
    public var loops(default, null):Int = 1;

    /** 已完成循环次数。 */
    public var loopsDone(default, null):Int = 0;

    /** 当前循环已计时的秒数。 */
    public var elapsed(default, null):Float = 0;

    public var finished(default, null):Bool = false;

    public var paused:Bool = false;

    /** 是否已在管理器数组中（O(1) 注册，避免每次 start/reset 做 indexOf）。 */
    var registered:Bool = false;

    /** 每次循环结束时回调；参数是计时器本身。 */
    public var onComplete:FlxTimer->Void;

    public function new(?onComplete:FlxTimer->Void, ?loops:Int = 1) {
        this.onComplete = onComplete;
        this.loops = loops < 0 ? 0 : loops;
    }

    /** 剩余循环次数；无限循环时恒为 1。 */
    public var loopsLeft(get, never):Int;

    inline function get_loopsLeft():Int {
        return loops == 0 ? 1 : Std.int(Math.max(0, loops - loopsDone));
    }

    /** 是否正在计时（已启动且未完成、未暂停）。赋值 `false` 等价于 `cancel()`。 */
    public var active(get, set):Bool;

    inline function get_active():Bool {
        return registered && !finished && !paused;
    }

    function set_active(value:Bool):Bool {
        if (!value) cancel();
        return value;
    }

    /**
     * 启动计时器（可复用同一实例）。
     *
     * @param time 单次循环时长（<= 0 时按 1 帧后触发处理）
     * @param loops 循环次数，0 = 无限
     */
    public function start(time:Float, ?onComplete:FlxTimer->Void, ?loops:Int = 1):FlxTimer {
        this.time = time > 0 && Math.isFinite(time) ? time : 0;
        this.loops = loops < 0 ? 0 : loops;
        if (onComplete != null) this.onComplete = onComplete;

        loopsDone = 0;
        elapsed = 0;
        finished = false;
        paused = false;

        register();
        return this;
    }

    /** 立即停止并从管理器中移除。 */
    public function cancel():Void {
        finished = true;
        paused = true;
        unregister();
    }

    /** 释放计时器（HaxeFlixel 兼容）；等价于取消并断开回调。 */
    public function destroy():Void {
        cancel();
        onComplete = null;
    }

    public function reset(?newTime:Float):Void {
        if (newTime != null) time = newTime > 0 && Math.isFinite(newTime) ? newTime : 0;

        loopsDone = 0;
        elapsed = 0;
        finished = false;
        paused = false;
        register();
    }

    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    function markRemoved():Void {
        registered = false;
    }

    inline function register():Void {
        if (registered) return;
        registered = true;
        globalManager.members.push(this);
    }

    inline function unregister():Void {
        if (!registered) return;
        registered = false;
        globalManager.members.remove(this);
    }

    /** 推进一帧计时；内部使用。 */
    function tick(deltaTime:Float):Void {
        if (finished || paused) return;

        if (time <= 0) {
            completeLoop();
            return;
        }

        elapsed += deltaTime;
        while (elapsed >= time && !finished) {
            elapsed -= time;
            completeLoop();
        }
    }

    function completeLoop():Void {
        loopsDone++;

        final done = loops != 0 && loopsDone >= loops;
        if (done) {
            finished = true;
            unregister();
        }

        final callback = onComplete;
        if (callback != null) callback(this);
    }

    // ------------------------------------------------------------ 管理器

    /** 由 `FlxGame.update()` 调用：推进全部计时器并清理已完成的实例。 */
    public static function updateAll(deltaTime:Float):Void {
        final timers = globalManager.members;
        if (timers.length == 0) return;

        final count = timers.length;
        for (index in 0...count) {
            final timer = timers[index];
            if (timer != null) timer.tick(deltaTime);
        }

        var write = 0;
        for (read in 0...timers.length) {
            final timer = timers[read];
            if (timer != null && !timer.finished) {
                if (write != read) timers[write] = timer;
                write++;
            } else if (timer != null) {
                timer.registered = false;
            }
        }
        timers.resize(write);
    }

    /** 停止并移除全部计时器（`FlxGame.shutdown()` 调用）。 */
    public static function cancelAll():Void {
        globalManager.clear();
    }

    /** 当前活动计时器数量。 */
    public static var activeCount(get, never):Int;

    inline static function get_activeCount():Int {
        return globalManager.members.length;
    }

    /** 便捷入口：创建并启动一个计时器。 */
    public static function wait(time:Float, onComplete:FlxTimer->Void, ?loops:Int = 1):FlxTimer {
        return new FlxTimer(onComplete, loops).start(time, onComplete, loops);
    }
}
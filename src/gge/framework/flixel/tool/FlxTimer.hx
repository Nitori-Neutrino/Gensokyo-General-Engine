package gge.framework.flixel.tool;

import gge.framework.flixel.UpdateDomain;

/**
 * Flixel 风格计时器（对应 HaxeFlixel 的 `FlxTimer`）。
 *
 * 计时器由 `FlxGame` 按时间域统一推进，不需要手动 update：
 *
 * ```haxe
 * FlxTimer.wait(1.5, _ -> trace('1.5 秒后触发'));
 * final timer = new FlxTimer().start(0.5, t -> trace('第 ${t.loopsDone} 次'), 3);
 * FlxTimer.wait(0.2, _ -> trace('UI'), 1, UpdateDomain.Render);
 * ```
 *
 * `domain` 默认 `Fixed`（固定逻辑步 / TPS，游戏暂停时停止）；`Render` 由渲染帧
 * 真实 elapsed 驱动（暂停期间继续，适合 UI / 菜单）；`RealTime` 由墙上时钟驱动，
 * 不受暂停与 TPS 影响。
 *
 * `loops = 0` 表示无限循环；`cancel()` 会立即停止并在下一次更新时移除。
 * 计时器支持对象池复用、单实例/全局暂停与时间缩放；最终完成后自动清理回调并回池。
 */
@:allow(gge.framework.flixel.tool.FlxTimerManager)
class FlxTimer {
    /** 全局计时器管理器；`FlxTimer.globalManager.forEach(...)` 可遍历全部计时器。 */
    public static final globalManager:FlxTimerManager = new FlxTimerManager();

    /** 本条计时器的更新时间域（默认 `Fixed`）。 */
    public var domain(default, set):UpdateDomain = UpdateDomain.Fixed;

    function set_domain(value:UpdateDomain):UpdateDomain {
        domain = UpdateDomain.normalize(value);
        return domain;
    }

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

    /** 本条计时器的时间缩放；0 或非法值按 0（冻结）处理。 */
    public var timeScale(default, set):Float = 1;

    /** 是否已回收进对象池（只读诊断）。 */
    public var pooled(get, never):Bool;

    inline function get_pooled():Bool {
        return _pooled;
    }

    var _pooled:Bool = false;
    var _ticking:Bool = false;

    /** 是否处于「已注册」逻辑状态（已启动且未完成、未取消）。 */
    var registered:Bool = false;

    /** 是否已在管理器数组中；遍历期间的延迟移除依赖它避免重复登记。 */
    var listed:Bool = false;

    /** updateAll 遍历期间禁止直接 splice 成员数组，改为末尾统一压缩。 */
    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    static var updatingAll:Bool = false;

    /** 每次循环结束时回调；参数是计时器本身。 */
    public var onComplete:FlxTimer->Void;

    /**
     * 单次 update 最多触发的循环次数（性能保护）。
     *
     * 极短周期配合超大 delta 时避免 while 循环失控；超出部分会保留一个周期内的余量，
     * 后续帧继续推进。
     */
    public static var maxLoopsPerTick:Int = 4096;

    public function new(?onComplete:FlxTimer->Void, ?loops:Int = 1) {
        this.onComplete = onComplete;
        this.loops = loops < 0 ? 0 : loops;
    }

    function set_timeScale(value:Float):Float {
        timeScale = Math.isFinite(value) && value > 0 ? value : 0;
        return timeScale;
    }

    /** 暂停本条计时器。 */
    public function pause():Void {
        if (!finished) paused = true;
    }

    /** 恢复本条计时器。 */
    public function resume():Void {
        if (!finished) paused = false;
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
     * @param domain 可选时间域；省略时沿用当前实例的 `domain`（默认 Fixed）
     */
    public function start(time:Float, ?onComplete:FlxTimer->Void, ?loops:Int = 1, ?domain:UpdateDomain):FlxTimer {
        if (_pooled) globalManager.unpoolTimer(this);
        if (domain != null) this.domain = domain;
        this.time = time > 0 && Math.isFinite(time) ? time : 0;
        this.loops = loops < 0 ? 0 : loops;
        if (onComplete != null) this.onComplete = onComplete;

        loopsDone = 0;
        elapsed = 0;
        finished = false;
        paused = false;
        _ticking = false;

        register();
        return this;
    }

    /** 立即停止并从管理器中移除；空闲时会自动回收进对象池。 */
    public function cancel():Void {
        if (_pooled) return;
        finished = true;
        paused = true;
        unregister();
        if (!listed && !registered && !updatingAll) globalManager.recycleTimer(this);
    }

    /** 释放计时器（HaxeFlixel 兼容）；等价于取消、清理回调并归还对象池。 */
    public function destroy():Void {
        if (_pooled) return;
        cancel();
        onComplete = null;
        if (!_pooled && !listed && !registered && !updatingAll) globalManager.recycleTimer(this);
    }

    public function reset(?newTime:Float):Void {
        if (_pooled) globalManager.unpoolTimer(this);
        if (newTime != null) time = newTime > 0 && Math.isFinite(newTime) ? newTime : 0;

        loopsDone = 0;
        elapsed = 0;
        finished = false;
        paused = false;
        _ticking = false;
        register();
    }

    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    function markRemoved():Void {
        registered = false;
        listed = false;
    }

    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    function setPooled(value:Bool):Void {
        _pooled = value;
    }

    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    function prepareForPool():Void {
        onComplete = null;
        finished = true;
        paused = true;
        registered = false;
        listed = false;
        _ticking = false;
    }

    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    function reviveFromPool(?onComplete:FlxTimer->Void, ?loops:Int = 1):Void {
        this.onComplete = onComplete;
        this.loops = loops < 0 ? 0 : loops;
        time = 0;
        loopsDone = 0;
        elapsed = 0;
        finished = false;
        paused = false;
        timeScale = 1;        domain = UpdateDomain.Fixed;        registered = false;
        listed = false;
        _ticking = false;
        _pooled = false;
    }

    @:allow(gge.framework.flixel.tool.FlxTimerManager)
    static function isUpdatingAll():Bool {
        return updatingAll;
    }

    inline function register():Void {
        registered = true;
        if (listed) return;
        listed = true;
        globalManager.members.push(this);
    }

    inline function unregister():Void {
        if (!registered && !listed) return;
        registered = false;
        // 正在 updateAll 遍历中：不修改数组，由 updateAll 末尾统一压缩。
        if (updatingAll) return;
        if (listed) {
            listed = false;
            globalManager.members.remove(this);
        }
    }

    /** 推进一帧计时；内部使用，重入与暂停状态均会直接忽略。 */
    function tick(deltaTime:Float):Void {
        if (finished || paused || _ticking) return;
        if (!Math.isFinite(deltaTime) || deltaTime < 0) deltaTime = 0;
        final scaled = deltaTime * timeScale;

        if (time <= 0) {
            _ticking = true;
            try {
                completeLoop();
            } catch (error:Dynamic) {
                _ticking = false;
                throw error;
            }
            _ticking = false;
            return;
        }
        if (!Math.isFinite(scaled) || scaled <= 0) return;

        _ticking = true;
        try {
            elapsed += scaled;
            // 相对容差补偿浮点累加误差（例如 10 次 0.1 累加略小于 1.0）。
            final tolerance = time * 1e-9;
            final limit = maxLoopsPerTick > 0 ? maxLoopsPerTick : 4096;
            var steps = 0;
            while (elapsed >= time - tolerance && !finished) {
                elapsed -= time;
                if (elapsed < 0) elapsed = 0;
                steps++;
                completeLoop();
                if (steps >= limit) break;
            }
            if (!finished && steps >= limit && time > 0) {
                // 丢弃本轮无法处理的整周期积压，只保留一个周期内的余量。
                final periods = Math.floor(elapsed / time);
                if (periods > 0 && Math.isFinite(periods)) elapsed -= periods * time;
                if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
            }
        } catch (error:Dynamic) {
            _ticking = false;
            throw error;
        }
        _ticking = false;
    }

    function completeLoop():Void {
        loopsDone++;

        final done = loops != 0 && loopsDone >= loops;
        if (done) {
            finished = true;
            unregister();
        }

        var callbackError:Dynamic = null;
        final callback = onComplete;
        if (callback != null) {
            try {
                callback(this);
            } catch (error:Dynamic) {
                callbackError = error;
            }
        }

        // 回调抛异常时也保证最终循环的清理：遍历走管理器统一压缩，空闲路径立即回池。
        if (done && finished && !registered && !_pooled && !listed && !updatingAll) {
            globalManager.recycleTimer(this);
        }
        if (callbackError != null) throw callbackError;
    }

    // ------------------------------------------------------------ 管理器

    /** 推进全部计时器并清理已完成的实例（不区分时间域；保留兼容语义）。 */
    public static function updateAll(deltaTime:Float):Void {
        globalManager.update(deltaTime);
    }

    /** 只推进指定时间域的计时器；由 `FlxGame` 的 Fixed / Render / RealTime 推进分别调用。 */
    public static function updateAllForDomain(deltaTime:Float, domain:UpdateDomain):Void {
        globalManager.updateDomain(deltaTime, domain);
    }

    /** 停止并移除全部计时器（`FlxGame.shutdown()` 调用）。 */
    public static function cancelAll():Void {
        globalManager.clear();
    }

    /** 暂停全部计时器。 */
    public static function pauseAll():Void {
        globalManager.pause();
    }

    /** 恢复全部计时器。 */
    public static function resumeAll():Void {
        globalManager.resume();
    }

    /** 当前活动计时器数量。 */
    public static var activeCount(get, never):Int;

    inline static function get_activeCount():Int {
        return globalManager.members.length;
    }

    /** 从全局对象池获取一个计时器（可再调用 start）。 */
    public static function acquire(?onComplete:FlxTimer->Void, ?loops:Int = 1, ?domain:UpdateDomain):FlxTimer {
        final timer = globalManager.acquireTimer(onComplete, loops);
        if (domain != null) timer.domain = domain;
        return timer;
    }

    /** `acquire()` 的别名。 */
    public static function get(?onComplete:FlxTimer->Void, ?loops:Int = 1, ?domain:UpdateDomain):FlxTimer {
        return acquire(onComplete, loops, domain);
    }

    /** 便捷入口：从对象池获取并启动一个计时器。 */
    public static function wait(time:Float, onComplete:FlxTimer->Void, ?loops:Int = 1, ?domain:UpdateDomain):FlxTimer {
        return globalManager.acquireTimer(onComplete, loops).start(time, onComplete, loops, domain);
    }
}
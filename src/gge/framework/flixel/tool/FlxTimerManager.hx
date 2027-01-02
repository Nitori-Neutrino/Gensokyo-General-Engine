package gge.framework.flixel.tool;

import gge.framework.flixel.UpdateDomain;

/**
 * 计时器管理器（对应 HaxeFlixel 的 `FlxTimerManager`）。
 *
 * 全局单例是 `FlxTimer.globalManager`；通常只需要 `forEach()` / `cancelAll()`。
 * 计时器按 `FlxTimer.domain` 区分 Fixed / Render / RealTime，由 `FlxGame` 在对应
 * 时间域调用 `updateDomain()`；直接调用 `update()` 仍推进全部计时器（兼容旧行为）。
 */
@:allow(gge.framework.flixel.tool.FlxTimer)
class FlxTimerManager {
    public var members(default, null):Array<FlxTimer> = [];
    var timerPool:Array<FlxTimer> = [];
    var forEachScratch:Array<FlxTimer> = [];
    var forEachDepth:Int = 0;

    /** 计时器对象池软容量上限（默认 64）。 */
    public var poolMaxSize(default, set):Int = 64;
    public var poolReuseCount(default, null):Int = 0;
    public var poolCreateCount(default, null):Int = 0;
    public var poolDiscardCount(default, null):Int = 0;
    public var poolReturnCount(default, null):Int = 0;
    public var poolSize(get, never):Int;

    /** 暂停整个计时器管理器（暂停期间不推进也不触发回调）。 */
    public var paused:Bool = false;
    /** 管理器时间缩放；0 或非法值按 0（冻结）处理。 */
    public var timeScale(default, set):Float = 1;

    public function new() {}

    inline function get_poolSize():Int {
        return timerPool.length;
    }

    public var length(get, never):Int;

    inline function get_length():Int {
        return members.length;
    }

    function set_timeScale(value:Float):Float {
        timeScale = Math.isFinite(value) && value > 0 ? value : 0;
        return timeScale;
    }

    function set_poolMaxSize(value:Int):Int {
        poolMaxSize = value < 0 ? 0 : value;
        if (timerPool != null) {
            while (timerPool.length > poolMaxSize) {
                final timer = timerPool.pop();
                if (timer != null) {
                    timer.setPooled(false);
                    poolDiscardCount++;
                }
            }
        }
        return poolMaxSize;
    }

    /** 暂停全部计时器。 */
    public function pause():Void {
        paused = true;
    }

    /** 恢复全部计时器。 */
    public function resume():Void {
        paused = false;
    }

    /** 从对象池取一个计时器；优先复用，否则新建（供 FlxTimer 工厂调用）。 */
    public function acquireTimer(?onComplete:FlxTimer->Void, ?loops:Int = 1):FlxTimer {
        final raw = timerPool.length > 0 ? timerPool.pop() : null;
        if (raw != null) {
            poolReuseCount++;
            raw.reviveFromPool(onComplete, loops);
            return raw;
        }
        poolCreateCount++;
        return new FlxTimer(onComplete, loops);
    }

    /** 用户重新 start 一个仍在池中的计时器时将其取出，避免同一实例同时留在池中。 */
    public function unpoolTimer(timer:FlxTimer):Void {
        if (timer == null) return;
        timer.setPooled(false);
        timerPool.remove(timer);
    }

    /** 回收已完成的计时器；清理回调后放入池中。 */
    public function recycleTimer(timer:FlxTimer):Void {
        // listed / registered 检查防止活动计时器或正在遍历的计时器被提前回收；
        // 池内查重防止异常路径把同一实例重复压入对象池。
        if (timer == null || timer.pooled || timer.listed || timer.registered || !timer.finished) return;
        if (timerPool.indexOf(timer) >= 0) return;
        timer.prepareForPool();
        if (poolMaxSize <= 0 || timerPool.length >= poolMaxSize) {
            timer.setPooled(false);
            poolDiscardCount++;
            return;
        }
        timer.setPooled(true);
        timerPool.push(timer);
        poolReturnCount++;
    }

    /** 清空计时器对象池并返回清掉的数量。 */
    public function clearPool():Int {
        final count = timerPool.length;
        for (timer in timerPool) {
            if (timer != null) timer.setPooled(false);
        }
        timerPool.resize(0);
        return count;
    }

    /** 重置对象池统计（不影响池中缓存对象）。 */
    public function resetPoolStats():Void {
        poolReuseCount = 0;
        poolCreateCount = 0;
        poolDiscardCount = 0;
        poolReturnCount = 0;
    }

    /** 遍历全部计时器（允许回调里增删；复用临时数组避免分配）。 */
    public function forEach(func:FlxTimer->Void):Void {
        if (func == null || members.length == 0) return;
        final nested = forEachDepth > 0;
        final snapshot = nested ? members.copy() : forEachScratch;
        if (!nested) {
            snapshot.resize(0);
            for (index in 0...members.length) snapshot.push(members[index]);
        }
        forEachDepth++;
        try {
            var index = 0;
            while (index < snapshot.length) {
                final timer = snapshot[index++];
                if (timer == null || timer.pooled || timer.finished) continue;
                // 回调中 cancel/remove/clear 后不再把已移除对象交给后续回调。
                if (members.indexOf(timer) < 0) continue;
                func(timer);
            }
        } catch (error:Dynamic) {
            forEachDepth--;
            if (!nested) snapshot.resize(0);
            throw error;
        }
        forEachDepth--;
        if (!nested) snapshot.resize(0);
    }

    public function add(timer:FlxTimer):Void {
        if (timer == null) return;
        if (timer.pooled) unpoolTimer(timer);
        if (members.indexOf(timer) < 0) {
            members.push(timer);
            timer.listed = true;
            timer.registered = true;
        }
    }

    public function remove(timer:FlxTimer):Void {
        if (timer == null) return;

        // updateAll 正在遍历成员数组：不能 splice，只打标记由末尾统一压缩/回收。
        if (FlxTimer.isUpdatingAll()) {
            timer.finished = true;
            timer.paused = true;
            timer.registered = false;
            return;
        }
        members.remove(timer);
        timer.finished = true;
        timer.paused = true;
        timer.markRemoved();
    }

    public function cancel(timer:FlxTimer):Void {
        if (timer == null) return;
        remove(timer);
        timer.cancel();
    }

    /**
     * 批量推进全部计时器（不区分时间域；保留兼容语义）。
     *
     * 回调异常会被收集：本帧其余计时器仍会继续推进，随后统一压缩/回收已结束条目，
     * 最后再抛出首个异常，保证下一次 update 不会卡在遍历状态或残留已结束对象池条目。
     */
    public function update(deltaTime:Float):Void {
        updateInternal(deltaTime, false, UpdateDomain.Fixed);
    }

    /** 只推进指定时间域的计时器（`FlxGame` 的 Fixed / Render / RealTime 推进使用）。 */
    public function updateDomain(deltaTime:Float, domain:UpdateDomain):Void {
        updateInternal(deltaTime, true, UpdateDomain.normalize(domain));
    }

    function updateInternal(deltaTime:Float, domainFiltered:Bool, filterDomain:UpdateDomain):Void {
        if (FlxTimer.isUpdatingAll() || paused || timeScale <= 0 || members.length == 0) return;
        if (!Math.isFinite(deltaTime) || deltaTime < 0) deltaTime = 0;
        final scaled = deltaTime * timeScale;
        if (!Math.isFinite(scaled) || scaled < 0) return;

        FlxTimer.updatingAll = true;
        var firstError:Dynamic = null;
        try {
            // 固定初始数量：回调中新增的计时器下一帧才推进，避免同帧重复更新。
            final count = members.length;
            var tickIndex = 0;
            while (tickIndex < count) {
                final timer = members[tickIndex++];
                if (timer == null || timer.finished || timer.paused) continue;
                if (domainFiltered && timer.domain != filterDomain) continue;
                try {
                    timer.tick(scaled);
                } catch (error:Dynamic) {
                    if (firstError == null) firstError = error;
                }
            }
        } catch (error:Dynamic) {
            if (firstError == null) firstError = error;
        }
        FlxTimer.updatingAll = false;
        try {
            compactFinished();
        } catch (error:Dynamic) {
            if (firstError == null) firstError = error;
        }
        if (firstError != null) throw firstError;
    }

    function compactFinished():Void {
        var write = 0;
        var read = 0;
        while (read < members.length) {
            final timer = members[read++];
            if (timer != null && !timer.finished) {
                if (write != read - 1) members[write] = timer;
                write++;
            } else if (timer != null) {
                timer.markRemoved();
                recycleTimer(timer);
            }
        }
        members.resize(write);
    }

    public function clear():Void {
        // 遍历回调里可能触发 clear（例如 shutdown）：此时只标记，由 updateAll 统一压缩。
        if (FlxTimer.isUpdatingAll()) {
            for (timer in members) {
                if (timer != null) {
                    timer.finished = true;
                    timer.paused = true;
                    timer.registered = false;
                }
            }
            return;
        }

        final snapshot = members.copy();
        members.resize(0);
        var index = 0;
        while (index < snapshot.length) {
            final timer = snapshot[index++];
            if (timer == null) continue;
            timer.finished = true;
            timer.paused = true;
            timer.registered = false;
            timer.markRemoved();
            recycleTimer(timer);
        }
    }
}

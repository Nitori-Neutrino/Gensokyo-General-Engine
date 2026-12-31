package gge.framework.flixel.effect;

import gge.framework.flixel.FlxSprite;

/**
 * 闪烁效果（对应 HaxeFlixel 的 `FlxFlicker`）。
 *
 * 由 `FlxGame.update()` 每帧驱动的静态管理表推进，不依赖插件系统。
 * 闪烁通过切换 `alpha`（1 / 0）实现，结束时恢复成 1。
 */
class FlxFlicker {
    static var active:Array<FlxFlicker> = [];
    static var _updatingAll:Bool = false;

    /** 全局暂停全部闪烁效果。 */
    public static var globalPaused:Bool = false;
    /** 全局闪烁时间缩放；0 或非法值按 0（冻结）处理。 */
    public static var globalTimeScale:Float = 1;

    /** 被闪烁的对象。 */
    public var obj:FlxSprite;

    /** 是否已经结束（结束后可以复用该实例重新 `flicker()`）。 */
    public var finished(default, null):Bool = false;

    /** 本条闪烁是否暂停。 */
    public var paused:Bool = false;
    /** 本条闪烁的时间缩放；0 或非法值按 0 处理。 */
    public var timeScale:Float = 1;

    var duration:Float;
    var interval:Float;
    var elapsedTotal:Float = 0;
    var accum:Float = 0;
    var flickerIn:Bool;
    var onComplete:FlxFlicker->Void;
    var showObject:Bool;
    var _updating:Bool = false;

    function new(obj:FlxSprite, duration:Float, interval:Float, flickerIn:Bool, ?onComplete:FlxFlicker->Void) {
        this.obj = obj;
        this.duration = Math.isFinite(duration) && duration >= 0 ? duration : 0;
        this.interval = Math.isFinite(interval) && interval > 0 ? interval : 0.05;
        this.flickerIn = flickerIn;
        this.onComplete = onComplete;
        showObject = flickerIn;
    }

    /** 暂停本条闪烁。 */
    public function pause():Void {
        paused = true;
    }

    /** 恢复本条闪烁。 */
    public function resume():Void {
        paused = false;
    }

    /** 暂停全部闪烁。 */
    public static function pauseAll():Void {
        globalPaused = true;
    }

    /** 恢复全部闪烁。 */
    public static function resumeAll():Void {
        globalPaused = false;
    }

    /**
     * 让 `Object` 闪烁。
     *
     * @param ForceRestart 为 false 时，已经在闪烁的对象不会被重新启动
     * @param FlickerIn true = 从隐藏开始渐显，false = 从可见开始渐隐
     */
    public static function flicker(Object:FlxSprite, Duration:Float = 1, Interval:Float = 0.05, ForceRestart:Bool = true,
            FlickerIn:Bool = false, ?OnComplete:FlxFlicker->Void):FlxFlicker {
        if (Object == null || Object.destroyed) return null;

        if (!ForceRestart) {
            final running = getRunning(Object);
            if (running != null) return running;
        } else {
            // 强制重启用新实例接管：旧的闪烁不能继续改写目标 alpha 或触发回调。
            var i = active.length - 1;
            while (i >= 0) {
                final old = active[i];
                if (old.obj == Object) {
                    active.splice(i, 1);
                    old.finished = true;
                    old.obj = null;
                    old.onComplete = null;
                }
                i--;
            }
        }

        final result = new FlxFlicker(Object, Duration, Interval, FlickerIn, OnComplete);
        active.push(result);
        result.applyVisibility();
        return result;
    }

    /** 返回该对象正在进行的闪烁（没有则返回 null）。 */
    public static function getRunning(Object:FlxSprite):FlxFlicker {
        if (Object == null || Object.destroyed) return null;
        for (flicker in active) {
            if (flicker != null && flicker.obj == Object && !flicker.finished && !flicker.obj.destroyed) return flicker;
        }
        return null;
    }

    /** 取消指定对象上的全部闪烁；`invokeComplete` 为 true 时触发完成回调。 */
    public static function stopFor(Object:FlxSprite, invokeComplete:Bool = false):Int {
        if (Object == null) return 0;
        var count = 0;
        var index = active.length - 1;
        while (index >= 0) {
            final flicker = active[index];
            if (flicker == null) {
                active.splice(index, 1);
                index--;
                continue;
            }
            if (flicker.obj == Object) {
                if (invokeComplete && !flicker.finished) flicker.complete(true);
                else flicker.complete(false);
                flicker.obj = null;
                flicker.onComplete = null;
                final currentIndex = active.indexOf(flicker);
                if (currentIndex >= 0) active.splice(currentIndex, 1);
                else if (index < active.length && active[index] == flicker) active.splice(index, 1);
                count++;
                index = active.length - 1;
                continue;
            }
            index--;
        }
        return count;
    }

    /** 每帧由 `FlxGame` 调用。 */
    public static function updateAll(deltaTime:Float):Void {
        if (_updatingAll || globalPaused || active.length == 0) return;
        final scale = Math.isFinite(globalTimeScale) && globalTimeScale > 0 ? globalTimeScale : 0;
        if (scale <= 0) return;
        if (!Math.isFinite(deltaTime) || deltaTime < 0) deltaTime = 0;
        final scaled = deltaTime * scale;
        _updatingAll = true;
        try {
            var i = active.length - 1;
            while (i >= 0 && active.length > 0) {
                if (i >= active.length) i = active.length - 1;
                final flicker = active[i];
                if (flicker == null) {
                    active.splice(i, 1);
                    i--;
                    continue;
                }
                if (flicker.obj == null || flicker.obj.destroyed) {
                    // 目标已销毁（例如切状态）：静默终止并移出列表，不再碰它的属性。
                    flicker.finished = true;
                    flicker.obj = null;
                    flicker.onComplete = null;
                    active.splice(i, 1);
                    i--;
                    continue;
                }
                if (!flicker.paused) flicker.update(scaled);
                if (flicker.finished) {
                    final currentIndex = active.indexOf(flicker);
                    if (currentIndex >= 0) active.splice(currentIndex, 1);
                }
                i--;
            }
        } catch (error:Dynamic) {
            _updatingAll = false;
            throw error;
        }
        _updatingAll = false;
    }

    /** 立即结束全部闪烁并恢复可见。 */
    public static function clearAll():Void {
        var index = 0;
        while (index < active.length) {
            final flicker = active[index++];
            if (flicker == null) continue;
            if (flicker.obj != null && !flicker.obj.destroyed) {
                flicker.complete(false);
                flicker.obj = null;
                flicker.onComplete = null;
            } else {
                flicker.finished = true;
                flicker.obj = null;
                flicker.onComplete = null;
            }
        }
        active.resize(0);
    }

    /** 提前结束当前闪烁（仍会回调 OnComplete）。 */
    public function stop():Void {
        complete(true);
    }

    public function destroy():Void {
        if (!finished) stop();
        finished = true;
        active.remove(this);
        obj = null;
        onComplete = null;
    }

    function update(deltaTime:Float):Void {
        if (finished || paused || _updating) return;
        if (!Math.isFinite(deltaTime) || deltaTime < 0) deltaTime = 0;
        final scaled = deltaTime * (Math.isFinite(timeScale) && timeScale > 0 ? timeScale : 0);
        if (scaled <= 0) return;

        _updating = true;
        try {
            elapsedTotal += scaled;
            accum += scaled;
            while (accum >= interval) {
                accum -= interval;
                showObject = !showObject;
                applyVisibility();
            }

            if (elapsedTotal >= duration) complete(true);
        } catch (error:Dynamic) {
            _updating = false;
            throw error;
        }
        _updating = false;
    }

    inline function applyVisibility():Void {
        if (obj != null) obj.alpha = showObject ? 1 : 0;
    }

    function complete(callback:Bool):Void {
        if (finished) return;

        finished = true;
        showObject = true;
        applyVisibility();

        final handler = onComplete;
        onComplete = null;
        if (callback && handler != null) handler(this);
    }
}
package gge.framework.flixel.effects;

import gge.framework.flixel.FlxSprite;

/**
 * 闪烁效果（对应 HaxeFlixel 的 `FlxFlicker`）。
 *
 * 由 `FlxGame.update()` 每帧驱动的静态管理表推进，不依赖插件系统。
 * 闪烁通过切换 `alpha`（1 / 0）实现，结束时恢复成 1。
 */
class FlxFlicker {
    static var active:Array<FlxFlicker> = [];

    /** 被闪烁的对象。 */
    public var obj:FlxSprite;

    /** 是否已经结束（结束后可以复用该实例重新 `flicker()`）。 */
    public var finished(default, null):Bool = false;

    var duration:Float;
    var interval:Float;
    var elapsedTotal:Float = 0;
    var accum:Float = 0;
    var flickerIn:Bool;
    var onComplete:FlxFlicker->Void;
    var showObject:Bool;

    function new(obj:FlxSprite, duration:Float, interval:Float, flickerIn:Bool, ?onComplete:FlxFlicker->Void) {
        this.obj = obj;
        this.duration = duration;
        this.interval = interval > 0 ? interval : 0.05;
        this.flickerIn = flickerIn;
        this.onComplete = onComplete;
        showObject = flickerIn;
    }

    /**
     * 让 `Object` 闪烁。
     *
     * @param ForceRestart 为 false 时，已经在闪烁的对象不会被重新启动
     * @param FlickerIn true = 从隐藏开始渐显，false = 从可见开始渐隐
     */
    public static function flicker(Object:FlxSprite, Duration:Float = 1, Interval:Float = 0.05, ForceRestart:Bool = true,
            FlickerIn:Bool = false, ?OnComplete:FlxFlicker->Void):FlxFlicker {
        if (Object == null) return null;

        if (!ForceRestart) {
            final running = getRunning(Object);
            if (running != null) return running;
        }

        final result = new FlxFlicker(Object, Duration, Interval, FlickerIn, OnComplete);
        active.push(result);
        result.applyVisibility();
        return result;
    }

    /** 返回该对象正在进行的闪烁（没有则返回 null）。 */
    public static function getRunning(Object:FlxSprite):FlxFlicker {
        for (flicker in active) {
            if (flicker.obj == Object && !flicker.finished) return flicker;
        }
        return null;
    }

    /** 每帧由 `FlxGame` 调用。 */
    public static function updateAll(deltaTime:Float):Void {
        var i = active.length - 1;
        while (i >= 0) {
            final flicker = active[i];
            flicker.update(deltaTime);
            if (flicker.finished) active.splice(i, 1);
            i--;
        }
    }

    /** 立即结束全部闪烁并恢复可见。 */
    public static function clearAll():Void {
        for (flicker in active) flicker.complete(false);
        active = [];
    }

    /** 提前结束当前闪烁（仍会回调 OnComplete）。 */
    public function stop():Void {
        complete(true);
    }

    public function destroy():Void {
        stop();
        obj = null;
        onComplete = null;
    }

    function update(deltaTime:Float):Void {
        if (finished) return;

        elapsedTotal += deltaTime;
        accum += deltaTime;
        while (accum >= interval) {
            accum -= interval;
            showObject = !showObject;
            applyVisibility();
        }

        if (elapsedTotal >= duration) complete(true);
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
package gge.framework.flixel.tween;

import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.math.FlxPoint;

/**
 * 补间对象（对应 HaxeFlixel 的 `FlxTween`）。
 *
 * ```haxe
 * FlxTween.tween(sprite, {x: 600, y: 800}, 2.0, {ease: FlxEase.quadOut});
 * FlxTween.num(0, 100, 1.0, null, value -> label.text = Std.string(value));
 * ```
 *
 * 全局补间由 `FlxGame.update()` 自动推进；切换状态时自动清空。
 * `Values` 可以是任意对象的数值属性（含 `"scale.x"` 这样的点路径），
 * 属性通过反射读写，因此可对 `FlxSprite` / `FlxCamera` / 自定义对象使用。
 */
class FlxTween {
    static var _globalManager:FlxTweenManager;

    /** 全局补间管理器；首次访问时创建。 */
    public static var globalManager(get, never):FlxTweenManager;

    static inline function get_globalManager():FlxTweenManager {
        return _globalManager == null ? _globalManager = new FlxTweenManager() : _globalManager;
    }

    /** 在 `FlxGame.shutdown()` 中释放全局管理器。 */
    @:allow(gge.framework.flixel.FlxGame)
    static function releaseGlobalManager():Void {
        if (_globalManager != null) {
            _globalManager.clear();
            _globalManager = null;
        }
    }

    // ------------------------------------------------------------ 静态工厂

    /** 补间对象的数值属性；返回的 tween 已加入全局管理器并启动。 */
    public static function tween(object:Dynamic, values:Dynamic, duration:Float = 1,
            ?options:FlxTweenOptions):VarTween {
        return globalManager.tween(object, values, duration, options);
    }

    /** 补间一个纯数值；通过 `tweenFunction` 使用结果。 */
    public static function num(fromValue:Float, toValue:Float, duration:Float = 1, ?options:FlxTweenOptions,
            ?tweenFunction:Float->Void):NumTween {
        return globalManager.num(fromValue, toValue, duration, options, tweenFunction);
    }

    /** 补间角度（度）；可选传入精灵自动写入 `angle`。 */
    public static function angle(?sprite:FlxSprite, fromAngle:Float, toAngle:Float, duration:Float = 1,
            ?options:FlxTweenOptions):AngleTween {
        return globalManager.angle(sprite, fromAngle, toAngle, duration, options);
    }

    /**
     * 补间颜色；会把插值结果写回 `object.color`。
     *
     * 参数顺序与 HaxeFlixel 一致：`(object, duration, fromColor, toColor, ?options)`。
     */
    public static function color(object:Dynamic, duration:Float, fromColor:FlxColor, toColor:FlxColor,
            ?options:FlxTweenOptions, ?tweenFunction:FlxColor->Void):ColorTween {
        return globalManager.color(object, duration, fromColor, toColor, options, tweenFunction);
    }

    /**
     * 让对象沿折线路径移动（对应 HaxeFlixel 的 `FlxTween.quadPath`）。
     *
     * @param object 被移动的对象
     * @param points 依次经过的世界坐标点
     * @param duration 时长（秒）
     * @param force 为 true 时直接放到第一个点，否则从当前位置滑入
     */
    public static function quadPath(object:FlxObject, points:Array<FlxPoint>, duration:Float = 1, force:Bool = false,
            ?options:FlxTweenOptions):QuadPathTween {
        return globalManager.quadPath(object, points, duration, force, options);
    }

    /** 取消对象的全部补间（可按字段过滤）。 */
    public static function cancelTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        globalManager.cancelTweensOf(object, fieldPaths);
    }

    /** 立即把对象的补间推进到结尾（下一帧触发 onComplete）。 */
    public static function completeTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        globalManager.completeTweensOf(object, fieldPaths);
    }

    // ------------------------------------------------------------ 实例状态

    public var manager:FlxTweenManager;
    public var active(default, set):Bool = false;
    public var duration:Float = 0;
    public var ease:EaseFunction;
    public var framerate:Float = 0;
    public var onStart:TweenCallback;
    public var onUpdate:TweenCallback;
    public var onComplete:TweenCallback;
    public var type(default, set):FlxTweenType = FlxTweenType.ONESHOT;

    /** 当前插值进度（0..1，已应用缓动 / 反向）。 */
    public var scale(default, null):Float = 0;

    /** 是否已经到达终点（等待管理器调用 `finish()`）。 */
    public var finished(default, null):Bool = false;

    /** 当前是否反向播放（`PINGPONG` 会切换）。 */
    public var backward(default, null):Bool = false;

    /** 已完成的次数（循环补间会递增）。 */
    public var executions(default, null):Int = 0;

    /** 开始前的延迟（秒）。 */
    public var startDelay(default, set):Float = 0;

    /** 每次循环之间的延迟（秒）。 */
    public var loopDelay(default, set):Float = 0;

    public var time(get, never):Float;
    public var percent(get, set):Float;

    var _secondsSinceStart:Float = 0;
    var _delayToUse:Float = 0;
    var _running:Bool = false;
    var _waitingForRestart:Bool = false;
    var _chainedTweens:Array<FlxTween>;
    var _nextTweenInChain:FlxTween;

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        final resolved = resolveOptions(options);

        type = resolved.type != null ? resolved.type : FlxTweenType.ONESHOT;
        onStart = resolved.onStart;
        onUpdate = resolved.onUpdate;
        onComplete = resolved.onComplete;
        ease = resolved.ease;
        framerate = resolved.framerate != null ? resolved.framerate : 0;
        setDelays(resolved.startDelay, resolved.loopDelay);
        this.manager = manager != null ? manager : globalManager;
    }

    static function resolveOptions(?options:FlxTweenOptions):FlxTweenOptions {
        if (options == null) return {type: FlxTweenType.ONESHOT};
        if (options.type == null) options.type = FlxTweenType.ONESHOT;
        return options;
    }

    /** 是否有正在推进的补间（延迟阶段为 false）。 */
    public var isRunning(get, never):Bool;

    inline function get_isRunning():Bool {
        return _running;
    }

    // ------------------------------------------------------------ 生命周期

    /** 开始 / 重新开始补间。 */
    public function start():FlxTween {
        _waitingForRestart = false;
        _secondsSinceStart = 0;
        _delayToUse = executions > 0 ? loopDelay : startDelay;

        if (duration == 0) {
            active = false;
            return this;
        }

        active = true;
        _running = false;
        finished = false;
        return this;
    }

    /** 每帧推进；由 `FlxTweenManager` 调用。 */
    public function update(elapsed:Float):Void {
        var preTick = _secondsSinceStart;
        _secondsSinceStart += elapsed;
        var postTick = _secondsSinceStart;

        final delay = executions > 0 ? loopDelay : startDelay;
        if (_secondsSinceStart < delay) return;

        if (framerate > 0) {
            preTick = Math.fround(preTick * framerate) / framerate;
            postTick = Math.fround(postTick * framerate) / framerate;
        }

        scale = Math.max(postTick - delay, 0) / duration;
        if (ease != null) scale = ease(scale);
        if (backward) scale = 1 - scale;

        if (_secondsSinceStart > delay && !_running) {
            _running = true;
            if (onStart != null) onStart(this);
        }

        if (_secondsSinceStart >= duration + delay) {
            scale = backward ? 0 : 1;
            finished = true;
        } else if (postTick > preTick && onUpdate != null) {
            onUpdate(this);
        }

        applyValues();
    }

    /** 子类在此把 `scale` 应用到目标。 */
    public function applyValues():Void {}

    /**
     * 帧末处理已完成补间：触发 `onComplete`，处理循环 / 移除 / 链式补间。
     * 由 `FlxTweenManager` 在所有 tween 更新完之后调用。
     */
    public function finish():Void {
        executions++;

        if (onComplete != null) onComplete(this);

        final baseType = type & ~FlxTweenType.BACKWARD;
        if (baseType == FlxTweenType.PERSIST || baseType == FlxTweenType.ONESHOT) {
            onEnd();
            _secondsSinceStart = duration + startDelay;
            if (baseType == FlxTweenType.ONESHOT && manager != null) manager.remove(this);
        }

        if (baseType == FlxTweenType.LOOPING || baseType == FlxTweenType.PINGPONG) {
            _secondsSinceStart = _secondsSinceStart % (duration + _delayToUse);
            scale = Math.max(_secondsSinceStart - loopDelay, 0) / duration;
            if (ease != null && scale > 0 && scale < 1) scale = ease(scale);

            if (baseType == FlxTweenType.PINGPONG) {
                backward = !backward;
                if (backward) scale = 1 - scale;
            }

            restart();
        }
    }

    /** 立即停止并从管理器移除（不触发 onComplete）。 */
    public function cancel():Void {
        onEnd();
        if (manager != null) manager.remove(this);
    }

    /** 取消整条补间链。 */
    public function cancelChain():Void {
        if (_nextTweenInChain != null) _nextTweenInChain.cancelChain();
        _chainedTweens = null;
        cancel();
    }

    /** 在本补间结束后执行另一个补间。 */
    public function then(tween:FlxTween):FlxTween {
        if (tween == null) return this;

        tween.setVarsOnEnd();
        if (tween.manager != null) tween.manager.remove(tween, false);

        if (_chainedTweens == null) _chainedTweens = [];
        _chainedTweens.push(tween);
        return this;
    }

    /** 在补间链中插入延迟（秒）。 */
    public function wait(delay:Float):FlxTween {
        return then(FlxTween.num(0, 0, delay));
    }

    function onEnd():Void {
        setVarsOnEnd();
        processTweenChain();
    }

    function setVarsOnEnd():Void {
        active = false;
        _running = false;
        finished = true;
    }

    function processTweenChain():Void {
        if (_chainedTweens == null || _chainedTweens.length == 0) return;

        _nextTweenInChain = _chainedTweens.shift();
        doNextTween(_nextTweenInChain);
        _chainedTweens = null;
    }

    function doNextTween(tween:FlxTween):Void {
        if (tween == null) return;

        if (!tween.active) {
            tween.start();
            if (tween.manager != null) tween.manager.add(tween);
        }

        tween.setChain(_chainedTweens);
    }

    function setChain(previousChain:Array<FlxTween>):Void {
        if (previousChain == null) return;

        if (_chainedTweens == null) {
            _chainedTweens = previousChain;
        } else {
            _chainedTweens = _chainedTweens.concat(previousChain);
        }
    }

    function restart():Void {
        if (active) {
            start();
        } else {
            _waitingForRestart = true;
        }
    }

    /** 该补间是否作用于指定对象的字段（供 `cancelTweensOf` 使用）。 */
    public function isTweenOf(object:Dynamic, ?field:String):Bool {
        return false;
    }

    /** 同时设置开始延迟与循环延迟。 */
    public function setDelays(?startDelay:Null<Float>, ?loopDelay:Null<Float>):FlxTween {
        this.startDelay = startDelay != null ? startDelay : 0;
        this.loopDelay = loopDelay != null ? loopDelay : 0;
        return this;
    }

    public function destroy():Void {
        onStart = null;
        onUpdate = null;
        onComplete = null;
        ease = null;
        manager = null;
        _chainedTweens = null;
        _nextTweenInChain = null;
    }

    // ------------------------------------------------------------ 属性

    inline function get_time():Float {
        return Math.max(_secondsSinceStart - _delayToUse, 0);
    }

    inline function get_percent():Float {
        return duration > 0 ? time / duration : 0;
    }

    function set_percent(value:Float):Float {
        _secondsSinceStart = duration * value + _delayToUse;
        return value;
    }

    function set_type(value:FlxTweenType):FlxTweenType {
        if (value == 0) {
            value = FlxTweenType.ONESHOT;
        } else if (value == FlxTweenType.BACKWARD) {
            value = FlxTweenType.PERSIST | FlxTweenType.BACKWARD;
        }

        backward = (value & FlxTweenType.BACKWARD) > 0;
        type = value;
        return value;
    }

    function set_active(value:Bool):Bool {
        active = value;
        if (_waitingForRestart) restart();
        return active;
    }

    function set_startDelay(value:Float):Float {
        final delay = Math.abs(value);
        if (executions == 0) _delayToUse = delay;
        startDelay = delay;
        return startDelay;
    }

    function set_loopDelay(value:Float):Float {
        final delay = Math.abs(value);
        if (executions > 0) {
            _secondsSinceStart = duration * percent + Math.max(delay - loopDelay, 0);
            _delayToUse = delay;
        }
        loopDelay = delay;
        return loopDelay;
    }
}

/** 补间回调。 */
typedef TweenCallback = FlxTween->Void;

/** 缓动函数。 */
typedef EaseFunction = Float->Float;

/** `FlxTween.tween()` / `FlxTween.num()` 的可选参数。 */
typedef FlxTweenOptions = {
    /** 补间类型；默认 `ONESHOT`。 */
    @:optional var type:FlxTweenType;

    /** 缓动函数。 */
    @:optional var ease:EaseFunction;

    /** 可选更新帧率（限制 `onUpdate` 频率）。 */
    @:optional var framerate:Null<Float>;

    @:optional var onStart:TweenCallback;
    @:optional var onUpdate:TweenCallback;
    @:optional var onComplete:TweenCallback;

    /** 开始前延迟（秒）。 */
    @:optional var startDelay:Float;

    /** 循环间隔（秒）。 */
    @:optional var loopDelay:Float;
}

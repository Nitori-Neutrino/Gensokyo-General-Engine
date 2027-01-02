package gge.framework.flixel.transition;

import gge.framework.flixel.FlxState;

/**
 * 支持转场的状态基类（对应 flixel-addons 的 `FlxTransitionableState`）。
 *
 * G2E 不在状态切换时播放入场/出场动画；静态标记与生命周期回调仍然保留：
 * - `skipNextTransIn` / `skipNextTransOut` 是全局一次性标记，通过 consume / create /
 *   onExit 生命周期消费并复位，保证不会影响后续无关状态；
 * - `finishCallback` 在入场 / 出场过渡完成时触发一次并清空，`destroy()` 只清理不触发；
 * - 状态可安全重入：`onExit` 后再次 `onEnter` 会重新计算入场过渡状态。
 */
class FlxTransitionableState extends FlxState {
    /** 为 true 时，下一次进入状态不播放入场转场（使用后复位）。 */
    public static var skipNextTransIn:Bool = false;

    /** 为 true 时，下一次离开状态不播放出场转场（使用后复位）。 */
    public static var skipNextTransOut:Bool = false;

    /** 状态切换完成后执行的回调；触发一次后自动清空。 */
    public var finishCallback:Void->Void;

    public var transitionedIn(get, never):Bool;
    public var transitionedOut(get, never):Bool;
    public var transitioningIn(get, never):Bool;
    public var transitioningOut(get, never):Bool;
    public var lastTransitionSkippedIn(default, null):Bool = false;
    public var lastTransitionSkippedOut(default, null):Bool = false;

    var _transitionInDone:Bool = false;
    var _transitionOutDone:Bool = false;
    var _transitioningIn:Bool = false;
    var _transitioningOut:Bool = false;

    public function new() {
        super();
    }

    inline function get_transitionedIn():Bool return _transitionInDone;
    inline function get_transitionedOut():Bool return _transitionOutDone;
    inline function get_transitioningIn():Bool return _transitioningIn;
    inline function get_transitioningOut():Bool return _transitioningOut;

    /** 消费一次“跳过下一次入场过渡”标记；返回是否跳过。 */
    public static function consumeSkipNextTransIn():Bool {
        final skipped = skipNextTransIn;
        skipNextTransIn = false;
        return skipped;
    }

    /** 消费一次“跳过下一次出场过渡”标记；返回是否跳过。 */
    public static function consumeSkipNextTransOut():Bool {
        final skipped = skipNextTransOut;
        skipNextTransOut = false;
        return skipped;
    }

    override public function create():Void {
        super.create();
        _transitionInDone = false;
        beginTransitionIn();
    }

    override public function onEnter():Void {
        super.onEnter();
        // create() 已完成首次入场时 onEnter 不重复消费 skipNextTransIn；
        // 仅在尚未入场或已 onExit 后重新进入时重新计算入场生命周期。
        if (_transitionInDone && !_transitionOutDone) return;
        _transitionInDone = false;
        _transitioningIn = false;
        beginTransitionIn();
    }

    override public function onExit():Void {
        transitionOut();
        super.onExit();
    }

    /** 开始/完成入场生命周期（无入场动画时立即完成并触发 finishCallback）。 */
    public function transitionIn(?onComplete:Void->Void):Void {
        beginTransitionIn();
        if (onComplete != null) onComplete();
    }

    /** 开始/完成出场生命周期（无出场动画时立即完成并触发 finishCallback）。 */
    public function transitionOut(?onComplete:Void->Void):Void {
        beginTransitionOut();
        if (onComplete != null) onComplete();
    }

    function beginTransitionIn():Void {
        if (_transitioningIn || _transitionInDone) return;
        _transitioningIn = true;
        _transitionOutDone = false;
        _transitioningOut = false;
        lastTransitionSkippedIn = consumeSkipNextTransIn();
        _transitioningIn = false;
        _transitionInDone = true;
        invokeFinishCallback();
    }

    function beginTransitionOut():Void {
        if (_transitioningOut || _transitionOutDone) return;
        _transitioningOut = true;
        lastTransitionSkippedOut = consumeSkipNextTransOut();
        _transitioningOut = false;
        _transitionOutDone = true;
        invokeFinishCallback();
    }

    function invokeFinishCallback():Void {
        final callback = finishCallback;
        // 先清空再调用：回调重入或抛异常也不会重复触发或残留闭包。
        finishCallback = null;
        if (callback != null) callback();
    }

    override public function destroy():Void {
        finishCallback = null;
        _transitionInDone = false;
        _transitionOutDone = false;
        _transitioningIn = false;
        _transitioningOut = false;
        super.destroy();
    }
}
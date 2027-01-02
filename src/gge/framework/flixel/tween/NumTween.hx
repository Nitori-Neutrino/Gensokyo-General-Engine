package gge.framework.flixel.tween;

import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 纯数值补间（对应 HaxeFlixel 的 `NumTween`）。
 *
 * ```haxe
 * FlxTween.num(0, 100, 1.0, null, value -> label.text = Std.string(value));
 * ```
 */
class NumTween extends FlxTween {
    /** 当前插值结果。 */
    public var value(default, null):Float = 0;

    var _fromValue:Float = 0;
    var _toValue:Float = 0;
    var _tweenFunction:Float->Void;

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        super(options, manager);
    }

    /**
     * @param fromValue 起始值
     * @param toValue 结束值
     * @param duration 时长（秒）
     * @param tweenFunction 每次更新时回调（可选）
     */
    public function tween(fromValue:Float, toValue:Float, duration:Float,
            ?tweenFunction:Float->Void):NumTween {
        _fromValue = Math.isFinite(fromValue) ? fromValue : 0;
        _toValue = Math.isFinite(toValue) ? toValue : _fromValue;
        this.duration = Math.isFinite(duration) && duration > 0 ? duration : 0;
        _tweenFunction = tweenFunction;
        value = _fromValue;
        start();
        return this;
    }

    override public function applyValues():Void {
        if (!isRunning) return;

        final s = Math.isFinite(scale) ? scale : 0;
        final raw = _fromValue + (_toValue - _fromValue) * s;
        value = Math.isFinite(raw) ? raw : _toValue;
        if (_tweenFunction != null) _tweenFunction(value);
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        return false;
    }

    override public function clearTargetState():Void {
        _fromValue = 0;
        _toValue = 0;
        _tweenFunction = null;
    }
}

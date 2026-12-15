package gge.framework.flixel.tween;

import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 颜色补间（对应 HaxeFlixel 的 `ColorTween`）。
 *
 * ```haxe
 * FlxTween.color(sprite, 1.0, 0xFF000000, 0xFFFFFFFF, {ease: FlxEase.quadOut});
 * ```
 */
class ColorTween extends FlxTween {
    /** 被补间的对象；为 null 时只通过 `tweenFunction` 回调。 */
    public var object:Dynamic;

    public var fromColor(default, null):FlxColor = FlxColor.BLACK;
    public var toColor(default, null):FlxColor = FlxColor.BLACK;
    public var color(default, null):FlxColor = FlxColor.BLACK;

    var _tweenFunction:FlxColor->Void;

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        super(options, manager);
    }

    public function tween(object:Dynamic, fromColor:FlxColor, toColor:FlxColor, duration:Float = 1,
            ?tweenFunction:FlxColor->Void):ColorTween {
        this.object = object;
        this.fromColor = fromColor;
        this.toColor = toColor;
        this.duration = duration;
        _tweenFunction = tweenFunction;
        color = fromColor;
        start();
        return this;
    }

    override public function applyValues():Void {
        if (!isRunning) return;

        color = FlxColor.interpolate(fromColor, toColor, scale);
        if (object != null) object.color = color;
        if (_tweenFunction != null) _tweenFunction(color);
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        if (object == null || this.object != object) return false;
        return field == null || field == 'color';
    }

    override public function destroy():Void {
        object = null;
        _tweenFunction = null;
        super.destroy();
    }
}
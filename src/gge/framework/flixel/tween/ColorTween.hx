package gge.framework.flixel.tween;

import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 颜色补间（对应 HaxeFlixel 的 `ColorTween`）。
 *
 * 默认在 sRGB 编码空间逐通道插值（兼容原有行为）；可通过 options 的
 * `colorSpace: ColorInterpolationSpace.LINEAR` 切换到线性光空间。Alpha 始终按线性
 * 比例插值，写入 `FlxSprite` 时同步 `sprite.alpha`。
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

    static inline function lerpChannel(from:Int, to:Int, t:Float):Int {
        final value = from + (to - from) * t;
        if (!Math.isFinite(value)) return from;
        if (value <= 0) return 0;
        if (value >= 255) return 255;
        return Math.round(value);
    }

    static inline function srgbToLinear(channel:Float):Float {
        return channel <= 0.04045 ? channel / 12.92 : Math.pow((channel + 0.055) / 1.055, 2.4);
    }

    static inline function linearToSrgb(channel:Float):Float {
        return channel <= 0.0031308 ? channel * 12.92 : 1.055 * Math.pow(channel, 1 / 2.4) - 0.055;
    }

    static function lerpLinearChannel(from:Int, to:Int, t:Float):Int {
        final a = srgbToLinear(from / 255);
        final b = srgbToLinear(to / 255);
        final mixed = a + (b - a) * t;
        return lerpChannel(0, 255, linearToSrgb(mixed));
    }

    function interpolateColor(from:FlxColor, to:FlxColor, factor:Float):FlxColor {
        var t = Math.isFinite(factor) ? factor : 0;
        if (t <= 0) return from;
        if (t >= 1) return to;

        final a = lerpChannel(from.alpha, to.alpha, t);
        if (colorSpace == ColorInterpolationSpace.LINEAR) {
            return FlxColor.fromRGB(
                lerpLinearChannel(from.red, to.red, t),
                lerpLinearChannel(from.green, to.green, t),
                lerpLinearChannel(from.blue, to.blue, t),
                a
            );
        }
        return FlxColor.fromRGB(
            lerpChannel(from.red, to.red, t),
            lerpChannel(from.green, to.green, t),
            lerpChannel(from.blue, to.blue, t),
            a
        );
    }

    override public function applyValues():Void {
        if (!isRunning) return;

        color = interpolateColor(fromColor, toColor, scale);
        if (object != null) {
            if (Std.isOfType(object, FlxSprite)) {
                final sprite:FlxSprite = cast object;
                if (!sprite.destroyed) {
                    sprite.color = color;
                    sprite.alpha = color.alphaFloat;
                }
            } else {
                Reflect.setProperty(object, 'color', color);
                if (Reflect.hasField(object, 'alpha')) Reflect.setProperty(object, 'alpha', color.alphaFloat);
            }
        }
        if (_tweenFunction != null) _tweenFunction(color);
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        if (object == null || this.object != object) return false;
        return field == null || field.length == 0 || field == 'color';
    }

    override public function clearTargetState():Void {
        object = null;
        _tweenFunction = null;
    }
}
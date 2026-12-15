package gge.framework.flixel.tween;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 角度补间（对应 HaxeFlixel 的 `AngleTween`）。
 *
 * ```haxe
 * FlxTween.angle(sprite, -90, 90, 2, {ease: FlxEase.sineInOut});
 * ```
 */
class AngleTween extends FlxTween {
    /** 当前角度（度）。 */
    public var angle(default, null):Float = 0;

    var _sprite:FlxSprite;
    var _fromAngle:Float = 0;
    var _toAngle:Float = 0;

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        super(options, manager);
    }

    /**
     * @param fromAngle 起始角度（度）
     * @param toAngle 结束角度（度）
     * @param duration 时长（秒）
     * @param sprite 可选的目标精灵；提供时会同步写入 `sprite.angle`
     */
    public function tween(fromAngle:Float, toAngle:Float, duration:Float, ?sprite:FlxSprite):AngleTween {
        _fromAngle = fromAngle;
        _toAngle = toAngle;
        this.duration = duration;
        _sprite = sprite;
        angle = fromAngle;
        start();
        return this;
    }

    override public function applyValues():Void {
        if (!isRunning) return;

        angle = _fromAngle + (_toAngle - _fromAngle) * scale;
        if (_sprite != null && !_sprite.destroyed) _sprite.angle = angle;
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        if (_sprite != object) return false;
        return field == null || field.length == 0 || field == 'angle';
    }

    override public function destroy():Void {
        _sprite = null;
        super.destroy();
    }
}

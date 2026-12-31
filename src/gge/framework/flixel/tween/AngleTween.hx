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
        _fromAngle = Math.isFinite(fromAngle) ? fromAngle : 0;
        _toAngle = Math.isFinite(toAngle) ? toAngle : 0;
        this.duration = duration;
        _sprite = sprite;
        angle = _fromAngle;
        if (_sprite != null && !_sprite.destroyed) _sprite.angle = _fromAngle;
        start();
        return this;
    }

    static inline function normalizeAngle(value:Float):Float {
        final wrapped = value % 360;
        return Math.isFinite(wrapped) ? wrapped : 0;
    }

    override public function applyValues():Void {
        if (!isRunning) return;

        final s = Math.isFinite(scale) ? scale : 0;
        var delta = _toAngle - _fromAngle;
        var wrappedDirection = false;
        if (shortestAngle) {
            final remainder = delta % 360;
            var shortest = remainder;
            if (shortest > 180) shortest -= 360;
            else if (shortest < -180) shortest += 360;
            // 保留整圈/多圈旋转（0 -> 360/720），只有跨 >180° 的普通目标才压缩到最短弧。
            if (Math.abs(delta) <= 360 && !(shortest == 0 && delta != 0) && shortest != delta) {
                delta = shortest;
                wrappedDirection = true;
            }
        }
        var value = _fromAngle + delta * s;
        if (!Math.isFinite(value)) value = _fromAngle;
        // 结束时精确落到目标角度，避免最短弧路径因 ±360 等价表示偏离 toAngle。
        if (s >= 1) value = _toAngle;
        angle = value;
        if (_sprite != null && !_sprite.destroyed) {
            _sprite.angle = wrappedDirection ? normalizeAngle(value) : value;
        }
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        if (object == null || _sprite != object) return false;
        return field == null || field.length == 0 || field == 'angle';
    }

    override public function clearTargetState():Void {
        _sprite = null;
        _fromAngle = 0;
        _toAngle = 0;
    }
}

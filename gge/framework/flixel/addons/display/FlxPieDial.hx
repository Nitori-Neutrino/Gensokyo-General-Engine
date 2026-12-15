package gge.framework.flixel.addons.display;

import gge.framework.flixel.FlxSprite;

/**
 * 圆形进度盘（对应 flixel-addons 的 `FlxPieDial`）。
 *
 * 一张 `(2 * radius + 2)` 见方的位图：先铺背景色，再按 `amount`（0..1）
 * 画扇形。`amount` 变化时重画整张图。
 */
class FlxPieDial extends FlxSprite {
    /** 扇形填充比例，0 = 空，1 = 整圆。 */
    public var amount(get, set):Float;

    public var radius(default, null):Int;

    /** 扇形颜色。 */
    public var dialColor(get, set):Int;

    /** 背景盘颜色（Psych 会把它替换成透明）。 */
    public var backgroundColor:Int = 0xFF000000;

    public var clockwise:Bool;

    /** 扇形分段数，仅作记录（当前实现按像素角度绘制）。 */
    public var slices:Int;

    var _amount:Float = 1;
    var _dialColor:Int;
    var _dirty:Bool = true;

    public function new(X:Float = 0, Y:Float = 0, Radius:Int = 100, Color:Int = 0xFFFFFFFF, ?Amount:Float = 1.0,
            Clockwise:Bool = true, ?Slices:Int = 24, ?DynamicGradient:Bool = true) {
        super(X, Y);

        radius = Radius < 1 ? 1 : Radius;
        _dialColor = Color;
        this.amount = Amount;
        this.clockwise = Clockwise;
        slices = Slices;
    }

    inline function get_amount():Float return _amount;

    function set_amount(value:Float):Float {
        final clamped = Math.min(1, Math.max(0, value));
        if (clamped == _amount && !_dirty) return _amount;

        _amount = clamped;
        _dirty = true;
        redraw();
        return _amount;
    }

    inline function get_dialColor():Int return _dialColor;

    function set_dialColor(value:Int):Int {
        if (_dialColor == value) return _dialColor;

        _dialColor = value;
        _dirty = true;
        redraw();
        return _dialColor;
    }

    /** 把画过的某种颜色替换成另一种（Psych 用它把背景盘改成透明）。 */
    public function replaceColor(from:Int, to:Int):Void {
        if (backgroundColor == from) backgroundColor = to;
        if (_dialColor == from) _dialColor = to;
        redraw();
    }

    /** 按当前 `amount` 重新生成纹理。 */
    public function redraw():Void {
        final size = radius * 2 + 2;
        makeGraphic(size, size, 0x00000000);

        final pixels = this.pixels;
        if (pixels == null) return;

        final center = radius + 1.0;
        final radiusSquared = radius * radius;
        final startAngle = clockwise ? -Math.PI / 2 : -Math.PI / 2;
        final sweep = _amount * Math.PI * 2;

        for (py in 0...size) {
            final dy = py + 0.5 - center;
            for (px in 0...size) {
                final dx = px + 0.5 - center;
                if (dx * dx + dy * dy > radiusSquared) continue;

                var angle = Math.atan2(dy, dx) + Math.PI / 2;
                while (angle < 0) angle += Math.PI * 2;
                while (angle >= Math.PI * 2) angle -= Math.PI * 2;
                if (!clockwise) angle = Math.PI * 2 - angle;

                pixels.setPixel32(px, py, angle <= sweep ? _dialColor : backgroundColor);
            }
        }

        refreshTexture();
        _dirty = false;
    }
}
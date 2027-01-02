package gge.framework.flixel.display;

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
    public var backgroundColor(get, set):Int;

    public var clockwise(get, set):Bool;

    /** 扇形分段数，仅作记录（当前实现按像素角度绘制）。 */
    public var slices:Int;

    var _amount:Float = 1;
    var _dialColor:Int;
    var _backgroundColor:Int = 0xFF000000;
    var _clockwise:Bool = true;
    var _dirty:Bool = true;
    var _ready:Bool = false;

    public function new(X:Float = 0, Y:Float = 0, Radius:Int = 100, Color:Int = 0xFFFFFFFF, ?Amount:Float = 1.0,
            Clockwise:Bool = true, ?Slices:Int = 24, ?DynamicGradient:Bool = true) {
        super(X, Y);

        radius = Radius < 1 ? 1 : Radius;
        _dialColor = Color;
        _amount = clampAmount(Amount);
        _clockwise = Clockwise;
        slices = Slices < 1 ? 1 : Slices;
        _ready = true;
        redraw();
    }

    static inline function clampAmount(value:Float):Float {
        if (!Math.isFinite(value) || value <= 0) return 0;
        if (value >= 1) return 1;
        return value;
    }

    inline function get_amount():Float return _amount;

    function set_amount(value:Float):Float {
        final clamped = clampAmount(value);
        if (clamped == _amount && !_dirty) return _amount;

        _amount = clamped;
        _dirty = true;
        if (_ready) redraw();
        return _amount;
    }

    inline function get_dialColor():Int return _dialColor;

    function set_dialColor(value:Int):Int {
        if (_dialColor == value) return _dialColor;

        _dialColor = value;
        _dirty = true;
        if (_ready) redraw();
        return _dialColor;
    }

    inline function get_backgroundColor():Int return _backgroundColor;

    function set_backgroundColor(value:Int):Int {
        if (_backgroundColor == value) return _backgroundColor;
        _backgroundColor = value;
        _dirty = true;
        if (_ready) redraw();
        return _backgroundColor;
    }

    inline function get_clockwise():Bool return _clockwise;

    function set_clockwise(value:Bool):Bool {
        if (_clockwise == value) return _clockwise;
        _clockwise = value;
        _dirty = true;
        if (_ready) redraw();
        return _clockwise;
    }

    /** 把画过的某种颜色替换成另一种（Psych 用它把背景盘改成透明）。 */
    public function replaceColor(from:Int, to:Int):Void {
        var changed = false;
        if (_backgroundColor == from) {
            _backgroundColor = to;
            changed = true;
        }
        if (_dialColor == from) {
            _dialColor = to;
            changed = true;
        }
        if (changed) {
            _dirty = true;
            if (_ready) redraw();
        }
    }

    /** 按当前 `amount` 重新生成纹理。 */
    public function redraw():Void {
        final size = radius * 2 + 2;
        // 半径固定时复用同一张位图，只重写像素，避免每次 amount 变化都重建纹理。
        if (pixels == null || pixels.width != size || pixels.height != size) {
            makeGraphic(size, size, 0x00000000);
        }

        final pixels = this.pixels;
        if (pixels == null) return;

        final bytes = haxe.io.Bytes.alloc(size * size * 4);
        bytes.fill(0, bytes.length, 0);
        final center = radius + 1.0;
        final radiusSquared = radius * radius;
        final sweep = _amount * Math.PI * 2;

        for (py in 0...size) {
            final dy = py + 0.5 - center;
            final rowOffset = py * size * 4;
            for (px in 0...size) {
                final dx = px + 0.5 - center;
                if (dx * dx + dy * dy > radiusSquared) continue;

                var color:Int;
                if (_amount <= 0) {
                    color = _backgroundColor;
                } else if (_amount >= 1) {
                    color = _dialColor;
                } else {
                    var angle = Math.atan2(dy, dx) + Math.PI / 2;
                    while (angle < 0) angle += Math.PI * 2;
                    while (angle >= Math.PI * 2) angle -= Math.PI * 2;
                    if (!_clockwise) angle = Math.PI * 2 - angle;
                    color = angle <= sweep ? _dialColor : _backgroundColor;
                }

                final offset = rowOffset + px * 4;
                bytes.set(offset, color & 0xFF);
                bytes.set(offset + 1, (color >>> 8) & 0xFF);
                bytes.set(offset + 2, (color >>> 16) & 0xFF);
                bytes.set(offset + 3, (color >>> 24) & 0xFF);
            }
        }

        pixels.writePixels(0, 0, size, size, bytes);
        refreshTexture();
        _dirty = false;
    }
}
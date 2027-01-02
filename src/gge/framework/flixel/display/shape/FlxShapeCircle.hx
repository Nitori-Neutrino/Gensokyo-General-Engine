package gge.framework.flixel.display.shape;

import gge.framework.flixel.FlxSprite;

/**
 * 实心圆（对应 flixel-addons 的 `FlxShapeCircle`）。
 *
 * 只实现填充模式：`options.thickness` 大于 0 时按描边宽度留出内部镂空。
 * 纹理一次性生成在 `sprite.pixels` 上，尽量小地包住圆。
 */
class FlxShapeCircle extends FlxSprite {
    public var radius(default, set):Int;

    /** 描边宽度；0 表示实心。 */
    public var thickness(default, set):Float = 0;

    /** 圆的填充色（同时写入 `FlxSprite.color` 供上层读取）。 */
    public var fillColor(default, set):Int = 0xFFFFFFFF;

    var _ready:Bool = false;

    public function new(X:Float = 0, Y:Float = 0, Radius:Float = 100, ?Options:Dynamic, ?Color:Int = 0xFFFFFFFF) {
        super(X, Y);

        if (Options != null) {
            final value:Dynamic = Reflect.field(Options, 'thickness');
            if (value != null) thickness = value;
        }
        this.radius = Std.int(Math.max(1, Math.isFinite(Radius) ? Radius : 1));
        fillColor = Color;
        _ready = true;
        redraw();
    }

    function set_radius(value:Int):Int {
        final next = value < 1 ? 1 : value;
        if (next == radius) return radius;
        radius = next;
        if (_ready) redraw();
        return radius;
    }

    function set_thickness(value:Float):Float {
        final next = Math.isFinite(value) && value > 0 ? value : 0;
        if (next == thickness) return thickness;
        thickness = next;
        if (_ready) redraw();
        return thickness;
    }

    function set_fillColor(value:Int):Int {
        if (fillColor == value) return fillColor;
        fillColor = value;
        color = value;
        if (_ready) redraw();
        return fillColor;
    }

    /** 按当前半径 / 颜色 / 描边重建纹理。 */
    public function redraw():Void {
        final size = radius * 2 + 2;
        // 只有半径变化导致画布尺寸变化时才重建位图；颜色 / 描边变化直接重写像素。
        if (pixels == null || pixels.width != size || pixels.height != size) {
            makeGraphic(size, size, 0x00000000);
        }

        final pixels = this.pixels;
        if (pixels == null) return;

        final bytes = haxe.io.Bytes.alloc(size * size * 4);
        bytes.fill(0, bytes.length, 0);
        final center = radius + 1.0;
        final outer = radius * radius;
        final innerRadius = thickness > 0 ? Math.max(0, radius - thickness) : 0;
        final inner = innerRadius * innerRadius;
        final blue = fillColor & 0xFF;
        final green = (fillColor >>> 8) & 0xFF;
        final red = (fillColor >>> 16) & 0xFF;
        final alpha = (fillColor >>> 24) & 0xFF;

        for (py in 0...size) {
            final dy = py + 0.5 - center;
            final rowOffset = py * size * 4;
            for (px in 0...size) {
                final dx = px + 0.5 - center;
                final distance = dx * dx + dy * dy;
                if (distance > outer) continue;
                if (inner > 0 && distance < inner) continue;

                final offset = rowOffset + px * 4;
                bytes.set(offset, blue);
                bytes.set(offset + 1, green);
                bytes.set(offset + 2, red);
                bytes.set(offset + 3, alpha);
            }
        }

        pixels.writePixels(0, 0, size, size, bytes);
        refreshTexture();
    }
}
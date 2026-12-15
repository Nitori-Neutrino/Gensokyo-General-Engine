package gge.framework.flixel.addons.display.shapes;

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

    public function new(X:Float = 0, Y:Float = 0, Radius:Float = 100, ?Options:Dynamic, ?Color:Int = 0xFFFFFFFF) {
        super(X, Y);

        if (Options != null) {
            final value:Dynamic = Reflect.field(Options, 'thickness');
            if (value != null) thickness = value;
        }
        this.radius = Std.int(Math.max(1, Radius));
        fillColor = Color;
    }

    function set_radius(value:Int):Int {
        radius = Std.int(Math.max(1, value));
        redraw();
        return radius;
    }

    function set_thickness(value:Float):Float {
        thickness = Math.max(0, value);
        redraw();
        return thickness;
    }

    function set_fillColor(value:Int):Int {
        fillColor = value;
        color = value;
        redraw();
        return fillColor;
    }

    /** 按当前半径 / 颜色 / 描边重建纹理。 */
    public function redraw():Void {
        final size = radius * 2 + 2;
        makeGraphic(size, size, 0x00000000);

        final pixels = this.pixels;
        if (pixels == null) return;

        final center = radius + 1.0;
        final outer = radius * radius;
        final innerRadius = thickness > 0 ? Math.max(0, radius - thickness) : 0;
        final inner = innerRadius * innerRadius;

        for (py in 0...size) {
            final dy = py + 0.5 - center;
            for (px in 0...size) {
                final dx = px + 0.5 - center;
                final distance = dx * dx + dy * dy;
                if (distance > outer) continue;
                if (inner > 0 && distance < inner) continue;

                pixels.setPixel32(px, py, fillColor);
            }
        }

        refreshTexture();
    }
}
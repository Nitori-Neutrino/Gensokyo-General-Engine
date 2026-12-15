package gge.framework.flixel.util;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphics.FlxGraphic;
import gge.engine.graphic.BitmapData;

/**
 * 渐变纹理工具（对应 HaxeFlixel 的 `FlxGradient`）。
 *
 * `rotation` 只支持 90（自上而下）和 0（自左向右），其它值按 90 处理；
 * `chunkSize` 控制每次填充的像素行数。
 */
class FlxGradient {
    public static function createGradientFlxSprite(width:Int, height:Int, colors:Array<Int>, ?chunkSize:Int = 1,
            ?rotation:Int = 90, ?smooth:Bool = true):FlxSprite {
        final sprite = new FlxSprite();
        final bitmap = createGradientBitmap(width, height, colors, chunkSize, rotation, smooth);
        if (bitmap != null) sprite.loadGraphic(FlxGraphic.fromBitmapData(bitmap, true, null, true));
        return sprite;
    }

    public static function createGradientBitmap(width:Int, height:Int, colors:Array<Int>, ?chunkSize:Int = 1,
            ?rotation:Int = 90, ?smooth:Bool = true):BitmapData {
        if (width <= 0 || height <= 0 || colors == null || colors.length == 0) return null;

        final bitmap = BitmapData.create(width, height);
        final chunk:Int = chunkSize < 1 ? 1 : chunkSize;
        final vertical = rotation != 0;
        final size:Int = vertical ? height : width;
        final steps:Int = Std.int(Math.max(1, Math.ceil(size / chunk)));

        for (i in 0...steps) {
            final offset = i * chunk;
            if (offset >= size) break;

            final color = sample(colors, steps == 1 ? 0 : offset / Math.max(1, size - 1));
            final span:Int = Std.int(Math.min(chunk, size - offset));
            bitmap.fillRect(vertical ? 0 : offset, vertical ? offset : 0,
                vertical ? width : span, vertical ? span : height, color & 0xFF,
                (color >>> 8) & 0xFF, (color >>> 16) & 0xFF, (color >>> 24) & 0xFF);
        }

        return bitmap;
    }

    /** 在颜色表上按 0..1 的位置线性插值。 */
    static function sample(colors:Array<Int>, position:Float):Int {
        if (colors.length == 1) return colors[0];

        final scaled = Math.min(1, Math.max(0, position)) * (colors.length - 1);
        final index:Int = Std.int(Math.min(colors.length - 2, Std.int(scaled)));
        final t = scaled - index;
        return lerpColor(colors[index], colors[index + 1], t);
    }

    static function lerpColor(from:Int, to:Int, t:Float):Int {
        final a = lerpChannel((from >>> 24) & 0xFF, (to >>> 24) & 0xFF, t);
        final r = lerpChannel((from >> 16) & 0xFF, (to >> 16) & 0xFF, t);
        final g = lerpChannel((from >> 8) & 0xFF, (to >> 8) & 0xFF, t);
        final b = lerpChannel(from & 0xFF, to & 0xFF, t);
        return (a << 24) | (r << 16) | (g << 8) | b;
    }

    static inline function lerpChannel(from:Int, to:Int, t:Float):Int {
        return Math.round(from + (to - from) * t);
    }
}
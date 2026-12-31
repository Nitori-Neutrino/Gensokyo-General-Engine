package gge.framework.flixel.util;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxSprite;

/**
 * 位图绘制工具（对应 HaxeFlixel 的 `FlxSpriteUtil`）。
 *
 * 只实现 FNF 用到的圆角矩形 / 三角形 / 整图填充：全部直接写
 * `sprite.pixels`，写完再刷新一次纹理。坐标都是精灵像素坐标，
 * 超出位图范围的部分会被裁掉。
 */
class FlxSpriteUtil {
    static inline function fillSpan(pixels:BitmapData, x:Int, y:Int, width:Int, height:Int, color:Int):Bool {
        if (pixels == null || width <= 0 || height <= 0) return false;
        pixels.fillRect(x, y, width, height, color & 0xFF, (color >>> 8) & 0xFF, (color >>> 16) & 0xFF,
            (color >>> 24) & 0xFF);
        return true;
    }

    /** 用 `color` 填满整张纹理。 */
    public static function fill<T:FlxSprite>(sprite:T, ?color:Int = 0xFF000000):T {
        if (sprite == null) return sprite;
        final pixels = sprite.pixels;
        if (pixels == null || !pixels.isValid || pixels.width <= 0 || pixels.height <= 0) return sprite;

        fillSpan(pixels, 0, 0, pixels.width, pixels.height, color);
        sprite.refreshTexture();
        return sprite;
    }

    /** 画圆角矩形（四角同半径；`radiusY` 省略时与 `radiusX` 相同）。 */
    public static function drawRoundRect<T:FlxSprite>(sprite:T, x:Float, y:Float, width:Float, height:Float, radiusX:Float,
            ?radiusY:Float = -1, ?color:Int = 0xFF000000):T {
        if (radiusY == null || radiusY < 0) radiusY = radiusX;
        return drawEllipseRect(sprite, x, y, width, height, radiusX, radiusY, color);
    }

    /** 画椭圆角矩形（四角相同，X/Y 半径可不同）；非法参数安全忽略。 */
    public static function drawEllipseRect<T:FlxSprite>(sprite:T, x:Float, y:Float, width:Float, height:Float, radiusX:Float,
            radiusY:Float, ?color:Int = 0xFF000000):T {
        if (sprite == null) return sprite;
        final pixels = sprite.pixels;
        if (pixels == null || !pixels.isValid || !Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width)
            || !Math.isFinite(height) || width <= 0 || height <= 0) return sprite;

        final safeRadiusX = Math.isFinite(radiusX) && radiusX > 0 ? Math.min(radiusX, width * 0.5) : 0;
        final safeRadiusY = Math.isFinite(radiusY) && radiusY > 0 ? Math.min(radiusY, height * 0.5) : 0;
        final left = Math.round(x);
        final top = Math.round(y);
        final right = left + Math.round(width);
        final bottom = top + Math.round(height);
        final maxWidth = pixels.width;
        final maxHeight = pixels.height;
        var changed = false;

        for (py in top...bottom) {
            if (py < 0 || py >= maxHeight) continue;

            final inset = ellipseInset(safeRadiusX, safeRadiusY, top, bottom, py);
            var from = left + inset;
            var to = right - inset;
            if (from < 0) from = 0;
            if (to > maxWidth) to = maxWidth;
            if (to > from && fillSpan(pixels, from, py, to - from, 1, color)) changed = true;
        }

        if (changed) sprite.refreshTexture();
        return sprite;
    }

    /** 画四角半径各不相同的圆角矩形。 */
    public static function drawRoundRectComplex<T:FlxSprite>(sprite:T, x:Float, y:Float, width:Float, height:Float,
            topLeft:Float, topRight:Float, bottomLeft:Float, bottomRight:Float, ?color:Int = 0xFF000000):T {
        if (sprite == null) return sprite;
        final pixels = sprite.pixels;
        if (pixels == null || !pixels.isValid || !Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width)
            || !Math.isFinite(height) || width <= 0 || height <= 0) return sprite;

        final maxWidth = pixels.width;
        final maxHeight = pixels.height;
        final left = Math.round(x);
        final top = Math.round(y);
        final right = left + Math.round(width);
        final bottom = top + Math.round(height);
        final maxRx = width * 0.5;
        final maxRy = height * 0.5;
        final tl = Math.isFinite(topLeft) && topLeft > 0 ? Math.min(topLeft, Math.min(maxRx, maxRy)) : 0;
        final tr = Math.isFinite(topRight) && topRight > 0 ? Math.min(topRight, Math.min(maxRx, maxRy)) : 0;
        final bl = Math.isFinite(bottomLeft) && bottomLeft > 0 ? Math.min(bottomLeft, Math.min(maxRx, maxRy)) : 0;
        final br = Math.isFinite(bottomRight) && bottomRight > 0 ? Math.min(bottomRight, Math.min(maxRx, maxRy)) : 0;
        var changed = false;

        for (py in top...bottom) {
            if (py < 0 || py >= maxHeight) continue;

            final fromInset = cornerInset(tl, bl, top, bottom, py);
            final toInset = cornerInset(tr, br, top, bottom, py);
            var from = left + fromInset;
            var to = right - toInset;
            if (from < 0) from = 0;
            if (to > maxWidth) to = maxWidth;
            if (to > from && fillSpan(pixels, from, py, to - from, 1, color)) changed = true;
        }

        if (changed) sprite.refreshTexture();
        return sprite;
    }

    /** 画一个向下指的等腰三角形（`size` 是边长，也是包围盒尺寸）。 */
    public static function drawTriangle<T:FlxSprite>(sprite:T, x:Float, y:Float, size:Float, ?color:Int = 0xFF000000):T {
        if (sprite == null) return sprite;
        final pixels = sprite.pixels;
        if (pixels == null || !pixels.isValid || !Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(size)
            || size <= 0) return sprite;

        final left = Math.round(x);
        final top = Math.round(y);
        final rows = Math.round(size);
        if (rows <= 0) return sprite;
        final maxWidth = pixels.width;
        final maxHeight = pixels.height;
        var changed = false;

        for (row in 0...rows) {
            final py = top + row;
            if (py < 0 || py >= maxHeight) continue;

            // 顶行最宽，逐行收窄，最后一行恰好一个像素。
            final rowWidth = Std.int(Math.max(1, rows - row));
            var from = left + Std.int(Math.floor((rows - rowWidth) * 0.5));
            var to = from + rowWidth;
            if (from < 0) from = 0;
            if (to > maxWidth) to = maxWidth;
            if (to > from && fillSpan(pixels, from, py, to - from, 1, color)) changed = true;
        }

        if (changed) sprite.refreshTexture();
        return sprite;
    }

    /** 某一行在圆角处需要内缩的像素数。 */
    static function cornerInset(topRadius:Float, bottomRadius:Float, top:Int, bottom:Int, row:Int):Int {
        final centerY = row + 0.5;

        if (topRadius > 0) {
            final circle = top + topRadius;
            if (centerY < circle) {
                final dy = circle - centerY;
                if (dy < topRadius) return Math.round(topRadius - Math.sqrt(topRadius * topRadius - dy * dy));
            }
        }

        if (bottomRadius > 0) {
            final circle = bottom - bottomRadius;
            if (centerY > circle) {
                final dy = centerY - circle;
                if (dy < bottomRadius) return Math.round(bottomRadius - Math.sqrt(bottomRadius * bottomRadius - dy * dy));
            }
        }

        return 0;
    }

    /** 某一椭圆角在圆角处需要内缩的水平像素数。 */
    static function ellipseInset(radiusX:Float, radiusY:Float, top:Int, bottom:Int, row:Int):Int {
        if (radiusX <= 0 || radiusY <= 0) return 0;

        final centerY = row + 0.5;

        var cornerY = -1.0;
        if (centerY < top + radiusY) cornerY = top + radiusY;
        else if (centerY > bottom - radiusY) cornerY = bottom - radiusY;

        if (cornerY < 0) return 0;

        final dy = Math.abs(cornerY - centerY);
        if (dy >= radiusY) return 0;

        return Math.round(radiusX * (1 - Math.sqrt(1 - (dy / radiusY) * (dy / radiusY))));
    }
}
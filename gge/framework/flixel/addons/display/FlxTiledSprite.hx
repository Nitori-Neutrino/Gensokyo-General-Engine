package gge.framework.flixel.addons.display;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphics.FlxGraphic;
import gge.framework.flixel.graphics.FlxGraphicAsset;
import gge.engine.graphic.BitmapData;

/**
 * 平铺精灵（对应 flixel-addons 的 `FlxTiledSprite`）。
 *
 * 构造时把源图重复拼成一张比视口大一圈的位图，之后滚动只改原生帧矩形
 * （`setFrame`），不再重新拼图。
 */
class FlxTiledSprite extends FlxSprite {
    public var scrollX(get, set):Float;
    public var scrollY(get, set):Float;

    public var repeatX:Bool;
    public var repeatY:Bool;

    var source:BitmapData;
    var viewWidth:Int;
    var viewHeight:Int;
    var scrollXValue:Float = 0;
    var scrollYValue:Float = 0;

    public function new(Graphic:FlxGraphicAsset, Width:Float, Height:Float, ?RepeatX:Bool = true, ?RepeatY:Bool = true) {
        super();

        repeatX = RepeatX;
        repeatY = RepeatY;
        viewWidth = Std.int(Math.max(1, Width));
        viewHeight = Std.int(Math.max(1, Height));

        final graphic = FlxGraphicAsset.resolve(cast Graphic);
        if (graphic != null) {
            source = graphic.bitmap;
            buildTiledGraphic();
        }
    }

    inline function get_scrollX():Float return scrollXValue;

    function set_scrollX(value:Float):Float {
        scrollXValue = value;
        applyScroll();
        return scrollXValue;
    }

    inline function get_scrollY():Float return scrollYValue;

    function set_scrollY(value:Float):Float {
        scrollYValue = value;
        applyScroll();
        return scrollYValue;
    }

    /** 用源图拼出 (视口 + 一格) 大小的平铺位图。 */
    function buildTiledGraphic():Void {
        if (source == null) return;

        final tileW = source.width;
        final tileH = source.height;
        if (tileW <= 0 || tileH <= 0) return;

        final columns = repeatX ? Std.int(Math.ceil(viewWidth / tileW)) + 1 : 1;
        final rows = repeatY ? Std.int(Math.ceil(viewHeight / tileH)) + 1 : 1;

        final tiled = BitmapData.create(columns * tileW, rows * tileH, source.alphaMode);
        final tilePixels = source.readPixels(0, 0, tileW, tileH);
        for (row in 0...rows) {
            for (column in 0...columns) {
                tiled.writePixels(column * tileW, row * tileH, tileW, tileH, tilePixels);
            }
        }

        loadGraphic(FlxGraphic.fromBitmapData(tiled));
        width = viewWidth;
        height = viewHeight;
        applyScroll();
    }

    function applyScroll():Void {
        if (source == null) return;

        final periodX = Math.max(1, source.width);
        final periodY = Math.max(1, source.height);
        var offsetX = scrollXValue % periodX;
        if (offsetX < 0) offsetX += periodX;
        var offsetY = scrollYValue % periodY;
        if (offsetY < 0) offsetY += periodY;

        final limitW = graphic == null ? viewWidth : graphic.width;
        final limitH = graphic == null ? viewHeight : graphic.height;
        setFrame(Math.round(offsetX), Math.round(offsetY),
            Math.min(viewWidth, limitW), Math.min(viewHeight, limitH));
    }
}
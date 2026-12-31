package gge.framework.flixel.display;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.graphic.FlxGraphicAsset;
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
    public var viewWidth(default, null):Int = 0;
    public var viewHeight(default, null):Int = 0;
    var tileWidth:Int = 0;
    var tileHeight:Int = 0;
    var scrollXValue:Float = 0;
    var scrollYValue:Float = 0;

    public function new(Graphic:FlxGraphicAsset, Width:Float, Height:Float, ?RepeatX:Bool = true, ?RepeatY:Bool = true) {
        super();

        repeatX = RepeatX;
        repeatY = RepeatY;
        viewWidth = Std.int(Math.max(1, Math.isFinite(Width) ? Width : 1));
        viewHeight = Std.int(Math.max(1, Math.isFinite(Height) ? Height : 1));

        if (Std.isOfType(cast Graphic, BitmapData)) {
            source = cast Graphic;
        } else {
            final graphic = FlxGraphicAsset.resolve(cast Graphic);
            if (graphic != null) source = graphic.bitmap;
        }
        if (source != null && source.isValid) buildTiledGraphic();
    }

    inline function get_scrollX():Float return scrollXValue;

    function set_scrollX(value:Float):Float {
        if (!Math.isFinite(value) || value == scrollXValue) return scrollXValue;
        scrollXValue = value;
        applyScroll();
        return scrollXValue;
    }

    inline function get_scrollY():Float return scrollYValue;

    function set_scrollY(value:Float):Float {
        if (!Math.isFinite(value) || value == scrollYValue) return scrollYValue;
        scrollYValue = value;
        applyScroll();
        return scrollYValue;
    }

    /** 视口尺寸变化时重建平铺位图（仅实际尺寸变化才重建）。 */
    public function resizeViewport(width:Float, height:Float):Void {
        final nextWidth = Std.int(Math.max(1, Math.isFinite(width) ? width : 1));
        final nextHeight = Std.int(Math.max(1, Math.isFinite(height) ? height : 1));
        if (nextWidth == viewWidth && nextHeight == viewHeight) return;
        viewWidth = nextWidth;
        viewHeight = nextHeight;
        if (source == null || !source.isValid || tileWidth <= 0 || tileHeight <= 0) return;
        buildTiledGraphic();
    }

    /** 用源图拼出 (视口 + 一格) 大小的平铺位图。 */
    function buildTiledGraphic():Void {
        if (source == null || !source.isValid) return;

        final tileW = source.width;
        final tileH = source.height;
        if (tileW <= 0 || tileH <= 0) return;
        tileWidth = tileW;
        tileHeight = tileH;

        final columns = repeatX ? Std.int(Math.ceil(viewWidth / tileW)) + 1 : 1;
        final rows = repeatY ? Std.int(Math.ceil(viewHeight / tileH)) + 1 : 1;
        final totalWidth = columns * tileW;
        final totalHeight = rows * tileH;
        final stride = tileW * 4;

        // 在 Haxe 侧一次性拼好整张 BGRA 缓冲再创建位图，避免每块瓦片一次 ABI。
        final tilePixels = source.readPixels(0, 0, tileW, tileH);
        if (tilePixels.length < stride * tileH) return;
        final buffer = haxe.io.Bytes.alloc(totalWidth * 4 * totalHeight);
        for (row in 0...totalHeight) {
            final srcOffset = (row % tileH) * stride;
            final destRowOffset = row * totalWidth * 4;
            for (column in 0...columns) {
                buffer.blit(destRowOffset + column * stride, tilePixels, srcOffset, stride);
            }
        }

        final tiled = BitmapData.createWithPixels(totalWidth, totalHeight, totalWidth * 4, buffer, source.alphaMode);
        loadGraphic(FlxGraphic.fromBitmapData(tiled));
        width = viewWidth;
        height = viewHeight;
        applyScroll();
    }

    override public function destroy():Void {
        if (destroyed) return;
        source = null;
        tileWidth = 0;
        tileHeight = 0;
        super.destroy();
    }

    function applyScroll():Void {
        if (tileWidth <= 0 || tileHeight <= 0) return;

        var offsetX = 0.0;
        if (repeatX) {
            final periodX = tileWidth;
            offsetX = scrollXValue % periodX;
            if (offsetX < 0) offsetX += periodX;
        }
        var offsetY = 0.0;
        if (repeatY) {
            final periodY = tileHeight;
            offsetY = scrollYValue % periodY;
            if (offsetY < 0) offsetY += periodY;
        }

        if (graphic == null || graphic.isDestroyed) return;
        final limitW = graphic.width;
        final limitH = graphic.height;
        if (limitW <= 0 || limitH <= 0) return;
        setFrame(Math.round(offsetX), Math.round(offsetY),
            Std.int(Math.min(viewWidth, limitW)), Std.int(Math.min(viewHeight, limitH)));
    }
}
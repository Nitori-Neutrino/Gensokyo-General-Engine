package gge.framework.flixel.display;

import gge.engine.graphic.BitmapData;

/**
 * 网格贴图生成器（对应 flixel-addons 的 `FlxGridOverlay`）。
 *
 * 生成的位图尺寸就是 `gridWidth` x `gridHeight`，按 `tileWidth` x
 * `tileHeight` 交替填充 `color1` / `color2`（棋盘格）。`animated` 只是
 * 兼容参数：切帧动画由使用方按行切帧实现。
 */
class FlxGridOverlay {
    static final MAX_CACHED_GRIDS:Int = 32;
    static final cachedGrids:Map<String, BitmapData> = new Map();
    static final cacheOrder:Array<String> = [];

    /** 当前缓存模板数量（诊断用）。 */
    public static var cacheCount(get, never):Int;
    inline static function get_cacheCount():Int return cacheOrder.length;

    public static function createGrid(tileWidth:Int, tileHeight:Int, gridWidth:Int, gridHeight:Int, ?animated:Bool = false,
            ?color1:Int = 0xFFFFFFFF, ?color2:Int = 0xFF888888, ?thickness:Int = 1):BitmapData {
        if (gridWidth <= 0 || gridHeight <= 0) return null;

        final tileW = tileWidth < 1 ? 1 : tileWidth;
        final tileH = tileHeight < 1 ? 1 : tileHeight;
        final safeColor1 = color1 == null ? 0xFFFFFFFF : color1;
        final safeColor2 = color2 == null ? 0xFF888888 : color2;
        final key = '$tileW|$tileH|$gridWidth|$gridHeight|$safeColor1|$safeColor2|${animated == true}|${thickness == null ? 1 : thickness}';

        var template = cachedGrids.get(key);
        if (template != null && !template.isValid) {
            cachedGrids.remove(key);
            cacheOrder.remove(key);
            template = null;
        }
        if (template == null) {
            template = buildGrid(tileW, tileH, gridWidth, gridHeight, safeColor1, safeColor2);
            if (template == null) return null;
            cacheOrder.push(key);
            cachedGrids.set(key, template);
            while (cacheOrder.length > MAX_CACHED_GRIDS) {
                final evictKey = cacheOrder.shift();
                final evicted = cachedGrids.get(evictKey);
                cachedGrids.remove(evictKey);
                if (evicted != null) evicted.destroy();
            }
        }

        // 返回独立拷贝：调用方获得所有权，可以安全刷新/销毁而不污染缓存模板。
        return BitmapData.createWithPixels(gridWidth, gridHeight, template.rowPitch.toInt(),
            template.copyPixels(), template.alphaMode);
    }

    /** 清空模板缓存并释放其位图；不影响调用方已取得的拷贝。 */
    public static function clearCache():Void {
        for (template in cachedGrids) {
            if (template != null) template.destroy();
        }
        cachedGrids.clear();
        cacheOrder.resize(0);
    }

    static function buildGrid(tileW:Int, tileH:Int, gridWidth:Int, gridHeight:Int, color1:Int, color2:Int):BitmapData {
        final bitmap = BitmapData.create(gridWidth, gridHeight);
        bitmap.fillRect(0, 0, gridWidth, gridHeight, color1 & 0xFF, (color1 >>> 8) & 0xFF,
            (color1 >>> 16) & 0xFF, (color1 >>> 24) & 0xFF);

        if (color2 != color1) {
            final columns:Int = Std.int(Math.ceil(gridWidth / tileW));
            final rows:Int = Std.int(Math.ceil(gridHeight / tileH));
            for (row in 0...rows) {
                for (column in 0...columns) {
                    if ((row + column) % 2 == 0) continue;

                    final x = column * tileW;
                    final y = row * tileH;
                    final w:Int = Std.int(Math.min(tileW, gridWidth - x));
                    final h:Int = Std.int(Math.min(tileH, gridHeight - y));
                    if (w <= 0 || h <= 0) continue;
                    bitmap.fillRect(x, y, w, h, color2 & 0xFF, (color2 >>> 8) & 0xFF,
                        (color2 >>> 16) & 0xFF, (color2 >>> 24) & 0xFF);
                }
            }
        }
        return bitmap;
    }
}
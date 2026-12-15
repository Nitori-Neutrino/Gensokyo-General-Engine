package gge.framework.flixel.addons.display;

import gge.engine.graphic.BitmapData;

/**
 * 网格贴图生成器（对应 flixel-addons 的 `FlxGridOverlay`）。
 *
 * 生成的位图尺寸就是 `gridWidth` x `gridHeight`，按 `tileWidth` x
 * `tileHeight` 交替填充 `color1` / `color2`（棋盘格）。`animated` 只是
 * 兼容参数：切帧动画由使用方按行切帧实现。
 */
class FlxGridOverlay {
    public static function createGrid(tileWidth:Int, tileHeight:Int, gridWidth:Int, gridHeight:Int, ?animated:Bool = false,
            ?color1:Int = 0xFFFFFFFF, ?color2:Int = 0xFF888888, ?thickness:Int = 1):BitmapData {
        if (gridWidth <= 0 || gridHeight <= 0) return null;

        final tileW = tileWidth < 1 ? 1 : tileWidth;
        final tileH = tileHeight < 1 ? 1 : tileHeight;
        final bitmap = BitmapData.create(gridWidth, gridHeight);
        bitmap.fillRect(0, 0, gridWidth, gridHeight, color1 & 0xFF, (color1 >>> 8) & 0xFF,
            (color1 >>> 16) & 0xFF, (color1 >>> 24) & 0xFF);

        if (color2 != color1) {
            final columns = Math.ceil(gridWidth / tileW);
            final rows = Math.ceil(gridHeight / tileH);
            for (row in 0...rows) {
                for (column in 0...columns) {
                    if ((row + column) % 2 == 0) continue;

                    final x = column * tileW;
                    final y = row * tileH;
                    final w = Math.min(tileW, gridWidth - x);
                    final h = Math.min(tileH, gridHeight - y);
                    if (w <= 0 || h <= 0) continue;
                    bitmap.fillRect(x, y, w, h, color2 & 0xFF, (color2 >>> 8) & 0xFF,
                        (color2 >>> 16) & 0xFF, (color2 >>> 24) & 0xFF);
                }
            }
        }

        return bitmap;
    }
}
package gge.framework.flixel.system.debug.interaction.tools;

import gge.framework.flixel.FlxSprite;
import gge.abi.graphic.ABIBitmapData;
import gge.framework.flixel.graphics.FlxGraphic;
import gge.engine.graphic.BitmapData;

/**
 * 调试交互工具的指针（对应 flixel 的 `Pointer`）。
 *
 * Psych 只用到 `Pointer.GraphicCursorCross` 这张十字准星位图，
 * `Pointer` 本身仅作为同模块的容器保留。
 */
class Pointer extends FlxSprite {
    public function new() {
        super();
    }
}

/** 16x16 白色十字准星位图，用作鼠标光标。 */
class GraphicCursorCross extends BitmapData {
    public function new(width:Int = 16, height:Int = 16) {
        super(ABIBitmapData.create(width, height, gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode.Straight), true);

        final midX = Std.int(width * 0.5);
        final midY = Std.int(height * 0.5);
        fillRect(midX, midY, 1, 1, 0xFF, 0xFF, 0xFF, 0xFF);
        for (x in 0...width) fillRect(x, midY, 1, 1, 0xFF, 0xFF, 0xFF, 0xFF);
        for (y in 0...height) fillRect(midX, y, 1, 1, 0xFF, 0xFF, 0xFF, 0xFF);
    }
}
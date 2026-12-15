package gge.framework.flixel.addons.display;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.graphics.FlxGraphicAsset;
import gge.framework.flixel.math.FlxPoint;

/**
 * 无限滚动的平铺背景（对应 flixel-addons 的 `FlxBackdrop`）。
 *
 * 本质是把 `FlxTiledSprite` 铺满整个窗口，再按 `velocity` 逐帧滚动。
 */
class FlxBackdrop extends FlxTiledSprite {
    public function new(?Graphic:FlxGraphicAsset, ?Axes:Dynamic) {
        super(Graphic, FlxG.width, FlxG.height, true, true);
    }

    override public function update(elapsed:Float):Void {
        super.update(elapsed);

        if (velocity.x != 0) scrollX += velocity.x * elapsed;
        if (velocity.y != 0) scrollY += velocity.y * elapsed;
    }
}
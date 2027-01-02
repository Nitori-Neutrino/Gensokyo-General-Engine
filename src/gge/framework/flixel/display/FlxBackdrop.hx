package gge.framework.flixel.display;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.graphic.FlxGraphicAsset;
import gge.framework.flixel.math.FlxAxes;
import gge.framework.flixel.math.FlxPoint;

/**
 * 无限滚动的平铺背景（对应 flixel-addons 的 `FlxBackdrop`）。
 *
 * 本质是把 `FlxTiledSprite` 铺满整个窗口，再按 `velocity` 逐帧滚动。
 */
class FlxBackdrop extends FlxTiledSprite {
    public function new(?Graphic:FlxGraphicAsset, ?Axes:Dynamic) {
        super(Graphic, FlxG.width, FlxG.height, axisEnabled(Axes, 1), axisEnabled(Axes, 2));
    }

    /** 解析 FlxAxes / Int / 字符串（"x" / "y" / "xy"）；null 默认双轴重复。 */
    static function axisEnabled(axes:Dynamic, flag:Int):Bool {
        if (axes == null) return true;
        if (Std.isOfType(axes, String)) {
            final text:String = cast axes;
            return (flag == 1 ? text.indexOf('x') >= 0 || text.indexOf('X') >= 0
                : text.indexOf('y') >= 0 || text.indexOf('Y') >= 0);
        }
        final mask:Int = cast axes;
        return (mask & flag) != 0;
    }

    // 背景只滚动纹理帧，不应再让 FlxObject 用同一 velocity 平移精灵本身。
    override public function updateMotion(elapsed:Float):Void {}

    override public function update(elapsed:Float):Void {
        // 构造时窗口可能尚未创建（FlxG.width/height 为 0）；视口就绪或窗口缩放时重建平铺图。
        if (FlxG.width > 0 && FlxG.height > 0 && (viewWidth != FlxG.width || viewHeight != FlxG.height)) {
            resizeViewport(FlxG.width, FlxG.height);
        }
        super.update(elapsed);
        if (!Math.isFinite(elapsed) || elapsed <= 0) return;

        if (Math.isFinite(velocity.x) && velocity.x != 0) scrollX += velocity.x * elapsed;
        if (Math.isFinite(velocity.y) && velocity.y != 0) scrollY += velocity.y * elapsed;
    }
}
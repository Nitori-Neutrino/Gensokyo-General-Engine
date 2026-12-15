package gge.framework.flixel.animation;

import gge.framework.flixel.math.FlxPoint;


/**
 * 精灵表帧（对应 HaxeFlixel 的 `FlxFrame`）。
 *
 * `x` / `y` / `width` / `height` 是纹理像素坐标下的区域；`offset` 是修剪后相对
 * 原点的偏移（Sparrow 图集里 `frameX` / `frameY` 的逆），`name` 用于
 * `animation.addByPrefix`。
 */
class FlxFrame {
    public var x:Float;
    public var y:Float;
    public var width:Float;
    public var height:Float;

    /** 图集里的帧名；`loadGraphic(..., true, w, h)` 生成的网格帧为空。 */
    public var name:String = '';

    /** 相对精灵原点的偏移（修剪帧用它还原原始尺寸）。 */
    public var offset:FlxPoint = new FlxPoint();

    /** 未修剪的原始尺寸；没有修剪信息时等于 `width` x `height`。 */
    public var sourceSize:FlxPoint = new FlxPoint();

    /** 该帧在帧集合中的下标。 */
    public var index:Int = 0;

    /** 旋转角（度），仅旋转图集里非 0。 */
    public var angle:Float = 0;

    /** 是否水平 / 垂直翻转（仅记录，渲染不使用）。 */
    public var flipX:Bool = false;

    public var flipY:Bool = false;

    /** 帧持续时长（秒），仅图集 JSON 里带时长时有意义。 */
    public var duration:Float = 0;

    public function new(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0) {
        this.x = x;
        this.y = y;
        this.width = width;
        this.height = height;
        sourceSize.set(width, height);
    }

    public function setOffset(x:Float, y:Float):FlxFrame {
        offset.set(x, y);
        return this;
    }

    public function setSourceSize(width:Float, height:Float):FlxFrame {
        sourceSize.set(width, height);
        return this;
    }

    public function destroy():Void {}

    public function toString():String {
        return 'FlxFrame($name, $x, $y, ${width}x$height)';
    }
}
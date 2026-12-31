package gge.framework.flixel.display;

/**
 * 可用于 FlxSprite 与 FlxText 的竖直颜色渐变 shader。
 * 渐变从底部颜色过渡到顶部颜色；颜色格式为 0xAARRGGBB。
 */
class FlxGradientShader {
    public var bottomColor:Int;
    public var topColor:Int;

    public function new(bottomColor:Int = 0xFF0000FF, topColor:Int = 0xFFFFFFFF) {
        this.bottomColor = bottomColor;
        this.topColor = topColor;
    }

    public function copy():FlxGradientShader {
        return new FlxGradientShader(bottomColor, topColor);
    }

    public function equals(other:FlxGradientShader):Bool {
        return other != null && bottomColor == other.bottomColor && topColor == other.topColor;
    }

    /** 用于 Haxe 侧参数缓存键；颜色变化时缓存自动失效。 */
    public function toKey():String {
        return 'gradient:' + StringTools.hex(bottomColor, 8) + ':' + StringTools.hex(topColor, 8);
    }
}
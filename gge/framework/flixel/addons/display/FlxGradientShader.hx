package gge.framework.flixel.addons.display;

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
}
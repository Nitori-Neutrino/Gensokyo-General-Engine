package gge.framework.flixel.tween;

/** 颜色补间使用的插值空间。 */
enum abstract ColorInterpolationSpace(Int) from Int to Int {
    /** 按 sRGB 编码通道直接插值（与现有 HaxeFlixel 行为兼容，默认）。 */
    var SRGB = 0;

    /** 在线性光空间（标准 sRGB 传递函数）插值，避免中间色发灰。 */
    var LINEAR = 1;
}

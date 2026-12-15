package gge.framework.flixel.animation;

/**
 * 旋转帧的处理方式（对应 HaxeFlixel 的 `FlxFrameAngle`）。
 *
 * G2E 渲染器只用矩形的纹理子区域绘制，旋转帧在这里仅作为数据记录。
 */
enum FlxFrameAngle {
    ANGLE_0;
    ANGLE_90;
    ANGLE_180;
    ANGLE_270;
    ANGLE_NEGATE;
}
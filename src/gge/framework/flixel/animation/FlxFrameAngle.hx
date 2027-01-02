package gge.framework.flixel.animation;

/**
 * 旋转帧的处理方式（对应 HaxeFlixel 的 `FlxFrameAngle`）。
 *
 * G2E 渲染器只用矩形的纹理子区域绘制，旋转帧在这里仅作为数据记录：
 * - `ANGLE_0` / `ANGLE_90` / `ANGLE_180` / `ANGLE_270`：顺时针角度（与
 *   `FlxSprite.angle` 的坐标系一致）；
 * - `ANGLE_NEGATE`：使用帧自身 `FlxFrame.angle` 的反向值。
 *
 * 图集解析（Sparrow 的 `rotated` / TexturePacker 的 `rotated`）会把旋转角写入
 * `FlxFrame.angle`；本枚举保留给需要显式指定旋转策略的调用方。
 */
enum FlxFrameAngle {
    ANGLE_0;
    ANGLE_90;
    ANGLE_180;
    ANGLE_270;
    ANGLE_NEGATE;
}

/**
 * `FlxFrameAngle` 的转换辅助函数。
 *
 * 角度统一按顺时针度数处理，并按 $360^\circ$ 归一化到 `[0, 360)`。
 */
class FlxFrameAngleTools {
    /** 归一化角度到 `[0, 360)`；非法值按 0 处理。 */
    public static function normalizeDegrees(degrees:Float):Float {
        if (!Math.isFinite(degrees)) return 0;
        var normalized = degrees % 360.0;
        if (normalized < 0) normalized += 360.0;
        return normalized;
    }

    /** 由角度解析旋转模式；非 90 度倍数的角度归为 `ANGLE_NEGATE`（使用帧原始角度）。 */
    public static function fromDegrees(degrees:Float):FlxFrameAngle {
        final normalized = normalizeDegrees(degrees);
        if (normalized == 0) return FlxFrameAngle.ANGLE_0;
        if (normalized == 90) return FlxFrameAngle.ANGLE_90;
        if (normalized == 180) return FlxFrameAngle.ANGLE_180;
        if (normalized == 270) return FlxFrameAngle.ANGLE_270;
        return FlxFrameAngle.ANGLE_NEGATE;
    }

    /**
     * 还原实际使用的顺时针角度。
     *
     * @param angle 旋转模式
     * @param frameAngle `ANGLE_NEGATE` 时使用的帧原始角度
     */
    public static function toDegrees(angle:FlxFrameAngle, frameAngle:Float = 0):Float {
        if (angle == FlxFrameAngle.ANGLE_0) return 0.0;
        if (angle == FlxFrameAngle.ANGLE_90) return 90.0;
        if (angle == FlxFrameAngle.ANGLE_180) return 180.0;
        if (angle == FlxFrameAngle.ANGLE_270) return 270.0;
        if (angle == FlxFrameAngle.ANGLE_NEGATE) return Math.isFinite(frameAngle) ? normalizeDegrees(-frameAngle) : 0.0;
        return 0.0;
    }
}
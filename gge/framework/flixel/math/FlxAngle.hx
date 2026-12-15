package gge.framework.flixel.math;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxObject;

/**
 * 角度工具（对应 HaxeFlixel 的 `FlxAngle`）。
 *
 * 与 Flixel 一致：**0 度指向右、角度顺时针增大**（屏幕 Y 轴向下），
 * 因此 `velocityFromAngle(90, 100)` 得到 `(0, 100)`（向下）。
 *
 * ```haxe
 * sprite.velocity.copyFrom(FlxAngle.velocityFromAngle(FlxAngle.angleBetween(player, enemy, true), 200));
 * ```
 */
class FlxAngle {
    /** 圆周率。 */
    public static inline var PI:Float = 3.141592653589793;

    /** 角度 -> 弧度。 */
    public static inline var DEG_TO_RAD:Float = 0.017453292519943295;

    /** 弧度 -> 角度。 */
    public static inline var RAD_TO_DEG:Float = 57.29577951308232;

    /** 一圈的角度（`getAngleDegrees` 的归一化范围是 `[0, MAX_ANGLE)`）。 */
    public static var MAX_ANGLE:Float = 360;

    /**
     * 从 `objectA` 中心指向 `objectB` 中心的角度。
     *
     * @param asDegrees true 返回角度，false（默认）返回弧度
     */
    public static function angleBetween(objectA:FlxObject, objectB:FlxObject, asDegrees:Bool = false):Float {
        if (objectA == null || objectB == null) return 0;

        return angleBetweenPoint(objectA.x + objectA.width * 0.5, objectA.y + objectA.height * 0.5,
            objectB.x + objectB.width * 0.5, objectB.y + objectB.height * 0.5, asDegrees);
    }

    /** 从 `(x1, y1)` 指向 `(x2, y2)` 的角度。 */
    public static function angleBetweenPoint(x1:Float, y1:Float, x2:Float, y2:Float,
            asDegrees:Bool = false):Float {
        final angle = Math.atan2(y2 - y1, x2 - x1);
        return asDegrees ? angle * RAD_TO_DEG : angle;
    }

    /** 从对象中心指向鼠标光标的夹角（屏幕空间，两侧都换算到窗口坐标）。 */
    public static function angleBetweenMouse(object:FlxObject, asDegrees:Bool = false):Float {
        if (object == null) return 0;

        final camera = object.camera;
        final centerX = object.x + object.width * 0.5;
        final centerY = object.y + object.height * 0.5;

        final mouse = FlxG.mouse.getScreenPosition(camera);
        if (camera == null) return angleBetweenPoint(centerX, centerY, mouse.x, mouse.y, asDegrees);

        final screen = camera.worldToScreen(centerX, centerY, FlxPoint.get());
        final angle = angleBetweenPoint(screen.x, screen.y, mouse.x, mouse.y, asDegrees);
        screen.put();
        return angle;
    }

    /** 速度向量对应的角度；速度为 0 时返回 0。 */
    public static function angleFromVelocity(object:FlxObject, asDegrees:Bool = false):Float {
        if (object == null) return 0;

        final velocity = object.velocity;
        if (velocity.x == 0 && velocity.y == 0) return 0;

        final angle = Math.atan2(velocity.y, velocity.x);
        return asDegrees ? angle * RAD_TO_DEG : angle;
    }

    /**
     * 把角度 + 速度换算成速度向量。
     *
     * @param point 传入时复用该对象，否则新建
     */
    public static function velocityFromAngle(angle:Float, speed:Float, ?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();

        if (angle == 0) return point.set(speed, 0);

        final radians = asRadians(angle);
        return point.set(Math.cos(radians) * speed, Math.sin(radians) * speed);
    }

    /** 用对象当前朝向（`angle`）换算速度向量。 */
    public static function velocityFromFacing(parent:FlxObject, speed:Float, ?point:FlxPoint):FlxPoint {
        return velocityFromAngle(parent == null ? 0 : parent.angle, speed, point);
    }

    /** 把 `(x, y)` 绕 `(pivotX, pivotY)` 旋转 `angle` 度。 */
    public static function rotatePoint(x:Float, y:Float, pivotX:Float, pivotY:Float, angle:Float,
            ?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();

        final radians = asRadians(angle);
        final sin = Math.sin(radians);
        final cos = Math.cos(radians);
        final dx = x - pivotX;
        final dy = y - pivotY;
        return point.set(pivotX + cos * dx - sin * dy, pivotY + sin * dx + cos * dy);
    }

    /** 归一化到 `[0, MAX_ANGLE)`（度）。 */
    public static function getAngleDegrees(angle:Float):Float {
        if (!Math.isFinite(angle)) return 0;

        final max = MAX_ANGLE <= 0 ? 360 : MAX_ANGLE;
        var result = angle % max;
        if (result < 0) result += max;
        return result;
    }

    /** 归一化到 `[0, 2π)`（弧度）。 */
    public static function getAngleRadians(angle:Float):Float {
        if (!Math.isFinite(angle)) return 0;

        var result = angle % (PI * 2);
        if (result < 0) result += PI * 2;
        return result;
    }

    /** 把角度折算到 `(-180, 180]`（度）：最短旋转方向用得上。 */
    public static function wrapAngleDegrees(angle:Float):Float {
        var result = getAngleDegrees(angle);
        if (result > 180) result -= 360;
        return result;
    }

    /** 把弧度折算到 `(-π, π]`。 */
    public static function wrapAngleRadians(angle:Float):Float {
        var result = getAngleRadians(angle);
        if (result > PI) result -= PI * 2;
        return result;
    }

    /** 弧度 -> 角度。 */
    public static inline function asDegrees(radians:Float):Float {
        return radians * RAD_TO_DEG;
    }

    /** 角度 -> 弧度。 */
    public static inline function asRadians(degrees:Float):Float {
        return degrees * DEG_TO_RAD;
    }

    /**
     * `angle` 是否落在从 `startAngle` **顺时针**转到 `endAngle` 的扇形内。
     *
     * @param inclusive true 时端点也算命中
     */
    public static function isAngleBetween(angle:Float, startAngle:Float, endAngle:Float,
            inclusive:Bool = true):Bool {
        final target = getAngleDegrees(angle);
        final start = getAngleDegrees(startAngle);
        final end = getAngleDegrees(endAngle);

        final inside = start <= end
            ? (target >= start && target <= end)
            : (target >= start || target <= end);

        if (inclusive || inside == false) return inside;

        // 非闭区间：排除两个端点。
        return target != start && target != end;
    }
}

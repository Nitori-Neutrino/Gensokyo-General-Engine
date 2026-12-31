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

    /** 半圈弧度。 */
    public static inline var HALF_PI:Float = 1.5707963267948966;

    /** 一圈弧度。 */
    public static inline var TWO_PI:Float = 6.283185307179586;

    /** 角度 -> 弧度。 */
    public static inline var DEG_TO_RAD:Float = PI / 180.0;

    /** 弧度 -> 角度。 */
    public static inline var RAD_TO_DEG:Float = 180.0 / PI;

    /** 一圈的角度（`getAngleDegrees` 的归一化范围是 `[0, MAX_ANGLE)`）。 */
    public static var MAX_ANGLE:Float = 360;

    /** 规范化后的整圈角度；非法值回退到 360。 */
    static inline function getMaxAngle():Float {
        return Math.isFinite(MAX_ANGLE) && MAX_ANGLE > 0 ? MAX_ANGLE : 360;
    }

    /** 规范到 `[0, 360)`；避免 `-0` 与浮点余数边界影响正交快速路径。 */
    static inline function normalizeDegrees360(degrees:Float):Float {
        if (!Math.isFinite(degrees)) return 0;
        var result = degrees % 360.0;
        if (result < 0) result += 360.0;
        if (result >= 360.0 || result == 0) return 0;
        return result;
    }

    /** 旋转/速度结果若因极大有限输入溢出，统一回退 (0,0)，避免 NaN/Infinity 扩散。 */
    static inline function finalizePoint(point:FlxPoint):FlxPoint {
        if (!Math.isFinite(point.x) || !Math.isFinite(point.y)) return point.set(0, 0);
        return point;
    }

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
        if (!Math.isFinite(x1) || !Math.isFinite(y1) || !Math.isFinite(x2) || !Math.isFinite(y2)) return 0;
        final angle = Math.atan2(y2 - y1, x2 - x1);
        return asDegrees ? angle * RAD_TO_DEG : angle;
    }

    /** 从对象中心指向鼠标光标的夹角（屏幕空间，两侧都换算到窗口坐标）。 */
    public static function angleBetweenMouse(object:FlxObject, asDegrees:Bool = false):Float {
        if (object == null || FlxG.mouse == null) return 0;

        final camera = object.camera;
        final centerX = object.x + object.width * 0.5;
        final centerY = object.y + object.height * 0.5;

        // 两个点都走对象池，避免每次查询都 new FlxPoint；用完立即归还。
        final mouse = FlxPoint.get();
        final screen = FlxPoint.get();
        final mouseTarget = FlxG.mouse.getScreenPosition(camera, mouse);
        final mouseX = mouseTarget != null ? mouseTarget.x : 0;
        final mouseY = mouseTarget != null ? mouseTarget.y : 0;
        if (camera == null) {
            mouse.put();
            screen.put();
            return angleBetweenPoint(centerX, centerY, mouseX, mouseY, asDegrees);
        }

        camera.worldToScreen(centerX, centerY, screen);
        final angle = angleBetweenPoint(screen.x, screen.y, mouseX, mouseY, asDegrees);
        mouse.put();
        screen.put();
        return angle;
    }

    /** 速度向量对应的角度；速度为 0 或包含非有限值时返回 0。 */
    public static function angleFromVelocity(object:FlxObject, asDegrees:Bool = false):Float {
        if (object == null) return 0;

        final velocity = object.velocity;
        if (velocity == null || !Math.isFinite(velocity.x) || !Math.isFinite(velocity.y)) return 0;
        if (velocity.x == 0 && velocity.y == 0) return 0;

        final angle = Math.atan2(velocity.y, velocity.x);
        return asDegrees ? angle * RAD_TO_DEG : angle;
    }

    /**
     * 把角度（度）+ 速度换算成速度向量。
     * 角度始终按“0 度向右、顺时针为正”的度制解释；非有限输入按 0 处理。
     *
     * @param point 传入时复用该对象，否则新建
     */
    public static function velocityFromAngle(angle:Float, speed:Float, ?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();

        final safeSpeed = Math.isFinite(speed) ? speed : 0.0;
        final degrees = normalizeDegrees360(angle);

        // 常见正交方向的精确快速路径，避免 cos/sin 的 1e-16 误差。
        if (degrees == 0) return point.set(safeSpeed, 0);
        if (degrees == 90) return point.set(0, safeSpeed);
        if (degrees == 180) return point.set(-safeSpeed, 0);
        if (degrees == 270) return point.set(0, -safeSpeed);

        final radians = degrees * DEG_TO_RAD;
        return finalizePoint(point.set(Math.cos(radians) * safeSpeed, Math.sin(radians) * safeSpeed));
    }

    /** 用对象当前朝向（`angle`）换算速度向量。 */
    public static function velocityFromFacing(parent:FlxObject, speed:Float, ?point:FlxPoint):FlxPoint {
        return velocityFromAngle(parent == null ? 0 : parent.angle, speed, point);
    }

    /** 把 `(x, y)` 绕 `(pivotX, pivotY)` 顺时针旋转 `angle` 度。 */
    public static function rotatePoint(x:Float, y:Float, pivotX:Float, pivotY:Float, angle:Float,
            ?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();

        final safeX = Math.isFinite(x) ? x : 0.0;
        final safeY = Math.isFinite(y) ? y : 0.0;
        final safePivotX = Math.isFinite(pivotX) ? pivotX : 0.0;
        final safePivotY = Math.isFinite(pivotY) ? pivotY : 0.0;
        final degrees = normalizeDegrees360(angle);

        if (degrees == 0) return point.set(safeX, safeY);
        if (degrees == 90) {
            final dx = safeX - safePivotX;
            final dy = safeY - safePivotY;
            return finalizePoint(point.set(safePivotX - dy, safePivotY + dx));
        }
        if (degrees == 180) return finalizePoint(point.set(safePivotX * 2 - safeX, safePivotY * 2 - safeY));
        if (degrees == 270) {
            final dx = safeX - safePivotX;
            final dy = safeY - safePivotY;
            return finalizePoint(point.set(safePivotX + dy, safePivotY - dx));
        }

        final radians = degrees * DEG_TO_RAD;
        final sin = Math.sin(radians);
        final cos = Math.cos(radians);
        final dx = safeX - safePivotX;
        final dy = safeY - safePivotY;
        return finalizePoint(point.set(safePivotX + cos * dx - sin * dy, safePivotY + sin * dx + cos * dy));
    }

    /** 归一化到 `[0, MAX_ANGLE)`（度）；非有限值返回 0。 */
    public static function getAngleDegrees(angle:Float):Float {
        if (!Math.isFinite(angle)) return 0;

        final max = getMaxAngle();
        var result = angle % max;
        if (result < 0) result += max;
        if (result >= max || result == 0) return 0;
        return result;
    }

    /** 归一化到 `[0, 2π)`（弧度）；非有限值返回 0。 */
    public static function getAngleRadians(angle:Float):Float {
        if (!Math.isFinite(angle)) return 0;

        var result = angle % TWO_PI;
        if (result < 0) result += TWO_PI;
        if (result >= TWO_PI || result == 0) return 0;
        return result;
    }

    /** 把角度折算到 `(-MAX_ANGLE/2, MAX_ANGLE/2]`（度）：最短旋转方向用得上。 */
    public static function wrapAngleDegrees(angle:Float):Float {
        final max = getMaxAngle();
        var result = getAngleDegrees(angle);
        if (result > max * 0.5) result -= max;
        return result;
    }

    /** 把弧度折算到 `(-π, π]`。 */
    public static function wrapAngleRadians(angle:Float):Float {
        var result = getAngleRadians(angle);
        if (result > PI) result -= TWO_PI;
        return result;
    }

    /** 弧度 -> 角度；非有限/溢出结果返回 0。 */
    public static inline function asDegrees(radians:Float):Float {
        if (!Math.isFinite(radians)) return 0;
        final result = radians * RAD_TO_DEG;
        return Math.isFinite(result) ? result : 0;
    }

    /** 角度 -> 弧度；非有限/溢出结果返回 0。 */
    public static inline function asRadians(degrees:Float):Float {
        if (!Math.isFinite(degrees)) return 0;
        final result = degrees * DEG_TO_RAD;
        return Math.isFinite(result) ? result : 0;
    }

    /**
     * `angle` 是否落在从 `startAngle` **顺时针**转到 `endAngle` 的扇形内。
     * 所有参数均使用度；非有限值返回 false。
     *
     * @param inclusive true 时端点也算命中
     */
    public static function isAngleBetween(angle:Float, startAngle:Float, endAngle:Float,
            inclusive:Bool = true):Bool {
        if (!Math.isFinite(angle) || !Math.isFinite(startAngle) || !Math.isFinite(endAngle)) return false;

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

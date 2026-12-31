package gge.framework.flixel.util;

import gge.framework.flixel.FlxObject;
import gge.framework.flixel.math.FlxAngle;
import gge.framework.flixel.math.FlxPoint;

/**
 * 速度 / 加速度辅助（对应 HaxeFlixel 的 `FlxVelocity`）。
 *
 * 所有 `*Towards*` 函数都把方向归一化后写入 `object.velocity` / `object.acceleration`，
 * 并返回对应向量，便于链式使用：
 *
 * ```haxe
 * FlxVelocity.moveTowardsObject(bullet, player, 240);   // 追踪子弹
 * FlxVelocity.accelerateFromAngle(ship, 300, 90);       // 向下加速
 * ```
 */
class FlxVelocity {
    /**
     * Flixel 运动学单轴积分：加速度 -> 阻力 -> 限速。
     *
     * 与 `FlxObject.updateMotion` 使用同一套规则：有加速度时忽略阻力。
     */
    public static function computeVelocity(velocity:Float, acceleration:Float, drag:Float, max:Float,
            elapsed:Float):Float {
        if (!Math.isFinite(velocity)) velocity = 0;
        if (!Math.isFinite(acceleration)) acceleration = 0;
        if (!Math.isFinite(drag)) drag = 0;
        if (!Math.isFinite(max)) max = 0;
        // 时间步长必须非负有限；负值/NaN/Infinity 视为停滞步，只做限速不积分。
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;

        if (acceleration != 0 && elapsed > 0) {
            velocity += acceleration * elapsed;
        } else if (drag != 0 && elapsed > 0) {
            final delta = Math.abs(drag) * elapsed;
            if (velocity > 0) {
                velocity = Math.max(0, velocity - delta);
            } else if (velocity < 0) {
                velocity = Math.min(0, velocity + delta);
            }
        }

        if (max > 0) velocity = Math.max(-max, Math.min(max, velocity));
        return Math.isFinite(velocity) ? velocity : 0;
    }

    /**
     * 按角度（度）设置对象的加速度。
     *
     * @return `object.acceleration`
     */
    public static function accelerateFromAngle(object:FlxObject, speed:Float, degrees:Float,
            ?point:FlxPoint):FlxPoint {
        if (object == null) return point == null ? new FlxPoint() : point.set(0, 0);

        final safeSpeed = Math.isFinite(speed) ? speed : 0;
        final direction = FlxAngle.velocityFromAngle(degrees, safeSpeed, point);
        object.acceleration.set(direction.x, direction.y);
        return object.acceleration;
    }

    /** 朝目标对象（中心）加速；`xSpeed` / `ySpeed` 分别是两轴的最大加速度。 */
    public static function accelerateTowardsObject(object:FlxObject, target:FlxObject, xSpeed:Float,
            ySpeed:Float):FlxPoint {
        if (target == null) return object == null ? new FlxPoint() : object.acceleration;

        final point = FlxPoint.get(target.x + target.width * 0.5, target.y + target.height * 0.5);
        final result = accelerateTowardsPoint(object, point, xSpeed, ySpeed);
        point.put();
        return result;
    }

    /** 朝世界坐标点加速；`xSpeed` / `ySpeed` 分别是两轴的最大加速度。 */
    public static function accelerateTowardsPoint(object:FlxObject, target:FlxPoint, xSpeed:Float,
            ySpeed:Float):FlxPoint {
        if (object == null) return new FlxPoint();
        if (target == null) {
            object.acceleration.set(0, 0);
            return object.acceleration;
        }

        final dx = target.x - object.x;
        final dy = target.y - object.y;
        if (!Math.isFinite(dx) || !Math.isFinite(dy)) {
            object.acceleration.set(0, 0);
            return object.acceleration;
        }
        final length = Math.sqrt(dx * dx + dy * dy);
        if (!(length > 0) || !Math.isFinite(length)) {
            object.acceleration.set(0, 0);
            return object.acceleration;
        }

        final sx = Math.isFinite(xSpeed) ? xSpeed : 0;
        final sy = Math.isFinite(ySpeed) ? ySpeed : 0;
        object.acceleration.set(dx / length * sx, dy / length * sy);
        return object.acceleration;
    }

    /** 朝目标对象匀速移动（写入速度，不涉及加速度）；等同于 `moveTowardsPoint`。 */
    public static function moveTowardsObject(object:FlxObject, target:FlxObject, speed:Float,
            ?point:FlxPoint):FlxPoint {
        if (target == null) return object == null ? new FlxPoint() : object.velocity;

        final center = FlxPoint.get(target.x + target.width * 0.5, target.y + target.height * 0.5);
        final result = moveTowardsPoint(object, center, speed, point);
        center.put();
        return result;
    }

    /** 朝世界坐标点匀速移动。 */
    public static function moveTowardsPoint(object:FlxObject, target:FlxPoint, speed:Float,
            ?point:FlxPoint):FlxPoint {
        final safeSpeed = Math.isFinite(speed) ? speed : 0;
        final velocity = velocityTowardsPoint(object, target, safeSpeed, safeSpeed);
        if (point != null) point.copyFrom(velocity);
        return velocity;
    }

    /** 按角度（度）匀速移动。 */
    public static function moveTowardsAngle(object:FlxObject, speed:Float, degrees:Float,
            ?point:FlxPoint):FlxPoint {
        if (object == null) return point == null ? new FlxPoint() : point.set(0, 0);

        final safeSpeed = Math.isFinite(speed) ? speed : 0;
        final direction = FlxAngle.velocityFromAngle(degrees, safeSpeed, point);
        object.velocity.set(direction.x, direction.y);
        return object.velocity;
    }

    /** 速度朝向目标对象中心；`xSpeed` / `ySpeed` 分别是两轴的速度。 */
    public static function velocityTowardsObject(object:FlxObject, target:FlxObject, xSpeed:Float,
            ySpeed:Float):FlxPoint {
        if (target == null) return object == null ? new FlxPoint() : object.velocity;

        final center = FlxPoint.get(target.x + target.width * 0.5, target.y + target.height * 0.5);
        final result = velocityTowardsPoint(object, center, xSpeed, ySpeed);
        center.put();
        return result;
    }

    /** 速度朝向世界坐标点；`xSpeed` / `ySpeed` 分别是两轴的速度。 */
    public static function velocityTowardsPoint(object:FlxObject, target:FlxPoint, xSpeed:Float,
            ySpeed:Float):FlxPoint {
        if (object == null) return new FlxPoint();
        if (target == null) {
            object.velocity.set(0, 0);
            return object.velocity;
        }

        final dx = target.x - object.x;
        final dy = target.y - object.y;
        if (!Math.isFinite(dx) || !Math.isFinite(dy)) {
            object.velocity.set(0, 0);
            return object.velocity;
        }
        final length = Math.sqrt(dx * dx + dy * dy);
        if (!(length > 0) || !Math.isFinite(length)) {
            object.velocity.set(0, 0);
            return object.velocity;
        }

        final sx = Math.isFinite(xSpeed) ? xSpeed : 0;
        final sy = Math.isFinite(ySpeed) ? ySpeed : 0;
        object.velocity.set(dx / length * sx, dy / length * sy);
        return object.velocity;
    }
}

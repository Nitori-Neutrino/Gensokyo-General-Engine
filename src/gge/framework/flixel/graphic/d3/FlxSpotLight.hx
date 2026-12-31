package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.math.FlxVector3;

/** 聚光灯；innerAngle / outerAngle 是围绕 direction 轴的半角（度）。 */
class FlxSpotLight extends FlxPointLight {
    public var direction(default, null):FlxVector3 = new FlxVector3(0, 0, 1);
    public var innerAngle:Float = 15;
    public var outerAngle:Float = 25;
    public function new() super();

    override public function getIntensityAt(target:FlxVector3):Float {
        if (target == null || direction == null || position == null) return 0;
        final pointIntensity = super.getIntensityAt(target);
        if (pointIntensity <= 0) return 0;

        // 直接按分量计算夹角，避免每个目标分配两个临时 FlxVector3。
        if (!Math.isFinite(direction.x) || !Math.isFinite(direction.y) || !Math.isFinite(direction.z)) {
            return pointIntensity;
        }
        final axisLength = FlxMath.vectorLength3(direction.x, direction.y, direction.z);
        final dx = target.x - position.x;
        final dy = target.y - position.y;
        final dz = target.z - position.z;
        final fromLength = FlxMath.vectorLength3(dx, dy, dz);
        if (!(axisLength > 1e-12) || !(fromLength > 1e-12)) return pointIntensity;

        final cosine = (direction.x * dx + direction.y * dy + direction.z * dz) / (axisLength * fromLength);
        if (!Math.isFinite(cosine)) return 0;
        final outer = Math.isFinite(outerAngle) ? Math.max(0, Math.min(179, outerAngle)) : 179;
        final inner = Math.isFinite(innerAngle) ? Math.max(0, Math.min(outer, innerAngle)) : outer;
        final outerCos = Math.cos(outer * Math.PI / 180);
        final innerCos = Math.cos(inner * Math.PI / 180);
        if (cosine <= outerCos) return 0;
        if (cosine >= innerCos || inner == outer) return pointIntensity;
        final amount = Math.max(0, Math.min(1, (cosine - outerCos) / (innerCos - outerCos)));
        final result = pointIntensity * amount * amount * (3 - 2 * amount);
        return Math.isFinite(result) ? result : 0;
    }
}
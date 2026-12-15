package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.math.FlxVector3;

/** 聚光灯；innerAngle / outerAngle 是围绕 direction 轴的半角（度）。 */
class FlxSpotLight extends FlxPointLight {
    public var direction(default, null):FlxVector3 = new FlxVector3(0, 0, 1);
    public var innerAngle:Float = 15;
    public var outerAngle:Float = 25;
    public function new() super();

    override public function getIntensityAt(target:FlxVector3):Float {
        final pointIntensity = super.getIntensityAt(target);
        if (pointIntensity <= 0) return 0;
        final axis = direction.clone().normalize();
        final fromLight = target.clone().subtract(position).normalize();
        if (axis.length < 1e-12 || fromLight.length < 1e-12) return pointIntensity;
        final outer = Math.max(0, Math.min(179, outerAngle));
        final inner = Math.max(0, Math.min(outer, innerAngle));
        final cosine = axis.dot(fromLight);
        final outerCos = Math.cos(outer * Math.PI / 180);
        final innerCos = Math.cos(inner * Math.PI / 180);
        if (cosine <= outerCos) return 0;
        if (cosine >= innerCos || inner == outer) return pointIntensity;
        final amount = (cosine - outerCos) / (innerCos - outerCos);
        return pointIntensity * amount * amount * (3 - 2 * amount);
    }
}
package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.math.FlxVector3;

/** 点光源；range 为 0 时不设距离上限。 */
class FlxPointLight extends FlxLight3D {
    public var position(default, null):FlxVector3 = new FlxVector3();
    public var range:Float = 0;
    public var constant:Float = 1;
    public var linear:Float = 0;
    public var quadratic:Float = 0;
    public function new() super();

    override public function getIntensityAt(target:FlxVector3):Float {
        if (target == null || position == null) return 0;
        final base = super.getIntensityAt(target);
        if (base <= 0 || !position.isFinite()) return 0;
        final distance = position.distanceTo(target);
        if (!Math.isFinite(distance) || distance < 0) return 0;
        if (range > 0 && distance >= range) return 0;
        final attenuation = constant + linear * distance + quadratic * distance * distance;
        if (!Math.isFinite(attenuation)) return 0;
        final result = base / Math.max(1e-6, attenuation);
        return Math.isFinite(result) ? result : 0;
    }
}
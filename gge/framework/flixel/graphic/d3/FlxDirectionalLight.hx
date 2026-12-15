package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.math.FlxVector3;

/** 平行光；direction 表示光线传播方向。 */
class FlxDirectionalLight extends FlxLight3D {
    public var direction(default, null):FlxVector3 = new FlxVector3(0, -1, 0);
    public function new() super();
    override public function getIntensityAt(position:FlxVector3):Float return super.getIntensityAt(position);
}
package gge.framework.flixel.graphic.d3;

import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.math.FlxVector3;

/** 3D 光源基类；颜色采用 0xAARRGGBB，强度是非负线性系数。 */
class FlxLight3D extends FlxBasic {
    public var color:Int = 0xFFFFFFFF;
    public var intensity:Float = 1;

    public function new() super();

    public function getIntensityAt(position:FlxVector3):Float {
        return canUpdate && Math.isFinite(intensity) ? Math.max(0, intensity) : 0;
    }
}
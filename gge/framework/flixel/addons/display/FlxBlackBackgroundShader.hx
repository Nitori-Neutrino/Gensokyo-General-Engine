package gge.framework.flixel.addons.display;

class FlxBlackBackgroundShader {
    public var threshold:Float;
    public var softness:Float;
    public var glowColor:Int;
    public var glowStrength:Float;
    public var glowRadius:Float;

    public function new(threshold:Float = 0.02, softness:Float = 0.04, glowColor:Int = 0xFFFFFFFF,
            glowStrength:Float = 0.8, glowRadius:Float = 6) {
        this.threshold = threshold;
        this.softness = softness;
        this.glowColor = glowColor;
        this.glowStrength = glowStrength;
        this.glowRadius = glowRadius;
    }
}
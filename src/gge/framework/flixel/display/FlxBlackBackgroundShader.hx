package gge.framework.flixel.display;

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

    public function copy():FlxBlackBackgroundShader {
        return new FlxBlackBackgroundShader(threshold, softness, glowColor, glowStrength, glowRadius);
    }

    public function equals(other:FlxBlackBackgroundShader):Bool {
        return other != null && threshold == other.threshold && softness == other.softness
            && glowColor == other.glowColor && glowStrength == other.glowStrength && glowRadius == other.glowRadius;
    }

    /** 用于 Haxe 侧参数缓存键；非有限数值规范化，避免 NaN 导致缓存键失配。 */
    public function toKey():String {
        final t = Math.isFinite(threshold) ? threshold : 0.0;
        final s = Math.isFinite(softness) ? softness : 0.0;
        final g = Math.isFinite(glowStrength) ? glowStrength : 0.0;
        final r = Math.isFinite(glowRadius) ? glowRadius : 0.0;
        return 'black:' + t + ':' + s + ':' + StringTools.hex(glowColor, 8) + ':' + g + ':' + r;
    }
}
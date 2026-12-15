package gge.framework.flixel.math;

/** 可变三维向量。 */
class FlxVector3 {
    public var x:Float;
    public var y:Float;
    public var z:Float;

    public function new(x:Float = 0, y:Float = 0, z:Float = 0) {
        set(x, y, z);
    }

    public function set(x:Float, y:Float, z:Float):FlxVector3 {
        this.x = x;
        this.y = y;
        this.z = z;
        return this;
    }

    public function copyFrom(vector:FlxVector3):FlxVector3 {
        return set(vector.x, vector.y, vector.z);
    }

    public function clone():FlxVector3 {
        return new FlxVector3(x, y, z);
    }

    public function add(vector:FlxVector3):FlxVector3 {
        x += vector.x;
        y += vector.y;
        z += vector.z;
        return this;
    }

    public function subtract(vector:FlxVector3):FlxVector3 {
        x -= vector.x;
        y -= vector.y;
        z -= vector.z;
        return this;
    }

    public function scale(value:Float):FlxVector3 {
        x *= value;
        y *= value;
        z *= value;
        return this;
    }

    public function dot(vector:FlxVector3):Float {
        return x * vector.x + y * vector.y + z * vector.z;
    }

    public function cross(a:FlxVector3, b:FlxVector3):FlxVector3 {
        return set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    }

    public var length(get, never):Float;

    inline function get_length():Float {
        return Math.sqrt(x * x + y * y + z * z);
    }

    public function normalize():FlxVector3 {
        final magnitude = length;
        if (magnitude > 1e-12 && Math.isFinite(magnitude)) scale(1 / magnitude);
        return this;
    }

    public function distanceTo(vector:FlxVector3):Float {
        final dx = x - vector.x;
        final dy = y - vector.y;
        final dz = z - vector.z;
        return Math.sqrt(dx * dx + dy * dy + dz * dz);
    }

    public function toString():String {
        return '($x, $y, $z)';
    }
}
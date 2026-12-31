package gge.framework.flixel.tween;

/**
 * 常用缓动函数（对应 HaxeFlixel 的 `FlxEase`）。
 *
 * 所有函数都接受 0..1 的进度并返回 0..1 的插值系数：
 *
 * ```haxe
 * FlxTween.tween(sprite, {x: 600}, 2, {ease: FlxEase.quadOut});
 * ```
 */
class FlxEase {
    static var PI2:Float = Math.PI / 2;

    static var EL:Float = 2 * Math.PI / 0.45;
    static var B1:Float = 1 / 2.75;
    static var B2:Float = 2 / 2.75;
    static var B3:Float = 1.5 / 2.75;
    static var B4:Float = 2.5 / 2.75;
    static var B5:Float = 2.25 / 2.75;
    static var B6:Float = 2.625 / 2.75;
    static var ELASTIC_AMPLITUDE:Float = 1;
    static var ELASTIC_PERIOD:Float = 0.4;

    /**
     * 把输入进度限制到 [0, 1]。
     *
     * NaN 按 0 处理；+Infinity / -Infinity 分别按 1 / 0 处理，保证所有缓动函数
     * 在边界与非法输入下仍返回有限值；`back` / `elastic` 的输出过冲不受影响。
     */
    public static inline function clamp01(t:Float):Float {
        if (!Math.isFinite(t)) return t > 0 ? 1 : 0;
        if (t <= 0) return 0;
        if (t >= 1) return 1;
        return t;
    }

    public static inline function linear(t:Float):Float {
        return clamp01(t);
    }

    // ------------------------------------------------------------ quad

    public static inline function quadIn(t:Float):Float {
        final x = clamp01(t);
        return x * x;
    }

    public static inline function quadOut(t:Float):Float {
        final x = clamp01(t);
        return -x * (x - 2);
    }

    public static inline function quadInOut(t:Float):Float {
        final x = clamp01(t);
        return x <= 0.5 ? x * x * 2 : 1 - 2 * (1 - x) * (1 - x);
    }

    // ------------------------------------------------------------ cube

    public static inline function cubeIn(t:Float):Float {
        final x = clamp01(t);
        return x * x * x;
    }

    public static inline function cubeOut(t:Float):Float {
        final x = clamp01(t);
        return 1 - (1 - x) * (1 - x) * (1 - x);
    }

    public static inline function cubeInOut(t:Float):Float {
        final x = clamp01(t);
        return x <= 0.5 ? 4 * x * x * x : 1 - 4 * (1 - x) * (1 - x) * (1 - x);
    }

    // ------------------------------------------------------------ quart

    public static inline function quartIn(t:Float):Float {
        final x = clamp01(t);
        return x * x * x * x;
    }

    public static inline function quartOut(t:Float):Float {
        final x = clamp01(t);
        final y = 1 - x;
        return 1 - y * y * y * y;
    }

    public static inline function quartInOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0.5) return 8 * x * x * x * x;
        final y = 1 - x;
        return 1 - 8 * y * y * y * y;
    }

    // ------------------------------------------------------------ quint

    public static inline function quintIn(t:Float):Float {
        final x = clamp01(t);
        return x * x * x * x * x;
    }

    public static inline function quintOut(t:Float):Float {
        final x = clamp01(t);
        final y = 1 - x;
        return 1 - y * y * y * y * y;
    }

    public static inline function quintInOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0.5) {
            final y = x * 2;
            return y * y * y * y * y / 2;
        }
        final y = (1 - x) * 2;
        return 1 - y * y * y * y * y / 2;
    }

    // ------------------------------------------------------------ smooth step

    public static inline function smoothStepIn(t:Float):Float {
        final x = clamp01(t);
        return 2 * smoothStepInOut(x / 2);
    }

    public static inline function smoothStepOut(t:Float):Float {
        final x = clamp01(t);
        return 2 * smoothStepInOut(x / 2 + 0.5) - 1;
    }

    public static inline function smoothStepInOut(t:Float):Float {
        final x = clamp01(t);
        return x * x * (x * -2 + 3);
    }

    public static inline function smootherStepIn(t:Float):Float {
        final x = clamp01(t);
        return 2 * smootherStepInOut(x / 2);
    }

    public static inline function smootherStepOut(t:Float):Float {
        final x = clamp01(t);
        return 2 * smootherStepInOut(x / 2 + 0.5) - 1;
    }

    public static inline function smootherStepInOut(t:Float):Float {
        final x = clamp01(t);
        return x * x * x * (x * (x * 6 - 15) + 10);
    }

    // ------------------------------------------------------------ sine

    public static inline function sineIn(t:Float):Float {
        final x = clamp01(t);
        return -Math.cos(PI2 * x) + 1;
    }

    public static inline function sineOut(t:Float):Float {
        final x = clamp01(t);
        return Math.sin(PI2 * x);
    }

    public static inline function sineInOut(t:Float):Float {
        final x = clamp01(t);
        return -Math.cos(Math.PI * x) / 2 + 0.5;
    }

    // ------------------------------------------------------------ bounce

    public static function bounceIn(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return 1 - bounceOut(1 - x);
    }

    public static function bounceOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        if (x < B1) return 7.5625 * x * x;
        if (x < B2) return 7.5625 * (x - B3) * (x - B3) + 0.75;
        if (x < B4) return 7.5625 * (x - B5) * (x - B5) + 0.9375;
        return 7.5625 * (x - B6) * (x - B6) + 0.984375;
    }

    public static function bounceInOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return x < 0.5 ? (1 - bounceOut(1 - 2 * x)) / 2 : (1 + bounceOut(2 * x - 1)) / 2;
    }

    // ------------------------------------------------------------ circ

    public static inline function circIn(t:Float):Float {
        final x = clamp01(t);
        return -(Math.sqrt(Math.max(0, 1 - x * x)) - 1);
    }

    public static inline function circOut(t:Float):Float {
        final x = clamp01(t);
        return Math.sqrt(Math.max(0, 1 - (x - 1) * (x - 1)));
    }

    public static function circInOut(t:Float):Float {
        final x = clamp01(t);
        return x <= 0.5
            ? (Math.sqrt(Math.max(0, 1 - x * x * 4)) - 1) / -2
            : (Math.sqrt(Math.max(0, 1 - (x * 2 - 2) * (x * 2 - 2))) + 1) / 2;
    }

    // ------------------------------------------------------------ expo

    public static inline function expoIn(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return Math.pow(2, 10 * (x - 1));
    }

    public static inline function expoOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return -Math.pow(2, -10 * x) + 1;
    }

    public static function expoInOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return x < 0.5 ? Math.pow(2, 10 * (x * 2 - 1)) / 2 : (-Math.pow(2, -10 * (x * 2 - 1)) + 2) / 2;
    }

    // ------------------------------------------------------------ back

    public static inline function backIn(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return x * x * (2.70158 * x - 1.70158);
    }

    public static inline function backOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        final y = x - 1;
        return 1 - y * y * (-2.70158 * y - 1.70158);
    }

    public static function backInOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        var y = x * 2;
        if (y < 1) return y * y * (2.70158 * y - 1.70158) / 2;
        y -= 1;
        final z = y - 1;
        return (1 - z * z * (-2.70158 * z - 1.70158)) / 2 + 0.5;
    }

    // ------------------------------------------------------------ elastic

    static inline function elasticAngle(t:Float):Float {
        return (t - (ELASTIC_PERIOD / (2 * Math.PI) * Math.asin(1 / ELASTIC_AMPLITUDE)))
            * (2 * Math.PI) / ELASTIC_PERIOD;
    }

    public static inline function elasticIn(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        final y = x - 1;
        return -(ELASTIC_AMPLITUDE * Math.pow(2, 10 * y) * Math.sin(elasticAngle(y)));
    }

    public static inline function elasticOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        return ELASTIC_AMPLITUDE * Math.pow(2, -10 * x) * Math.sin(elasticAngle(x)) + 1;
    }

    public static function elasticInOut(t:Float):Float {
        final x = clamp01(t);
        if (x <= 0) return 0;
        if (x >= 1) return 1;
        if (x < 0.5) {
            final y = x - 0.5;
            return -0.5 * (Math.pow(2, 10 * y)
                * Math.sin((y - (ELASTIC_PERIOD / 4)) * (2 * Math.PI) / ELASTIC_PERIOD));
        }
        final y = x - 0.5;
        return Math.pow(2, -10 * y)
            * Math.sin((y - (ELASTIC_PERIOD / 4)) * (2 * Math.PI) / ELASTIC_PERIOD) * 0.5 + 1;
    }
}

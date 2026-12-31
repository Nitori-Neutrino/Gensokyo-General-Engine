package gge.framework.flixel.text;

using StringTools;

/**
 * 文本描边样式（对应 HaxeFlixel 的 `FlxTextBorderStyle`）。
 *
 * HaxeFlixel 里是普通枚举（含带参数的 `SHADOW_XY`），这里用 enum abstract 表示，
 * 这样 Psych 里裸写的 `SHADOW` / `OUTLINE` / `OUTLINE_FAST` / `NONE` 都能解析。
 *
 * 样式同时负责生成描边偏移表（`fillOffsets` / `getOffsets`），供 `FlxText`
 * 把同一布局的全部描边偏移作为一个批次提交，避免在绘制路径中重复计算偏移。
 */
enum abstract FlxTextBorderStyle(Int) from Int to Int {
    /** 不描边。 */
    var NONE = 0;

    /** 单方向阴影（偏移见 `FlxText.shadowOffset`）。 */
    var SHADOW = 1;

    /** 8 方向描边，偏移量为 `borderSize`。 */
    var OUTLINE = 2;

    /** 4 方向描边（上下左右），比 `OUTLINE` 便宜。 */
    var OUTLINE_FAST = 3;

    static inline var kCount:Int = 4;

    /** 数值是否合法（0..3）。 */
    public static inline function isValid(value:Int):Bool {
        return value >= 0 && value < kCount;
    }

    /** 非法数值回退到 NONE。 */
    public static function normalize(value:Int):FlxTextBorderStyle {
        return isValid(value) ? cast value : NONE;
    }

    /** 该样式需要绘制的方向数（用于诊断与批量描边预算；不受 `borderSize` 影响）。 */
    public var directionCount(get, never):Int;

    inline function get_directionCount():Int {
        final value:Int = this;
        if (value == SHADOW) return 1;
        if (value == OUTLINE) return 8;
        if (value == OUTLINE_FAST) return 4;
        return 0;
    }

    /**
     * 按当前样式生成需要的绘制偏移（清空 `out` 后按 dx, dy 成对写入），返回方向数。
     *
     * - `NONE`：返回 0；
     * - `SHADOW`：写入 `shadowOffsetX/Y`（不受 `borderSize` 影响）；
     * - `OUTLINE` / `OUTLINE_FAST`：`borderSize` 非有限或 <= 0 时不产生偏移，否则写入 8 / 4 个方向。
     */
    public function fillOffsets(borderSize:Float, shadowOffsetX:Float = 1, shadowOffsetY:Float = 1,
            ?out:Array<Float>):Int {
        if (out == null) return offsetCount(borderSize);
        out.resize(0);

        final value:Int = this;
        if (value == NONE) return 0;

        if (value == SHADOW) {
            out.push(Math.isFinite(shadowOffsetX) ? shadowOffsetX : 0);
            out.push(Math.isFinite(shadowOffsetY) ? shadowOffsetY : 0);
            return 1;
        }

        if (value != OUTLINE && value != OUTLINE_FAST) return 0;
        if (!Math.isFinite(borderSize) || borderSize <= 0) return 0;

        if (value == OUTLINE_FAST) {
            out.push(0);
            out.push(-borderSize);
            out.push(-borderSize);
            out.push(0);
            out.push(borderSize);
            out.push(0);
            out.push(0);
            out.push(borderSize);
            return 4;
        }

        // 8 方向：与旧实现相同的 dy=-1..1、dx=-1..1（跳过中心）顺序。
        var dy = -1;
        while (dy <= 1) {
            var dx = -1;
            while (dx <= 1) {
                if (dx != 0 || dy != 0) {
                    out.push(dx * borderSize);
                    out.push(dy * borderSize);
                }
                dx++;
            }
            dy++;
        }
        return 8;
    }

    /** `fillOffsets` 的返回数组版本；可传入 `out` 复用数组避免分配。 */
    public static function getOffsets(style:FlxTextBorderStyle, borderSize:Float, shadowOffsetX:Float = 1,
            shadowOffsetY:Float = 1, ?out:Array<Float>):Array<Float> {
        if (out == null) out = [];
        style.fillOffsets(borderSize, shadowOffsetX, shadowOffsetY, out);
        return out;
    }

    /** 指定 `borderSize` 下实际会绘制的批次数（每批次 1 个偏移对）。 */
    public function offsetCount(borderSize:Float):Int {
        final value:Int = this;
        if (value == NONE) return 0;
        if (value == SHADOW) return 1;
        if (!Math.isFinite(borderSize) || borderSize <= 0) return 0;
        if (value == OUTLINE_FAST) return 4;
        if (value == OUTLINE) return 8;
        return 0;
    }

    /** 解析描边样式名称；null 或无法识别时回退 NONE。 */
    public static function fromString(border:String):FlxTextBorderStyle {
        if (border == null) return NONE;
        return switch (border.toLowerCase().trim()) {
            case 'shadow': SHADOW;
            case 'outline': OUTLINE;
            case 'outline_fast', 'outline-fast', 'outlinefast': OUTLINE_FAST;
            case 'none', '': NONE;
            default: NONE;
        };
    }

    /** 规范的小写名称（`none` / `shadow` / `outline` / `outline_fast`）。 */
    public function toString():String {
        return switch (cast this : Int) {
            case 1: 'shadow';
            case 2: 'outline';
            case 3: 'outline_fast';
            default: 'none';
        };
    }
}

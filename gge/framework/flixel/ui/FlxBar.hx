package gge.framework.flixel.ui;

import gge.framework.flixel.FlxSprite;

/**
 * 进度条（对应 flixel-addons 的 `FlxBar`）。
 *
 * 只实现 Psych Engine 用到的子集：纯色填充、范围映射、跟踪父对象的某个数值字段。
 * 填充方向常量见 `flixel.ui.FlxBar.FlxBarFillDirection`。
 */
class FlxBar extends FlxSprite {
    public static inline var LEFT_TO_RIGHT:Int = 0;
    public static inline var RIGHT_TO_LEFT:Int = 1;
    public static inline var TOP_TO_BOTTOM:Int = 2;
    public static inline var BOTTOM_TO_TOP:Int = 3;

    /** 0 表示不量化，否则把百分比吸附到 1/numDivisions 的整数倍。 */
    public var numDivisions(default, set):Int = 0;

    public var min:Float = 0;
    public var max:Float = 100;
    /** 最近一次从父对象读到的值。 */
    public var value:Float = 0;

    public var fillColor(default, null):Int = 0xFFFFFFFF;
    public var emptyColor(default, null):Int = 0xFF000000;

    var direction:Int;
    var barWidth:Int;
    var barHeight:Int;
    var parentRef:Dynamic;
    var parentVariable:String = '';

    public function new(X:Float = 0, Y:Float = 0, Direction:Int = LEFT_TO_RIGHT, Width:Float = 100, Height:Float = 10,
            ?ParentRef:Dynamic, ?Variable:String = '', Min:Float = 0, Max:Float = 100) {
        super(X, Y);

        direction = Direction;
        barWidth = Std.int(Math.max(1, Width));
        barHeight = Std.int(Math.max(1, Height));
        parentRef = ParentRef;
        parentVariable = Variable == null ? '' : Variable;
        min = Min;
        max = Max;

        createFilledBar(0xFFFFFFFF, 0xFF000000);
    }

    inline function set_numDivisions(value:Int):Int {
        numDivisions = value < 0 ? 0 : value;
        redraw();
        return numDivisions;
    }

    /** 0..1 的填充比例（跟踪父对象时实时读取）。 */
    public var percent(get, never):Float;

    function get_percent():Float {
        if (parentRef == null || parentVariable.length == 0) return 0;

        final raw:Dynamic = Reflect.getProperty(parentRef, parentVariable);
        if (raw == null || !Std.isOfType(raw, Float) && !Std.isOfType(raw, Int)) return 0;
        value = raw;

        final span = max - min;
        if (span <= 0 || !Math.isFinite(span)) return 0;

        final ratio = (value - min) / span;
        if (Math.isNaN(ratio)) return 1;
        return Math.min(1, Math.max(0, ratio));
    }

    /** 重新生成底图并立即按当前比例绘制。 */
    public function createFilledBar(FillColor:Int, EmptyColor:Int, ?ShowBorder:Bool = false):Void {
        fillColor = FillColor;
        emptyColor = EmptyColor;

        makeGraphic(barWidth, barHeight, EmptyColor);
        redraw();
    }

    public function setRange(Min:Float, Max:Float):Void {
        min = Min;
        max = Max;
        redraw();
    }

    public function setParent(ParentRef:Dynamic, Variable:String):Void {
        parentRef = ParentRef;
        parentVariable = Variable == null ? '' : Variable;
        redraw();
    }

    public function updateBar():Void {
        redraw();
    }

    function redraw():Void {
        if (barWidth <= 0 || barHeight <= 0) return;

        final pixels = this.pixels;
        if (pixels == null) return;

        pixels.fillRect(0, 0, pixels.width, pixels.height, emptyColor & 0xFF, (emptyColor >>> 8) & 0xFF,
            (emptyColor >>> 16) & 0xFF, (emptyColor >>> 24) & 0xFF);

        var ratio = percent;
        if (numDivisions > 0) ratio = Math.floor(ratio * numDivisions) / numDivisions;
        ratio = Math.min(1, Math.max(0, ratio));

        final length = Std.int(Math.round((direction == TOP_TO_BOTTOM || direction == BOTTOM_TO_TOP ? barHeight : barWidth) * ratio));
        if (length > 0) {
            final rectX = if (direction == RIGHT_TO_LEFT) {
                barWidth - length;
            } else if (direction == TOP_TO_BOTTOM) {
                0;
            } else if (direction == BOTTOM_TO_TOP) {
                0;
            } else {
                0;
            }
            final rectY = direction == BOTTOM_TO_TOP ? barHeight - length : 0;
            final rectWidth = direction == TOP_TO_BOTTOM || direction == BOTTOM_TO_TOP ? barWidth : length;
            final rectHeight = direction == TOP_TO_BOTTOM || direction == BOTTOM_TO_TOP ? length : barHeight;
            pixels.fillRect(rectX, rectY, rectWidth, rectHeight, fillColor & 0xFF, (fillColor >>> 8) & 0xFF,
                (fillColor >>> 16) & 0xFF, (fillColor >>> 24) & 0xFF);
        }

        refreshTexture();
    }

    override public function update(elapsed:Float):Void {
        super.update(elapsed);
        redraw();
    }
}
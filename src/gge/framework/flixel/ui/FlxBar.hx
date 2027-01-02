package gge.framework.flixel.ui;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphic.FlxGraphic;

/**
 * 进度条（对应 flixel-addons 的 `FlxBar`）。
 *
 * 只实现 Psych Engine 用到的子集：纯色填充、范围映射、跟踪父对象的某个数值字段。
 * 填充方向常量见 `flixel.ui.FlxBar.FlxBarFillDirection`。
 *
 * 数值变化时只重绘发生变化的条带，不重复创建位图/纹理；数值与像素结果均未变化时
 * 不触发写时复制和纹理重新绑定。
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

    /**
     * 当前数值。跟踪父对象时由父对象字段同步；未跟踪父对象时可直接赋值，
     * 变化后立即按当前范围重绘。保留原始数值（范围映射时再夹取到 0..1）。
     */
    public var value(default, set):Float = 0;

    public var fillColor(default, null):Int = 0xFFFFFFFF;
    public var emptyColor(default, null):Int = 0xFF000000;

    var direction:Int;
    var barWidth:Int;
    var barHeight:Int;
    var parentRef:Dynamic;
    var parentVariable:String = '';
    var lastDrawnRatio:Float = Math.NaN;

    // 上一次成功绘制后的像素状态，用于只更新差异条带和跳过无变化重绘。
    var _lastDrawnLength:Int = -1;
    var _lastDrawnFillColor:Int = 0;
    var _lastDrawnEmptyColor:Int = 0;
    var _lastDrawnDirection:Int = -1;
    var _canvasReady:Bool = false;
    var _suppressValueRedraw:Bool = false;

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

    inline function set_numDivisions(newValue:Int):Int {
        final sanitized = newValue < 0 ? 0 : newValue;
        if (numDivisions == sanitized) return numDivisions;
        numDivisions = sanitized;
        if (_canvasReady) redraw(false);
        return numDivisions;
    }

    function set_value(newValue:Float):Float {
        if (value == newValue) return value;
        value = newValue;
        if (_canvasReady && !_suppressValueRedraw) redraw(false);
        return value;
    }

    /** 0..1 的填充比例（跟踪父对象时实时读取，否则使用当前 `value`）。 */
    public var percent(get, never):Float;

    function get_percent():Float {
        if (parentRef != null && parentVariable.length > 0) {
            final raw:Dynamic = Reflect.getProperty(parentRef, parentVariable);
            if (raw == null || !Std.isOfType(raw, Float) && !Std.isOfType(raw, Int)) return 0;

            final previousSuppress = _suppressValueRedraw;
            _suppressValueRedraw = true;
            value = cast raw;
            _suppressValueRedraw = previousSuppress;
        }

        final span = max - min;
        if (!(span > 0) || !Math.isFinite(span)) return 0;

        final ratio = (value - min) / span;
        if (Math.isNaN(ratio)) return 1;
        if (!Math.isFinite(ratio)) return ratio > 0 ? 1 : 0;
        return Math.min(1, Math.max(0, ratio));
    }

    /**
     * 重新设置颜色并立即按当前比例绘制。
     *
     * 尺寸不变时复用已有位图；颜色未变化且画布有效时不做任何重建或重绘。
     */
    public function createFilledBar(FillColor:Int, EmptyColor:Int, ?ShowBorder:Bool = false):Void {
        final colorsChanged = fillColor != FillColor || emptyColor != EmptyColor;
        fillColor = FillColor;
        emptyColor = EmptyColor;

        final currentPixels = this.pixels;
        if (!_canvasReady || currentPixels == null || !currentPixels.isValid || currentPixels.width != barWidth
            || currentPixels.height != barHeight) {
            _canvasReady = false;
            ensureCanvas();
            return;
        }

        if (colorsChanged) redraw(false);
    }

    public function setRange(Min:Float, Max:Float):Void {
        if (min == Min && max == Max) return;
        min = Min;
        max = Max;
        redraw(false);
    }

    public function setParent(ParentRef:Dynamic, Variable:String):Void {
        parentRef = ParentRef;
        parentVariable = Variable == null ? '' : Variable;
        redraw(false);
    }

    public function updateBar():Void {
        redraw(false);
    }

    inline function computeLength(ratio:Float):Int {
        final size = direction == TOP_TO_BOTTOM || direction == BOTTOM_TO_TOP ? barHeight : barWidth;
        final raw = Math.round(size * ratio);
        if (!Math.isFinite(raw)) return 0;
        final length = Std.int(raw);
        return length < 0 ? 0 : (length > size ? size : length);
    }

    inline function fillRectColor(target:BitmapData, x:Int, y:Int, width:Int, height:Int, color:Int):Void {
        if (width <= 0 || height <= 0) return;
        target.fillRect(x, y, width, height, color & 0xFF, (color >>> 8) & 0xFF, (color >>> 16) & 0xFF,
            (color >>> 24) & 0xFF);
    }

    function paintFull(target:BitmapData, length:Int):Void {
        fillRectColor(target, 0, 0, barWidth, barHeight, emptyColor);
        paintFillRect(target, length);
    }

    function paintFillRect(target:BitmapData, length:Int):Void {
        if (length <= 0) return;
        if (direction == RIGHT_TO_LEFT) {
            fillRectColor(target, barWidth - length, 0, length, barHeight, fillColor);
        } else if (direction == TOP_TO_BOTTOM) {
            fillRectColor(target, 0, 0, barWidth, length, fillColor);
        } else if (direction == BOTTOM_TO_TOP) {
            fillRectColor(target, 0, barHeight - length, barWidth, length, fillColor);
        } else {
            fillRectColor(target, 0, 0, length, barHeight, fillColor);
        }
    }

    /** 等比变化时只更新旧长度与新长度之间的差异条带。 */
    function paintDelta(target:BitmapData, oldLength:Int, newLength:Int):Void {
        if (oldLength == newLength) return;
        final filling = newLength > oldLength;
        final color = filling ? fillColor : emptyColor;
        final start = filling ? oldLength : newLength;
        final span = filling ? newLength - oldLength : oldLength - newLength;
        if (span <= 0) return;

        if (direction == RIGHT_TO_LEFT) {
            final edge = filling ? newLength : oldLength;
            fillRectColor(target, barWidth - edge, 0, span, barHeight, color);
        } else if (direction == TOP_TO_BOTTOM) {
            fillRectColor(target, 0, start, barWidth, span, color);
        } else if (direction == BOTTOM_TO_TOP) {
            final edge = filling ? newLength : oldLength;
            fillRectColor(target, 0, barHeight - edge, barWidth, span, color);
        } else {
            fillRectColor(target, start, 0, span, barHeight, color);
        }
    }

    /**
     * 创建并绑定初始画布。
     *
     * 先在未共享的新位图上完成首帧绘制再绑定纹理，避免 makeGraphic 后再写入触发
     * 一次多余的写时复制和纹理重绑；后续数值变化复用同一张位图。
     */
    function ensureCanvas():Bool {
        final bitmap = BitmapData.create(barWidth, barHeight);
        if (bitmap == null || !bitmap.isValid) return false;

        final previousSuppress = _suppressValueRedraw;
        _suppressValueRedraw = true;
        var ratio = 0.0;
        try {
            ratio = percent;
            if (numDivisions > 0) ratio = Math.floor(ratio * numDivisions) / numDivisions;
            ratio = Math.min(1, Math.max(0, ratio));
            if (!Math.isFinite(ratio)) ratio = 0;
        } catch (error:Dynamic) {
            _suppressValueRedraw = previousSuppress;
            bitmap.destroy();
            throw error;
        }
        _suppressValueRedraw = previousSuppress;

        final length = computeLength(ratio);
        paintFull(bitmap, length);

        final graphic = FlxGraphic.fromBitmapData(bitmap, true);
        if (graphic == null) {
            bitmap.destroy();
            return false;
        }
        loadGraphic(graphic, false, 0, 0);

        lastDrawnRatio = ratio;
        _lastDrawnLength = length;
        _lastDrawnFillColor = fillColor;
        _lastDrawnEmptyColor = emptyColor;
        _lastDrawnDirection = direction;
        _canvasReady = true;
        return true;
    }

    function redraw(force:Bool = false):Void {
        if (!_canvasReady || barWidth <= 0 || barHeight <= 0) return;

        final pixels = this.pixels;
        if (pixels == null || !pixels.isValid) return;

        final previousSuppress = _suppressValueRedraw;
        _suppressValueRedraw = true;
        var ratio = 0.0;
        try {
            ratio = percent;
            if (numDivisions > 0) ratio = Math.floor(ratio * numDivisions) / numDivisions;
            ratio = Math.min(1, Math.max(0, ratio));
            if (!Math.isFinite(ratio)) ratio = 0;
        } catch (error:Dynamic) {
            _suppressValueRedraw = previousSuppress;
            throw error;
        }
        _suppressValueRedraw = previousSuppress;

        final length = computeLength(ratio);
        final first = !Math.isFinite(lastDrawnRatio) || _lastDrawnLength < 0;
        final colorChanged = fillColor != _lastDrawnFillColor || emptyColor != _lastDrawnEmptyColor;
        final directionChanged = direction != _lastDrawnDirection;
        final fullRepaint = force || first || colorChanged || directionChanged;

        if (!fullRepaint && length == _lastDrawnLength) {
            // 比例可能变了但像素长度未变（例如极窄条或量化吸附），像素内容相同，跳过写入。
            lastDrawnRatio = ratio;
            return;
        }

        if (fullRepaint) {
            paintFull(pixels, length);
        } else {
            paintDelta(pixels, _lastDrawnLength, length);
        }

        lastDrawnRatio = ratio;
        _lastDrawnLength = length;
        _lastDrawnFillColor = fillColor;
        _lastDrawnEmptyColor = emptyColor;
        _lastDrawnDirection = direction;
        refreshTexture();
    }

    override public function update(elapsed:Float):Void {
        super.update(elapsed);
        redraw(false);
    }
}
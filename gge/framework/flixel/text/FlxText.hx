package gge.framework.flixel.text;

import gge.engine.graphic.TextFormat;
import gge.engine.graphic.TextLayout;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.addons.display.FlxGradientShader;
import gge.framework.flixel.math.FlxPoint;

/**
 * Flixel 风格文本（对应 HaxeFlixel 的 `FlxText`）。
 *
 * 继承自 `FlxSprite`，因此 `scale` / `offset` / `scrollFactor` / `alpha` / `flipX` / `flipY`
 * 等成员与精灵一致（Psych Engine 会把文本当作精灵来缩放 / 翻转）。
 *
 * 文字使用 DirectWrite 绘制；`FlxText` 会在内部缓存：
 * - `TextFormat`（字体 / 字号 / 对齐 / 换行 / 粗细变化时才重新获取）；
 * - 颜色画刷（文字色与描边色各自缓存）；
 * - `TextLayout`（文字内容 / 布局尺寸变化时才重建，避免每帧 UTF-8 转换与
 *   DirectWrite 布局创建）。
 *
 * 绘制本身是**延迟**的：`draw()` 只把布局排入 `FlxG` 的帧队列，精灵批次提交后
 * 统一绘制，因此连续文本只会产生一次 D2D 提交。需要严格层级时可在文本前
 * 手动调用 `FlxG.flushSpriteBatch()`。
 *
 * ```haxe
 * final label = new FlxText(8, 8, 200, 'Hello G2E', 16);
 * label.setFormat(null, 16, 0xFFFFFFFF, CENTER, OUTLINE, 0xFF000000);
 * label.borderSize = 2;
 * add(label);
 * ```
 *
 * 注意：
 * - `fieldWidth` 是布局宽度（0 表示用整个窗口宽度，只有对齐会受影响）；
 * - `autoSize` 打开时 `width` / `height` 会按文字尺寸估算回填；
 * - `addFormat()` 的区间格式只记录不生效（DirectWrite 后端按整段文本格式化）。
 */
class FlxText extends FlxSprite {
    public static inline var DEFAULT_FONT:String = 'Consolas';
    public static inline var DEFAULT_SIZE:Float = 12;

    /** 文本内容。 */
    public var text(default, set):String = '';

    /**
     * 字体族名。Psych 传进来的是字体**文件路径**（例如 `assets/fonts/vcr.ttf`），
     * DirectWrite 只认族名，因此这里会把路径归一成裸名再交给引擎（找不到时回退到默认字体）。
     */
    public var font(default, set):String = DEFAULT_FONT;

    /** 字号（像素）。 */
    public var size(default, set):Float = DEFAULT_SIZE;

    /** 对齐方式；`fieldWidth` 为 0 时按整个窗口宽度对齐。 */
    public var alignment(default, set):FlxTextAlign = FlxTextAlign.LEFT;

    /** 粗体（映射到 DirectWrite 字重 700）。 */
    public var bold(default, set):Bool = false;

    /** 斜体（映射到 DirectWrite `ITALIC`）。 */
    public var italic(default, set):Bool = false;

    /** 下划线（仅记录：当前后端不支持下划线）。 */
    public var underline(default, set):Bool = false;

    /** 字距（仅记录：当前后端不支持字距调整）。 */
    public var letterSpacing(default, set):Float = 0;

    /** 描边样式。 */
    public var borderStyle(default, set):FlxTextBorderStyle = FlxTextBorderStyle.NONE;

    /** 描边 / 阴影颜色（0xAARRGGBB）。 */
    public var borderColor(default, set):Int = 0xFF000000;

    /** 描边偏移量（像素）。 */
    public var borderSize(default, set):Float = 1;

    /** 描边采样密度（仅记录：当前后端按 8 / 4 方向固定采样）。 */
    public var borderQuality(default, set):Float = 1;

    /** `SHADOW` 样式的阴影偏移（默认 `(1, 1)`）。 */
    public var shadowOffset(default, null):FlxPoint;

    /** 布局宽度；0 表示「整窗宽」（对齐会按整窗宽生效）。 */
    public var fieldWidth(default, set):Float = 0;

    /** 布局高度；0 表示自动。 */
    public var fieldHeight(default, set):Float = 0;

    /** 自动按文字内容回填 `width` / `height`。 */
    public var autoSize(default, set):Bool = true;

    /** 自动换行（映射到 DirectWrite `DWRITE_WORD_WRAPPING`）。 */
    public var wordWrap(default, set):Bool = true;

    /** 多行（仅记录；换行由 `wordWrap` 与文本里的 `\n` 决定）。 */
    public var multiline:Bool = true;

    /**
    * 供文本编辑器风格代码使用的兼容对象
     * （`PsychUIInputText` 会读 `scrollH` / `textWidth`、调 `setSelection()`）。
     */
    public var textField(default, null):Dynamic;

    // ------------------------------------------------------------ 缓存

    var cachedFormat:TextFormat;
    var cachedFormatFont:String = null;
    var cachedFormatSize:Float = -1;
    var cachedFormatAlignment:Int = -2;
    var cachedFormatWrap:Bool = false;
    var cachedFormatWeight:Int = -1;
    var cachedFormatStyle:Int = -1;

    var cachedBrush:cpp.UInt64 = 0;
    var cachedBrushColor:Int = 0;
    var cachedBorderBrush:cpp.UInt64 = 0;
    var cachedBorderBrushColor:Int = 0;

    var layout:TextLayout;
    var layoutText:String = null;
    var layoutFormat:cpp.UInt64 = 0;
    var layoutMaxWidth:Float = -1;
    var layoutMaxHeight:Float = -1;
    var cacheGeneration:Int = -1;

    /** 描边偏移（成对的 dx / dy），按样式与粗细缓存。 */
    final borderOffsets:Array<Float> = [];
    var borderOffsetsStyle:Int = -1;
    var borderOffsetsSize:Float = -1;

    /** 区间格式（只记录：`clearFormats()` / `removeFormat()` 需要保持对象身份）。 */
    public final formats:Array<FlxTextFormat> = [];

    public function new(x:Float = 0, y:Float = 0, ?fieldWidth:Float = 0, ?text:String = '', ?size:Float = DEFAULT_SIZE) {
        super(x, y);

        shadowOffset = new FlxPoint(1, 1);

        this.fieldWidth = fieldWidth;
        this.text = text != null ? text : '';
        this.size = size;
    }

    // ------------------------------------------------------------ 属性

    function set_text(value:String):String {
        text = value == null ? '' : value;
        return text;
    }

    function set_font(value:String):String {
        font = normalizeFontName(value);
        return font;
    }

    function set_size(value:Float):Float {
        size = value > 0 ? value : DEFAULT_SIZE;
        return size;
    }

    function set_alignment(value:FlxTextAlign):FlxTextAlign {
        alignment = value;
        return alignment;
    }

    function set_bold(value:Bool):Bool {
        bold = value;
        return bold;
    }

    function set_italic(value:Bool):Bool {
        italic = value;
        return italic;
    }

    function set_underline(value:Bool):Bool {
        underline = value;
        return underline;
    }

    function set_letterSpacing(value:Float):Float {
        letterSpacing = value;
        return letterSpacing;
    }

    function set_borderStyle(value:FlxTextBorderStyle):FlxTextBorderStyle {
        borderStyle = value;
        return borderStyle;
    }

    function set_borderColor(value:Int):Int {
        borderColor = value;
        return borderColor;
    }

    function set_borderSize(value:Float):Float {
        borderSize = value < 0 ? 0 : value;
        return borderSize;
    }

    function set_borderQuality(value:Float):Float {
        borderQuality = value;
        return borderQuality;
    }

    function set_fieldWidth(value:Float):Float {
        fieldWidth = value > 0 ? value : 0;
        return fieldWidth;
    }

    function set_fieldHeight(value:Float):Float {
        fieldHeight = value > 0 ? value : 0;
        return fieldHeight;
    }

    function set_autoSize(value:Bool):Bool {
        autoSize = value;
        return autoSize;
    }

    function set_wordWrap(value:Bool):Bool {
        wordWrap = value;
        return wordWrap;
    }

    /** 按字符数估算的文本尺寸。 */
    public var textWidth(get, never):Float;
    public var textHeight(get, never):Float;

    inline function get_textWidth():Float {
        if (text == null || text.length == 0) return 0;
        var maximumLineLength = 0;
        var lineLength = 0;
        for (index in 0...text.length) {
            if (text.charCodeAt(index) == 10) {
                maximumLineLength = Std.int(Math.max(maximumLineLength, lineLength));
                lineLength = 0;
            } else {
                lineLength++;
            }
        }
        maximumLineLength = Std.int(Math.max(maximumLineLength, lineLength));
        return maximumLineLength * size * 0.6;
    }

    inline function get_textHeight():Float {
        if (text == null || text.length == 0) return 0;
        var lines = 1;
        for (index in 0...text.length) if (text.charCodeAt(index) == 10) lines++;
        return lines * size * 1.2;
    }

    /**
     * 一次性设置常用格式（对应 HaxeFlixel 的 `setFormat()`）。
     *
     * `Alignment` / `BorderStyle` 传 null 表示保持不变。
     */
    public function setFormat(?Font:String, Size:Float = 8, Color:Int = 0xFFFFFFFF, ?Alignment:FlxTextAlign, ?BorderStyle:FlxTextBorderStyle,
            BorderColor:Int = 0xFF000000):Void {
        if (Font != null) font = Font;
        if (Size > 0) size = Size;
        color = Color;
        if (Alignment != null) alignment = Alignment;
        if (BorderStyle != null) borderStyle = BorderStyle;
        borderColor = BorderColor;
    }

    /** 记录一段区间格式（当前后端不参与绘制，仅为兼容调用方）。 */
    public function addFormat(Format:FlxTextFormat, Start:Int = -1, End:Int = -1):Bool {
        if (Format == null) return false;

        formats.push(Format);
        return true;
    }

    /** 移除区间格式；不传参数时清空全部。 */
    public function removeFormat(?Format:FlxTextFormat):Void {
        if (Format == null) {
            clearFormats();
            return;
        }

        var index = formats.length - 1;
        while (index >= 0) {
            if (formats[index] == Format) formats.splice(index, 1);
            index--;
        }
    }

    public function clearFormats():Void {
        formats.resize(0);
    }

    // ------------------------------------------------------------ 绘制

    override public function draw():Void {
        if (!canDraw || text == null || text.length == 0) return;

        final renderer = FlxG.renderer;
        if (renderer == null || FlxG.rendererHandle.toInt() == 0) return;

        // 全局文字资源被释放过（例如窗口重建）：丢弃旧的格式 / 画刷 / 布局。
        if (cacheGeneration != FlxG.textResourceGeneration) resetTextCache();

        final format = ensureFormat();
        if (format == null) return;

        final brush = ensureBrush();
        if (brush.toInt() == 0) return;

        final left = x;
        final top = y;
        // 布局尺寸只由 fieldWidth / 窗口尺寸决定，与 x / y 无关：
        // 移动中的文本不会因为位置变化而销毁并重建 DirectWrite 布局。
        final maxWidth = fieldWidth > 0 ? fieldWidth : Math.max(1, FlxG.width);
        final maxHeight = fieldHeight > 0 ? fieldHeight : Math.max(size * 2, FlxG.height);

        if (layout == null || layoutText != text || layoutFormat != format.handle || layoutMaxWidth != maxWidth
            || layoutMaxHeight != maxHeight) {
            rebuildLayout(renderer, format, maxWidth, maxHeight);
        }

        updateMetrics();

        if (layout == null) {
            // 极端情况下布局创建失败：退回直接绘制（保持与旧实现一致的可见性）。
            FlxG.flushSpriteBatch();
            renderer.drawText(text, format, brush, left, top, left + maxWidth, top + maxHeight);
            return;
        }

        drawBorder(left, top);
        if (Std.isOfType(shader, FlxGradientShader)) {
            final gradient:FlxGradientShader = cast shader;
            FlxG.queueTextLayout(layout, brush, left, top,
                tintGradientColor(gradient.bottomColor), tintGradientColor(gradient.topColor), true);
        } else {
            FlxG.queueTextLayout(layout, brush, left, top);
        }
    }

    /** 描边 / 阴影先入队，主文字后入队，保证描边垫在下面。 */
    function drawBorder(left:Float, top:Float):Void {
        if (borderStyle == FlxTextBorderStyle.NONE) return;

        final brush = ensureBorderBrush();
        if (brush.toInt() == 0) return;

        if (borderStyle == FlxTextBorderStyle.SHADOW) {
            final dx = shadowOffset == null ? 1 : shadowOffset.x;
            final dy = shadowOffset == null ? 1 : shadowOffset.y;
            FlxG.queueTextLayout(layout, brush, left + dx, top + dy);
            return;
        }

        updateBorderOffsets();
        var index = 0;
        while (index < borderOffsets.length) {
            FlxG.queueTextLayout(layout, brush, left + borderOffsets[index], top + borderOffsets[index + 1]);
            index += 2;
        }
    }

    /**
     * 按文字尺寸回填命中框。
     *
    * DirectWrite 布局没有暴露度量接口，这里用字符数估算，保证 `width` / `height` 有合理值。
     */
    function updateMetrics():Void {
        if (!autoSize) return;

        final measuredWidth = fieldWidth > 0 ? fieldWidth : textWidth;
        final measuredHeight = fieldHeight > 0 ? fieldHeight : textHeight;
        if (measuredWidth > 0 && Math.abs(width - measuredWidth) > 0.01) width = measuredWidth;
        if (measuredHeight > 0 && Math.abs(height - measuredHeight) > 0.01) height = measuredHeight;
    }

    function rebuildLayout(renderer:gge.engine.graphic.Renderer, format:TextFormat, maxWidth:Float, maxHeight:Float):Void {
        if (layout != null) {
            FlxG.unregisterTextLayout(layout);
            layout.destroy();
            layout = null;
        }

        layout = renderer.createTextLayout(text, format, maxWidth, maxHeight);
        if (layout == null) return;

        FlxG.registerTextLayout(layout);
        layoutText = text;
        layoutFormat = format.handle;
        layoutMaxWidth = maxWidth;
        layoutMaxHeight = maxHeight;
    }

    function ensureFormat():TextFormat {
        final alignmentValue:Int = alignment;
        final weight = bold ? 700 : 400;
        final style = italic ? 2 : 0;

        if (cachedFormat == null || cachedFormatFont != font || cachedFormatSize != size || cachedFormatAlignment != alignmentValue
            || cachedFormatWrap != wordWrap || cachedFormatWeight != weight || cachedFormatStyle != style) {
            cachedFormat = FlxG.acquireTextFormat(font, size, alignmentValue, wordWrap, weight, style);
            cachedFormatFont = font;
            cachedFormatSize = size;
            cachedFormatAlignment = alignmentValue;
            cachedFormatWrap = wordWrap;
            cachedFormatWeight = weight;
            cachedFormatStyle = style;
        }

        return cachedFormat;
    }

    function ensureBrush():cpp.UInt64 {
        final effective = applyAlpha(color);
        if (cachedBrush.toInt() == 0 || cachedBrushColor != effective) {
            cachedBrush = FlxG.acquireTextBrush(effective);
            cachedBrushColor = effective;
        }

        return cachedBrush;
    }

    function ensureBorderBrush():cpp.UInt64 {
        final effective = applyAlpha(borderColor);
        if (cachedBorderBrush.toInt() == 0 || cachedBorderBrushColor != effective) {
            cachedBorderBrush = FlxG.acquireTextBrush(effective);
            cachedBorderBrushColor = effective;
        }

        return cachedBorderBrush;
    }

    /** 把对象透明度乘进画刷颜色（划刷按颜色缓存，所以透明度变化会换一支画刷）。 */
    inline function applyAlpha(baseColor:Int):Int {
        final value = alpha;
        if (value >= 1) return baseColor;

        final sourceAlpha = (baseColor >>> 24) & 0xFF;
        final scaled = Std.int(Math.max(0, Math.min(255, sourceAlpha * (value <= 0 ? 0 : value))));
        return (baseColor & 0x00FFFFFF) | (scaled << 24);
    }

    inline function tintGradientColor(gradientColor:Int):Int {
        final textColor = color;
        final red = Std.int((((gradientColor >> 16) & 0xFF) * ((textColor >> 16) & 0xFF) + 127) / 255);
        final green = Std.int((((gradientColor >> 8) & 0xFF) * ((textColor >> 8) & 0xFF) + 127) / 255);
        final blue = Std.int(((gradientColor & 0xFF) * (textColor & 0xFF) + 127) / 255);
        final alpha = Std.int((((gradientColor >>> 24) & 0xFF) * ((textColor >>> 24) & 0xFF) + 127) / 255);
        final scaledAlpha = Std.int(Math.max(0, Math.min(255, alpha * (this.alpha <= 0 ? 0 : this.alpha))));
        return (scaledAlpha << 24) | (red << 16) | (green << 8) | blue;
    }

    function updateBorderOffsets():Void {
        final styleValue:Int = borderStyle;
        if (borderOffsetsStyle == styleValue && borderOffsetsSize == borderSize) return;

        borderOffsets.resize(0);
        borderOffsetsStyle = styleValue;
        borderOffsetsSize = borderSize;

        final step = borderSize;
        if (step <= 0) return;

        if (styleValue == FlxTextBorderStyle.OUTLINE_FAST) {
            addBorderOffset(0, -step);
            addBorderOffset(-step, 0);
            addBorderOffset(step, 0);
            addBorderOffset(0, step);
            return;
        }

        var dy = -1;
        while (dy <= 1) {
            var dx = -1;
            while (dx <= 1) {
                if (dx != 0 || dy != 0) addBorderOffset(dx * step, dy * step);
                dx++;
            }
            dy++;
        }
    }

    inline function addBorderOffset(dx:Float, dy:Float):Void {
        borderOffsets.push(dx);
        borderOffsets.push(dy);
    }

    /**
     * 把 `assets/fonts/vcr.ttf` 之类的路径归一成族名。
     *
     * DirectWrite 的 `CreateTextFormat` 只接受族名；这里取文件名（去扩展名、把 `-` / `_`
     * 换成空格），找不到同名系统字体时 DirectWrite 会回退到默认字体。
     */
    static function normalizeFontName(value:String):String {
        if (value == null || value.length == 0) return DEFAULT_FONT;

        var name = value;
        final slash = Std.int(Math.max(name.lastIndexOf('/'), name.lastIndexOf('\\')));
        if (slash >= 0 && slash + 1 < name.length) name = name.substr(slash + 1);

        final dot = name.lastIndexOf('.');
        if (dot > 0) name = name.substr(0, dot);

        if (name.length == 0) return DEFAULT_FONT;
        return name;
    }

    function resetTextCache():Void {
        if (layout != null) {
            FlxG.unregisterTextLayout(layout);
            layout.destroy();
            layout = null;
        }

        cachedFormat = null;
        cachedBrush = 0;
        cachedBorderBrush = 0;
        layoutText = null;
        cacheGeneration = FlxG.textResourceGeneration;
    }

    override public function destroy():Void {
        if (destroyed) return;

        resetTextCache();
        formats.resize(0);
        textField = null;

        super.destroy();
    }
}

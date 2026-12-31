package gge.framework.flixel.text;

import gge.engine.graphic.TextFormat;
import gge.engine.graphic.TextLayout;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.display.FlxGradientShader;
import gge.framework.flixel.math.FlxMatrix;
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

    /** 字体缺失时的回退族名顺序（共享读取；可在启动时改写）。 */
    public static var fallbackFonts:Array<String> = [DEFAULT_FONT, 'Segoe UI', 'Arial', 'Microsoft YaHei', 'SimSun', 'Tahoma'];

    /** 全局共享 TextLayout 缓存命中次数（供诊断/测试）。 */
    public static var sharedLayoutCacheHits(default, null):Int = 0;

    /** 全局共享 TextLayout 缓存未命中次数（供诊断/测试）。 */
    public static var sharedLayoutCacheMisses(default, null):Int = 0;

    /** 字体回退解析命中次数（累计）。 */
    public static var fontFallbackCount(default, null):Int = 0;

    static final SHARED_LAYOUT_CACHE_CAPACITY:Int = 64;
    static var sharedLayoutEntries:Array<SharedTextLayoutEntry> = [];
    static var sharedLayoutGeneration:Int = -1;
    static var sharedLayoutStamp:Int = 0;
    static var normalizedFontNames:Map<String,String>;
    static var fontResolutionCache:Map<String,String>;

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
    var textFieldCompat:FlxTextFieldCompat;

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
    var layoutKey:String = null;
    var layoutText:String = null;
    var layoutFormat:cpp.UInt64 = 0;
    var layoutMaxWidth:Float = -1;
    var layoutMaxHeight:Float = -1;
    var cacheGeneration:Int = -1;

    /**
     * 布局脏标记：文本/字体/字号/对齐/换行/布局尺寸变化时置 true，
     * 下一次 `draw()` 才重建 DirectWrite `TextLayout`（多次修改只重建一次）。
     */
    public var layoutDirty(default, null):Bool = true;

    /** 最近一次解析出的实际字体族（缺失时可能是回退字体）。 */
    var _resolvedFont:String = null;
    var _fontFallbackUsed:Bool = false;

    /** 本地 `TextFormat` 重建次数（FlxG 缓存命中也算本地首次获取）。 */
    public var formatRebuildCount(default, null):Int = 0;

    /** 本文本对象重新获取/构建 TextLayout 的次数。 */
    public var layoutRebuildCount(default, null):Int = 0;

    /** 文本度量扫描次数（用于验证 text/size 不变时缓存命中）。 */
    public var metricsComputeCount(default, null):Int = 0;

    /** `layoutDirty` 的可读别名。 */
    public var isLayoutDirty(get, never):Bool;

    inline function get_isLayoutDirty():Bool {
        return layoutDirty;
    }

    /** 当前实际使用的字体族；尚未解析时为 null。 */
    public var resolvedFont(get, never):String;

    /** 最近一次格式解析是否使用了回退字体。 */
    public var fontFallbackUsed(get, never):Bool;

    /** 当前缓存的 `TextFormat`（只读诊断）。 */
    public var cachedTextFormat(get, never):TextFormat;

    /** 当前持有的 `TextLayout`（只读诊断）。 */
    public var cachedLayout(get, never):TextLayout;

    /** 估算行数（支持 `\n` / `\r\n` / `\r`）。 */
    public var textLineCount(get, never):Int;

    // 文本尺寸估算缓存：text / size 不变时不再每帧扫描字符串。
    var metricsText:String = null;
    var metricsSize:Float = -1;
    var metricsWidth:Float = 0;
    var metricsHeight:Float = 0;
    var metricsLines:Int = 1;
    var metricsValid:Bool = false;

    // 缩放 / 旋转 / 翻转路径复用的局部变换矩阵与完整「局部 → 相机 → 信箱」矩阵。
    var localDrawMatrix:FlxMatrix = new FlxMatrix();
    var transformedDrawMatrix:FlxMatrix = new FlxMatrix();

    /** 描边偏移（成对的 dx / dy），按样式与粗细缓存。 */
    final borderOffsets:Array<Float> = [];
    var borderOffsetsStyle:Int = -1;
    var borderOffsetsSize:Float = -1;
    var borderOffsetsShadowX:Float = 0;
    var borderOffsetsShadowY:Float = 0;

    /** 区间格式（只记录：`clearFormats()` / `removeFormat()` 需要保持对象身份）。 */
    public final formats:Array<FlxTextFormat> = [];

    /** 与 `formats` 一一对应的区间起止下标（-1 输入会规范化为整段范围）。 */
    public final formatStarts:Array<Int> = [];
    public final formatEnds:Array<Int> = [];

    public function new(x:Float = 0, y:Float = 0, ?fieldWidth:Float = 0, ?text:String = '', ?size:Float = DEFAULT_SIZE) {
        super(x, y);

        shadowOffset = new FlxPoint(1, 1);
        textFieldCompat = new FlxTextFieldCompat(this);
        textField = textFieldCompat;

        this.fieldWidth = fieldWidth;
        this.text = text != null ? text : '';
        this.size = size;
    }

    // ------------------------------------------------------------ 属性

    function set_text(value:String):String {
        final normalized = value == null ? '' : value;
        if (normalized == text) return text;
        text = normalized;
        // 内容变化不立即创建 Native TextLayout：只置脏，下一次 draw() 再重建。
        metricsValid = false;
        layoutDirty = true;
        return text;
    }

    function set_font(value:String):String {
        final normalized = normalizeFontName(value);
        if (normalized != font) {
            font = normalized;
            layoutDirty = true;
        }
        return font;
    }

    function set_size(value:Float):Float {
        final normalized = Math.isFinite(value) && value > 0 ? value : DEFAULT_SIZE;
        if (normalized != size) {
            size = normalized;
            metricsValid = false;
            layoutDirty = true;
        }
        return size;
    }

    function set_alignment(value:FlxTextAlign):FlxTextAlign {
        final raw:Int = value;
        final normalized = FlxTextAlign.normalize(raw);
        if (normalized != alignment) {
            alignment = normalized;
            layoutDirty = true;
        }
        return alignment;
    }

    function set_bold(value:Bool):Bool {
        if (bold != value) {
            bold = value;
            layoutDirty = true;
        }
        return bold;
    }

    function set_italic(value:Bool):Bool {
        if (italic != value) {
            italic = value;
            layoutDirty = true;
        }
        return italic;
    }

    function set_underline(value:Bool):Bool {
        underline = value;
        return underline;
    }

    function set_letterSpacing(value:Float):Float {
        letterSpacing = Math.isFinite(value) ? value : 0;
        return letterSpacing;
    }

    function set_borderStyle(value:FlxTextBorderStyle):FlxTextBorderStyle {
        final raw:Int = value;
        borderStyle = FlxTextBorderStyle.normalize(raw);
        return borderStyle;
    }

    function set_borderColor(value:Int):Int {
        borderColor = value;
        return borderColor;
    }

    function set_borderSize(value:Float):Float {
        borderSize = Math.isFinite(value) && value > 0 ? value : 0;
        return borderSize;
    }

    function set_borderQuality(value:Float):Float {
        borderQuality = Math.isFinite(value) && value > 0 ? value : 0;
        return borderQuality;
    }

    function set_fieldWidth(value:Float):Float {
        final normalized = Math.isFinite(value) && value > 0 ? value : 0;
        if (normalized != fieldWidth) {
            fieldWidth = normalized;
            layoutDirty = true;
        }
        return fieldWidth;
    }

    function set_fieldHeight(value:Float):Float {
        final normalized = Math.isFinite(value) && value > 0 ? value : 0;
        if (normalized != fieldHeight) {
            fieldHeight = normalized;
            layoutDirty = true;
        }
        return fieldHeight;
    }

    function set_autoSize(value:Bool):Bool {
        autoSize = value;
        return autoSize;
    }

    function set_wordWrap(value:Bool):Bool {
        if (wordWrap != value) {
            wordWrap = value;
            layoutDirty = true;
        }
        return wordWrap;
    }

    /** 手动标记布局失效：下次 `draw()` 会重新构建/获取共享 TextLayout。 */
    public function invalidateLayout():Void {
        layoutDirty = true;
    }

    /** 按 Unicode 文本内容估算的文本尺寸（Latin 0.6em、宽字符 1.0em，组合字符不占宽）。 */
    public var textWidth(get, never):Float;
    public var textHeight(get, never):Float;

    inline function get_resolvedFont():String {
        return _resolvedFont;
    }

    inline function get_fontFallbackUsed():Bool {
        return _fontFallbackUsed;
    }

    inline function get_cachedTextFormat():TextFormat {
        return cachedFormat;
    }

    inline function get_cachedLayout():TextLayout {
        return layout;
    }

    inline function get_textLineCount():Int {
        ensureMetrics();
        return metricsLines;
    }

    function ensureMetrics():Void {
        if (metricsValid && metricsSize == size && metricsText == text) return;
        metricsValid = true;
        metricsSize = size;
        metricsText = text;
        metricsComputeCount++;

        if (text == null || text.length == 0) {
            metricsWidth = 0;
            metricsHeight = 0;
            metricsLines = 1;
            syncTextFieldMetrics();
            return;
        }

        var maximumWidth = 0.0;
        var lineWidth = 0.0;
        var lines = 1;
        final bytes = haxe.io.Bytes.ofString(text);
        final total = bytes.length;
        var index = 0;

        while (index < total) {
            final first = bytes.get(index);
            var codePoint = first;
            var extra = 0;

            if (first < 0x80) {
                extra = 0;
            } else if ((first & 0xE0) == 0xC0) {
                codePoint = first & 0x1F;
                extra = 1;
            } else if ((first & 0xF0) == 0xE0) {
                codePoint = first & 0x0F;
                extra = 2;
            } else if ((first & 0xF8) == 0xF0) {
                codePoint = first & 0x07;
                extra = 3;
            } else {
                codePoint = 0xFFFD;
                extra = 0;
            }

            if (extra > 0 && index + extra >= total) {
                // 截断的 UTF-8 序列：按替换字符处理，避免越界。
                index++;
                lineWidth += size * 0.6;
                continue;
            }

            var valid = true;
            if (extra > 0) {
                var offset = 1;
                while (offset <= extra) {
                    final next = bytes.get(index + offset);
                    if ((next & 0xC0) != 0x80) {
                        valid = false;
                        break;
                    }
                    codePoint = (codePoint << 6) | (next & 0x3F);
                    offset++;
                }
            }
            if (!valid) {
                index++;
                lineWidth += size * 0.6;
                continue;
            }
            index += extra + 1;

            if (codePoint == 13) {
                // CR / CRLF 统一视为一次换行。
                if (index < total && bytes.get(index) == 10) index++;
                if (lineWidth > maximumWidth) maximumWidth = lineWidth;
                lineWidth = 0;
                lines++;
            } else if (codePoint == 10) {
                if (lineWidth > maximumWidth) maximumWidth = lineWidth;
                lineWidth = 0;
                lines++;
            } else if (codePoint == 9) {
                final tabWidth = size * 0.6 * 4;
                if (tabWidth > 0) lineWidth = (Math.floor(lineWidth / tabWidth) + 1) * tabWidth;
            } else if (!isZeroWidthCodePoint(codePoint)) {
                lineWidth += size * codePointWidthFactor(codePoint);
            }
        }

        if (lineWidth > maximumWidth) maximumWidth = lineWidth;
        metricsWidth = maximumWidth;
        metricsHeight = lines * size * 1.2;
        metricsLines = lines;
        syncTextFieldMetrics();
    }

    inline function syncTextFieldMetrics():Void {
        if (textFieldCompat != null) textFieldCompat.updateMetrics(metricsLines, metricsWidth, metricsHeight);
    }

    inline function get_textWidth():Float {
        ensureMetrics();
        return metricsWidth;
    }

    inline function get_textHeight():Float {
        ensureMetrics();
        return metricsHeight;
    }

    /** 组合符号 / 方向控制符 / 变体选择符等零宽码点。 */
    static inline function isZeroWidthCodePoint(codePoint:Int):Bool {
        if (codePoint >= 0x0300 && codePoint <= 0x036F) return true;
        if (codePoint >= 0x1AB0 && codePoint <= 0x1AFF) return true;
        if (codePoint >= 0x1DC0 && codePoint <= 0x1DFF) return true;
        if (codePoint >= 0x200B && codePoint <= 0x200F) return true;
        if (codePoint >= 0x202A && codePoint <= 0x202E) return true;
        if (codePoint >= 0x2060 && codePoint <= 0x206F) return true;
        if (codePoint >= 0x20D0 && codePoint <= 0x20FF) return true;
        if (codePoint >= 0xFE00 && codePoint <= 0xFE0F) return true;
        if (codePoint >= 0xFE20 && codePoint <= 0xFE2F) return true;
        if (codePoint == 0xFEFF) return true;
        return false;
    }

    /** 东亚宽字符 / Emoji 粗略宽度因子；其余按 0.6em。 */
    static function codePointWidthFactor(codePoint:Int):Float {
        if (codePoint >= 0x1100
            && (codePoint <= 0x115F
                || codePoint == 0x2329 || codePoint == 0x232A
                || (codePoint >= 0x2E80 && codePoint <= 0xA4CF && codePoint != 0x303F)
                || (codePoint >= 0xAC00 && codePoint <= 0xD7A3)
                || (codePoint >= 0xF900 && codePoint <= 0xFAFF)
                || (codePoint >= 0xFE10 && codePoint <= 0xFE19)
                || (codePoint >= 0xFE30 && codePoint <= 0xFE6F)
                || (codePoint >= 0xFF00 && codePoint <= 0xFF60)
                || (codePoint >= 0xFFE0 && codePoint <= 0xFFE6)
                || (codePoint >= 0x1F300 && codePoint <= 0x1FAFF)
                || (codePoint >= 0x20000 && codePoint <= 0x3FFFD))) {
            return 1.0;
        }
        return 0.6;
    }

    /** 获取第 `lineIndex` 行文本（兼容 `textField` 只读接口；支持 LF / CRLF / CR）。 */
    public function getLineText(lineIndex:Int):String {
        if (lineIndex < 0 || text == null || text.length == 0) return '';
        final bytes = haxe.io.Bytes.ofString(text);
        final total = bytes.length;
        var currentLine = 0;
        var start = 0;
        var index = 0;
        while (index < total) {
            final byte = bytes.get(index);
            if (byte == 13 || byte == 10) {
                if (currentLine == lineIndex) return bytes.getString(start, index - start);
                currentLine++;
                if (byte == 13 && index + 1 < total && bytes.get(index + 1) == 10) index++;
                start = index + 1;
            }
            index++;
        }
        if (currentLine == lineIndex) return bytes.getString(start, total - start);
        return '';
    }

    public function getLineLength(lineIndex:Int):Int {
        return getLineText(lineIndex).length;
    }

    public function getLineStartOffset(lineIndex:Int):Int {
        if (lineIndex <= 0 || text == null) return 0;
        var currentLine = 0;
        var index = 0;
        while (index < text.length) {
            final code = text.charCodeAt(index);
            if (code == 13 || code == 10) {
                if (code == 13 && index + 1 < text.length && text.charCodeAt(index + 1) == 10) index++;
                currentLine++;
                if (currentLine == lineIndex) return index + 1;
            }
            index++;
        }
        return text.length;
    }

    public function getLineIndexAtPoint(x:Float, y:Float):Int {
        final lineHeight = Math.max(1, size * 1.2);
        final estimated = Std.int((y < 0 ? 0 : y) / lineHeight);
        final lineCount = textLineCount;
        final lastLine = lineCount > 1 ? lineCount - 1 : 0;
        return estimated > lastLine ? lastLine : estimated;
    }

    /** 当前共享 TextLayout 缓存条目数。 */
    public static function getSharedLayoutCacheSize():Int {
        return sharedLayoutEntries == null ? 0 : sharedLayoutEntries.length;
    }

    /** 清空共享 TextLayout 缓存并释放其中布局（正在使用的会被重新创建）。 */
    public static function clearSharedLayoutCache():Int {
        if (sharedLayoutEntries == null) return 0;
        final count = sharedLayoutEntries.length;
        for (entry in sharedLayoutEntries) {
            if (entry != null && entry.layout != null) {
                FlxG.unregisterTextLayout(entry.layout);
                entry.layout.destroy();
                entry.layout = null;
            }
        }
        sharedLayoutEntries.resize(0);
        return count;
    }

    /** 清零全局共享布局/字体回退统计。 */
    public static function resetSharedTextCacheStats():Void {
        sharedLayoutCacheHits = 0;
        sharedLayoutCacheMisses = 0;
        fontFallbackCount = 0;
    }

    /** 清除字体规范化/回退解析缓存（例如运行期安装新字体后调用）。 */
    public static function clearFontCaches():Void {
        normalizedFontNames = null;
        fontResolutionCache = null;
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

    /**
     * 记录一段区间格式（当前 DirectWrite 后端仍按整段格式绘制，区间只做规范化与
     * 兼容记录）。起止下标会被裁剪到当前文本长度；End 为负表示文本末尾。
     */
    public function addFormat(Format:FlxTextFormat, Start:Int = -1, End:Int = -1):Bool {
        if (Format == null) return false;

        final sourceLength = text == null ? 0 : text.length;
        var rangeStart = Start < 0 ? 0 : Start;
        var rangeEnd = End < 0 ? sourceLength : End;
        if (rangeStart > sourceLength) rangeStart = sourceLength;
        if (rangeEnd > sourceLength) rangeEnd = sourceLength;
        if (rangeEnd < rangeStart) {
            final swap = rangeStart;
            rangeStart = rangeEnd;
            rangeEnd = swap;
        }

        formats.push(Format);
        formatStarts.push(rangeStart);
        formatEnds.push(rangeEnd);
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
            if (formats[index] == Format) {
                formats.splice(index, 1);
                if (index < formatStarts.length) formatStarts.splice(index, 1);
                if (index < formatEnds.length) formatEnds.splice(index, 1);
            }
            index--;
        }
    }

    public function clearFormats():Void {
        formats.resize(0);
        formatStarts.resize(0);
        formatEnds.resize(0);
    }

    // ------------------------------------------------------------ 绘制

    override public function draw():Void {
        if (!canDraw) return;
        if (text == null || text.length == 0) {
            releaseLayoutReference();
            layoutDirty = false;
            return;
        }

        final renderer = FlxG.renderer;
        if (renderer == null || FlxG.rendererHandle.toInt() == 0) return;

        // 全局文字资源被释放过（例如窗口重建）：丢弃旧的格式 / 画刷 / 布局。
        if (cacheGeneration != FlxG.textResourceGeneration) resetTextCache();

        final format = ensureFormat();
        if (format == null) return;

        final brush = ensureBrush();
        if (brush.toInt() == 0) return;

        // 与 FlxSprite 一致：offset 把绘制位置往左上移动；
        // scrollFactor < 1 的文本固定在屏幕上，不随相机滚动。
        var left = x - offset.x;
        var top = y - offset.y;
        final cam = camera;
        if (cam != null) {
            if (scrollFactor.x != 1) left += (1 - scrollFactor.x) * cam.scroll.x;
            if (scrollFactor.y != 1) top += (1 - scrollFactor.y) * cam.scroll.y;
        }

        // 布局尺寸只由 fieldWidth / 窗口尺寸决定，与 x / y 无关：
        // 移动中的文本不会因为位置变化而销毁并重建 DirectWrite 布局。
        final maxWidth = fieldWidth > 0 ? fieldWidth : Math.max(1, FlxG.width);
        final maxHeight = fieldHeight > 0 ? fieldHeight : Math.max(size * 2, FlxG.height);

        if (layoutDirty || layout == null || !layout.isValid || layout.handle.toInt() == 0 || layoutText != text
            || layoutFormat != format.handle || layoutMaxWidth != maxWidth || layoutMaxHeight != maxHeight) {
            rebuildLayout(renderer, format, maxWidth, maxHeight);
        }

        updateMetrics();

        if (layout == null) {
            // 极端情况下布局创建失败：保持脏标记以便下次 draw 重试，并退回直接绘制。
            layoutDirty = true;
            FlxG.flushSpriteBatch();
            renderer.drawText(text, format, brush, left, top, left + maxWidth, top + maxHeight);
            return;
        }

        final absScaleX = Math.abs(scale.x) < 1e-4 ? 1e-4 : Math.abs(scale.x);
        final absScaleY = Math.abs(scale.y) < 1e-4 ? 1e-4 : Math.abs(scale.y);
        final flipXEffective = flipX != (scale.x < 0);
        final flipYEffective = flipY != (scale.y < 0);
        final needsMatrix = absScaleX != 1 || absScaleY != 1 || angle != 0 || flipXEffective || flipYEffective;

        if (!needsMatrix) {
            drawBorder(left, top);
            if (Std.isOfType(shader, FlxGradientShader)) {
                final gradient:FlxGradientShader = cast shader;
                FlxG.queueTextLayout(layout, brush, left, top,
                    tintGradientColor(gradient.bottomColor), tintGradientColor(gradient.topColor), true);
            } else {
                FlxG.queueTextLayout(layout, brush, left, top);
            }
            return;
        }

        if (cam == null) {
            drawBorder(left, top);
            FlxG.queueTextLayout(layout, brush, left, top);
            return;
        }

        // 缩放 / 翻转 / 旋转：计算完整「局部 → 相机 → 信箱」矩阵后延迟入队，
        // 帧末一次批量 ABI 调用统一绘制；不再逐文本 flush 精灵批次或来回设置相机变换。
        final matrix = localDrawMatrix;
        final ox = origin.x;
        final oy = origin.y;
        final sx = flipXEffective ? -absScaleX : absScaleX;
        final sy = flipYEffective ? -absScaleY : absScaleY;
        matrix.identity();
        matrix.translate(-ox, -oy);
        matrix.scale(sx, sy);
        if (angle != 0) matrix.rotate(angle * Math.PI / 180);
        matrix.translate(ox + left, oy + top);
        cam.composeLocalTransform(matrix, transformedDrawMatrix);

        // 描边 / 阴影：全部偏移与主文字共享同一矩阵，仍按偏移顺序排在主文字之前。
        if (borderStyle != FlxTextBorderStyle.NONE) {
            final borderBrush = ensureBorderBrush();
            if (borderBrush.toInt() != 0) {
                updateBorderOffsets();
                if (borderOffsets.length > 0) {
                    FlxG.queueTextLayoutOffsets(layout, borderBrush, 0, 0, borderOffsets,
                        transformedDrawMatrix);
                }
            }
        }
        if (Std.isOfType(shader, FlxGradientShader)) {
            final gradient:FlxGradientShader = cast shader;
            FlxG.queueTextLayout(layout, brush, 0, 0,
                tintGradientColor(gradient.bottomColor), tintGradientColor(gradient.topColor), true,
                transformedDrawMatrix);
        } else {
            FlxG.queueTextLayout(layout, brush, 0, 0, 0, 0, false, transformedDrawMatrix);
        }
    }

    /** 描边 / 阴影先入队（整批偏移一次入队），主文字后入队，保证描边垫在下面。 */
    function drawBorder(left:Float, top:Float):Void {
        if (borderStyle == FlxTextBorderStyle.NONE) return;

        final brush = ensureBorderBrush();
        if (brush.toInt() == 0) return;

        updateBorderOffsets();
        if (borderOffsets.length == 0) return;
        FlxG.queueTextLayoutOffsets(layout, brush, left, top, borderOffsets);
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
        releaseLayoutReference();
        layoutRebuildCount++;
        layoutDirty = true;
        ensureSharedLayoutGeneration();
        final key = makeSharedLayoutKey(format, text, maxWidth, maxHeight);
        final acquired = acquireSharedLayout(renderer, key, text, format, maxWidth, maxHeight);
        layoutText = null;
        layoutFormat = 0;
        layoutMaxWidth = -1;
        layoutMaxHeight = -1;
        if (acquired == null) return;

        layout = acquired;
        layoutKey = key;
        layoutText = text;
        layoutFormat = format.handle;
        layoutMaxWidth = maxWidth;
        layoutMaxHeight = maxHeight;
        layoutDirty = false;
    }

    /** 释放本文本对象对共享布局的引用（布局本身由共享缓存/LRU 管理）。 */
    function releaseLayoutReference():Void {
        if (layout == null) {
            layoutKey = null;
            return;
        }

        ensureSharedLayoutGeneration();
        if (layoutKey != null && sharedLayoutEntries != null) {
            for (entry in sharedLayoutEntries) {
                if (entry != null && entry.key == layoutKey && entry.layout == layout) {
                    if (entry.refs > 0) entry.refs--;
                    entry.stamp = ++sharedLayoutStamp;
                    break;
                }
            }
        }
        layout = null;
        layoutKey = null;
    }

    static function ensureSharedLayoutGeneration():Void {
        final generation = FlxG.textResourceGeneration;
        if (sharedLayoutGeneration == generation) return;
        // FlxG.releaseTextResources 已先销毁所有 liveTextLayouts，这里只需丢弃旧键。
        sharedLayoutGeneration = generation;
        if (sharedLayoutEntries != null) sharedLayoutEntries.resize(0);
    }

    static function makeSharedLayoutKey(format:TextFormat, source:String, maxWidth:Float, maxHeight:Float):String {
        final textKey = source == null ? '' : source;
        return FlxG.textResourceGeneration + '|' + format.handle.toInt() + '|' + maxWidth + '|' + maxHeight + '|' + textKey;
    }

    static function acquireSharedLayout(renderer:gge.engine.graphic.Renderer, key:String, source:String, format:TextFormat,
            maxWidth:Float, maxHeight:Float):TextLayout {
        ensureSharedLayoutGeneration();
        if (sharedLayoutEntries == null) sharedLayoutEntries = [];

        var index = 0;
        while (index < sharedLayoutEntries.length) {
            final entry = sharedLayoutEntries[index];
            if (entry != null && entry.key == key) {
                if (entry.layout != null && entry.layout.isValid && entry.layout.handle.toInt() != 0) {
                    entry.refs++;
                    entry.stamp = ++sharedLayoutStamp;
                    sharedLayoutCacheHits++;
                    return entry.layout;
                }
                if (entry.layout != null) {
                    FlxG.unregisterTextLayout(entry.layout);
                    entry.layout.destroy();
                }
                sharedLayoutEntries.splice(index, 1);
                continue;
            }
            index++;
        }

        sharedLayoutCacheMisses++;
        final created = renderer.createTextLayout(source == null ? '' : source, format, maxWidth, maxHeight);
        if (created == null) return null;
        FlxG.registerTextLayout(created);

        final newEntry = new SharedTextLayoutEntry(key, created);
        newEntry.refs = 1;
        newEntry.stamp = ++sharedLayoutStamp;
        sharedLayoutEntries.push(newEntry);
        evictSharedLayouts();
        return created;
    }

    static function evictSharedLayouts():Void {
        while (sharedLayoutEntries.length > SHARED_LAYOUT_CACHE_CAPACITY) {
            var victimIndex = -1;
            var oldestStamp = 0;
            for (index in 0...sharedLayoutEntries.length) {
                final entry = sharedLayoutEntries[index];
                if (entry == null || entry.refs > 0) continue;
                if (victimIndex < 0 || entry.stamp < oldestStamp) {
                    victimIndex = index;
                    oldestStamp = entry.stamp;
                }
            }
            if (victimIndex < 0) return; // 所有条目仍被引用：允许临时超过软容量。

            final victim = sharedLayoutEntries[victimIndex];
            sharedLayoutEntries.splice(victimIndex, 1);
            if (victim != null && victim.layout != null) {
                FlxG.unregisterTextLayout(victim.layout);
                victim.layout.destroy();
                victim.layout = null;
            }
        }
    }

    function ensureFormat():TextFormat {
        final alignmentValue:Int = alignment;
        final weight = bold ? 700 : 400;
        final style = italic ? 2 : 0;

        if (cachedFormat != null && cachedFormat.isValid && cachedFormat.handle.toInt() != 0
            && cachedFormatFont == font && cachedFormatSize == size && cachedFormatAlignment == alignmentValue
            && cachedFormatWrap == wordWrap && cachedFormatWeight == weight && cachedFormatStyle == style) {
            return cachedFormat;
        }

        formatRebuildCount++;
        final requested = font == null || font.length == 0 ? DEFAULT_FONT : font;
        var resolved = requested;
        var format:TextFormat = null;

        if (fontResolutionCache != null) {
            final cachedFamily = fontResolutionCache.get(requested);
            if (cachedFamily != null) {
                format = FlxG.acquireTextFormat(cachedFamily, size, alignmentValue, wordWrap, weight, style);
                if (format != null) {
                    resolved = cachedFamily;
                } else {
                    fontResolutionCache.remove(requested);
                }
            }
        }

        if (format == null) {
            format = FlxG.acquireTextFormat(requested, size, alignmentValue, wordWrap, weight, style);
            if (format != null) {
                resolved = requested;
                cacheFontResolution(requested, requested);
            }
        }

        if (format == null) {
            final fallbacks = fallbackFonts;
            if (fallbacks != null) {
                for (index in 0...fallbacks.length) {
                    final candidate = normalizeFontName(fallbacks[index]);
                    if (candidate == requested) continue;
                    final fallbackFormat = FlxG.acquireTextFormat(candidate, size, alignmentValue, wordWrap, weight, style);
                    if (fallbackFormat != null) {
                        format = fallbackFormat;
                        resolved = candidate;
                        cacheFontResolution(requested, candidate);
                        fontFallbackCount++;
                        break;
                    }
                }
            }
        }

        cachedFormat = format;
        cachedFormatFont = requested;
        cachedFormatSize = size;
        cachedFormatAlignment = alignmentValue;
        cachedFormatWrap = wordWrap;
        cachedFormatWeight = weight;
        cachedFormatStyle = style;
        _resolvedFont = format == null ? null : resolved;
        _fontFallbackUsed = format != null && resolved != requested;
        return format;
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
        final isShadow = styleValue == FlxTextBorderStyle.SHADOW;
        final shadowX = isShadow
            ? (shadowOffset == null || !Math.isFinite(shadowOffset.x) ? 1 : shadowOffset.x) : 0.0;
        final shadowY = isShadow
            ? (shadowOffset == null || !Math.isFinite(shadowOffset.y) ? 1 : shadowOffset.y) : 0.0;

        if (borderOffsetsStyle == styleValue && borderOffsetsSize == borderSize
            && borderOffsetsShadowX == shadowX && borderOffsetsShadowY == shadowY) {
            return;
        }

        borderOffsetsStyle = styleValue;
        borderOffsetsSize = borderSize;
        borderOffsetsShadowX = shadowX;
        borderOffsetsShadowY = shadowY;
        borderStyle.fillOffsets(borderSize, shadowX, shadowY, borderOffsets);
    }

    /**
     * 把 `assets/fonts/vcr.ttf` 之类的路径归一成族名。
     *
     * DirectWrite 的 `CreateTextFormat` 只接受族名；这里取文件名（去扩展名并裁剪首尾空白），
     * 解析结果按原始输入缓存，供所有 FlxText 共享；找不到字体时由 `ensureFormat()` 走回退链。
     */
    public static function normalizeFontName(value:String):String {
        if (value == null || value.length == 0) return DEFAULT_FONT;
        if (normalizedFontNames != null) {
            final cached = normalizedFontNames.get(value);
            if (cached != null) return cached;
        }

        var name = value;
        final slash = Std.int(Math.max(name.lastIndexOf('/'), name.lastIndexOf('\\')));
        if (slash >= 0 && slash + 1 < name.length) name = name.substr(slash + 1);

        final dot = name.lastIndexOf('.');
        if (dot > 0) name = name.substr(0, dot);

        // 去掉首尾空白，空串回退默认字体。
        var start = 0;
        var end = name.length;
        while (start < end) {
            final code = name.charCodeAt(start);
            if (code == 32 || code == 9 || code == 10 || code == 13) start++; else break;
        }
        while (end > start) {
            final code = name.charCodeAt(end - 1);
            if (code == 32 || code == 9 || code == 10 || code == 13) end--; else break;
        }
        if (start > 0 || end < name.length) name = name.substring(start, end);
        if (name.length == 0) name = DEFAULT_FONT;

        if (normalizedFontNames == null) normalizedFontNames = new Map();
        normalizedFontNames.set(value, name);
        return name;
    }

    static function cacheFontResolution(requested:String, resolved:String):Void {
        if (requested == null || requested.length == 0 || resolved == null || resolved.length == 0) return;
        if (fontResolutionCache == null) fontResolutionCache = new Map();
        fontResolutionCache.set(requested, resolved);
    }

    function resetTextCache():Void {
        releaseLayoutReference();

        cachedFormat = null;
        cachedFormatFont = null;
        cachedFormatSize = -1;
        cachedFormatAlignment = -2;
        cachedFormatWrap = false;
        cachedFormatWeight = -1;
        cachedFormatStyle = -1;
        _resolvedFont = null;
        _fontFallbackUsed = false;
        cachedBrush = 0;
        cachedBrushColor = 0;
        cachedBorderBrush = 0;
        cachedBorderBrushColor = 0;
        layoutText = null;
        layoutKey = null;
        layoutFormat = 0;
        layoutMaxWidth = -1;
        layoutMaxHeight = -1;
        layoutDirty = true;
        cacheGeneration = FlxG.textResourceGeneration;
    }

    override public function destroy():Void {
        if (destroyed) return;

        resetTextCache();
        formats.resize(0);
        formatStarts.resize(0);
        formatEnds.resize(0);
        textField = null;
        textFieldCompat = null;

        super.destroy();
    }
}

/** 全局共享 TextLayout 缓存条目（LRU 软容量由 `SHARED_LAYOUT_CACHE_CAPACITY` 控制）。 */
private class SharedTextLayoutEntry {
    public var key:String;
    public var layout:TextLayout;
    public var refs:Int = 0;
    public var stamp:Int = 0;

    public function new(key:String, layout:TextLayout) {
        this.key = key;
        this.layout = layout;
    }
}

/** `textField` 的最小兼容实现：供 Psych 文本输入等代码读取基本度量与调用选区接口。 */
@:keep
private class FlxTextFieldCompat {
    public var scrollH:Float = 0;
    public var scrollV:Float = 0;
    public var maxScrollH:Float = 0;
    public var maxScrollV:Float = 0;

    // 直接公开字段而不是 getter：Psych 代码通过 Dynamic textField 读取这些值时，
    // hxcpp 动态访问不会调用属性 getter；字段由 FlxText.ensureMetrics 同步更新。
    public var numLines:Int = 1;
    public var textWidth:Float = 0;
    public var textHeight:Float = 0;

    var owner:FlxText;

    public function new(owner:FlxText) {
        this.owner = owner;
    }

    public function updateMetrics(lines:Int, width:Float, height:Float):Void {
        numLines = lines;
        textWidth = width;
        textHeight = height;
    }

    public function setSelection(beginIndex:Int, endIndex:Int):Void {}
    public function setTextFormat(format:Dynamic, ?beginIndex:Int, ?endIndex:Int):Void {}
    public function getLineLength(lineIndex:Int):Int return owner == null ? 0 : owner.getLineLength(lineIndex);
    public function getLineText(lineIndex:Int):String return owner == null ? '' : owner.getLineText(lineIndex);
    public function getLineOffset(lineIndex:Int):Int return owner == null ? 0 : owner.getLineStartOffset(lineIndex);
    public function getLineIndexAtPoint(x:Float, y:Float):Int return owner == null ? 0 : owner.getLineIndexAtPoint(x, y);
}

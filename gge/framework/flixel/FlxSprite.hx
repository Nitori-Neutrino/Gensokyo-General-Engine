package gge.framework.flixel;

import gge.abi.object.ABISprite;
import gge.framework.flixel.animation.FlxAnimationController;
import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.graphics.FlxGraphic;
import gge.framework.flixel.graphics.FlxGraphicAsset;
import gge.framework.flixel.graphics.frames.FlxAtlasFrames;
import gge.framework.flixel.graphics.frames.FlxFramesCollection;
import gge.framework.flixel.addons.display.FlxGradientShader;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.math.FlxRect;
import gge.framework.object.Sprite as NativeSprite;
import gge.framework.flixel.util.FlxColor;
import gge.engine.graphic.BitmapData;

using cpp.NativeArray;

/**
 * Flixel 风格精灵（对应 HaxeFlixel 的 `FlxSprite`）。
 *
 * 视觉数据保存在原生 `G2E::Sprite` 中，位置 / 尺寸 / 角度由 `FlxObject` 提供；
 * 绘制通过 `FlxG.rendererHandle` 直接调用 `Render2D`，不需要逐个对象跨 ABI。
 *
 * 尺寸语义（与 HaxeFlixel 一致）：
 * - `frameWidth` / `frameHeight` 是当前帧的**未缩放**像素尺寸；
 * - `scale` 是绘制缩放（围绕 `origin` 进行），原生精灵用自己的缩放因子实现，两者不会重复相乘；
 * - `width` / `height`（继承自 `FlxObject`）是**命中框**，`updateHitbox()` 会把它同步成
 *   `frameWidth * scale` 并居中。
 *
 * ```haxe
 * final player = new FlxSprite(100, 100);
 * player.makeGraphic(32, 32, 0xFFFF0000);   // 0xAARRGGBB
 * add(player);
 * ```
 */
class FlxSprite extends FlxObject {
    /** 原生精灵（Sprite 继承 Object，与 `nativeObject` 是同一实例）。 */
    public var nativeSprite(default, null):NativeSprite;

    /** 精灵表帧列表所属的纹理。 */
    var _graphic:FlxGraphic;

    /** 当前帧集合。 */
    var _frames:FlxFramesCollection;

    /** 当前帧。 */
    var _frame:FlxFrame;

    /** 缩放（FlxPoint；原生精灵的缩放每帧由 syncVisuals() 写回）。 */
    public var scale(default, null):FlxPoint = new FlxPoint(1, 1);

    /** 绘制偏移（像素，正值把图像往左上移动，命中框不受影响）。 */
    public var offset(default, null):FlxPoint = new FlxPoint();

    /** 缩放 / 旋转 / 翻转中心（帧像素坐标；`originX` / `originY` 是它的归一化视图）。 */
    public var origin:FlxPoint = new FlxPoint();

    /** 摄像机滚动系数；0 固定在屏幕上，1 完全随相机滚动。 */
    public var scrollFactor(default, null):FlxPoint = new FlxPoint(1, 1);

    /** 动画控制器；用 `animation.add()` / `animation.play()` 控制播放。 */
    public var animation:FlxAnimationController;

    /** true 使用线性过滤，false 使用最近邻过滤。 */
    public var antialiasing(get, set):Bool;

    var _antialiasing:Bool = false;

    inline function get_antialiasing():Bool {
        return _antialiasing;
    }

    function set_antialiasing(value:Bool):Bool {
        _antialiasing = value;
        if (nativeSprite != null) nativeSprite.antialiasing = value;
        return value;
    }

    /** 可执行的内建渐变 shader；其它 shader 对象保留给上层兼容使用。 */
    public var shader(get, set):Dynamic;
    var _shader:Dynamic;

    inline function get_shader():Dynamic return _shader;

    function set_shader(value:Dynamic):Dynamic {
        _shader = value;
        syncShader();
        return value;
    }

    function syncShader():Void {
        if (nativeSprite == null) return;
        if (Std.isOfType(_shader, FlxGradientShader)) {
            final gradient:FlxGradientShader = cast _shader;
            nativeSprite.setGradientShader(true, gradient.bottomColor, gradient.topColor);
        } else if (Std.isOfType(_shader, gge.framework.flixel.addons.display.FlxBlackBackgroundShader)) {
            final blackBackground:gge.framework.flixel.addons.display.FlxBlackBackgroundShader = cast _shader;
            nativeSprite.setBlackBackgroundShader(blackBackground.threshold, blackBackground.softness,
                blackBackground.glowColor, blackBackground.glowStrength, blackBackground.glowRadius);
        } else {
            nativeSprite.setGradientShader(false, 0xFF0000FF, 0xFFFFFFFF);
        }
    }

    /**
     * 裁剪矩形（仅记录）。
     *
     * 赋值时会被 `set_clipRect` 取整（与 HaxeFlixel 一致），Psych 的 `Note`
     * 会覆写该方法做和弦裁剪，所以 setter 不能是 inline。
     */
    public var clipRect(default, set):FlxRect = null;

    /** 混合模式：normal、add、multiply 或 screen。 */
    public var blend(get, set):String;

    inline function get_blend():String {
        return switch (nativeSprite == null ? 0 : nativeSprite.blendMode) {
            case 1: 'add';
            case 2: 'multiply';
            case 3: 'screen';
            case 4: 'emissive';
            default: 'normal';
        };
    }

    function set_blend(value:String):String {
        if (nativeSprite != null) {
            nativeSprite.blendMode = switch (value == null ? 'normal' : value.toLowerCase()) {
                case 'add', 'additive': 1;
                case 'multiply': 2;
                case 'screen': 3;
                case 'emissive': 4;
                default: 0;
            };
        }
        return value;
    }

    /** 使用加法混合将精灵作为自发光材质绘制。 */
    public var emissive(get, set):Bool;

    inline function get_emissive():Bool {
        return nativeSprite != null && nativeSprite.blendMode == 4;
    }

    function set_emissive(value:Bool):Bool {
        if (nativeSprite != null) nativeSprite.blendMode = value ? 4 : 0;
        return value;
    }

    /** 自发光强度，范围 0..1。 */
    public var emission(get, set):Float;

    inline function get_emission():Float {
        return nativeSprite == null ? 1 : nativeSprite.emission;
    }

    function set_emission(value:Float):Float {
        if (!Math.isFinite(value)) value = 0;
        value = Math.max(0, Math.min(1, value));
        if (nativeSprite != null) nativeSprite.emission = value;
        return value;
    }

    /** 颜色变换（仅记录）。 */
    public var colorTransform:Dynamic;

    /** 动画控制器的短别名（Psych 里两种写法都用）。 */
    public var anim(get, never):FlxAnimationController;

    inline function get_anim():FlxAnimationController {
        return animation;
    }

    /** false 时不做运动学积分（Psych 用它冻结场景物件）。 */
    public var moves(get, set):Bool;

    var _moves:Bool = true;

    inline function get_moves():Bool {
        return _moves;
    }

    function set_moves(value:Bool):Bool {
        return _moves = value;
    }

    /** 颜色染色（0xAARRGGBB）。 */
    var _color:Int = 0xFFFFFFFF;

    /** 缓存的翻转状态（原生值还要叠加负缩放带来的镜像）。 */
    var _flipX:Bool = false;
    var _flipY:Bool = false;

    /** 上一次同步到原生的位置偏移 / 锚点 / 缩放，用于检测 FlxPoint 的原地修改。 */
    var appliedOffsetX:Float = 0;
    var appliedOffsetY:Float = 0;
    var appliedOriginX:Float = 0.5;
    var appliedOriginY:Float = 0.5;
    var originInputsCached:Bool = false;
    var cachedOriginPixelX:Float = 0;
    var cachedOriginPixelY:Float = 0;
    var cachedFrameOffsetX:Float = 0;
    var cachedFrameOffsetY:Float = 0;
    var cachedTrimmedWidth:Float = 0;
    var cachedTrimmedHeight:Float = 0;
    var appliedScaleX:Float = 1;
    var appliedScaleY:Float = 1;
    var appliedAlpha:Float = 1;
    var appliedScrollFactorX:Float = 1;
    var appliedScrollFactorY:Float = 1;
    var appliedAntialiasing:Bool = false;

    /**
     * @param simpleGraphic 可选的初始纹理（`FlxGraphic` / 位图 / 图片路径）。
     */
    public function new(x:Float = 0, y:Float = 0, ?simpleGraphic:FlxGraphicAsset) {
        final native = NativeSprite.create();
        super(x, y, 0, 0, native);
        nativeSprite = native;
        animation = new FlxAnimationController(this);
        if (simpleGraphic != null) loadGraphic(simpleGraphic);
    }

    // ------------------------------------------------------------ 纹理

    /** 当前纹理。 */
    public var graphic(get, set):FlxGraphic;

    inline function get_graphic():FlxGraphic {
        return _graphic;
    }

    function set_graphic(value:FlxGraphic):FlxGraphic {
        setGraphic(value);
        return value;
    }

    /** 换纹理（不动帧集合，`loadGraphic()` 会接着处理帧）。 */
    public function setGraphic(value:FlxGraphic):Void {
        if (_graphic == value) return;

        if (_graphic != null && _graphic.useCount > 0) _graphic.useCount--;
        _graphic = value;
        _frame = null;
        _frames = null;

        if (value == null) {
            nativeSprite.clearTexture();
            setSize(0, 0);
            return;
        }

        value.useCount++;
        nativeSprite.setTexture(value.handle);
        nativeSprite.width = value.width;
        nativeSprite.height = value.height;
    }

    public var hasTexture(get, never):Bool;

    inline function get_hasTexture():Bool {
        return nativeSprite != null && nativeSprite.hasTexture;
    }

    /** 每次换纹理自增；渲染器据此决定是否重新上传。 */
    public var textureRevision(get, never):cpp.UInt64;

    inline function get_textureRevision():cpp.UInt64 {
        return nativeSprite == null ? 0 : nativeSprite.textureRevision;
    }

    /**
     * 加载纹理并按 `frames` 需要的布局切帧。
     *
     * @param asset 纹理来源（`FlxGraphic` / 位图 / 图片路径）
     * @param animated true 时按 `frameWidth` x `frameHeight` 生成网格帧
     * @return 自身（资源非法时精灵保持原状）
     */
    public function loadGraphic(asset:FlxGraphicAsset, animated:Bool = false, frameWidth:Int = 0, frameHeight:Int = 0,
            unique:Bool = false, ?key:String):FlxSprite {
        final resolved = FlxGraphicAsset.resolve(cast asset);
        if (resolved == null) return this;

        // 换纹理后旧动画引用的帧下标已失效，全部清空。
        animation.destroyAnimations();

        if (animated && frameWidth > 0 && frameHeight > 0) {
            // 网格帧挂在纹理上，同尺寸的其它精灵可以直接复用。
            if (resolved.frames == null || resolved.frames.frameWidth != frameWidth
                || resolved.frames.frameHeight != frameHeight) {
                FlxFramesCollection.fromSpriteSheet(resolved, frameWidth, frameHeight);
            }
            setGraphic(resolved);
            setFrames(resolved.frames);
        } else {
            setGraphic(resolved);
            setFrames(resolved.frames != null && resolved.frames.numFrames > 0
                ? resolved.frames
                : FlxFramesCollection.fromRectangle(resolved));
        }

        resetHelpers();
        frameIndex = 0;
        return this;
    }

    /** 从 WIC 支持的图片文件（PNG / JPEG / BMP）加载纹理。 */
    public function loadGraphicFromFile(path:String):Bool {
        final loaded = FlxGraphic.fromFile(path);
        if (loaded == null) return false;

        loadGraphic(loaded);
        // 由 FlxGraphic 接管位图生命周期。
        loaded.useCount++;
        return true;
    }

    public function clearGraphic():Void {
        if (nativeSprite != null) nativeSprite.clearTexture();
        _graphic = null;
        _frames = null;
        _frame = null;
    }

    /**
     * Flixel 风格：生成指定颜色的矩形纹理。
     *
     * @param color 0xAARRGGBB（alpha 在高字节）
     */
    public function makeGraphic(width:Int, height:Int, color:Int = 0xFFFFFFFF, unique:Bool = false, ?key:String):FlxSprite {
        if (width <= 0 || height <= 0) return this;

        final bitmap = BitmapData.create(width, height);
        bitmap.fillRect(0, 0, width, height, color & 0xFF, (color >>> 8) & 0xFF,
            (color >>> 16) & 0xFF, (color >>> 24) & 0xFF);
        loadGraphic(FlxGraphic.fromBitmapData(bitmap, true, key), false, 0, 0, unique);
        return this;
    }

    // ------------------------------------------------------------ 帧

    /** 帧集合；可以直接赋值（`sprite.frames = Paths.getSparrowAtlas(...)`）。 */
    public var frames(get, set):FlxFramesCollection;

    inline function get_frames():FlxFramesCollection {
        return _frames;
    }

    function set_frames(value:FlxFramesCollection):FlxFramesCollection {
        setFrames(value);
        return value;
    }

    /** 设置帧集合（会丢弃动画并回到第 0 帧）。 */
    public function setFrames(value:FlxFramesCollection):Void {
        if (value != null && value.parent != null && value.parent != _graphic) {
            // setGraphic 会清空 _frames / _frame，必须先换纹理再挂帧集合。
            setGraphic(value.parent);
        }
        _frames = value;
        if (value != null) {
            frameIndex = 0;
            // 与 HaxeFlixel 的 frames setter 一致：命中框 / 锚点跟随新帧。
            resetHelpers();
        } else {
            _frame = null;
        }
    }

    /** 帧数量。 */
    public var numFrames(get, never):Int;

    inline function get_numFrames():Int {
        return _frames == null ? 0 : _frames.numFrames;
    }

    /** 当前帧对象。 */
    public var frame(get, set):FlxFrame;

    inline function get_frame():FlxFrame {
        return _frame;
    }

    function set_frame(value:FlxFrame):FlxFrame {
        if (value == null) {
            _frame = null;
            return null;
        }

        _frame = value;
        applyFrameRect(value);
        return value;
    }

    /** 当前帧下标；赋值会立即应用到原生精灵。 */
    public var frameIndex(get, set):Int;

    inline function get_frameIndex():Int {
        return _frameIndex;
    }

    function set_frameIndex(value:Int):Int {
        _frameIndex = value;
        if (_frames == null || _frames.numFrames == 0) {
            _frame = null;
            return value;
        }

        _frameIndex = Std.int(Math.max(0, Math.min(_frames.numFrames - 1, value)));
        frame = _frames.frames[_frameIndex];
        return _frameIndex;
    }

    var _frameIndex:Int = 0;

    /** 当前帧的未缩放、**未修剪**尺寸（Sparrow 图集的 `frameWidth/frameHeight`）。 */
    public var frameWidth(get, never):Int;

    function get_frameWidth():Int {
        final current = _frame;
        if (current != null) {
            // 修剪过的图集帧以 sourceSize（原始帧）为准，避免命中框/锚点随帧抖动。
            if (current.sourceSize.x > 0) return Std.int(current.sourceSize.x);
            if (current.width > 0) return Std.int(current.width);
        }
        if (_graphic != null) return _graphic.width;
        return nativeSprite == null ? 0 : Std.int(nativeSprite.width);
    }

    public var frameHeight(get, never):Int;

    function get_frameHeight():Int {
        final current = _frame;
        if (current != null) {
            if (current.sourceSize.y > 0) return Std.int(current.sourceSize.y);
            if (current.height > 0) return Std.int(current.height);
        }
        if (_graphic != null) return _graphic.height;
        return nativeSprite == null ? 0 : Std.int(nativeSprite.height);
    }

    public var hasFrame(get, never):Bool;

    inline function get_hasFrame():Bool {
        return nativeSprite != null && nativeSprite.hasFrame;
    }

    /** 直接设置原生帧矩形（纹理像素坐标）。 */
    public function setFrame(x:Float, y:Float, width:Float, height:Float):Void {
        if (nativeSprite == null) return;
        nativeSprite.setFrame(x, y, width, height);
        nativeSprite.width = width;
        nativeSprite.height = height;
    }

    public function resetFrame():Void {
        if (nativeSprite != null) nativeSprite.resetFrame();
    }

    function applyFrameRect(value:FlxFrame):Void {
        if (nativeSprite == null || value == null) return;
        setFrame(value.x, value.y, value.width, value.height);
        // 修剪帧的绘制偏移 / 缩放锚点都依赖当前帧，换帧后立即重算。
        syncVisuals(true);
    }

    /** 帧尺寸变化后重新同步命中框 / 锚点 / 缩放。 */
    public function resetHelpers():Void {
        if (_graphic == null) return;
        resetSizeFromFrame();
        syncVisuals(true);
    }

    /** 命中框回到"未缩放的帧尺寸"。 */
    public function resetSizeFromFrame():Void {
        width = frameWidth;
        height = frameHeight;
        centerOrigin();
    }

    /** 命中框同步为缩放后的视觉尺寸，并把锚点移到中心（对应 HaxeFlixel 的 `updateHitbox`）。 */
    public function updateHitbox():Void {
        width = Math.abs(scale.x) * frameWidth;
        height = Math.abs(scale.y) * frameHeight;
        offset.set(-0.5 * (width - frameWidth), -0.5 * (height - frameHeight));
        centerOrigin();
        syncVisuals(true);
    }

    /** 锚点移到当前帧中心。 */
    public function centerOrigin():Void {
        origin.set(frameWidth * 0.5, frameHeight * 0.5);
        syncVisuals(true);
    }

    /** 按目标像素尺寸反推缩放（只给一个维度时按比例缩放）。 */
    public function setGraphicSize(width:Float = 0, height:Float = 0):Void {
        if (width <= 0 && height <= 0) return;

        var newScaleX = frameWidth > 0 ? width / frameWidth : 1;
        var newScaleY = frameHeight > 0 ? height / frameHeight : 1;
        if (width <= 0) newScaleX = newScaleY;
        if (height <= 0) newScaleY = newScaleX;

        scale.set(newScaleX, newScaleY);
        syncVisuals(true);
    }

    // ------------------------------------------------------------ 命中框

    // 命中框与绘制尺寸是两套数据：原生精灵的尺寸始终等于帧尺寸，缩放由原生 scale 完成。
    override function set_width(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && value >= 0) sizeWidth = value;
        return value;
    }

    override function set_height(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && value >= 0) sizeHeight = value;
        return value;
    }

    override public function setSize(width:Float, height:Float):Void {
        if (nativeObject == null || !Math.isFinite(width) || !Math.isFinite(height)) return;
        if (width < 0 || height < 0) return;
        sizeWidth = width;
        sizeHeight = height;
    }

    // ------------------------------------------------------------ 透视偏移

    override function getRenderOffsetX():Float {
        // HaxeFlixel: 绘制在 x - offset + frame.offset 处。
        final frameOffset = _frame == null ? 0 : _frame.offset.x;
        return (offset == null ? 0 : offset.x) - frameOffset;
    }

    override function getRenderOffsetY():Float {
        final frameOffset = _frame == null ? 0 : _frame.offset.y;
        return (offset == null ? 0 : offset.y) - frameOffset;
    }

    // ------------------------------------------------------------ 缩放 / 翻转 / 不透明度

    // 高频属性在 Haxe 侧缓存，帧末通过 abiSpriteSetPropertiesMany 一次写回原生。
    // 粒子每个属性每次 update 的 get/set 不再各跨一次 ABI。
    var propertiesQueued:Bool = false;
    var propertiesQueueIndex:Int = -1;

    static final pendingPropertyHandles:Array<cpp.UInt64> = [];
    static final pendingPropertyOpacity:Array<cpp.Float32> = [];
    static final pendingPropertyScaleX:Array<cpp.Float32> = [];
    static final pendingPropertyScaleY:Array<cpp.Float32> = [];
    static final pendingPropertyObjects:Array<FlxSprite> = [];

    public var alpha(get, set):Float;

    inline function get_alpha():Float {
        return nativeSprite == null ? 1 : appliedAlpha;
    }

    // 非 inline：FlxTypedSpriteGroup 覆写此 setter，把透明度按比例应用到成员。
    function set_alpha(value:Float):Float {
        if (!Math.isFinite(value)) value = 1;
        value = Math.max(0, Math.min(1, value));
        if (appliedAlpha == value) return value;

        appliedAlpha = value;
        if (nativeSprite != null) queueSpriteProperties(value);
        return value;
    }

    /** 裁剪矩形 setter（取整后保存，与 HaxeFlixel 一致）。 */
    function set_clipRect(rect:FlxRect):FlxRect {
        if (rect != null) rect.round();
        return clipRect = rect;
    }

    /**
     * 把 `scale` / `offset` / `origin` 的当前值同步到原生精灵。
     *
     * `FlxPoint` 无法观察原地修改，所以每帧绘制 / 更新时比较一次缓存值。
     */
    public function syncVisuals(force:Bool = false):Void {
        if (nativeSprite == null) return;

        if (antialiasing != appliedAntialiasing) {
            appliedAntialiasing = antialiasing;
            nativeSprite.antialiasing = appliedAntialiasing;
        }
        if (scrollFactor.x != appliedScrollFactorX || scrollFactor.y != appliedScrollFactorY) {
            appliedScrollFactorX = scrollFactor.x;
            appliedScrollFactorY = scrollFactor.y;
            nativeSprite.setScrollFactor(appliedScrollFactorX, appliedScrollFactorY);
        }

        final offsetX = offset.x;
        final offsetY = offset.y;
        final originPixelX = origin.x;
        final originPixelY = origin.y;

        if (force || offsetX != appliedOffsetX || offsetY != appliedOffsetY) {
            appliedOffsetX = offsetX;
            appliedOffsetY = offsetY;
            queuePosition();
        }

        final frameOffsetX = _frame == null ? 0 : _frame.offset.x;
        final frameOffsetY = _frame == null ? 0 : _frame.offset.y;
        // 原生精灵的尺寸是修剪后的帧尺寸，锚点要按该尺寸归一化，并扣掉帧偏移。
        final trimmedW = _frame != null && _frame.width > 0 ? _frame.width : frameWidth;
        final trimmedH = _frame != null && _frame.height > 0 ? _frame.height : frameHeight;
        final frameW = trimmedW > 0 ? trimmedW : 1;
        final frameH = trimmedH > 0 ? trimmedH : 1;
        if (force || !originInputsCached || originPixelX != cachedOriginPixelX || originPixelY != cachedOriginPixelY
            || frameOffsetX != cachedFrameOffsetX || frameOffsetY != cachedFrameOffsetY
            || frameW != cachedTrimmedWidth || frameH != cachedTrimmedHeight) {
            cachedOriginPixelX = originPixelX;
            cachedOriginPixelY = originPixelY;
            cachedFrameOffsetX = frameOffsetX;
            cachedFrameOffsetY = frameOffsetY;
            cachedTrimmedWidth = frameW;
            cachedTrimmedHeight = frameH;
            originInputsCached = true;

            final normalizedX = Math.max(0, Math.min(1, (originPixelX - frameOffsetX) / frameW));
            final normalizedY = Math.max(0, Math.min(1, (originPixelY - frameOffsetY) / frameH));
            if (force || normalizedX != appliedOriginX || normalizedY != appliedOriginY) {
                appliedOriginX = normalizedX;
                appliedOriginY = normalizedY;
                nativeSprite.setOrigin(normalizedX, normalizedY);
            }
        }

        if (force || scale.x != appliedScaleX || scale.y != appliedScaleY) {
            appliedScaleX = scale.x;
            appliedScaleY = scale.y;
            queueSpriteProperties(appliedAlpha);
            applyFlip();
        }
    }

    /** 负缩放表示镜像；原生缩放必须为正数。 */
    function applyFlip():Void {
        if (nativeSprite == null) return;
        nativeSprite.flipX = _flipX != (scale.x < 0);
        nativeSprite.flipY = _flipY != (scale.y < 0);
    }

    function queueSpriteProperties(opacity:Float):Void {
        if (nativeSprite == null) return;

        final safeScaleX = Math.abs(scale.x) < 1e-4 ? 1e-4 : Math.abs(scale.x);
        final safeScaleY = Math.abs(scale.y) < 1e-4 ? 1e-4 : Math.abs(scale.y);

        if (propertiesQueued) {
            pendingPropertyOpacity[propertiesQueueIndex] = opacity;
            pendingPropertyScaleX[propertiesQueueIndex] = safeScaleX;
            pendingPropertyScaleY[propertiesQueueIndex] = safeScaleY;
            return;
        }

        propertiesQueued = true;
        propertiesQueueIndex = pendingPropertyHandles.length;
        pendingPropertyObjects.push(this);
        pendingPropertyHandles.push(nativeSprite.handle);
        pendingPropertyOpacity.push(opacity);
        pendingPropertyScaleX.push(safeScaleX);
        pendingPropertyScaleY.push(safeScaleY);
    }

    /** 帧末统一写回透明度 / 缩放（一次批量 ABI）。 */
    @:allow(gge.framework.flixel.FlxG)
    static function syncPendingProperties():Void {
        final count = pendingPropertyHandles.length;
        if (count == 0) return;

        ABISprite.setPropertiesMany(pendingPropertyHandles.address(0), pendingPropertyOpacity.address(0),
            pendingPropertyScaleX.address(0), pendingPropertyScaleY.address(0), null, count, 7);

        for (index in 0...count) {
            final sprite = pendingPropertyObjects[index];
            if (sprite != null) {
                sprite.propertiesQueued = false;
                sprite.propertiesQueueIndex = -1;
            }
        }
        pendingPropertyObjects.resize(0);
        pendingPropertyHandles.resize(0);
        pendingPropertyOpacity.resize(0);
        pendingPropertyScaleX.resize(0);
        pendingPropertyScaleY.resize(0);
    }

    /** 锚点（归一化 0..1，与原生 Sprite 一致）；旋转 / 翻转围绕它进行。 */
    public var originX(get, set):Float;

    inline function get_originX():Float {
        return nativeSprite == null ? 0 : nativeSprite.originX;
    }

    function set_originX(value:Float):Float {
        if (nativeSprite != null) {
            nativeSprite.originX = value;
            appliedOriginX = nativeSprite.originX;
            origin.x = appliedOriginX * frameWidth;
        }
        return value;
    }

    public var originY(get, set):Float;

    inline function get_originY():Float {
        return nativeSprite == null ? 0 : nativeSprite.originY;
    }

    function set_originY(value:Float):Float {
        if (nativeSprite != null) {
            nativeSprite.originY = value;
            appliedOriginY = nativeSprite.originY;
            origin.y = appliedOriginY * frameHeight;
        }
        return value;
    }

    public function setOrigin(x:Float, y:Float):Void {
        originX = x;
        originY = y;
    }

    public var flipX(get, set):Bool;

    inline function get_flipX():Bool {
        return _flipX;
    }

    function set_flipX(value:Bool):Bool {
        if (_flipX != value) {
            _flipX = value;
            applyFlip();
        }
        return value;
    }

    public var flipY(get, set):Bool;

    inline function get_flipY():Bool {
        return _flipY;
    }

    function set_flipY(value:Bool):Bool {
        if (_flipY != value) {
            _flipY = value;
            applyFlip();
        }
        return value;
    }

    public var color(get, set):FlxColor;

    inline function get_color():FlxColor {
        return cast _color;
    }

    function set_color(value:FlxColor):FlxColor {
        _color = value;
        if (nativeSprite != null) nativeSprite.color = value;
        return value;
    }

    /**
     * 原地改完 `pixels` 之后重新提交纹理。
     *
     * 渲染缓存按纹理 revision 判断是否需要重新上传，直接改像素不会自增，
     * 所以必须重新 `setTexture`；该调用会顺带重置原生帧矩形，故随后补回当前帧。
     */
    public function refreshTexture():Void {
        if (nativeSprite == null || _graphic == null) return;

        nativeSprite.setTexture(_graphic.handle);
        final current = _frame;
        if (current != null) applyFrameRect(current);
    }

    /** 像素数据（读取时返回纹理位图，写入时重建纹理）。 */
    public var pixels(get, set):BitmapData;

    inline function get_pixels():BitmapData {
        return _graphic == null ? null : _graphic.bitmap;
    }

    function set_pixels(value:BitmapData):BitmapData {
        if (value == null) {
            clearGraphic();
            return null;
        }

        loadGraphic(FlxGraphic.fromBitmapData(value));
        return value;
    }

    // ------------------------------------------------------------ 绘制

    /** 重置位置 / 运动 / 动画帧（对应 HaxeFlixel 的 `reset`）。 */
    override public function reset(x:Float, y:Float):Void {
        super.reset(x, y);
        animation.stop();
        frameIndex = 0;
    }

    override public function getTweenProperty(name:String):Null<Float> {
        return switch (name) {
            case 'alpha': alpha;
            case 'scaleX': scale.x;
            case 'scaleY': scale.y;
            case 'offsetX': offset.x;
            case 'offsetY': offset.y;
            case 'originX': originX;
            case 'originY': originY;
            default: super.getTweenProperty(name);
        }
    }

    override public function setTweenProperty(name:String, value:Float):Bool {
        switch (name) {
            case 'alpha': alpha = value;
            case 'scaleX': scale.x = value;
            case 'scaleY': scale.y = value;
            case 'offsetX': offset.x = value;
            case 'offsetY': offset.y = value;
            case 'originX': originX = value;
            case 'originY': originY = value;
            default: return super.setTweenProperty(name, value);
        }
        return true;
    }

    /** 先推进运动与动画，再由组统一绘制。 */
    override public function update(elapsed:Float):Void {
        super.update(elapsed);
        animation.update(elapsed);
        syncVisuals(false);
    }

    /** 在状态的 `draw()` 期间调用；`FlxG` 会提供当前渲染器句柄。 */
    override public function draw():Void {
        if (!canDraw) return;

        syncVisuals(false);
        if (nativeSprite == null || !nativeSprite.hasTexture) return;
        syncShader();

        FlxG.drawSprite(nativeSprite.handle);
    }

    override public function destroy():Void {
        if (destroyed) return;

        // 待写回的原生属性必须在句柄释放前提交。
        syncPendingProperties();

        animation.destroyAnimations();

        if (_graphic != null) {
            if (_graphic.useCount > 0) _graphic.useCount--;
            if (_graphic.useCount <= 0 && _graphic.destroyOnNoUse && !_graphic.persist && FlxG.bitmap != null) {
                FlxG.bitmap.remove(_graphic);
            }
            _graphic = null;
        }

        _frames = null;
        _frame = null;
        shader = null;
        clipRect = null;
        // 原生 Sprite 由 FlxObject.destroy() 统一释放（两者是同一实例）。
        super.destroy();
    }
}

package gge.framework.flixel;

import gge.abi.object.ABISprite;
import gge.framework.flixel.animation.FlxAnimationController;
import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.graphic.FlxGraphicAsset;
import gge.framework.flixel.graphic.frame.FlxAtlasFrames;
import gge.framework.flixel.graphic.frame.FlxFramesCollection;
import gge.framework.flixel.display.FlxGradientShader;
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
 * 职责边界（3.4）：FlxSprite 是纯 Haxe 框架类（纹理/动画/命中框/分组），通过组合
 * `nativeSprite` 使用核心 `G2E::Sprite`（共享 Texture 与渲染数据）；动画状态机
 * `FlxAnimationController` 属于框架层，核心 Sprite 只提供帧矩形与渲染快照。
 * FlxSprite 不继承原生 C++ Sprite，也不属于 `scene::GameObject` 场景组件模型。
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

    /** 动画控制器；用 `animation.add()` / `animation.play()` 控制播放。 */
    public var animation:FlxAnimationController;

    /** true 使用线性过滤，false 使用最近邻过滤。 */
    public var antialiasing(get, set):Bool;

    var _antialiasing:Bool = false;

    inline function get_antialiasing():Bool {
        return _antialiasing;
    }

    function set_antialiasing(value:Bool):Bool {
        if (_antialiasing != value) {
            _antialiasing = value;
            appliedAntialiasing = value;
            queueSpriteProperties(PROP_ANTIALIASING);
        }
        return value;
    }

    /** 可执行的内建渐变 shader；其它 shader 对象保留给上层兼容使用。 */
    public var shader(get, set):Dynamic;
    var _shader:Dynamic;

    // 上次应用到原生精灵的 shader 类型与参数（0=无 / 1=渐变 / 2=黑底辉光）。
    // 普通精灵 _shader == null 时每帧只做一次 null 检查，不再重复两次 Std.isOfType。
    var appliedShaderKind:Int = 0;
    var appliedShaderColorA:Int = 0;
    var appliedShaderColorB:Int = 0;
    var appliedShaderFloatA:Float = 0;
    var appliedShaderFloatB:Float = 0;
    var appliedShaderFloatC:Float = 0;
    var appliedShaderFloatD:Float = 0;

    inline function get_shader():Dynamic return _shader;

    function set_shader(value:Dynamic):Dynamic {
        _shader = value;
        syncShader();
        return value;
    }

    function syncShader():Void {
        if (nativeSprite == null) return;

        final current = _shader;
        if (current == null) {
            if (appliedShaderKind != 0) {
                appliedShaderKind = 0;
                queueSpriteShader(0, 0, 0, 0, 0, 0, 0);
            }
            return;
        }

        if (Std.isOfType(current, FlxGradientShader)) {
            final gradient:FlxGradientShader = cast current;
            if (appliedShaderKind == 1 && appliedShaderColorA == gradient.bottomColor
                && appliedShaderColorB == gradient.topColor) return;
            appliedShaderKind = 1;
            appliedShaderColorA = gradient.bottomColor;
            appliedShaderColorB = gradient.topColor;
            queueSpriteShader(1, gradient.bottomColor, gradient.topColor, 0, 0, 0, 0);
            return;
        }

        if (Std.isOfType(current, gge.framework.flixel.display.FlxBlackBackgroundShader)) {
            final blackBackground:gge.framework.flixel.display.FlxBlackBackgroundShader = cast current;
            if (appliedShaderKind == 2 && appliedShaderColorA == blackBackground.glowColor
                && appliedShaderFloatA == blackBackground.threshold
                && appliedShaderFloatB == blackBackground.softness
                && appliedShaderFloatC == blackBackground.glowStrength
                && appliedShaderFloatD == blackBackground.glowRadius) return;
            appliedShaderKind = 2;
            appliedShaderColorA = blackBackground.glowColor;
            appliedShaderColorB = 0;
            appliedShaderFloatA = blackBackground.threshold;
            appliedShaderFloatB = blackBackground.softness;
            appliedShaderFloatC = blackBackground.glowStrength;
            appliedShaderFloatD = blackBackground.glowRadius;
            queueSpriteShader(2, blackBackground.glowColor, 0, blackBackground.threshold,
                blackBackground.softness, blackBackground.glowStrength, blackBackground.glowRadius);
            return;
        }

        if (appliedShaderKind != 0) {
            appliedShaderKind = 0;
            queueSpriteShader(0, 0, 0, 0, 0, 0, 0);
        }
    }

    /**
     * 裁剪矩形（仅记录）。
     *
     * 赋值时会被 `set_clipRect` 取整（与 HaxeFlixel 一致），Psych 的 `Note`
     * 会覆写该方法做和弦裁剪，所以 setter 不能是 inline。
     */
    public var clipRect(default, set):FlxRect = null;

    /** 混合模式：normal、add、multiply、screen 或 emissive。 */
    public var blend(get, set):String;

    var _blendMode:Int = 0;

    function get_blend():String {
        return switch (_blendMode) {
            case 1: 'add';
            case 2: 'multiply';
            case 3: 'screen';
            case 4: 'emissive';
            default: 'normal';
        };
    }

    function set_blend(value:String):String {
        final mode = switch (value == null ? 'normal' : value.toLowerCase()) {
            case 'add', 'additive': 1;
            case 'multiply': 2;
            case 'screen': 3;
            case 'emissive': 4;
            default: 0;
        };
        setBlendModeValue(mode);
        return value;
    }

    /** 使用加法混合将精灵作为自发光材质绘制。 */
    public var emissive(get, set):Bool;

    inline function get_emissive():Bool {
        return _blendMode == 4;
    }

    function set_emissive(value:Bool):Bool {
        setBlendModeValue(value ? 4 : 0);
        return value;
    }

    function setBlendModeValue(mode:Int):Void {
        if (_blendMode == mode) return;
        _blendMode = mode;
        queueSpriteProperties(PROP_BLEND_MODE);
    }

    /** 自发光强度，范围 0..1。 */
    public var emission(get, set):Float;

    var _emission:Float = 1;

    inline function get_emission():Float {
        return _emission;
    }

    function set_emission(value:Float):Float {
        if (!Math.isFinite(value)) value = 0;
        value = Math.max(0, Math.min(1, value));
        if (_emission != value) {
            _emission = value;
            queueSpriteProperties(PROP_EMISSION);
        }
        return value;
    }

    /** 颜色变换（仅记录）。 */
    public var colorTransform:Dynamic;

    /** 动画控制器的短别名（Psych 里两种写法都用）。 */
    public var anim(get, never):FlxAnimationController;

    inline function get_anim():FlxAnimationController {
        return animation;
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
    var appliedFlipX:Bool = false;
    var appliedFlipY:Bool = false;
    var appliedAntialiasing:Bool = false;

    /** 原生精灵的帧内容尺寸缓存（与命中框 width/height 独立）。 */
    var contentWidth:Float = 0;
    var contentHeight:Float = 0;
    /** Haxe 侧帧存在状态（原生 setFrame/resetFrame 已排队或已提交）。 */
    var _hasFrameState:Bool = false;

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
        if (value != null && value.isDestroyed) value = null;
        if (_graphic == value) return;

        if (_graphic != null) {
            if (_graphic.useCount > 0) _graphic.useCount--;
            // 换下来的纹理若不再被任何精灵引用，按与 destroy() 相同的规则回收。
            if (_graphic.useCount <= 0 && _graphic.destroyOnNoUse && !_graphic.persist && FlxG.bitmap != null) {
                FlxG.bitmap.remove(_graphic);
            }
        }
        // 纹理替换会清空帧集合，旧动画的帧下标也已失效。
        if (animation != null) animation.destroyAnimations();
        _graphic = value;
        _frame = null;
        _frames = null;

        if (value == null) {
            queueSpriteTexture(0);
            _hasFrameState = false;
            queueSpriteFrame(0, 0, 0, 0, false);
            contentWidth = 0;
            contentHeight = 0;
            setSize(0, 0);
            return;
        }

        value.useCount++;
        contentWidth = value.width;
        contentHeight = value.height;
        // 纹理绑定、帧矩形与尺寸在帧末分批写回，避免逐精灵跨 ABI。
        queueSpriteTexture(value.handle);
        _hasFrameState = false;
        queueSpriteFrame(0, 0, 0, 0, false);
    }

    public var hasTexture(get, never):Bool;

    inline function get_hasTexture():Bool {
        return nativeSprite != null && _graphic != null && !_graphic.isDestroyed;
    }

    /** 纹理内容修订号（共享 Texture 状态）；渲染器结合 storageID 判断是否重新上传。 */
    public var textureRevision(get, never):cpp.UInt64;

    inline function get_textureRevision():cpp.UInt64 {
        if (nativeSprite == null) return 0;
        // 有尚未提交的纹理变更时先批量提交，保证返回同步后的修订号。
        if (textureQueued) syncPendingTextures();
        return nativeSprite.textureRevision;
    }

    /** 标记底层纹理内容已修改（不重新绑定位图）；返回新的 textureRevision。 */
    public function markTextureDirty():cpp.UInt64 {
        return nativeSprite == null ? 0 : nativeSprite.markTextureDirty();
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

    /**
     * 从 WIC 支持的图片文件（PNG / JPEG / BMP）加载纹理。
     * 位图经由 `Path` 位图缓存共享（同一路径只解码一次，生命周期由缓存管理）。
     */
    public function loadGraphicFromFile(path:String):Bool {
        final bitmap = gge.framework.backend.Path.loadBitmap(path);
        if (bitmap == null) return false;

        final loaded = FlxGraphic.fromBitmapData(bitmap);
        if (loaded == null) return false;

        loadGraphic(loaded);
        return true;
    }

    public function clearGraphic():Void {
        // 走 setGraphic(null) 以正确释放旧纹理的引用计数。
        setGraphic(null);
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
        if (animation != null) animation.destroyAnimations();
        _frames = value;
        if (value != null) {
            frameIndex = 0;
            // 与 HaxeFlixel 的 frames setter 一致：命中框 / 锚点跟随新帧。
            resetHelpers();
        } else {
            _frame = null;
            _frameIndex = 0;
            _hasFrameState = false;
            contentWidth = 0;
            contentHeight = 0;
            queueSpriteFrame(0, 0, 0, 0, false);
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
        return nativeSprite == null ? 0 : Std.int(contentWidth);
    }

    public var frameHeight(get, never):Int;

    function get_frameHeight():Int {
        final current = _frame;
        if (current != null) {
            if (current.sourceSize.y > 0) return Std.int(current.sourceSize.y);
            if (current.height > 0) return Std.int(current.height);
        }
        if (_graphic != null) return _graphic.height;
        return nativeSprite == null ? 0 : Std.int(contentHeight);
    }

    public var hasFrame(get, never):Bool;

    inline function get_hasFrame():Bool {
        return nativeSprite != null && _hasFrameState;
    }

    /** 直接设置帧矩形（纹理像素坐标）；帧与原生尺寸都先记录在 Haxe 脏队列，帧末批量提交。 */
    public function setFrame(x:Float, y:Float, width:Float, height:Float):Void {
        if (nativeSprite == null) return;
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width) || !Math.isFinite(height)
            || width < 0 || height < 0) return;
        contentWidth = width;
        contentHeight = height;
        _hasFrameState = width > 0 && height > 0;
        queueSpriteFrame(x, y, width, height, _hasFrameState);
        queueNativeSizeValues(width, height);
    }

    public function resetFrame():Void {
        if (nativeSprite == null) return;
        _hasFrameState = false;
        queueSpriteFrame(0, 0, 0, 0, false);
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
        // 与 HaxeFlixel 一致：调整视觉尺寸后同步命中框 / 偏移 / 锚点，
        // 否则后续碰撞与 getMidpoint() 仍使用旧的未缩放命中框。
        updateHitbox();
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

    // 高频视觉属性在 Haxe 侧缓存；每个精灵只占一个队列项，并用脏位掩码记录
    // 实际变化的属性，帧末通过 abiSpriteSetVisualPropertiesManyMasked 一次写回。
    var propertiesQueued:Bool = false;
    var propertiesQueueIndex:Int = -1;

    // 与 C++ ABISpriteVisualPropertyFlags 一一对应。
    static inline var PROP_OPACITY:Int = 1 << 0;
    static inline var PROP_SCALE_X:Int = 1 << 1;
    static inline var PROP_SCALE_Y:Int = 1 << 2;
    static inline var PROP_SCROLL_X:Int = 1 << 3;
    static inline var PROP_SCROLL_Y:Int = 1 << 4;
    static inline var PROP_ORIGIN_X:Int = 1 << 5;
    static inline var PROP_ORIGIN_Y:Int = 1 << 6;
    static inline var PROP_EMISSION:Int = 1 << 7;
    static inline var PROP_COLOR:Int = 1 << 8;
    static inline var PROP_BLEND_MODE:Int = 1 << 9;
    static inline var PROP_FLIP_X:Int = 1 << 10;
    static inline var PROP_FLIP_Y:Int = 1 << 11;
    static inline var PROP_ANTIALIASING:Int = 1 << 12;

    static final pendingPropertyHandles:Array<cpp.UInt64> = [];
    static final pendingPropertyOpacity:Array<cpp.Float32> = [];
    static final pendingPropertyScaleX:Array<cpp.Float32> = [];
    static final pendingPropertyScaleY:Array<cpp.Float32> = [];
    static final pendingPropertyScrollX:Array<cpp.Float32> = [];
    static final pendingPropertyScrollY:Array<cpp.Float32> = [];
    static final pendingPropertyOriginX:Array<cpp.Float32> = [];
    static final pendingPropertyOriginY:Array<cpp.Float32> = [];
    static final pendingPropertyEmission:Array<cpp.Float32> = [];
    static final pendingPropertyColor:Array<cpp.UInt32> = [];
    static final pendingPropertyBlend:Array<cpp.Int32> = [];
    static final pendingPropertyFlipX:Array<cpp.UInt8> = [];
    static final pendingPropertyFlipY:Array<cpp.UInt8> = [];
    static final pendingPropertyAntialias:Array<cpp.UInt8> = [];
    static final pendingPropertyMasks:Array<cpp.UInt32> = [];
    static final pendingPropertyObjects:Array<FlxSprite> = [];

    // 帧矩形队列（动画换帧 / 裁剪帧复用）。
    var frameQueued:Bool = false;
    var frameQueueIndex:Int = -1;
    static final pendingFrameHandles:Array<cpp.UInt64> = [];
    static final pendingFrameX:Array<cpp.Float32> = [];
    static final pendingFrameY:Array<cpp.Float32> = [];
    static final pendingFrameWidth:Array<cpp.Float32> = [];
    static final pendingFrameHeight:Array<cpp.Float32> = [];
    static final pendingFrameHas:Array<cpp.UInt8> = [];
    static final pendingFrameObjects:Array<FlxSprite> = [];

    // shader 参数队列（渐变 / 黑底辉光）。
    var shaderQueued:Bool = false;
    var shaderQueueIndex:Int = -1;
    static final pendingShaderHandles:Array<cpp.UInt64> = [];
    static final pendingShaderKinds:Array<cpp.UInt8> = [];
    static final pendingShaderColorA:Array<cpp.UInt32> = [];
    static final pendingShaderColorB:Array<cpp.UInt32> = [];
    static final pendingShaderFloatA:Array<cpp.Float32> = [];
    static final pendingShaderFloatB:Array<cpp.Float32> = [];
    static final pendingShaderFloatC:Array<cpp.Float32> = [];
    static final pendingShaderFloatD:Array<cpp.Float32> = [];
    static final pendingShaderObjects:Array<FlxSprite> = [];

    // 纹理绑定队列（换图 / refreshTexture / clearGraphic）。
    var textureQueued:Bool = false;
    var textureQueueIndex:Int = -1;
    static final pendingTextureHandles:Array<cpp.UInt64> = [];
    static final pendingTextureBitmaps:Array<cpp.UInt64> = [];
    static final pendingTextureObjects:Array<FlxSprite> = [];

    /** 诊断：已提交的各类批量 ABI 调用次数与发送条目总数。 */
    public static var propertySyncCount(default, null):Int = 0;
    public static var propertyEntryCount(default, null):Int = 0;
    public static var frameSyncCount(default, null):Int = 0;
    public static var frameEntryCount(default, null):Int = 0;
    public static var shaderSyncCount(default, null):Int = 0;
    public static var shaderEntryCount(default, null):Int = 0;
    public static var textureSyncCount(default, null):Int = 0;
    public static var textureEntryCount(default, null):Int = 0;

    /** 当前尚未写回原生的精灵数量（同一精灵的多次修改只占 1 项）。 */
    public static var pendingPropertyCount(get, never):Int;
    public static var pendingFrameCount(get, never):Int;
    public static var pendingShaderCount(get, never):Int;
    public static var pendingTextureCount(get, never):Int;

    static inline function get_pendingPropertyCount():Int {
        return pendingPropertyHandles.length;
    }

    static inline function get_pendingFrameCount():Int {
        return pendingFrameHandles.length;
    }

    static inline function get_pendingShaderCount():Int {
        return pendingShaderHandles.length;
    }

    static inline function get_pendingTextureCount():Int {
        return pendingTextureHandles.length;
    }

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
        if (nativeSprite != null) queueSpriteProperties(PROP_OPACITY);
        return value;
    }

    /** 裁剪矩形 setter（取整后保存，与 HaxeFlixel 一致）。 */
    function set_clipRect(rect:FlxRect):FlxRect {
        if (rect != null) rect.round();
        return clipRect = rect;
    }

    /**
     * 把 `scale` / `offset` / `origin` / `flip` / `scrollFactor` / `antialiasing`
     * 的当前值检测出来并写入 Haxe 侧脏队列（不直接跨 ABI）。
     *
     * `FlxPoint` 无法观察原地修改，所以每帧绘制 / 更新时比较一次缓存值；
     * 实际批量写回发生在帧末 `syncPendingProperties()` / `FlxG.flushSpriteBatch()`。
     */
    public function syncVisuals(force:Bool = false):Void {
        if (nativeSprite == null) return;

        // force 只强制队列表位置（换帧时帧偏移变化需要重算绘制原点）；视觉属性仍按变化检测。
        var mask = 0;

        if (antialiasing != appliedAntialiasing) {
            appliedAntialiasing = antialiasing;
            mask |= PROP_ANTIALIASING;
        }
        if (scrollFactor.x != appliedScrollFactorX) {
            appliedScrollFactorX = scrollFactor.x;
            mask |= PROP_SCROLL_X;
        }
        if (scrollFactor.y != appliedScrollFactorY) {
            appliedScrollFactorY = scrollFactor.y;
            mask |= PROP_SCROLL_Y;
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
        if (!originInputsCached || originPixelX != cachedOriginPixelX || originPixelY != cachedOriginPixelY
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
            if (normalizedX != appliedOriginX) {
                appliedOriginX = normalizedX;
                mask |= PROP_ORIGIN_X;
            }
            if (normalizedY != appliedOriginY) {
                appliedOriginY = normalizedY;
                mask |= PROP_ORIGIN_Y;
            }
        }

        // 缩放 / 翻转也用缓存比较：换帧触发 syncVisuals(true) 时不再多余写回。
        if (scale.x != appliedScaleX) {
            appliedScaleX = scale.x;
            mask |= PROP_SCALE_X;
        }
        if (scale.y != appliedScaleY) {
            appliedScaleY = scale.y;
            mask |= PROP_SCALE_Y;
        }
        final flipXValue = _flipX != (scale.x < 0);
        final flipYValue = _flipY != (scale.y < 0);
        if (flipXValue != appliedFlipX) {
            appliedFlipX = flipXValue;
            mask |= PROP_FLIP_X;
        }
        if (flipYValue != appliedFlipY) {
            appliedFlipY = flipYValue;
            mask |= PROP_FLIP_Y;
        }

        if (mask != 0) queueSpriteProperties(mask);
    }

    /** 负缩放 / flipX / flipY 合并后写入队列；缓存避免无变化时修改。 */
    function applyFlip():Void {
        if (nativeSprite == null) return;
        final flipXValue = _flipX != (scale.x < 0);
        final flipYValue = _flipY != (scale.y < 0);
        var mask = 0;
        if (flipXValue != appliedFlipX) {
            appliedFlipX = flipXValue;
            mask |= PROP_FLIP_X;
        }
        if (flipYValue != appliedFlipY) {
            appliedFlipY = flipYValue;
            mask |= PROP_FLIP_Y;
        }
        if (mask != 0) queueSpriteProperties(mask);
    }

    static inline function sanitizeScale(value:Float):Float {
        final absolute = Math.abs(value);
        if (!Math.isFinite(absolute) || absolute < 1e-4) return 1e-4;
        return absolute;
    }

    /** 把变化属性写入脏队列（同一精灵只占 1 项；mask 只包含实际变化的属性）。 */
    function queueSpriteProperties(mask:Int):Void {
        if (nativeSprite == null || mask == 0) return;

        var index = propertiesQueueIndex;
        if (!propertiesQueued) {
            propertiesQueued = true;
            index = pendingPropertyHandles.length;
            propertiesQueueIndex = index;
            pendingPropertyObjects.push(this);
            pendingPropertyHandles.push(nativeSprite.handle);
            pendingPropertyOpacity.push(0);
            pendingPropertyScaleX.push(0);
            pendingPropertyScaleY.push(0);
            pendingPropertyScrollX.push(0);
            pendingPropertyScrollY.push(0);
            pendingPropertyOriginX.push(0);
            pendingPropertyOriginY.push(0);
            pendingPropertyEmission.push(0);
            pendingPropertyColor.push(0);
            pendingPropertyBlend.push(0);
            pendingPropertyFlipX.push(0);
            pendingPropertyFlipY.push(0);
            pendingPropertyAntialias.push(0);
            pendingPropertyMasks.push(0);
        }

        pendingPropertyMasks[index] = pendingPropertyMasks[index] | mask;
        if ((mask & PROP_OPACITY) != 0) pendingPropertyOpacity[index] = appliedAlpha;
        if ((mask & (PROP_SCALE_X | PROP_SCALE_Y)) != 0) {
            pendingPropertyScaleX[index] = sanitizeScale(scale.x);
            pendingPropertyScaleY[index] = sanitizeScale(scale.y);
        }
        if ((mask & PROP_SCROLL_X) != 0) pendingPropertyScrollX[index] = appliedScrollFactorX;
        if ((mask & PROP_SCROLL_Y) != 0) pendingPropertyScrollY[index] = appliedScrollFactorY;
        if ((mask & PROP_ORIGIN_X) != 0) pendingPropertyOriginX[index] = appliedOriginX;
        if ((mask & PROP_ORIGIN_Y) != 0) pendingPropertyOriginY[index] = appliedOriginY;
        if ((mask & PROP_EMISSION) != 0) pendingPropertyEmission[index] = _emission;
        if ((mask & PROP_COLOR) != 0) pendingPropertyColor[index] = _color;
        if ((mask & PROP_BLEND_MODE) != 0) pendingPropertyBlend[index] = _blendMode;
        if ((mask & (PROP_FLIP_X | PROP_FLIP_Y)) != 0) {
            pendingPropertyFlipX[index] = (_flipX != (scale.x < 0)) ? 1 : 0;
            pendingPropertyFlipY[index] = (_flipY != (scale.y < 0)) ? 1 : 0;
        }
        if ((mask & PROP_ANTIALIASING) != 0) pendingPropertyAntialias[index] = _antialiasing ? 1 : 0;
    }

    function queueSpriteFrame(x:Float, y:Float, width:Float, height:Float, hasFrame:Bool):Void {
        if (nativeSprite == null) return;
        var index = frameQueueIndex;
        if (!frameQueued) {
            frameQueued = true;
            index = pendingFrameHandles.length;
            frameQueueIndex = index;
            pendingFrameObjects.push(this);
            pendingFrameHandles.push(nativeSprite.handle);
            pendingFrameX.push(x);
            pendingFrameY.push(y);
            pendingFrameWidth.push(width);
            pendingFrameHeight.push(height);
            pendingFrameHas.push(hasFrame ? 1 : 0);
        } else {
            pendingFrameX[index] = x;
            pendingFrameY[index] = y;
            pendingFrameWidth[index] = width;
            pendingFrameHeight[index] = height;
            pendingFrameHas[index] = hasFrame ? 1 : 0;
        }
    }

    function queueSpriteShader(kind:Int, colorA:Int, colorB:Int, floatA:Float, floatB:Float,
            floatC:Float, floatD:Float):Void {
        if (nativeSprite == null) return;
        var index = shaderQueueIndex;
        if (!shaderQueued) {
            shaderQueued = true;
            index = pendingShaderHandles.length;
            shaderQueueIndex = index;
            pendingShaderObjects.push(this);
            pendingShaderHandles.push(nativeSprite.handle);
            pendingShaderKinds.push(kind);
            pendingShaderColorA.push(colorA);
            pendingShaderColorB.push(colorB);
            pendingShaderFloatA.push(floatA);
            pendingShaderFloatB.push(floatB);
            pendingShaderFloatC.push(floatC);
            pendingShaderFloatD.push(floatD);
        } else {
            pendingShaderKinds[index] = kind;
            pendingShaderColorA[index] = colorA;
            pendingShaderColorB[index] = colorB;
            pendingShaderFloatA[index] = floatA;
            pendingShaderFloatB[index] = floatB;
            pendingShaderFloatC[index] = floatC;
            pendingShaderFloatD[index] = floatD;
        }
    }

    function queueSpriteTexture(bitmapHandle:cpp.UInt64):Void {
        if (nativeSprite == null) return;
        var index = textureQueueIndex;
        if (!textureQueued) {
            textureQueued = true;
            index = pendingTextureHandles.length;
            textureQueueIndex = index;
            pendingTextureObjects.push(this);
            pendingTextureHandles.push(nativeSprite.handle);
            pendingTextureBitmaps.push(bitmapHandle);
        } else {
            pendingTextureBitmaps[index] = bitmapHandle;
        }
    }

    /** 帧末批量提交纹理绑定 / 清空（必须先于变换与帧同步，原生 setTexture 会重置帧与尺寸）。 */
    @:allow(gge.framework.flixel.FlxG)
    static function syncPendingTextures():Void {
        final count = pendingTextureHandles.length;
        if (count == 0) return;

        ABISprite.setTexturesMany(pendingTextureHandles.address(0), pendingTextureBitmaps.address(0), count);
        textureSyncCount++;
        textureEntryCount += count;
        for (index in 0...count) {
            final sprite = pendingTextureObjects[index];
            if (sprite != null) {
                sprite.textureQueued = false;
                sprite.textureQueueIndex = -1;
            }
        }
        pendingTextureObjects.resize(0);
        pendingTextureHandles.resize(0);
        pendingTextureBitmaps.resize(0);
    }

    /** 帧末统一写回脏帧矩形（一次批量 ABI；队列为空时零调用）。 */
    @:allow(gge.framework.flixel.FlxG)
    static function syncPendingFrames():Void {
        final count = pendingFrameHandles.length;
        if (count == 0) return;

        ABISprite.setFramesMany(pendingFrameHandles.address(0), pendingFrameX.address(0),
            pendingFrameY.address(0), pendingFrameWidth.address(0), pendingFrameHeight.address(0),
            pendingFrameHas.address(0), count);
        frameSyncCount++;
        frameEntryCount += count;
        for (index in 0...count) {
            final sprite = pendingFrameObjects[index];
            if (sprite != null) {
                sprite.frameQueued = false;
                sprite.frameQueueIndex = -1;
            }
        }
        pendingFrameObjects.resize(0);
        pendingFrameHandles.resize(0);
        pendingFrameX.resize(0);
        pendingFrameY.resize(0);
        pendingFrameWidth.resize(0);
        pendingFrameHeight.resize(0);
        pendingFrameHas.resize(0);
    }

    /** 帧末统一写回脏 shader 状态（一次批量 ABI；队列为空时零调用）。 */
    @:allow(gge.framework.flixel.FlxG)
    static function syncPendingShaders():Void {
        final count = pendingShaderHandles.length;
        if (count == 0) return;

        ABISprite.setShadersMany(pendingShaderHandles.address(0), pendingShaderKinds.address(0),
            pendingShaderColorA.address(0), pendingShaderColorB.address(0), pendingShaderFloatA.address(0),
            pendingShaderFloatB.address(0), pendingShaderFloatC.address(0), pendingShaderFloatD.address(0), count);
        shaderSyncCount++;
        shaderEntryCount += count;
        for (index in 0...count) {
            final sprite = pendingShaderObjects[index];
            if (sprite != null) {
                sprite.shaderQueued = false;
                sprite.shaderQueueIndex = -1;
            }
        }
        pendingShaderObjects.resize(0);
        pendingShaderHandles.resize(0);
        pendingShaderKinds.resize(0);
        pendingShaderColorA.resize(0);
        pendingShaderColorB.resize(0);
        pendingShaderFloatA.resize(0);
        pendingShaderFloatB.resize(0);
        pendingShaderFloatC.resize(0);
        pendingShaderFloatD.resize(0);
    }

    /** 帧末统一写回脏帧 / shader / 视觉属性（视觉属性一次带掩码批量 ABI；队列为空时零调用）。 */
    @:allow(gge.framework.flixel.FlxG)
    static function syncPendingProperties():Void {
        syncPendingFrames();
        syncPendingShaders();

        final count = pendingPropertyHandles.length;
        if (count == 0) return;

        ABISprite.setVisualPropertiesManyMasked(
            pendingPropertyHandles.address(0),
            pendingPropertyOpacity.address(0),
            pendingPropertyScaleX.address(0),
            pendingPropertyScaleY.address(0),
            pendingPropertyScrollX.address(0),
            pendingPropertyScrollY.address(0),
            pendingPropertyOriginX.address(0),
            pendingPropertyOriginY.address(0),
            pendingPropertyEmission.address(0),
            pendingPropertyColor.address(0),
            pendingPropertyBlend.address(0),
            pendingPropertyFlipX.address(0),
            pendingPropertyFlipY.address(0),
            pendingPropertyAntialias.address(0),
            pendingPropertyMasks.address(0),
            count);
        propertySyncCount++;
        propertyEntryCount += count;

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
        pendingPropertyScrollX.resize(0);
        pendingPropertyScrollY.resize(0);
        pendingPropertyOriginX.resize(0);
        pendingPropertyOriginY.resize(0);
        pendingPropertyEmission.resize(0);
        pendingPropertyColor.resize(0);
        pendingPropertyBlend.resize(0);
        pendingPropertyFlipX.resize(0);
        pendingPropertyFlipY.resize(0);
        pendingPropertyAntialias.resize(0);
        pendingPropertyMasks.resize(0);
    }

    /** 锚点（归一化 0..1，与原生 Sprite 一致）；旋转 / 翻转围绕它进行。 */
    public var originX(get, set):Float;

    inline function get_originX():Float {
        return nativeSprite == null ? 0 : appliedOriginX;
    }

    function set_originX(value:Float):Float {
        if (nativeSprite == null) return value;
        final normalized = Math.isFinite(value) ? Math.max(0, Math.min(1, value)) : appliedOriginX;
        if (appliedOriginX != normalized) {
            appliedOriginX = normalized;
            origin.x = normalized * frameWidth;
            queueSpriteProperties(PROP_ORIGIN_X);
        }
        return value;
    }

    public var originY(get, set):Float;

    inline function get_originY():Float {
        return nativeSprite == null ? 0 : appliedOriginY;
    }

    function set_originY(value:Float):Float {
        if (nativeSprite == null) return value;
        final normalized = Math.isFinite(value) ? Math.max(0, Math.min(1, value)) : appliedOriginY;
        if (appliedOriginY != normalized) {
            appliedOriginY = normalized;
            origin.y = normalized * frameHeight;
            queueSpriteProperties(PROP_ORIGIN_Y);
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
        final intValue:Int = cast value;
        if (_color != intValue) {
            _color = intValue;
            queueSpriteProperties(PROP_COLOR);
        }
        return value;
    }

    /**
     * 原地改完 `pixels` 之后重新提交纹理。
     *
     * Haxe 侧修改 BitmapData 会触发写时复制：像素脱离原来的共享缓冲并换新的
     * storageID，原生 Sprite 仍持有旧位图副本，所以必须重新 `setTexture` 让 Sprite
     * 绑定到更新后的位图；该调用会顺带重置原生帧矩形，故随后补回当前帧。
     * 原生侧共享 Texture 已提供 `markTextureDirty()` 修订号接口用于无需重绑的场景。
     */
    public function refreshTexture():Void {
        if (nativeSprite == null || _graphic == null || _graphic.isDestroyed) return;

        queueSpriteTexture(_graphic.handle);
        _hasFrameState = false;
        queueSpriteFrame(0, 0, 0, 0, false);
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
        if (nativeSprite == null || !hasTexture) return;
        syncShader();

        if (clipRect != null && clipRect.width > 0 && clipRect.height > 0) {
            drawClipped();
            return;
        }

        FlxG.drawSprite(nativeSprite.handle);
    }

    /**
     * 按 `clipRect` 裁剪当前帧并绘制。
     *
     * 裁剪时临时把原生精灵换成被裁剪的子帧 / 尺寸 / 锚点并立即提交刷新，
     * 保证不影响批处理顺序；绘制完成后直接写回原生属性，不经过任何队列。
     */
    function drawClipped():Void {
        if (nativeSprite == null || _graphic == null) return;

        // 先刷新前面已累积的精灵与文本，维持绘制层级。
        FlxG.flushSpriteBatch();

        final frameX = _frame != null ? _frame.x : 0.0;
        final frameY = _frame != null ? _frame.y : 0.0;
        final frameOffsetX = _frame != null ? _frame.offset.x : 0.0;
        final frameOffsetY = _frame != null ? _frame.offset.y : 0.0;
        final nativeW = nativeSprite.width;
        final nativeH = nativeSprite.height;
        if (!(nativeW > 0) || !(nativeH > 0)) return;

        final clipLeft = Math.max(clipRect.x, frameOffsetX);
        final clipTop = Math.max(clipRect.y, frameOffsetY);
        final clipRight = Math.min(clipRect.x + clipRect.width, frameOffsetX + nativeW);
        final clipBottom = Math.min(clipRect.y + clipRect.height, frameOffsetY + nativeH);
        if (!(clipRight > clipLeft) || !(clipBottom > clipTop)) return;

        final cutLeft = clipLeft - frameOffsetX;
        final cutTop = clipTop - frameOffsetY;
        final cropW = clipRight - clipLeft;
        final cropH = clipBottom - clipTop;

        final originNormX = nativeSprite.originX;
        final originNormY = nativeSprite.originY;
        final originalX = nativeSprite.x;
        final originalY = nativeSprite.y;
        final pivotWorldX = originalX + originNormX * nativeW;
        final pivotWorldY = originalY + originNormY * nativeH;
        final newOriginX = Math.max(0, Math.min(1, (originNormX * nativeW - cutLeft) / cropW));
        final newOriginY = Math.max(0, Math.min(1, (originNormY * nativeH - cutTop) / cropH));
        final newX = pivotWorldX - newOriginX * cropW;
        final newY = pivotWorldY - newOriginY * cropH;

        nativeSprite.setFrame(frameX + cutLeft, frameY + cutTop, cropW, cropH);
        nativeSprite.width = cropW;
        nativeSprite.height = cropH;
        nativeSprite.setOrigin(newOriginX, newOriginY);
        nativeSprite.setPosition(newX, newY);

        FlxG.drawSprite(nativeSprite.handle);
        FlxG.flushSpriteBatch();

        // 恢复原帧与变换。
        if (_frame != null) nativeSprite.setFrame(frameX, frameY, nativeW, nativeH);
        else nativeSprite.resetFrame();
        nativeSprite.width = nativeW;
        nativeSprite.height = nativeH;
        nativeSprite.setOrigin(originNormX, originNormY);
        nativeSprite.setPosition(originalX, originalY);
    }

    override public function destroy():Void {
        if (destroyed) return;

        // 待写回的原生属性必须在句柄释放前提交（纹理 → 帧/视觉/shader → 变换）。
        syncPendingTextures();
        syncPendingProperties();

        animation.destroy();

        if (_graphic != null) {
            if (_graphic.useCount > 0) _graphic.useCount--;
            if (_graphic.useCount <= 0 && _graphic.destroyOnNoUse && !_graphic.persist && FlxG.bitmap != null) {
                FlxG.bitmap.remove(_graphic);
            }
            _graphic = null;
        }

        _frames = null;
        _frame = null;
        _shader = null;
        clipRect = null;
        // 原生 Sprite 由 FlxObject.destroy() 统一释放（两者是同一实例）。
        super.destroy();
    }
}

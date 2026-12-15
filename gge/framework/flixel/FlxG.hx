package gge.framework.flixel;

import gge.abi.graphic.ABIRenderer;
import gge.engine.graphic.Renderer;
import gge.engine.graphic.TextFormat;
import gge.engine.graphic.TextLayout;

using cpp.NativeArray;

import gge.framework.flixel.input.FlxKeys;
import gge.framework.flixel.input.FlxMouse;
import gge.framework.flixel.group.FlxTypedGroup;
import gge.framework.flixel.group.FlxSpriteGroup.FlxTypedSpriteGroup;
import gge.framework.flixel.sound.FlxSoundManager;
import gge.framework.flixel.system.frontEnds.BitmapFrontEnd;
import gge.framework.flixel.system.frontEnds.CameraFrontEnd;
import gge.framework.flixel.input.gamepad.FlxGamepadManager;
import gge.framework.flixel.graphic.d3.FlxCamera3D;
import gge.framework.flixel.graphic.d3.FlxLight3D;
import gge.framework.flixel.math.FlxRandom;
import gge.framework.flixel.util.FlxSave;
import gge.framework.flixel.util.FlxSignals;
import gge.framework.flixel.math.FlxRect;

/**
 * Flixel 风格全局访问点（对应 HaxeFlixel 的 `FlxG`）。
 *
 * 由 `FlxGame` 负责初始化；状态切换是延迟的：调用 `switchState()` 之后，
 * 真正的切换发生在下一次 `FlxGame.update()` 开头，因此在 update / draw 中调用是安全的。
 */
class FlxG {
    /** 当前游戏实例；`FlxGame` 构造时设置，`shutdown()` 后为 null。 */
    public static var game:FlxGame;

    /** 当前活动状态；随 `switchState()` 生效时更新。 */
    public static var state:FlxState;

    /** 默认相机；`FlxGame` 构造时创建，渲染前自动应用。 */
    public static var camera:FlxCamera;

    /** 3D 透视相机；矩阵与坐标投影可用，当前 2D 渲染器不会提交 3D 几何。 */
    public static var camera3D:FlxCamera3D;

    /** 全局 3D 光源集合，成员会随 FlxGame 更新并在关闭时销毁。 */
    public static var lights3D:FlxTypedGroup<FlxLight3D> = new FlxTypedGroup();

    /** 键盘门面。 */
    public static var keys:FlxKeys = new FlxKeys();

    /** 鼠标门面。 */
    public static var mouse:FlxMouse = new FlxMouse();

    /** 声音门面（加载 / 播放 / 主音量 / 静音）。 */
    public static var sound:FlxSoundManager = new FlxSoundManager();

    /** 纹理缓存（`FlxGraphic` 的登记表）。 */
    public static var bitmap:BitmapFrontEnd = new BitmapFrontEnd();

    /** 相机门面（`list` / `reset()` / `add()` / `setDefaultDrawTarget()`）。 */
    public static var cameras:CameraFrontEnd = new CameraFrontEnd();

    /** 手柄门面（G2E 暂无手柄后端，查询恒为未按下）。 */
    public static var gamepads:FlxGamepadManager = new FlxGamepadManager();

    /** 全局动画播放速度（`FlxAnimationController` 会乘上它）。 */
    public static var animationTimeScale:Float = 1.0;

    /** 存档门面；先在 `Main` 里 `FlxG.save.bind()` 再读写 `data`。 */
    public static var save:FlxSave = new FlxSave();

    /** 随机数门面。 */
    public static var random:FlxRandom = new FlxRandom();

    /** 日志门面。 */
    public static var log:Dynamic;

    /** 监视面板门面。 */
    public static var watch:Dynamic;

    /** 全局信号集合。 */
    public static var signals:FlxSignals = new FlxSignals();

    /** 保留给调用方的原生宿主扩展点；G2E 不创建 OpenFL 显示列表。 */
    public static var stage:Dynamic;

    /** 世界边界（`FlxObject` 用它做屏幕外剔除的参照）。 */
    public static var worldBounds:FlxRect = new FlxRect();

    /** 切到后台时是否自动暂停。 */
    public static var autoPause:Bool = true;

    /** 逻辑帧率（TPS）；写入时同步到 `FlxGame.updateFramerate`，下个帧循环生效。 */
    public static var updateFramerate(get, set):Int;

    /** 绘制帧率（FPS）；写入时同步到 `FlxGame.drawFramerate`，下个帧循环生效。 */
    public static var drawFramerate(get, set):Int;

    static var _updateFramerate:Int = 60;
    static var _drawFramerate:Int = 60;

    inline static function get_updateFramerate():Int {
        return _updateFramerate;
    }

    static function set_updateFramerate(value:Int):Int {
        if (Math.isFinite(value) && value > 0) {
            _updateFramerate = value;
            final instance = game;
            if (instance != null) instance.updateFramerate = value;
        }
        return _updateFramerate;
    }

    inline static function get_drawFramerate():Int {
        return _drawFramerate;
    }

    static function set_drawFramerate(value:Int):Int {
        if (Math.isFinite(value) && value > 0) {
            _drawFramerate = value;
            final instance = game;
            if (instance != null) instance.drawFramerate = value;
        }
        return _drawFramerate;
    }

    /**
     * 由 `FlxGame` 每帧调用：把配置的帧率同步到兼容字段（不反向写回）。
     * 失焦降频只影响调度器，不会改动这里的值。
     */
    @:allow(gge.framework.flixel.FlxGame)
    static function syncFramerates(tps:Int, fps:Int):Void {
        if (tps > 0) _updateFramerate = tps;
        if (fps > 0) _drawFramerate = fps;
    }

    /** 是否用固定步长积分（Psych 会关掉它改用真实 elapsed）。 */
    public static var fixedTimestep:Bool = true;

    /** 全屏状态镜像（真正的切换走 Win32 窗口）。 */
    public static var fullscreen(get, set):Bool;

    static var _fullscreen:Bool = false;

    inline static function get_fullscreen():Bool {
        return _fullscreen;
    }

    static function set_fullscreen(value:Bool):Bool {
        _fullscreen = value;

        final instance = game;
        if (instance != null && instance.window != null) {
            instance.window.setWindowMode(value
                ? gge.abi.win32.ABIWindow.ABIWindowMode.BorderlessFullscreen
                : gge.abi.win32.ABIWindow.ABIWindowMode.Windowed);
        }
        return value;
    }

    /** 用系统默认浏览器打开 URL。 */
    public static function openURL(url:String):Void {
        if(url == null || url.length == 0) return;
        Sys.command('cmd',['/c','start','',url]);
    }

    /** 重新开始游戏（回到初始状态）。 */
    public static function resetGame():Void {
        if(signals != null) signals.resetGame.dispatch();
        resetState();
    }

    /** 上一逻辑帧的时长（秒）。 */
    public static var elapsed:Float = 0;

    /**
     * 当前渲染帧的插值系数（0..1）：自上一个逻辑步以来累积的时间占一个逻辑步的比例。
     * 渲染帧率与逻辑帧率不一致时可用于平滑绘制，`FlxGame.renderFrame` 每个渲染帧更新它。
     */
    public static var interpolationAlpha:Float = 0;

    /** 逻辑分辨率（窗口客户区像素）。 */
    public static var width:Int = 0;

    public static var height:Int = 0;

    // ------------------------------------------------------------ 缩放 / 信箱

    /**
     * 窗口客户区的实际像素尺寸（不含窗口边框）。
     *
     * 与 `width` / `height` 的区别：后者是**逻辑舞台尺寸**（游戏坐标系的单位数），
     * 前者是物理像素。两者在启用信箱模式（`FlxGame.letterbox = true`）时会不同。
     */
    public static var clientWidth:Int = 0;

    public static var clientHeight:Int = 0;

    /**
     * 逻辑舞台 -> 客户区的等比缩放倍数。
     *
     * 1 表示一个逻辑像素对应一个物理像素；0.75 表示窗口被缩到 75%。
     * 信箱模式下由 `FlxGame` 在窗口创建 / 尺寸变化时计算。
     */
    public static var scale:Float = 1;

    /** 信箱模式下逻辑舞台左上角在客户区中的偏移（物理像素）。 */
    public static var offsetX:Float = 0;

    public static var offsetY:Float = 0;

    /**
     * 是否启用信箱模式：保持逻辑舞台的宽高比，在窗口里居中显示并留出黑边。
     *
     * 4:3 的游戏（例如 FNF）在 16:9 窗口里靠这个保持画面不变形。
     */
    public static var letterbox:Bool = false;

    /**
     * 计算「逻辑舞台 -> 窗口客户区」的信箱映射，并写入 `scale` / `offsetX` / `offsetY`。
     *
     * 纯计算，不依赖窗口句柄，因此可以在无窗口环境（单测、工具）里直接调用。
     * `FlxGame.applyViewport`、窗口尺寸变化与 `resizeWindow` 都走这里，
     * 保证「渲染用的变换矩阵」与「鼠标反算」始终来自同一份结果。
     *
     * 任一尺寸非法（<= 0）时退化为 1:1、无偏移。
     */
    public static function computeLetterbox(clientWidth:Int, clientHeight:Int, logicalWidth:Int,
            logicalHeight:Int):Void {
        if (clientWidth <= 0 || clientHeight <= 0 || logicalWidth <= 0 || logicalHeight <= 0) {
            scale = 1;
            offsetX = 0;
            offsetY = 0;
            return;
        }

        // 取较小的比例：整个逻辑舞台一定落在客户区里，多出来的一条边留作黑边。
        final value = Math.min(clientWidth / logicalWidth, clientHeight / logicalHeight);
        scale = Math.isFinite(value) && value > 0 ? value : 1;
        offsetX = (clientWidth - logicalWidth * scale) * 0.5;
        offsetY = (clientHeight - logicalHeight * scale) * 0.5;
    }

    /**
     * 调整窗口客户区尺寸（像素）；窗口尚未创建时只更新逻辑尺寸，不报错。
     *
     * 对应 HaxeFlixel 的 `FlxG.resizeWindow()`。信箱模式下窗口比例与舞台比例不一致时
     * 会自动留出黑边，因此可以放心把窗口改成任意比例。
     */
    public static function resizeWindow(width:Int, height:Int):Bool {
        final instance = game;
        final target = instance != null ? instance.window : null;
        if (target != null && target.isValid) {
            if (!target.setResolution(width, height)) return false;
            @:privateAccess instance.applyViewport(target.clientWidth, target.clientHeight);
            return true;
        }

        FlxG.width = width;
        FlxG.height = height;
        return true;
    }

    /** 清屏颜色，0xAARRGGBB。 */
    public static var backgroundColor:Int = 0xFF000000;

    /** 窗口渲染器的借用包装；仅在窗口启动后可用。 */
    public static var renderer:Renderer;

    /** 当前绘制使用的 Render2D 借用句柄；只在状态 draw 期间有效。 */
    public static var rendererHandle:cpp.UInt64 = 0;

    static final spriteBatch:Array<cpp.UInt64> = [];
    static var collectingFrameSprites:Bool = false;

    /** 帧率估计（上帧 elapsed 的倒数）。 */
    public static var fps(get, never):Float;

    inline static function get_fps():Float {
        return elapsed > 0 ? 1 / elapsed : 0;
    }

    @:allow(gge.framework.flixel.FlxGame)
    static var pendingState:FlxState;

    @:allow(gge.framework.flixel.FlxGame)
    static var pendingSubState:FlxState;

    @:allow(gge.framework.flixel.FlxGame)
    static var closeSubStateRequested:Bool = false;

    /** 请求切换到新状态；下一次 `FlxGame.update()` 生效。 */
    public static function switchState(next:FlxState):Void {
        if (next != null) pendingState = next;
    }

    /**
     * 重新开始当前状态：用相同类型创建新实例并切换。
     * 状态类必须有无参构造函数（`FlxState` 子类的常规写法）。
     */
    public static function resetState():Void {
        final current = state;
        if (current == null) return;

        final stateType = Type.getClass(current);
        if (stateType == null) return;

        final next:FlxState = Type.createInstance(stateType, []);
        if (next != null) switchState(next);
    }

    /** 请求打开子状态；下一次 `FlxGame.update()` 生效。 */
    public static function openSubState(subState:FlxState):Void {
        if (subState != null) pendingSubState = subState;
    }

    /** 请求关闭当前子状态。 */
    public static function closeSubState():Void {
        closeSubStateRequested = true;
    }

    /** 将原生 Sprite 句柄加入当前帧批次（必须在状态的 `draw()` 期间调用）。 */
    public static function drawSprite(sprite:cpp.UInt64):Bool {
        if (rendererHandle.toInt() == 0 || sprite.toInt() == 0) return false;

        spriteBatch.push(sprite);
        return true;
    }

    /** 提交当前帧累积的精灵与文本；需要严格绘制层级时可在文本前手动调用。 */
    public static function flushSpriteBatch():Bool {
        var result = true;

        if (spriteBatch.length > 0) {
            final target = rendererHandle;
            if (target.toInt() == 0) {
                spriteBatch.resize(0);
                result = false;
            } else {
                FlxObject.syncPendingPositions();
                FlxSprite.syncPendingProperties();
                result = ABIRenderer.drawSprites(target, spriteBatch.address(0), spriteBatch.length) >= 0;
                spriteBatch.resize(0);
            }
        }

        // 文本总是排在本轮精灵之后统一绘制：
        // 连续文本只会产生一次 D2D 提交，避免每出现一个文本就把精灵批次切成两段。
        flushTextQueue();
        return result;
    }

    @:allow(gge.framework.flixel.FlxGame)
    static function beginFrameSpriteBatch():Void {
        flushSpriteBatch();
        collectingFrameSprites = true;
    }

    @:allow(gge.framework.flixel.FlxGame)
    static function endFrameSpriteBatch():Bool {
        collectingFrameSprites = false;
        return flushSpriteBatch();
    }

    @:allow(gge.framework.flixel.FlxState)
    static function shouldFlushSpriteBatch():Bool {
        return !collectingFrameSprites;
    }

    /** 把一组原生 Sprite 追加到当前帧批次并提交。 */
    public static function drawSprites(sprites:Array<gge.framework.object.Sprite>):Bool {
        final target = rendererHandle;
        if (target.toInt() == 0 || sprites == null || sprites.length == 0) return false;

        for (sprite in sprites) {
            if (sprite == null || sprite.handle.toInt() == 0) return false;
        }

        for (sprite in sprites) spriteBatch.push(sprite.handle);
        return flushSpriteBatch();
    }

    // ------------------------------------------------------------ 文字资源缓存

    static var textFormats:Map<String, TextFormat>;
    static var textBrushColors:Array<Int>;
    static var textBrushHandles:Array<cpp.UInt64>;
    /** 每次 `releaseTextResources` 自增；FlxText 据此丢弃自己的格式 / 画刷 / 布局缓存。 */
    public static var textResourceGeneration:Int = 0;

    // 文本延迟绘制队列：FlxText 的 draw 只入队，帧末（或手动 flush）统一提交。
    static final textQueueLayouts:Array<TextLayout> = [];
    static final textQueueHandles:Array<cpp.UInt64> = [];
    static final textQueueBrushes:Array<cpp.UInt64> = [];
    static final textQueueX:Array<cpp.Float32> = [];
    static final textQueueY:Array<cpp.Float32> = [];
    static final textQueueGradientFlags:Array<cpp.UInt8> = [];
    static final textQueueGradientBottom:Array<cpp.UInt32> = [];
    static final textQueueGradientTop:Array<cpp.UInt32> = [];
    // 活跃的文本布局（所有权在 FlxText，这里只登记以便统一释放）。
    static final liveTextLayouts:Array<TextLayout> = [];

    /**
     * 把文本布局排入当前帧队列；在精灵批次提交后统一绘制。
     * 需要严格层级时可先调用 `flushSpriteBatch()` 再入队。
     */
    public static function queueTextLayout(layout:TextLayout, brush:cpp.UInt64, x:Float, y:Float,
            gradientBottom:Int = 0, gradientTop:Int = 0, hasGradient:Bool = false):Void {
        if (layout == null || layout.handle.toInt() == 0 || brush.toInt() == 0) return;

        textQueueLayouts.push(layout);
        textQueueBrushes.push(brush);
        textQueueX.push(x);
        textQueueY.push(y);
        textQueueGradientFlags.push(hasGradient ? 1 : 0);
        textQueueGradientBottom.push(gradientBottom);
        textQueueGradientTop.push(gradientTop);
    }

    static function flushTextQueue():Void {
        final count = textQueueLayouts.length;
        if (count == 0) return;

        final target = rendererHandle;
        if (target.toInt() != 0) {
            // 原地压缩无效项，然后一次 ABI 提交整批文本。
            textQueueHandles.resize(0);
            var write = 0;
            for (index in 0...count) {
                final layout = textQueueLayouts[index];
                if (layout == null || layout.handle.toInt() == 0) continue;

                textQueueHandles.push(layout.handle);
                textQueueBrushes[write] = textQueueBrushes[index];
                textQueueX[write] = textQueueX[index];
                textQueueY[write] = textQueueY[index];
                textQueueGradientFlags[write] = textQueueGradientFlags[index];
                textQueueGradientBottom[write] = textQueueGradientBottom[index];
                textQueueGradientTop[write] = textQueueGradientTop[index];
                write++;
            }

            if (write > 0) {
                ABIRenderer.drawTextLayoutsGradient(target,
                    NativeArray.address(textQueueHandles, 0),
                    NativeArray.address(textQueueBrushes, 0),
                    NativeArray.address(textQueueX, 0),
                    NativeArray.address(textQueueY, 0),
                    NativeArray.address(textQueueGradientFlags, 0),
                    NativeArray.address(textQueueGradientBottom, 0),
                    NativeArray.address(textQueueGradientTop, 0),
                    write, 0);
            }
        }

        textQueueLayouts.resize(0);
        textQueueHandles.resize(0);
        textQueueBrushes.resize(0);
        textQueueX.resize(0);
        textQueueY.resize(0);
        textQueueGradientFlags.resize(0);
        textQueueGradientBottom.resize(0);
        textQueueGradientTop.resize(0);
    }

    /** FlxText 创建/替换布局时登记，避免格式释放后留下悬空布局。 */
    public static function registerTextLayout(layout:TextLayout):Void {
        if (layout != null) liveTextLayouts.push(layout);
    }

    public static function unregisterTextLayout(layout:TextLayout):Void {
        if (layout == null) return;
        final index = liveTextLayouts.indexOf(layout);
        if (index >= 0) liveTextLayouts.splice(index, 1);
    }
    static final overlapScratchA:Array<FlxObject> = [];
    static final overlapScratchB:Array<FlxObject> = [];
    static var overlapScratchInUse:Bool = false;

    /**
     * 按「字体 + 字号 + 对齐 + 换行 + 字重 + 字形」获取缓存的 `TextFormat`。
     * 只能在窗口创建后（`FlxG.renderer != null`）使用；失败返回 null。
     */
    public static function acquireTextFormat(font:String, size:Float, alignment:Int, wordWrap:Bool = true, weight:Int = 400,
            style:Int = 0):Null<TextFormat> {
        final target = renderer;
        if (target == null) return null;

        if (textFormats == null) textFormats = new Map();
        final key = font + '|' + size + '|' + alignment + '|' + (wordWrap ? 1 : 0) + '|' + weight + '|' + style;
        var format = textFormats.get(key);
        if (format == null) {
            format = target.createTextFormat(font, size, weight, style);
            if (format == null) return null;

            format.setAlignment(alignment);
            // DWRITE_WORD_WRAPPING：WRAP = 0，NO_WRAP = 1。
            format.setWordWrapping(wordWrap ? 0 : 1);
            textFormats.set(key, format);
        }

        return format;
    }

    /** 按 0xAARRGGBB 颜色获取缓存的纯色画刷；失败返回 0。 */
    public static function acquireTextBrush(color:Int):cpp.UInt64 {
        final target = renderer;
        if (target == null) return 0;

        // 画刷数量很少，用并行数组线性查找，避免 IntMap<cpp.UInt64> 在 MSVC 下的重载歧义。
        if (textBrushColors == null) {
            textBrushColors = [];
            textBrushHandles = [];
        }
        for (index in 0...textBrushColors.length) {
            if (textBrushColors[index] == color && textBrushHandles[index].toInt() != 0) {
                return textBrushHandles[index];
            }
        }

        final alpha = ((color >>> 24) & 0xFF) / 255;
        final red = ((color >> 16) & 0xFF) / 255;
        final green = ((color >> 8) & 0xFF) / 255;
        final blue = (color & 0xFF) / 255;
        final brush = target.createSolidColorBrush(red, green, blue, alpha);
        if (brush.toInt() != 0) {
            textBrushColors.push(color);
            textBrushHandles.push(brush);
        }

        return brush;
    }

    /** 释放全部文字缓存（画刷 / 格式）；`FlxGame.shutdown()` 调用。 */
    public static function releaseTextResources():Void {
        textResourceGeneration++;
        // 布局先于格式释放（布局不持有格式引用）。
        for (layout in liveTextLayouts) {
            if (layout != null) layout.destroy();
        }
        liveTextLayouts.resize(0);
        textQueueLayouts.resize(0);
        textQueueBrushes.resize(0);
        textQueueX.resize(0);
        textQueueY.resize(0);
        textQueueGradientFlags.resize(0);
        textQueueGradientBottom.resize(0);
        textQueueGradientTop.resize(0);

        if (textFormats != null) {
            for (format in textFormats) {
                if (format != null) format.destroy();
            }
            textFormats = null;
        }

        if (textBrushHandles != null) {
            for (brush in textBrushHandles) {
                if (brush.toInt() != 0) Renderer.releaseCom(brush);
            }
            textBrushColors = null;
            textBrushHandles = null;
        }
    }

    // ------------------------------------------------------------ 重叠检测

    /**
     * 检测两个对象 / 组是否重叠（AABB）。
     * 回调参数是发生重叠的 `FlxObject` 对；返回是否有任意一对重叠。
     */
    public static function overlap(objectA:FlxBasic, objectB:FlxBasic,
            ?notifyCallback:FlxObject->FlxObject->Void):Bool {
        if (objectA == null || objectB == null) return false;

        final useScratch = !overlapScratchInUse;
        if (useScratch) overlapScratchInUse = true;
        final listA = useScratch ? overlapScratchA : [];
        final listB = useScratch ? overlapScratchB : [];
        listA.resize(0);
        listB.resize(0);

        var hit = false;
        try {
            collectObjects(objectA, listA);
            collectObjects(objectB, listB);

            // 实体很多时用均匀网格把 O(n·m) 降到接近 O(n+m)。
            // 用 Float 相乘避免 Int 溢出导致阈值判断失效。
            if (listA.length * (listB.length:Float) >= kGridPairThreshold) {
                hit = forEachGridPair(listA, listB, notifyCallback);
            } else {
                for (a in listA) {
                    for (b in listB) {
                        if (!a.alive || !b.alive) continue;
                        if (a == b || a.x >= b.x + b.width || a.x + a.width <= b.x) continue;
                        if (a.y >= b.y + b.height || a.y + a.height <= b.y) continue;

                        hit = true;
                        if (notifyCallback != null) notifyCallback(a, b);
                    }
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                listA.resize(0);
                listB.resize(0);
                overlapScratchInUse = false;
            }
            throw error;
        }

        if (useScratch) {
            listA.resize(0);
            listB.resize(0);
            overlapScratchInUse = false;
        }
        return hit;
    }

    /**
     * 检测并分离两个对象 / 组的 AABB 重叠（对应 HaxeFlixel 的 `FlxG.collide`）。
     *
     * - `immovable = true` 的对象不会被移动；
     * - 双方都可移动时各退让一半；
     * - 分离轴上的速度会被清零。
     *
     * @param notifyCallback 每一对发生碰撞的对象回调
     * @return 是否发生过碰撞
     */
    public static function collide(objectA:FlxBasic, objectB:FlxBasic,
            ?notifyCallback:FlxObject->FlxObject->Void):Bool {
        if (objectA == null || objectB == null) return false;

        final useScratch = !overlapScratchInUse;
        if (useScratch) overlapScratchInUse = true;
        final listA = useScratch ? overlapScratchA : [];
        final listB = useScratch ? overlapScratchB : [];
        listA.resize(0);
        listB.resize(0);

        var hit = false;
        try {
            collectObjects(objectA, listA);
            collectObjects(objectB, listB);

            for (a in listA) {
                for (b in listB) {
                    if (!a.alive || !b.alive) continue;
                    if (a == b || a.x >= b.x + b.width || a.x + a.width <= b.x) continue;
                    if (a.y >= b.y + b.height || a.y + a.height <= b.y) continue;

                    hit = true;
                    separate(a, b);
                    if (notifyCallback != null) notifyCallback(a, b);
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                listA.resize(0);
                listB.resize(0);
                overlapScratchInUse = false;
            }
            throw error;
        }

        if (useScratch) {
            listA.resize(0);
            listB.resize(0);
            overlapScratchInUse = false;
        }
        return hit;
    }

    // ------------------------------------------------------------ 空间网格（overlap 加速）
    //
    // listA x listB 很大时，把 B 放入均匀网格再按 A 的覆盖范围查询。
    // 网格桶复用，不会每次分配；去重标记保存在 FlxObject 内部字段上。

    static inline var kGridPairThreshold = 4096;
    static inline var kGridCellLimit = 1024;
    static var gridBuckets:Map<Int, Array<FlxObject>>;
    static var gridBucketCount:Int = 0;
    static var gridStamp:Int = 0;
    // 本次查询使用过的桶：下次只清这些，避免遍历整个 Map。
    static final gridUsedKeys:Array<Int> = [];

    static inline function gridKey(cellX:Int, cellY:Int):Int {
        return (cellX & 0xFFFF) | ((cellY & 0xFFFF) << 16);
    }

    static inline function gridCellCount(cellX0:Int, cellX1:Int, cellY0:Int, cellY1:Int):Float {
        return ((cellX1:Float) - cellX0 + 1) * ((cellY1:Float) - cellY0 + 1);
    }

    static inline function boundsOverlap(a:FlxObject, b:FlxObject):Bool {
        return a != b && a.x < b.x + b.width && a.x + a.width > b.x
            && a.y < b.y + b.height && a.y + a.height > b.y;
    }

    static function scanAllGridPairs(listA:Array<FlxObject>, listB:Array<FlxObject>,
            callback:(FlxObject, FlxObject) -> Void):Bool {
        var hit = false;
        for (a in listA) {
            if (a == null || !a.alive) continue;
            for (b in listB) {
                if (b == null || !b.alive || !boundsOverlap(a, b)) continue;
                hit = true;
                if (callback != null) callback(a, b);
            }
        }
        return hit;
    }

    static function forEachGridPair(listA:Array<FlxObject>, listB:Array<FlxObject>,
            callback:(FlxObject, FlxObject) -> Void):Bool {
        if (gridBuckets == null || gridBucketCount > 8192) {
            gridBuckets = new Map();
            gridBucketCount = 0;
            gridUsedKeys.resize(0);
        }

        // 单元格尺寸取 B 的平均尺寸（至少 16 像素，避免过多桶）。
        var totalSize = 0.0;
        var sampled = 0;
        for (b in listB) {
            if (b == null || !b.alive) continue;
            totalSize += Math.max(b.width, b.height);
            sampled++;
        }
        if (sampled == 0) return false;
        final cellSize = Math.max(16.0, totalSize / sampled);

        // 只清空上一次查询实际用到的桶（其余桶必为空）。
        for (key in gridUsedKeys) {
            final bucket = gridBuckets.get(key);
            if (bucket != null) bucket.resize(0);
        }
        gridUsedKeys.resize(0);

        // 把 B 放入覆盖到的所有单元格。
        for (b in listB) {
            if (b == null || !b.alive) continue;

            final cellX0 = Std.int(Math.floor(b.x / cellSize));
            final cellX1 = Std.int(Math.floor((b.x + Math.max(0, b.width)) / cellSize));
            final cellY0 = Std.int(Math.floor(b.y / cellSize));
            final cellY1 = Std.int(Math.floor((b.y + Math.max(0, b.height)) / cellSize));

            // 超大对象无法安全塞进有限桶；对此次查询整体退回朴素扫描，避免漏掉远端重叠。
            if (gridCellCount(cellX0, cellX1, cellY0, cellY1) > kGridCellLimit) {
                return scanAllGridPairs(listA, listB, callback);
            }

            for (cellY in cellY0...(cellY1 + 1)) {
                for (cellX in cellX0...(cellX1 + 1)) {
                    addToGridBucket(b, gridKey(cellX, cellY));
                }
            }
        }

        var hit = false;
        for (a in listA) {
            if (a == null || !a.alive) continue;

            // 每个 A 一份新标记，防止同一 B 跨多个单元格重复回调。
            gridStamp++;
            final stamp = gridStamp;

            final cellX0 = Std.int(Math.floor(a.x / cellSize));
            final cellX1 = Std.int(Math.floor((a.x + Math.max(0, a.width)) / cellSize));
            final cellY0 = Std.int(Math.floor(a.y / cellSize));
            final cellY1 = Std.int(Math.floor((a.y + Math.max(0, a.height)) / cellSize));

            // 大范围查询不逐格探测空桶，直接扫描 B，成本有界且不会丢候选。
            if (gridCellCount(cellX0, cellX1, cellY0, cellY1) > kGridCellLimit) {
                for (b in listB) {
                    if (b == null || !b.alive || !boundsOverlap(a, b)) continue;
                    hit = true;
                    if (callback != null) callback(a, b);
                }
                continue;
            }

            for (cellY in cellY0...(cellY1 + 1)) {
                for (cellX in cellX0...(cellX1 + 1)) {
                    final bucket = gridBuckets.get(gridKey(cellX, cellY));
                    if (bucket == null) continue;

                    for (b in bucket) {
                        if (b.gridQueryStamp == stamp) continue;
                        b.gridQueryStamp = stamp;

                        if (!b.alive || a == b) continue;
                        if (a.x >= b.x + b.width || a.x + a.width <= b.x) continue;
                        if (a.y >= b.y + b.height || a.y + a.height <= b.y) continue;

                        hit = true;
                        if (callback != null) callback(a, b);
                    }
                }
            }
        }
        return hit;
    }

    static inline function addToGridBucket(object:FlxObject, key:Int):Void {
        var bucket = gridBuckets.get(key);
        if (bucket == null) {
            bucket = [];
            gridBuckets.set(key, bucket);
            gridBucketCount++;
        }
        // 本次查询首次写入该桶时记录，供下一次清理。
        if (bucket.length == 0) gridUsedKeys.push(key);
        bucket.push(object);
    }

    static function separate(a:FlxObject, b:FlxObject):Void {
        if (a.immovable && b.immovable) return;

        final overlapX = Math.min(a.x + a.width, b.x + b.width) - Math.max(a.x, b.x);
        final overlapY = Math.min(a.y + a.height, b.y + b.height) - Math.max(a.y, b.y);
        if (!(overlapX > 0) || !(overlapY > 0)) return;

        if (overlapX < overlapY) {
            // 水平分离：沿重叠较小的轴推开。
            final aLeftOfB = a.x + a.width * 0.5 <= b.x + b.width * 0.5;
            final shift = overlapX;

            if (a.immovable) {
                b.x += aLeftOfB ? shift : -shift;
                b.velocity.x = 0;
            } else if (b.immovable) {
                a.x += aLeftOfB ? -shift : shift;
                a.velocity.x = 0;
            } else {
                final half = shift * 0.5;
                a.x += aLeftOfB ? -half : half;
                b.x += aLeftOfB ? half : -half;
                a.velocity.x = 0;
                b.velocity.x = 0;
            }
        } else {
            // 垂直分离。
            final aAboveB = a.y + a.height * 0.5 <= b.y + b.height * 0.5;
            final shift = overlapY;

            if (a.immovable) {
                b.y += aAboveB ? shift : -shift;
                b.velocity.y = 0;
            } else if (b.immovable) {
                a.y += aAboveB ? -shift : shift;
                a.velocity.y = 0;
            } else {
                final half = shift * 0.5;
                a.y += aAboveB ? -half : half;
                b.y += aAboveB ? half : -half;
                a.velocity.y = 0;
                b.velocity.y = 0;
            }
        }
    }

    static function collectObjects(source:FlxBasic, out:Array<FlxObject>):Void {
        if (Std.isOfType(source, FlxTypedGroup)) {
            final container:FlxTypedGroup<FlxBasic> = cast source;
            for (member in container.members) {
                if (member != null && member.alive) collectObjects(member, out);
            }
        } else if (Std.isOfType(source, FlxTypedSpriteGroup)) {
            final spriteGroup:FlxTypedSpriteGroup<FlxSprite> = cast source;
            for (member in spriteGroup.members) {
                if (member != null && member.alive) collectObjects(member, out);
            }
        } else if (source is FlxObject) {
            final object:FlxObject = cast source;
            if (object.alive) out.push(object);
        }
    }
}

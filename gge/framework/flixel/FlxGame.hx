package gge.framework.flixel;

import gge.engine.graphic.Renderer;
import gge.engine.win32.Window;
import gge.framework.flixel.effects.FlxFlicker;
import gge.framework.flixel.tool.FlxTimer;
import gge.framework.flixel.tween.FlxTween;
import gge.framework.game.StateManager;

/**
 * Flixel 风格游戏宿主（对应 HaxeFlixel 的 `FlxGame`）。
 *
 * 负责窗口、主循环、状态栈与清屏 / 绘制流程：
 *
 * ```haxe
 * final game = new FlxGame(1280, 720, new MenuState(), 'My Game');
 * Sys.exit(game.run());
 * ```
 *
 * 构造时只创建状态栈（不创建真实窗口），`run()` / `start()` 才会创建窗口；
 * 这样也便于在无窗口环境（测试、工具）里手动调用 `update()` / `renderFrame()`。
 */
class FlxGame {

    public var title(default, null):String;

    /** 目标帧率；构造时作为逻辑与渲染的共同初值，运行期以 `updateFramerate` / `drawFramerate` 为准。 */
    public var targetFPS:Float;

    /** 逻辑更新帧率（TPS，每秒固定逻辑步数）。可在运行期修改，下个帧循环生效。 */
    public var updateFramerate:Float = 60;

    /** 绘制帧率（FPS，每秒渲染次数）。可在运行期修改，下个帧循环生效；与 TPS 互相独立。 */
    public var drawFramerate:Float = 60;

    /** 窗口失去焦点时的目标帧率。 */
    public var focusLostFramerate:Int = 10;

    /** 是否跳过启动闪屏。 */
    public var skipSplash:Bool = false;

    /** 是否以全屏启动。 */
    public var startFullscreen:Bool = false;

    /**
     * 是否启用信箱模式（保持逻辑舞台宽高比，窗口里居中显示并留黑边）。
     *
     * 关闭时（默认）行为与以前完全一致：逻辑舞台铺满窗口客户区，
     * `FlxG.width/height` 始终等于客户区像素尺寸。
     *
     * 打开后：
     * - `FlxG.width` / `FlxG.height` 保持为构造时传入的**逻辑舞台尺寸**
     *   （例如 1280×960 的 4:3 画面），不随窗口尺寸变化；
     * - `FlxG.clientWidth` / `FlxG.clientHeight` 是窗口的实际像素尺寸；
     * - 渲染时整个舞台被等比缩放并居中，多余区域显示背景色（黑边）。
     */
    public var letterbox(default, set):Bool = false;

    function set_letterbox(value:Bool):Bool {
        if (letterbox == value) return value;

        letterbox = value;
        FlxG.letterbox = value;

        // 窗口已经存在时立即重算信箱参数，允许在任意状态里开关
        if (started) applyViewport(FlxG.clientWidth, FlxG.clientHeight);
        return value;
    }

    /**
     * 信箱模式下逻辑舞台的最大尺寸；null 表示沿用构造时传入的尺寸。
     *
     * 只有当窗口客户区的宽高比与逻辑舞台不同时才会出现黑边。
     */
    public var stageWidth(default, null):Int = 0;

    public var stageHeight(default, null):Int = 0;

    /** 状态栈管理器（原生 `G2E::StateManager`）。 */
    public var manager(default, null):StateManager;

    /** 窗口；`start()` 之前为 null。 */
    public var window(default, null):Window;

    /** 窗口渲染器的借用包装；`start()` 之前为 null。 */
    public var renderer(default, null):Renderer;

    var initialState:FlxState;
    var started:Bool = false;
    var running:Bool = false;
    // 第一帧异常信息与计数：打印有限次数，避免每帧刷屏。
    var lastFrameError:Null<String> = null;
    var frameErrorCount:Int = 0;
    // 已写入渲染器的清屏颜色；未变化时不再跨 ABI 重复设置。
    var appliedClearColor:Int = -1;

    /**
     * `initialStateOrClass` 既接受 `FlxState` 实例，也接受 `Class<FlxState>`，
     * 以同时兼容本引擎的 `Entry.run(instance)` 与 HaxeFlixel 的 `new FlxGame(w, h, StateClass)`。
     */
    public function new(width:Int, height:Int, initialStateOrClass:Dynamic, ?title:String, ?targetFPS:Float = 60) {
        if (width <= 0 || height <= 0) throw 'FlxGame: 非法窗口尺寸';

        final initialState = resolveState(initialStateOrClass);
        if (initialState == null) throw 'FlxGame: 初始状态不能为空';

        this.initialState = initialState;
        this.title = title != null ? title : defaultTitle();
        this.targetFPS = targetFPS;
        this.updateFramerate = targetFPS;
        this.drawFramerate = targetFPS;
        syncFramerateGlobals();

        manager = new StateManager();
        FlxG.game = this;
        FlxG.width = width;
        FlxG.height = height;
        // 逻辑舞台尺寸：信箱模式下它与窗口客户区像素尺寸解耦。
        stageWidth = width;
        stageHeight = height;
        FlxG.letterbox = letterbox;

        final camera = new FlxCamera();
        camera.resize(width, height);
        FlxG.cameras.reset(camera);

        final camera3D = new gge.framework.flixel.graphic.d3.FlxCamera3D();
        camera3D.resize(width, height);
        FlxG.camera3D = camera3D;

        if (!manager.switchTo(initialState.nativeState)) {
            manager.destroy();
            FlxG.camera = null;
            FlxG.camera3D.destroy();
            FlxG.camera3D = null;
            FlxG.game = null;
            throw 'FlxGame: 初始状态切换失败';
        }
        FlxG.state = initialState;
    }

    /**
    * 没有显式传入标题时使用引擎默认标题。
     */
    static function defaultTitle():String {
        return 'Gensokyo General Engine';
    }

    /**
     * 创建真实窗口并绑定主循环回调；`run()` 会自动调用。
     * 返回 false 表示窗口创建失败（例如选择了暂不支持的渲染后端）。
     */
    public function start(?nCmdShow:Int = 5):Bool {
        if (started) return true;

        final created = new Window();
        if (!created.createWindow(title, FlxG.width, FlxG.height, nCmdShow)) {
            created.destroy();
            return false;
        }

        final rendererHandle = created.renderer;
        if (rendererHandle.toInt() == 0) {
            // FlxGame 的精灵绘制路径目前只支持 Direct3D11 后端。
            created.destroy();
            return false;
        }

        window = created;
        renderer = Renderer.borrow(rendererHandle);
        FlxG.renderer = renderer;
        applyViewport(created.clientWidth, created.clientHeight);

        created.onUpdate = (deltaTime) -> guardFrame('update', () -> update(deltaTime));
        created.onRender = (interpolationAlpha) -> {
            guardFrame('render', () -> renderFrame(interpolationAlpha));
            return true;
        };
        created.onResize = (clientWidth, clientHeight) -> guardFrame('resize', () -> {
            applyViewport(clientWidth, clientHeight);
        });

        syncFramerateGlobals();
        started = true;
        return true;
    }

    /** 创建窗口并进入主循环；收到 WM_QUIT 后自动清理并返回 0。 */
    public function run(?nCmdShow:Int = 5):Int {
        if (!start(nCmdShow)) return -1;

        running = true;
        // 上一次循环是否为「降频模式」（失焦 / 最小化）。切换时重置调度器，
        // 避免把降频期间积压的时间当成需要补跑的逻辑步。
        var slowMode = false;
        while (running && window.processMsg()) {
            final nowSlow = false;
            if (nowSlow != slowMode) {
                slowMode = nowSlow;
                window.resetFrameScheduler();
            }

            // 降频模式下逻辑与渲染共同降到 focusLostFramerate（保持 1:1）；
            // 正常模式 TPS / FPS 独立驱动，这两个值可以在运行期直接改。
            final slowRate = focusLostFramerate > 0 ? focusLostFramerate : 1;
            final logicRate = nowSlow ? slowRate : sanitizeRate(updateFramerate, targetFPS);
            final renderRate = nowSlow ? slowRate : sanitizeRate(drawFramerate, targetFPS);
            syncFramerateGlobals();
            if(!window.runFrameWithRates(logicRate, renderRate)) break;
        }

        shutdown();
        return 0;
    }

    /** 逻辑推进：先处理延迟的状态切换请求，再更新状态栈。 */
    public function update(deltaTime:Float):Void {
        FlxG.elapsed = deltaTime;
        if (FlxG.signals != null) FlxG.signals.preUpdate.dispatch();
        FlxG.keys.beginUpdate();
        FlxG.mouse.updateSnapshot();
        FlxG.gamepads.update();
        FlxTimer.updateAll(deltaTime);
        FlxFlicker.updateAll(deltaTime);
        FlxTween.globalManager.update(deltaTime);
        FlxG.sound.update(deltaTime);
        processRequests();
        manager.update(deltaTime);

        final camera = getActiveCamera();
        if (camera != null) camera.update(deltaTime);
        if (FlxG.camera3D != null) FlxG.camera3D.update(deltaTime);
        FlxG.lights3D.update(deltaTime);
        if (FlxG.signals != null) FlxG.signals.postUpdate.dispatch();
    }

    /**
     * 在 `beginFrame` / `endFrame` 之间绘制当前状态。
     *
     * `interpolationAlpha` 由帧调度器给出（0..1）：自上一个逻辑步以来累积的时间占
     * 一个逻辑步的比例。逻辑帧率低于渲染帧率时，状态可参考
     * `FlxG.interpolationAlpha` 做平滑绘制。
     */
    public function renderFrame(?interpolationAlpha:Float = 1.0):Void {
        FlxG.interpolationAlpha = interpolationAlpha >= 0
            ? (interpolationAlpha <= 1 ? interpolationAlpha : 1) : 0;

        // 最小化时客户区为 0×0，渲染结果不可见；此时仍然 Present 会带来
        // 帧延迟等待 / 交换链重建等开销，并在恢复窗口时表现为一次卡顿。
        if (window != null && window.isMinimized) return;

        if (FlxG.signals != null) FlxG.signals.preDraw.dispatch();

        final target = renderer;
        if (target == null) return;

        final color = FlxG.backgroundColor;
        if (color != appliedClearColor) {
            // 颜色不变时不重复跨 ABI；beginFrame 会清屏。
            final alpha = ((color >>> 24) & 0xFF) / 255;
            final red = ((color >> 16) & 0xFF) / 255;
            final green = ((color >> 8) & 0xFF) / 255;
            final blue = (color & 0xFF) / 255;
            target.setClearColor(red, green, blue, alpha);
            appliedClearColor = color;
        }
        if (!target.beginFrame()) return;

        FlxG.rendererHandle = target.handle;
        FlxG.beginFrameSpriteBatch();

        final camera = getActiveCamera();
        if (camera != null) camera.apply(target);
        manager.draw(target.handle);
        FlxObject.syncPendingPositions();
        FlxG.endFrameSpriteBatch();
        if (camera != null) camera.resetTransform(target);
        if (camera != null) drawCameraOverlay(target, camera);

        target.endFrame();
        if (FlxG.signals != null) FlxG.signals.postDraw.dispatch();
    }

    inline function getActiveCamera():FlxCamera {
        final state = FlxG.state;
        if (state != null && state.camera != null) return state.camera;
        return FlxG.camera;
    }

    /**
     * 根据窗口客户区尺寸更新逻辑舞台尺寸与信箱参数。
     *
     * 非信箱模式：逻辑舞台等于客户区（与历史行为一致）。
     * 信箱模式：逻辑舞台固定为 `stageWidth × stageHeight`，并等比缩放居中，
     * `FlxG.scale` / `offsetX` / `offsetY` 描述逻辑 -> 物理的映射。
     */
    function applyViewport(clientWidth:Int, clientHeight:Int):Void {
        FlxG.clientWidth = clientWidth;
        FlxG.clientHeight = clientHeight;

        if (!letterbox) {
            FlxG.width = clientWidth;
            FlxG.height = clientHeight;
            FlxG.scale = 1;
            FlxG.offsetX = 0;
            FlxG.offsetY = 0;
        } else {
            final logicalWidth = stageWidth > 0 ? stageWidth : FlxG.width;
            final logicalHeight = stageHeight > 0 ? stageHeight : FlxG.height;
            FlxG.width = logicalWidth;
            FlxG.height = logicalHeight;

            // 等比缩放 + 居中偏移的算法与鼠标反算共用 `FlxG.computeLetterbox`，
            // 避免渲染和输入两套坐标各自演化。
            FlxG.computeLetterbox(clientWidth, clientHeight, logicalWidth, logicalHeight);
        }

        // 所有相机共用一套逻辑舞台尺寸：HUD 相机等也要按信箱后的舞台来摆放。
        // 信箱缩放 / 偏移由 `FlxCamera` 直接读 `FlxG.scale`，因此这里只需同步尺寸。
        for (camera in FlxG.cameras.list) {
            if (camera != null) camera.resize(FlxG.width, FlxG.height);
        }
        if (FlxG.camera3D != null) FlxG.camera3D.resize(FlxG.width, FlxG.height);
    }

    /**
     * 绘制相机的 `flash()` / `fade()` 叠层。叠层是屏幕空间的，必须在
     * `resetTransform` 之后画，否则会跟着相机缩放滚动。
     *
     * 信箱模式下叠层只覆盖信箱内的画面区域（黑边保持背景色），
     * 因此这里用「逻辑尺寸 × 缩放 + 偏移」换算成客户区像素。
     */
    function drawCameraOverlay(target:Renderer, camera:FlxCamera):Void {
        final alpha = camera.overlayAlpha;
        if (alpha <= 0) return;

        final color = (camera.overlayColor & 0xFFFFFF) | (Std.int(Math.max(0, Math.min(1, alpha)) * 255) << 24);
        final brush = FlxG.acquireTextBrush(color);
        if (brush.toInt() == 0) return;

        final scale = FlxG.scale;
        final left = FlxG.offsetX;
        final top = FlxG.offsetY;
        final right = left + FlxG.width * scale;
        final bottom = top + FlxG.height * scale;
        target.fillRectangle(brush, left, top, right, bottom);
    }

    /**
     * 包住每条从 C++ 主循环回到 Haxe 的回调。
     *
     * ABI 边界上的函数都是 `noexcept`，异常若穿出去会触发 `std::terminate`（进程直接
     * fastfail、没有任何日志）。所以在这里兜住并打印，让游戏逻辑里的异常变成可读的
     * 控制台输出而不是静默崩溃。
     */
    function guardFrame(phase:String, body:Void->Void):Bool {
        try {
            body();
            return true;
        } catch (e:Dynamic) {
            reportFrameError(phase, e);
            return false;
        }
    }

    function reportFrameError(phase:String, error:Dynamic):Void {
        if (frameErrorCount >= 8) return;
        frameErrorCount++;

        final text = Std.string(error);
        lastFrameError = '[$phase] $text';
        Sys.println('FlxGame: $phase 阶段抛出异常 -> $text');

        final stack = haxe.CallStack.toString(haxe.CallStack.exceptionStack());
        if (stack.length > 0) Sys.println(stack);
        Sys.stdout().flush();
    }

    /** 请求退出主循环（下一次 `run()` 检查时生效）。 */
    public function stop():Void {
        running = false;
    }

    /**
     * 同时设置逻辑帧率（TPS）与渲染帧率（FPS）；省略的参数保持不变。
     *
     * 修改在下个帧循环生效，并立即刷新 `FlxG.updateFramerate` / `FlxG.drawFramerate`。
     * 也可以直接写这两个公共字段，效果相同（镜像会在下一帧同步）。
     */
    public function setFramerate(?tps:Float, ?fps:Float):Void {
        if (tps != null && Math.isFinite(tps) && tps > 0) updateFramerate = tps;
        if (fps != null && Math.isFinite(fps) && fps > 0) drawFramerate = fps;
        syncFramerateGlobals();
    }

    /** 释放窗口与全部状态；幂等。 */
    public function shutdown():Void {
        running = false;

        FlxTimer.cancelAll();
        FlxFlicker.clearAll();
        FlxTween.releaseGlobalManager();
        FlxG.sound.destroy(true);
        FlxG.releaseTextResources();

        if (window != null) {
            window.onUpdate = null;
            window.onRender = null;
            window.onResize = null;
            window.onDpiChanged = null;
            window.destroy();
            window = null;
        }

        renderer = null;
        started = false;

        // 尚未生效的切换请求：这些状态不归 StateManager 所有，需要手动释放。
        if (FlxG.pendingState != null) {
            FlxG.pendingState.destroy();
            FlxG.pendingState = null;
        }
        if (FlxG.pendingSubState != null) {
            FlxG.pendingSubState.destroy();
            FlxG.pendingSubState = null;
        }
        FlxG.closeSubStateRequested = false;

        if (manager != null) manager.destroy();

        FlxG.cameras.destroy();
        FlxG.camera = null;
        if (FlxG.camera3D != null) {
            FlxG.camera3D.destroy();
            FlxG.camera3D = null;
        }
        FlxG.lights3D.destroyMembers();

        FlxG.renderer = null;
        FlxG.rendererHandle = 0;
        FlxG.state = null;
        if (FlxG.game == this) FlxG.game = null;
    }

    /** 把「状态实例 / 状态类」统一解析成状态实例。 */
    static function resolveState(value:Dynamic):FlxState {
        if (value == null) return null;
        if (Std.isOfType(value, FlxState)) return cast value;
        if (Std.isOfType(value, Class)) {
            final created:Dynamic = Type.createInstance(cast value, []);
            return Std.isOfType(created, FlxState) ? cast created : null;
        }
        return null;
    }

    /** 非法帧率（非有限 / <= 0）回退到构造时的 `targetFPS`。 */
    static function sanitizeRate(value:Float, fallback:Float):Float {
        if (Math.isFinite(value) && value > 0) return value;
        return Math.isFinite(fallback) && fallback > 0 ? fallback : 60;
    }

    /** 把配置帧率同步到 `FlxG.updateFramerate` / `FlxG.drawFramerate` 兼容字段。 */
    function syncFramerateGlobals():Void {
        final tps = Std.int(sanitizeRate(updateFramerate, targetFPS));
        final fps = Std.int(sanitizeRate(drawFramerate, targetFPS));
        if (tps != FlxG.updateFramerate || fps != FlxG.drawFramerate) {
            FlxG.syncFramerates(tps, fps);
        }
    }

    function processRequests():Void {
        if (FlxG.closeSubStateRequested) {
            FlxG.closeSubStateRequested = false;
            manager.closeSubState();
        }

        final nextState = FlxG.pendingState;
        if (nextState != null) {
            FlxG.pendingState = null;

            // 待应用的子状态属于即将被销毁的旧状态（新状态的 create 要等原生侧
            // 应用切换后才会执行）。状态切换会销毁旧状态及其子状态，所以这里必须
            // 先丢弃它；否则原生侧会在旧状态销毁后才把已销毁的子状态装进 SubState，
            // 之后父状态的 update（以及输入轮询）会永远停止。
            final staleSubState = FlxG.pendingSubState;
            if (staleSubState != null) {
                FlxG.pendingSubState = null;
                if (!staleSubState.destroyed) staleSubState.destroy();
            }

            // 与 HaxeFlixel 一致：切换状态时清空全局补间。
            FlxTween.globalManager.clear();

            if (manager.switchTo(nextState.nativeState)) {
                FlxG.state = nextState;
            } else {
                nextState.destroy();
            }
        }

        final subState = FlxG.pendingSubState;
        if (subState != null) {
            FlxG.pendingSubState = null;
            if (!manager.openSubState(subState.nativeState)) subState.destroy();
        }
    }
}

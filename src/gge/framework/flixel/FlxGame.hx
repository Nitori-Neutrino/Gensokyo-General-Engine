package gge.framework.flixel;

import gge.engine.graphic.Renderer;
import gge.engine.win32.GameTimer;
import gge.engine.win32.Window;
import gge.framework.flixel.UpdateDomain;
import gge.framework.flixel.animation.FlxAnimationController;
import gge.framework.flixel.effect.FlxFlicker;
import gge.framework.flixel.mod.FlxMod;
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

    /**
     * 应用级暂停：为 true 时跳过 TPS 驱动的游戏逻辑更新，但窗口消息、渲染以及
     * `tpsAffected = false` 的界面状态仍继续运行。
     *
     * 与「窗口失焦」（降低更新与渲染频率）和「窗口最小化」（暂停渲染、低频等待消息）
     * 分开处理；`FlxG.autoPause` 开启时窗口失焦/最小化会自动进入逻辑暂停。
     */
    public var paused(get, set):Bool;

    /** 是否处于窗口失焦状态（`run()` 每轮根据窗口激活状态更新，也可由测试直接驱动）。 */
    public var focusLost(default, null):Bool = false;

    /** 窗口是否处于最小化状态（`run()` 每轮根据窗口状态更新，也可由测试直接驱动）。 */
    public var minimized(default, null):Bool = false;

    /** 自动暂停是否生效：`FlxG.autoPause` 开启且窗口失焦或最小化。 */
    public var autoPaused(get, never):Bool;

    /** 逻辑是否暂停：应用级 `paused` 或自动暂停。 */
    public var logicPaused(get, never):Bool;

    var _paused:Bool = false;

    inline function get_autoPaused():Bool {
        return FlxG.autoPause && (focusLost || minimized);
    }

    inline function get_logicPaused():Bool {
        return _paused || autoPaused;
    }

    inline function get_paused():Bool {
        return _paused;
    }

    function set_paused(value:Bool):Bool {
        if (_paused == value) return value;
        _paused = value;
        // 暂停 / 恢复时重置调度器时间基准，避免恢复瞬间补跑积压的逻辑步。
        if (window != null) window.resetFrameScheduler();
        if (value) clearInputEdges();
        return value;
    }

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
    // 最近一次观察到渲染器设备代次；变化表示 Device Lost 恢复后设备已重建。
    var lastDeviceGeneration:Int = -1;
    // 渲染帧真实时间（供 tpsAffected=false 的状态做可变步长更新）。
    var lastRenderTimestamp:Float = 0;
    var renderTimestampValid:Bool = false;
    static inline var MAX_RENDER_ELAPSED:Float = 0.25;
    // 真实时间域（RealTime）的墙上时钟基准：update() 与 renderFrame() 都以墙钟差值推进，
    // 因此两者同时调用也不会重复计时。
    var lastRealTimeTimestamp:Float = 0;
    var realTimeTimestampValid:Bool = false;
    // 调度器追帧上限：窗口创建前先记录，start() / window 就绪时下发。
    var configuredMaxCatchUpSteps:Int = 0;

    // 时序诊断计数（自 shutdown 后清空）。
    /** 实际执行固定逻辑步（未被暂停跳过）的累计次数。 */
    public var logicStepCount(default, null):Int = 0;
    /** `renderFrame()` 实际推进渲染帧的累计次数（最小化跳过不计）。 */
    public var renderFrameCount(default, null):Int = 0;
    /** Render 时间域推进通过的累计次数。 */
    public var renderDomainUpdateCount(default, null):Int = 0;
    /** RealTime 时间域推进通过的累计次数。 */
    public var realTimeUpdateCount(default, null):Int = 0;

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

        try {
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

            // 在状态 create() 之前绑定全局存档，保证状态初始化即可读写 FlxG.save.data。
            if (FlxG.save == null || !FlxG.save.isBound) {
                if (!FlxG.initSave()) throw 'FlxGame: 全局存档初始化失败';
            }

            if (!manager.switchTo(initialState.nativeState)) {
                throw 'FlxGame: 初始状态切换失败';
            }
            FlxG.state = initialState;

            FlxMod.modDetection();
            FlxMod.startEnabledMods();
        } catch (error:Dynamic) {
            rollbackConstruction();
            throw error;
        }
    }

    /** 构造失败时只清理本次构造可能写过的全局状态，避免留下半初始化实例。 */
    function rollbackConstruction():Void {
        // 若构造后段已启动 Mod 脚本，回滚时先释放运行时，避免脚本引用已销毁的状态。
        FlxMod.shutdown();
        if (manager != null) {
            manager.destroy();
            manager = null;
        }
        // 初始化在把状态交给 StateManager 之前失败时（如存档初始化失败），
        // 初始状态的原生句柄仍归 Haxe 所有，必须一并释放，避免泄漏回调与原生状态。
        if (initialState != null && !initialState.destroyed && initialState.nativeState != null
            && initialState.nativeState.isOwned) {
            initialState.destroy();
        }
        FlxG.cameras.destroy();
        FlxG.camera = null;
        FlxG.lights3D.destroyMembers();
        if (FlxG.camera3D != null) {
            FlxG.camera3D.destroy();
            FlxG.camera3D = null;
        }
        FlxG.state = null;
        if (FlxG.game == this) FlxG.game = null;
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
        if (configuredMaxCatchUpSteps > 0) created.maxCatchUpSteps = configuredMaxCatchUpSteps;
        renderer = Renderer.borrow(rendererHandle);
        FlxG.renderer = renderer;
        lastDeviceGeneration = renderer.deviceGeneration;
        applyViewport(created.clientWidth, created.clientHeight);
        if (FlxG.inputs != null) FlxG.inputs.setDpiScale(created.dpiScale);

        created.onUpdate = safeUpdate;
        created.onRender = safeRender;
        created.onResize = safeResize;
        // DPI 变化（跨显示器拖动/系统缩放）时，即使客户区像素尺寸未变化，也重新
        // 应用视口、逻辑尺寸与鼠标 DPI 坐标换算，确保 UI 布局、信箱缩放和相机投影保持同步。
        created.onDpiChanged = function(dpi:Int, scale:Float):Void {
            if (FlxG.inputs != null) FlxG.inputs.setDpiScale(scale);
            if (window == created) safeResize(created.clientWidth, created.clientHeight);
        };

        syncFramerateGlobals();
        started = true;
        return true;
    }

    /** 创建窗口并进入主循环；收到 WM_QUIT 后自动清理并返回 0。 */
    public function run(?nCmdShow:Int = 5):Int {
        if (!start(nCmdShow)) return -1;

        running = true;
        // 主循环明确区分三种状态，避免把它们混为同一个 slowMode：
        //   * 窗口失焦（未最小化）：逻辑与渲染都降到 focusLostFramerate，并派发失焦信号/钩子；
        //   * 窗口最小化：暂停渲染（不调用 onRender），低频推进逻辑与等待消息；
        //   * 应用级暂停（paused 或 FlxG.autoPause 在失焦/最小化时生效）：跳过游戏逻辑，
        //     但仍保留渲染与界面处理（tpsAffected=false / 状态请求）。
        while (running && window.processMsg()) {
            final isMinimized = window.isMinimized;
            applyMinimized(isMinimized);
            applyFocus(window.isActive);

            if (isMinimized) {
                // 最小化：暂停渲染，只按低频节拍运行调度器（内部会低频率等待消息，
                // 收到窗口消息立即唤醒）；autoPause 开启时逻辑更新会被 update() 跳过。
                final slowRate = focusLostFramerate > 0 ? focusLostFramerate : 1;
                syncFramerateGlobals();
                if (!window.runFrameWithoutRender(slowRate)) break;
                continue;
            }

            // 失焦（未最小化）：降低更新和渲染频率；状态切换时已由 applyFocus
            // 重置调度器，避免把降频期间积压的时间当成需要补跑的逻辑步。
            final lostNow = !window.isActive;
            final slowRate = focusLostFramerate > 0 ? focusLostFramerate : 1;
            final logicRate = lostNow ? slowRate : sanitizeRate(updateFramerate, targetFPS);
            final renderRate = lostNow ? slowRate : sanitizeRate(drawFramerate, targetFPS);
            syncFramerateGlobals();
            if (!window.runFrameWithRates(logicRate, renderRate)) break;
        }

        shutdown();
        return 0;
    }

    /**
     * 处理窗口激活状态变化：同步 `focusLost`，重置帧调度器，清理输入边沿，
     * 派发 `FlxG.signals.focusLost/focusGained` 并调用当前状态的 `onFocusLost/onFocus`。
     *
     * `run()` 每轮轮询窗口状态后调用；手动驱动循环 / 测试可直接调用。
     */
    public function applyFocus(focused:Bool):Void {
        final lost = !focused;
        if (lost == focusLost) return;
        focusLost = lost;
        if (window != null) window.resetFrameScheduler();
        clearInputEdges();
        if (lost) {
            if (FlxG.signals != null) FlxG.signals.focusLost.dispatch();
            final state = FlxG.state;
            if (state != null && !state.destroyed) state.onFocusLost();
        } else {
            if (FlxG.signals != null) FlxG.signals.focusGained.dispatch();
            final state = FlxG.state;
            if (state != null && !state.destroyed) state.onFocus();
        }
    }

    /**
     * 处理窗口最小化状态变化：重置帧调度器并清掉切换前的输入边沿。
     * 最小化期间 `FlxG.autoPause` 开启会自动暂停逻辑，渲染帧由 `renderFrame` 跳过。
     */
    public function applyMinimized(value:Bool):Void {
        if (minimized == value) return;
        minimized = value;
        if (window != null) window.resetFrameScheduler();
        clearInputEdges();
    }

    inline function clearInputEdges():Void {
        if (FlxG.inputs != null) FlxG.inputs.clearRenderEdges();
        else {
            FlxG.keys.clearRenderEdges();
            FlxG.mouse.clearRenderEdges();
            FlxG.gamepads.clearRenderEdges();
        }
    }

    // ------------------------------------------------------------ 时序监测

    /**
     * 调度器实测逻辑 TPS（`MeasuredTPS`）。数据来自窗口的 `FrameScheduler`；
     * 无窗口（手动驱动 update/renderFrame）时返回 0。
     */
    public var measuredTPS(get, never):Float;

    inline function get_measuredTPS():Float {
        return window != null ? window.measuredTPS : 0;
    }

    /** 调度器实测渲染 FPS（`MeasuredFPS`）；无窗口时返回 0。 */
    public var measuredFPS(get, never):Float;

    inline function get_measuredFPS():Float {
        return window != null ? window.measuredFPS : 0;
    }

    /**
     * 因超过追帧上限（`maxCatchUpSteps`）被丢弃的累计逻辑步数。
     *
     * 提高渲染 FPS 后若该值持续增长，说明 CPU 帧预算不足（而不只是时间域混用），
     * 需要降低逻辑 / 渲染负载或调整 `maxCatchUpSteps`。
     */
    public var droppedLogicSteps(get, never):cpp.UInt64;

    inline function get_droppedLogicSteps():cpp.UInt64 {
        return window != null ? window.droppedLogicSteps : 0;
    }

    /** 最近一次调度因追帧上限丢弃的逻辑步数。 */
    public var lastDroppedLogicSteps(get, never):Int;

    inline function get_lastDroppedLogicSteps():Int {
        return window != null ? window.lastDroppedLogicSteps : 0;
    }

    /** 原始帧间隔超过钳制上限（0.25s）的累计次数（`TimeJumpCount`）。 */
    public var timeJumpCount(get, never):cpp.UInt64;

    inline function get_timeJumpCount():cpp.UInt64 {
        return window != null ? window.timeJumpCount : 0;
    }

    /** 最大追帧步数（1..64，调度器默认 8）；窗口创建前设置会在 `start()` 时下发。 */
    public var maxCatchUpSteps(get, set):Int;

    function get_maxCatchUpSteps():Int {
        final active = window;
        if (active != null && active.isValid) {
            final value = active.maxCatchUpSteps;
            if (value > 0) return value;
        }
        return configuredMaxCatchUpSteps > 0 ? configuredMaxCatchUpSteps : 8;
    }

    function set_maxCatchUpSteps(value:Int):Int {
        final clamped = value < 1 ? 1 : (value > 64 ? 64 : value);
        configuredMaxCatchUpSteps = clamped;
        final active = window;
        if (active != null && active.isValid) active.maxCatchUpSteps = clamped;
        return clamped;
    }

    /** 捕获一份时序诊断快照（调度器实测值 + FlxGame 各时间域推进计数）。 */
    public function getTimingStats():FlxGameTimingStats {
        return {
            measuredTPS: measuredTPS,
            measuredFPS: measuredFPS,
            targetTPS: updateFramerate,
            targetFPS: drawFramerate,
            droppedLogicSteps: droppedLogicSteps.toInt(),
            lastDroppedLogicSteps: lastDroppedLogicSteps,
            timeJumpCount: timeJumpCount.toInt(),
            maxCatchUpSteps: maxCatchUpSteps,
            logicStepCount: logicStepCount,
            renderFrameCount: renderFrameCount,
            renderDomainUpdates: renderDomainUpdateCount,
            realTimeUpdates: realTimeUpdateCount
        };
    }

    /** 逻辑推进（Fixed 时间域）：先处理延迟的状态切换请求，再更新状态栈。 */
    public function update(deltaTime:Float):Void {
        FlxG.elapsed = deltaTime;
        // RealTime 域：即使在暂停 / 最小化的逻辑步里也按墙上时钟推进，
        // 与 renderFrame() 使用同一墙钟基准，因此两条路径不会重复计时。
        advanceRealTimeDomainFromClock();
        if (logicPaused) {
            // 应用级暂停：不推进游戏逻辑、Fixed 计时器 / 补间与音频；仍刷新输入快照并处理
            // 状态 / 子状态请求，让渲染驱动的界面（tpsAffected=false）可以继续操作。
            if (FlxG.inputs != null) FlxG.inputs.update();
            else {
                FlxG.keys.beginUpdate();
                FlxG.mouse.updateSnapshot();
                FlxG.gamepads.update();
            }
            processRequests();
            // 应用暂停期间也允许界面切换状态 / 子状态：原生侧只应用待切换项，
            // 不调用状态的 update，之后 renderFrame 可继续驱动界面渲染。
            manager.flushPendingChanges();
            return;
        }
        if (FlxG.signals != null) FlxG.signals.preUpdate.dispatch();
        if (FlxG.inputs != null) FlxG.inputs.update();
        else {
            FlxG.keys.beginUpdate();
            FlxG.mouse.updateSnapshot();
            FlxG.gamepads.update();
        }
        // 固定逻辑域：只推进 Fixed 域的计时器 / 补间 / 动画；Render / RealTime 域
        // 分别在 renderFrame() 的真实时间推进中处理（不能在这里重复推进）。
        FlxTimer.updateAllForDomain(deltaTime, UpdateDomain.Fixed);
        FlxFlicker.updateAll(deltaTime);
        FlxTween.updateFixed(deltaTime);
        FlxAnimationController.updateAllInDomain(deltaTime, UpdateDomain.Fixed);
        FlxG.sound.update(deltaTime);
        processRequests();
        // Mod 脚本按 Fixed 逻辑域推进（应用暂停时上方分支已提前返回，不会推进）。
        FlxMod.update(deltaTime);
        manager.update(deltaTime);

        final camera = getActiveCamera();
        if (camera != null) camera.update(deltaTime);
        if (FlxG.camera3D != null) FlxG.camera3D.update(deltaTime);
        FlxG.lights3D.update(deltaTime);
        logicStepCount++;
        if (FlxG.signals != null) FlxG.signals.postUpdate.dispatch();
    }

    /**
     * 在 `beginFrame` / `endFrame` 之间绘制当前状态。
     *
     * `interpolationAlpha` 由帧调度器给出（0..1）：自上一个逻辑步以来累积的时间占
     * 一个逻辑步的比例。逻辑帧率低于渲染帧率时，状态可参考
     * `FlxG.interpolationAlpha` 做平滑绘制。
     *
     * `elapsedSeconds` 是渲染帧真实经过时间（秒），供 `tpsAffected=false` 的状态使用；
     * 不传时用高精度计时器测量，测试可显式传入。
     */
    public function renderFrame(?interpolationAlpha:Float = 1.0, ?elapsedSeconds:Float = -1.0):Void {
        FlxG.interpolationAlpha = interpolationAlpha >= 0
            ? (interpolationAlpha <= 1 ? interpolationAlpha : 1) : 0;

        // RealTime 域：用真实时间（显式 elapsed 或墙上时钟）推进，不受逻辑暂停影响。
        if (elapsedSeconds >= 0) advanceRealTimeDomainBy(elapsedSeconds);
        else advanceRealTimeDomainFromClock();

        // 最小化时客户区为 0×0，渲染结果不可见；此时仍然 Present 会带来
        // 帧延迟等待 / 交换链重建等开销，并在恢复窗口时表现为一次卡顿。
        if (minimized || (window != null && window.isMinimized)) {
            // 重置渲染时间基准，避免恢复窗口后第一帧获得巨大的 elapsed。
            lastRenderTimestamp = GameTimer.timestampSeconds();
            renderTimestampValid = true;
            // 最小化期间的输入边沿不留给恢复后的渲染帧更新。
            clearInputEdges();
            return;
        }

        final renderElapsed = resolveRenderElapsed(elapsedSeconds);
        // Render 域（渲染帧驱动）：只推进 Render 域的补间 / 计时器 / 动画，
        // 不会触碰 Fixed 域的全局管理器，避免固定逻辑补间被重复推进。
        advanceRenderDomain(renderElapsed);
        updateRenderDrivenStates(renderElapsed);
        renderFrameCount++;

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

        // Device Lost 自动恢复可能刚在 beginFrame 内完成：设备代次变化意味着旧 D2D
        // 设备的画刷 / 文本布局全部失效，释放 FlxG 缓存的文字资源（FlxText 会按
        // textResourceGeneration 自行重建）。
        final deviceGeneration = target.deviceGeneration;
        if (deviceGeneration != lastDeviceGeneration) {
            lastDeviceGeneration = deviceGeneration;
            FlxG.releaseTextResources();
        }

        FlxG.rendererHandle = target.handle;
        final camera = getActiveCamera();
        var batchOpen = false;
        try {
            if (camera != null) camera.apply(target);
            FlxG.beginFrameSpriteBatch();
            batchOpen = true;
            manager.draw(target.handle);
            // endFrameSpriteBatch -> flushSpriteBatch 会统一把 Haxe 侧缓存的变换与视觉属性
            // 批量写回原生，再提交精灵批次（队列为空时零 ABI 调用）。
            FlxG.endFrameSpriteBatch();
            batchOpen = false;
            if (camera != null) camera.resetTransform(target);
            if (camera != null) drawCameraOverlay(target, camera);
            target.endFrame();
        } catch (error:Dynamic) {
            // 状态 draw() 或批次提交抛异常时仍要关闭批次并结束渲染帧，否则下一帧
            // 会带着悬挂的 collectingFrameSprites / D2D 帧状态继续运行。
            if (batchOpen) {
                try FlxG.endFrameSpriteBatch() catch (_:Dynamic) {}
            }
            if (camera != null) {
                try camera.resetTransform(target) catch (_:Dynamic) {}
            }
            try target.endFrame() catch (_:Dynamic) {}
            FlxG.rendererHandle = 0;
            throw error;
        }
        if (FlxG.signals != null) FlxG.signals.postDraw.dispatch();
    }

    inline function getActiveCamera():FlxCamera {
        final state = FlxG.state;
        if (state != null && state.camera != null) return state.camera;
        return FlxG.camera;
    }

    /** 渲染帧真实 delta（秒）。显式传入 >= 0 时直接使用。 */
    function resolveRenderElapsed(explicit:Float):Float {
        if (explicit >= 0) return explicit;

        final now = GameTimer.timestampSeconds();
        if (!renderTimestampValid) {
            renderTimestampValid = true;
            lastRenderTimestamp = now;
            return 0;
        }

        var elapsed = now - lastRenderTimestamp;
        lastRenderTimestamp = now;
        if (!Math.isFinite(elapsed) || elapsed < 0) return 0;
        return elapsed > MAX_RENDER_ELAPSED ? MAX_RENDER_ELAPSED : elapsed;
    }

    /** Render 时间域推进：渲染帧真实 elapsed（已钳制），不触碰 Fixed 域。 */
    function advanceRenderDomain(delta:Float):Void {
        if (!Math.isFinite(delta) || delta < 0) delta = 0;
        renderDomainUpdateCount++;
        FlxTween.updateRender(delta);
        FlxTimer.updateAllForDomain(delta, UpdateDomain.Render);
        FlxAnimationController.updateAllInDomain(delta, UpdateDomain.Render);
    }

    /** RealTime 时间域推进：用墙上时钟与上次调用的差值，暂停与 TPS 均不影响。 */
    function advanceRealTimeDomainFromClock():Void {
        final now = GameTimer.timestampSeconds();
        var delta = 0.0;
        if (!realTimeTimestampValid) {
            realTimeTimestampValid = true;
            lastRealTimeTimestamp = now;
        } else {
            delta = now - lastRealTimeTimestamp;
            lastRealTimeTimestamp = now;
        }
        applyRealTimeDomainDelta(delta);
    }

    /** RealTime 时间域推进：使用显式真实 elapsed（测试 / 确定性驱动），并同步墙钟基准。 */
    function advanceRealTimeDomainBy(delta:Float):Void {
        lastRealTimeTimestamp = GameTimer.timestampSeconds();
        realTimeTimestampValid = true;
        applyRealTimeDomainDelta(delta);
    }

    function applyRealTimeDomainDelta(delta:Float):Void {
        if (!Math.isFinite(delta) || delta < 0) delta = 0;
        realTimeUpdateCount++;
        FlxTween.updateRealTime(delta);
        FlxTimer.updateAllForDomain(delta, UpdateDomain.RealTime);
        FlxAnimationController.updateAllInDomain(delta, UpdateDomain.RealTime);
    }

    /**
     * 更新 `tpsAffected=false` 的状态：在每个渲染帧用真实 elapsed 调用 update，
     * 与全局 TPS 完全解耦。父状态是否更新仍遵循子状态的 persistentUpdate。
     */
    function updateRenderDrivenStates(elapsed:Float):Void {
        final state = FlxG.state;
        var parent:FlxState = null;
        var sub:FlxSubState = null;

        if (state != null && !state.destroyed) {
            final activeSub = state.subState;
            if (!state.tpsAffected && (activeSub == null || activeSub.persistentUpdate)) parent = state;
            if (activeSub != null && !activeSub.tpsAffected && !activeSub.destroyed) sub = activeSub;
        }

        if (parent == null && sub == null) {
            FlxG.inputs.clearRenderEdges();
            return;
        }

        // 逻辑步累积的输入边沿 / 位移 / 滚轮统一在这一渲染帧消费，避免高 FPS 下重复触发或低 FPS 下丢失。
        FlxG.inputs.beginRenderUpdate();
        try {
            if (parent != null) parent.renderUpdate(elapsed);
            if (sub != null && !sub.destroyed) sub.renderUpdate(elapsed);
        } catch (e:Dynamic) {
            FlxG.inputs.endRenderUpdate();
            throw e;
        }
        FlxG.inputs.endRenderUpdate();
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

    /** 逻辑更新入口（稳态不创建闭包）。 */
    function safeUpdate(deltaTime:Float):Void {
        try {
            update(deltaTime);
        } catch (e:Dynamic) {
            reportFrameError('update', e);
        }
    }

    /** 渲染入口（稳态不创建闭包）。 */
    function safeRender(interpolationAlpha:Float):Bool {
        try {
            renderFrame(interpolationAlpha);
            return true;
        } catch (e:Dynamic) {
            reportFrameError('render', e);
            return true;
        }
    }

    /** 窗口尺寸变化入口（稳态不创建闭包）。 */
    function safeResize(clientWidth:Int, clientHeight:Int):Void {
        try {
            applyViewport(clientWidth, clientHeight);
        } catch (e:Dynamic) {
            reportFrameError('resize', e);
        }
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

        // 先停止并释放 Mod 脚本（onUnload / onShutdown 钩子仍可访问状态与存档），
        // 之后才销毁计时器、状态与窗口。
        FlxMod.shutdown();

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
        lastDeviceGeneration = -1;
        renderTimestampValid = false;
        lastRenderTimestamp = 0;
        realTimeTimestampValid = false;
        lastRealTimeTimestamp = 0;
        logicStepCount = 0;
        renderFrameCount = 0;
        renderDomainUpdateCount = 0;
        realTimeUpdateCount = 0;
        _paused = false;
        focusLost = false;
        minimized = false;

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

        // 状态退出钩子执行后再把全局存档写盘，避免运行期修改丢失。
        if (FlxG.save != null && FlxG.save.isBound && !FlxG.save.isEmpty()) FlxG.save.flush();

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
        final nextState = FlxG.pendingState;
        if (nextState != null) {
            FlxG.pendingState = null;

            // 待应用的子状态与关闭请求属于即将被销毁的旧状态（新状态的 create 要等
            // 原生侧应用切换后才会执行），必须先丢弃/清空，避免它们作用到新状态上。
            final staleSubState = FlxG.pendingSubState;
            FlxG.pendingSubState = null;
            FlxG.closeSubStateRequested = false;
            if (staleSubState != null) {
                notifyOwnerSubStateClosed(staleSubState);
                if (!staleSubState.destroyed) staleSubState.destroy();
            }

            // 与 HaxeFlixel 一致：切换状态时清空全部时间域的全局补间。
            FlxTween.clearAllManagers();
            // 旧状态消费过的输入边沿不能再交给新状态的渲染帧更新。
            FlxG.inputs.clearRenderEdges();

            if (manager.switchTo(nextState.nativeState)) {
                FlxG.state = nextState;
            } else {
                nextState.destroy();
            }
        }

        // 关闭请求：若仍有尚未应用的 pending 子状态，说明是「先 open 后 close」，
        // 先取消并销毁它；同时关闭原生槽位里的活跃子状态（可能是被替换前的旧子状态）。
        if (FlxG.closeSubStateRequested) {
            FlxG.closeSubStateRequested = false;
            final pending = FlxG.pendingSubState;
            if (pending != null) {
                FlxG.pendingSubState = null;
                notifyOwnerSubStateClosed(pending);
                if (!pending.destroyed) pending.destroy();
            }
            final state = FlxG.state;
            if (state != null && state.subState != null && state.subState != pending) {
                state.notifySubStateClosed(state.subState);
            }
            manager.closeSubState();
        }

        final subState = FlxG.pendingSubState;
        if (subState != null) {
            FlxG.pendingSubState = null;
            final flxState:FlxState = Std.isOfType(subState, FlxState) ? cast subState : null;
            final native = flxState != null ? flxState.nativeState : null;
            var opened = false;
            if (native != null && native.handle.toInt() != 0) {
                opened = manager.openSubState(native);
            }
            if (!opened) {
                notifyOwnerSubStateClosed(subState);
                // 仅销毁仍归 Haxe 所有的状态：被原生管理器持有的活跃状态不能 destroy。
                final managed = flxState != null && flxState.nativeState != null
                    && flxState.nativeState.handle.toInt() != 0 && manager.isManaged(flxState.nativeState);
                if (!managed && !subState.destroyed) subState.destroy();
            }
        }
    }

    /** pending 子状态被取消 / 销毁时，清理所属 FlxState 的本地引用。 */
    function notifyOwnerSubStateClosed(state:FlxState):Void {
        if (state == null || !Std.isOfType(state, FlxSubState)) return;
        final sub:FlxSubState = cast state;
        final owner = sub._parentState;
        if (owner != null) owner.notifySubStateClosed(sub);
    }
}

/**
 * `FlxGame.getTimingStats()` 返回的时序诊断快照。
 *
 * `measuredTPS` / `measuredFPS`、`droppedLogicSteps`、`timeJumpCount` 来自窗口调度器
 * （无窗口时为 0）；其余字段是 `FlxGame` 自身各时间域的推进计数。
 */
typedef FlxGameTimingStats = {
    var measuredTPS:Float;
    var measuredFPS:Float;
    var targetTPS:Float;
    var targetFPS:Float;
    var droppedLogicSteps:Int;
    var lastDroppedLogicSteps:Int;
    var timeJumpCount:Int;
    var maxCatchUpSteps:Int;
    var logicStepCount:Int;
    var renderFrameCount:Int;
    var renderDomainUpdates:Int;
    var realTimeUpdates:Int;
};

package gge.engine.win32;

import gge.abi.ABIError;
import gge.abi.ABIError.ABIErrorCode;
import gge.abi.win32.ABIWindow;
import gge.abi.win32.ABIWindow.ABIRenderBackend;
import gge.abi.win32.ABIWindow.ABIWindowMode;
import gge.engine.internal.CallbackTable;
import gge.engine.internal.NativeHandle;

/**
 * Win32 窗口 + 渲染后端宿主（对应 C++ `G2E::Window`）。
 *
 * 由于 C ABI 只接受 C 函数指针，本类内部把自身登记到 `CallbackTable`，
 * 用静态跳板函数接收回调，再转发到下面的 `onUpdate` / `onRender` /
 * `onResize` / `onDpiChanged` 字段——这些字段可以直接赋 Haxe 闭包。
 *
 * ```haxe
 * Display.enableDpiAwareness();
 * final window = new Window();
 * window.onUpdate = dt -> update(dt);
 * window.onRender = alpha -> render(alpha);   // 返回 false 可跳过本帧渲染
 * window.createWindow('G2E', 1280, 720);
 * while (window.processMsg()) {
 *     window.runFrameWithRates(60, 144);      // 60 TPS 逻辑 + 144 FPS 渲染
 * }
 * window.destroy();
 * ```
 */
class Window extends NativeHandle {
    /** 当前窗口标题（最近一次 `createWindow` / `setTitle` 的值）。 */
    public var title(default, null):String = 'G2E';

    /** 每个逻辑步回调一次，参数为固定步长（秒）。 */
    public var onUpdate:Float->Void;

    /** 每个渲染帧回调一次，参数为逻辑步之间的插值系数（0..1）；返回 false 表示跳过本帧渲染。 */
    public var onRender:Float->Bool;

    /** 客户端尺寸变化回调。 */
    public var onResize:Int->Int->Void;

    /** DPI 变化回调：新 DPI 与缩放比例。 */
    public var onDpiChanged:Int->Float->Void;

    var callbackId:cpp.UInt64;
    var frameScheduler:FrameScheduler;
    // 已下发给调度器的目标帧率；变化时才跨 ABI 重设。
    var scheduledTargetTPS:Float = 60;
    var scheduledTargetFPS:Float = 60;

    /**
     * 只构造窗口对象，真实窗口由 `createWindow` 创建。
     * 回调字段可以在构造之后、`createWindow` 之前赋值。
     */
    public function new() {
        super(0, true);
        frameScheduler = new FrameScheduler(60, 60);
        callbackId = CallbackTable.add(this);
        if (callbackId.toInt() == 0) {
            frameScheduler.destroy();
            lastError = ABIErrorCode.Failed;
            throw 'Window: 回调表已满，无法注册窗口回调';
        }
        final created = ABIWindow.create(
            cpp.Callable.fromStaticFunction(trampolineUpdate),
            cpp.Callable.fromStaticFunction(trampolineRender),
            cpp.Callable.fromStaticFunction(trampolineResize),
            cpp.Callable.fromStaticFunction(trampolineDpiChanged),
            callbackId
        );

        if (created.toInt() == 0 || !ABIWindow.isValid(created)) {
            if (created.toInt() != 0) ABIWindow.destroy(created);
            CallbackTable.remove(callbackId);
            callbackId = 0;
            frameScheduler.destroy();
            recordLastAbiError();
            throw NativeHandle.formatLastError('Window: 创建窗口对象失败');
        }
        initializeHandle(created);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIWindow.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIWindow.destroy(handle);
    }

    override public function dispose():Void {
        if (disposed) return;

        // 先移除回调再销毁原生对象，避免销毁过程中再次进入 Haxe 回调；
        // 调度器同样需要在窗口句柄失效前清理。
        if (callbackId.toInt() != 0) {
            CallbackTable.remove(callbackId);
            callbackId = 0;
        }
        if (frameScheduler != null) frameScheduler.destroy();

        super.dispose();
    }

    static function trampolineUpdate(userData:cpp.UInt64, deltaSeconds:Float):Void {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onUpdate == null) return;
        final handler = window.onUpdate;
        CallbackTable.tryInvoke('window.onUpdate', () -> handler(deltaSeconds));
    }

    static function trampolineRender(userData:cpp.UInt64, interpolationAlpha:Float):cpp.Int32 {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onRender == null) return 0;

        // 回调异常不得穿过 C ABI 边界：默认按“不跳过渲染”继续。
        var skip:Bool = false;
        CallbackTable.tryInvoke('window.onRender', () -> {
            skip = !window.onRender(interpolationAlpha);
        });
        return skip ? 1 : 0;
    }

    static function trampolineResize(userData:cpp.UInt64, width:cpp.UInt32, height:cpp.UInt32):Void {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onResize == null) return;
        final handler = window.onResize;
        CallbackTable.tryInvoke('window.onResize', () -> handler(width, height));
    }

    static function trampolineDpiChanged(userData:cpp.UInt64, dpi:cpp.UInt32, scale:Float):Void {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onDpiChanged == null) return;
        final handler = window.onDpiChanged;
        CallbackTable.tryInvoke('window.onDpiChanged', () -> handler(dpi, scale));
    }

    /** 当前进程模块句柄，可直接作为 `createWindow` 的 instance 参数。 */
    public static function getModuleInstance():cpp.UInt64 {
        return ABIWindow.getModuleInstance();
    }

    /**
     * 创建真实窗口并初始化渲染后端。
     *
     * @param title 窗口标题（UTF-8）
     * @param nCmdShow Win32 `SW_*` 数值，默认 5（`SW_SHOW`）
     * @return 是否成功（底层返回 HRESULT，>= 0 视为成功）
     */
    public function createWindow(title:String, clientWidth:Int, clientHeight:Int, nCmdShow:Int = 5,
            backend:ABIRenderBackend = ABIRenderBackend.Direct3D11):Bool {
        if (handle.toInt() == 0) return false;
        // ABI 的客户区尺寸是 UInt16；在 Haxe 层先校验，避免负数 / 超大值截断后
        // 产生意外的窗口尺寸。
        if (title == null || clientWidth <= 0 || clientHeight <= 0
            || clientWidth > 0xFFFF || clientHeight > 0xFFFF) {
            lastError = ABIErrorCode.InvalidArgument;
            return false;
        }

        final hr = ABIWindow.createWindow(handle, ABIWindow.getModuleInstance(), clientWidth, clientHeight, title,
            nCmdShow, backend);
        final ok = recordResult(hr);
        if (ok && title != null) this.title = title;
        return ok;
    }

    /** 泵消息；返回 false 表示收到 WM_QUIT 或窗口句柄无效，应退出主循环。 */
    public function processMsg():Bool {
        if (handle.toInt() == 0) return false;
        return ABIWindow.processMsg(handle);
    }

    /**
     * 按同一目标帧率推进调度器（逻辑帧率 = 渲染帧率）。
     *
     * 需要逻辑与渲染解耦时用 `runFrameWithRates`。
     */
    public function runFrame(targetFPS:Float = 60):Bool {
        return runFrameWithRates(targetFPS, targetFPS);
    }

    /**
     * 分别设置逻辑帧率（TPS）与渲染帧率（FPS）推进调度器。
     *
     * 调度器内部用两个独立累加器：TPS 决定每秒固定逻辑步数，
     * FPS 决定每秒 `onRender` 次数；两者互不绑定（例如 60 TPS + 144 FPS）。
     * 每帧结束前会等到下一个逻辑步或渲染步中更早的那一个。
     */
    public function runFrameWithRates(targetTPS:Float, targetFPS:Float):Bool {
        if (handle.toInt() == 0 || frameScheduler == null || !frameScheduler.isValid) return false;
        if (!Math.isFinite(targetTPS) || targetTPS <= 0) return false;
        if (!Math.isFinite(targetFPS) || targetFPS <= 0) return false;

        if (targetTPS != scheduledTargetTPS || targetFPS != scheduledTargetFPS) {
            if (!frameScheduler.setTPS(targetTPS)) return false;
            if (!frameScheduler.setFPS(targetFPS)) return false;
            scheduledTargetTPS = targetTPS;
            scheduledTargetFPS = targetFPS;
        }

        final frame = frameScheduler.advance();
        return executeFrame(frame.logicSteps, frame.waitMilliseconds, frame.fixedDeltaSeconds,
            frame.interpolationAlpha, frame.render != 0, true);
    }

    /**
     * 只推进逻辑调度与消息等待，不触发 `onRender` 回调。
     *
     * 用于窗口最小化等「暂停渲染，但保留低频逻辑与消息处理」的场景。
     * `targetTPS` 同时作为逻辑与帧尾等待的节拍；等待使用高精度计时器，
     * 收到窗口消息会立即唤醒。
     */
    public function runFrameWithoutRender(targetTPS:Float):Bool {
        if (handle.toInt() == 0 || frameScheduler == null || !frameScheduler.isValid) return false;
        if (!Math.isFinite(targetTPS) || targetTPS <= 0) return false;

        if (targetTPS != scheduledTargetTPS) {
            if (!frameScheduler.setTPS(targetTPS)) return false;
            scheduledTargetTPS = targetTPS;
        }
        // 渲染暂停时让 FPS 跟随逻辑节拍，避免帧尾等待按旧 FPS（如 144）空转唤醒。
        if (targetTPS != scheduledTargetFPS) {
            if (!frameScheduler.setFPS(targetTPS)) return false;
            scheduledTargetFPS = targetTPS;
        }

        final frame = frameScheduler.advance();
        return executeFrame(frame.logicSteps, frame.waitMilliseconds, frame.fixedDeltaSeconds,
            frame.interpolationAlpha, false, true);
    }

    /**
     * 用完整的调度结果执行一帧，适合自管理逻辑步长的主循环。
     *
     * @param waitMilliseconds 本帧建议休眠毫秒数（`render == false` 时通常非 0）
     */
    public function runFrameWith(logicSteps:Int, waitMilliseconds:Int, fixedDeltaSeconds:Float,
            interpolationAlpha:Float, render:Bool):Bool {
        if (handle.toInt() == 0) return false;
        final frame = FrameScheduler.makeSchedule(logicSteps, waitMilliseconds, fixedDeltaSeconds, interpolationAlpha,
            render);
        return executeFrame(frame.logicSteps, frame.waitMilliseconds, frame.fixedDeltaSeconds,
            frame.interpolationAlpha, frame.render != 0, false);
    }

    function executeFrame(logicSteps:Int, waitMilliseconds:Int, fixedDeltaSeconds:Float, interpolationAlpha:Float,
            render:Bool, useSchedulerDeadline:Bool):Bool {
        if (handle.toInt() == 0) return false;

        final frame = FrameScheduler.makeSchedule(logicSteps, waitMilliseconds, fixedDeltaSeconds,
            interpolationAlpha, render);
        final succeeded = ABIError.succeeded(ABIWindow.runFrame(handle, frame));
        final wait = useSchedulerDeadline ? frameScheduler.getRemainingWaitMilliseconds() : waitMilliseconds;
        if (wait > 0) ABIWindow.waitForMessages(handle, wait);
        return succeeded;
    }

    /** 阻塞等待消息，最多 `timeoutMilliseconds` 毫秒。 */
    public function waitForMessages(timeoutMilliseconds:Int):Void {
        if (handle.toInt() == 0) return;
        ABIWindow.waitForMessages(handle, timeoutMilliseconds);
    }

    /**
     * 重置帧调度器的时间基准与累计量。
     *
     * 窗口最小化 / 失焦后帧率会变化，恢复时若不重置，积压的时间会被当作
     * 需要补跑的逻辑步，在切回窗口的瞬间一次性执行多次 update（明显卡顿）。
     */
    public function resetFrameScheduler():Void {
        frameScheduler.reset();
    }

    // ------------------------------------------------------------ 调度器监测

    /** 调度器最近测量窗口的逻辑 TPS（MeasuredTPS）；窗口/调度器无效时为 0。 */
    public var measuredTPS(get, never):Float;

    inline function get_measuredTPS():Float {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.measuredTPS : 0;
    }

    /** 调度器最近测量窗口的渲染 FPS（MeasuredFPS）；窗口/调度器无效时为 0。 */
    public var measuredFPS(get, never):Float;

    inline function get_measuredFPS():Float {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.measuredFPS : 0;
    }

    /** 累计执行的逻辑步数。 */
    public var totalLogicSteps(get, never):cpp.UInt64;

    inline function get_totalLogicSteps():cpp.UInt64 {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.totalLogicSteps : 0;
    }

    /** 累计提交的渲染帧数。 */
    public var totalRenderFrames(get, never):cpp.UInt64;

    inline function get_totalRenderFrames():cpp.UInt64 {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.totalRenderFrames : 0;
    }

    /** 因超过 Catch-up 上限被丢弃的累计逻辑步数。 */
    public var droppedLogicSteps(get, never):cpp.UInt64;

    inline function get_droppedLogicSteps():cpp.UInt64 {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.droppedLogicSteps : 0;
    }

    /** 最近一次调度因超过 Catch-up 上限丢弃的逻辑步数。 */
    public var lastDroppedLogicSteps(get, never):Int;

    inline function get_lastDroppedLogicSteps():Int {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.lastDroppedLogicSteps : 0;
    }

    /** 原始帧间隔超过钳制上限的次数（TimeJumpCount）。 */
    public var timeJumpCount(get, never):cpp.UInt64;

    inline function get_timeJumpCount():cpp.UInt64 {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.timeJumpCount : 0;
    }

    /** 最近一次推进使用的（钳制后）elapsed 秒数。 */
    public var lastElapsedSeconds(get, never):Float;

    inline function get_lastElapsedSeconds():Float {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.lastElapsedSeconds : 0;
    }

    /** 最近一次推进未钳制的原始 elapsed 秒数。 */
    public var lastRawElapsedSeconds(get, never):Float;

    inline function get_lastRawElapsedSeconds():Float {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.lastRawElapsedSeconds : 0;
    }

    /** 最大 Catch-up Steps（1..64，默认 8）；非法值会被调度器拒绝并保持原值。 */
    public var maxCatchUpSteps(get, set):Int;

    inline function get_maxCatchUpSteps():Int {
        return frameScheduler != null && frameScheduler.isValid ? frameScheduler.maxCatchUpSteps : 0;
    }

    function set_maxCatchUpSteps(value:Int):Int {
        if (frameScheduler != null && frameScheduler.isValid) frameScheduler.setMaxCatchUpSteps(value);
        return get_maxCatchUpSteps();
    }

    public function setWindowMode(mode:ABIWindowMode):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIWindow.setWindowMode(handle, mode));
    }

    public function setResolution(width:Int, height:Int):Bool {
        if (handle.toInt() == 0) return false;
        if (width <= 0 || height <= 0 || width > 0xFFFF || height > 0xFFFF) {
            lastError = ABIErrorCode.InvalidArgument;
            return false;
        }
        return recordResult(ABIWindow.setResolution(handle, width, height));
    }

    public function setTitle(title:String):Bool {
        if (handle.toInt() == 0) return false;
        final ok = recordResult(ABIWindow.setTitle(handle, title));
        if (ok && title != null) this.title = title;
        return ok;
    }

    /** 原生 HWND。 */
    public var hwnd(get, never):cpp.UInt64;

    inline function get_hwnd():cpp.UInt64 {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getHandle(handle);
    }

    public var windowMode(get, never):ABIWindowMode;

    inline function get_windowMode():ABIWindowMode {
        if (handle.toInt() == 0) return cast 0;
        return ABIWindow.getCurrentWindowMode(handle);
    }

    public var clientWidth(get, never):Int;

    inline function get_clientWidth():Int {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getClientWidth(handle);
    }

    public var clientHeight(get, never):Int;

    inline function get_clientHeight():Int {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getClientHeight(handle);
    }

    public var dpi(get, never):Int;

    inline function get_dpi():Int {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getDpi(handle);
    }

    public var dpiScale(get, never):Float;

    inline function get_dpiScale():Float {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getDpiScale(handle);
    }

    /** 窗口是否已最小化（WM_SIZE 的 SIZE_MINIMIZED 状态）。 */
    public var isMinimized(get, never):Bool;

    inline function get_isMinimized():Bool {
        if (handle.toInt() == 0) return false;
        return ABIWindow.isMinimized(handle);
    }

    /** 应用是否处于前台激活状态（WM_ACTIVATEAPP；失焦 / 切到后台为 false，与 `isMinimized` 独立）。 */
    public var isActive(get, never):Bool;

    inline function get_isActive():Bool {
        if (handle.toInt() == 0) return false;
        return ABIWindow.isActive(handle);
    }

    public var renderBackend(get, never):ABIRenderBackend;

    inline function get_renderBackend():ABIRenderBackend {
        if (handle.toInt() == 0) return cast 0;
        return ABIWindow.getRenderBackend(handle);
    }

    /**
     * 窗口持有的渲染器**借用**句柄；窗口销毁后失效，禁止 destroy。
     * OpenGL 后端下返回 0。
     */
    public var renderer(get, never):cpp.UInt64;

    inline function get_renderer():cpp.UInt64 {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getRenderer(handle);
    }

    /**
     * 窗口持有的 OpenGL 渲染器**借用**句柄；D3D11 后端下返回 0。
     */
    public var openGLRenderer(get, never):cpp.UInt64;

    inline function get_openGLRenderer():cpp.UInt64 {
        if (handle.toInt() == 0) return 0;
        return ABIWindow.getOpenGLRenderer(handle);
    }
}

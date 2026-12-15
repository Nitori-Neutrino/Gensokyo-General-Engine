package gge.engine.win32;

import gge.abi.win32.ABIWindow;
import gge.abi.win32.ABIWindow.ABIRenderBackend;
import gge.abi.win32.ABIWindow.ABIWindowMode;
import gge.engine.internal.CallbackTable;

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
class Window {
    /** ABI 句柄；销毁后为 0。 */
    public var handle:cpp.UInt64;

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
        frameScheduler = new FrameScheduler(60, 60);
        callbackId = CallbackTable.add(this);
        handle = ABIWindow.create(
            cpp.Callable.fromStaticFunction(trampolineUpdate),
            cpp.Callable.fromStaticFunction(trampolineRender),
            cpp.Callable.fromStaticFunction(trampolineResize),
            cpp.Callable.fromStaticFunction(trampolineDpiChanged),
            callbackId
        );

        if (handle.toInt() == 0) {
            CallbackTable.remove(callbackId);
            callbackId = 0;
            frameScheduler.destroy();
            throw 'Window: 创建窗口对象失败';
        }
    }

    static function trampolineUpdate(userData:cpp.UInt64, deltaSeconds:Float):Void {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onUpdate == null) return;
        window.onUpdate(deltaSeconds);
    }

    static function trampolineRender(userData:cpp.UInt64, interpolationAlpha:Float):cpp.Int32 {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onRender == null) return 0;

        return window.onRender(interpolationAlpha) ? 0 : 1;
    }

    static function trampolineResize(userData:cpp.UInt64, width:cpp.UInt32, height:cpp.UInt32):Void {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onResize == null) return;
        window.onResize(width, height);
    }

    static function trampolineDpiChanged(userData:cpp.UInt64, dpi:cpp.UInt32, scale:Float):Void {
        final window:Window = CallbackTable.get(userData);
        if (window == null || window.onDpiChanged == null) return;
        window.onDpiChanged(dpi, scale);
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
        final hr = ABIWindow.createWindow(handle, ABIWindow.getModuleInstance(), clientWidth, clientHeight, title,
            nCmdShow, backend);
        if (hr >= 0 && title != null) this.title = title;
        return hr >= 0;
    }

    /** 泵消息；返回 false 表示收到 WM_QUIT，应退出主循环。 */
    public function processMsg():Bool {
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
     * 用完整的调度结果执行一帧，适合自管理逻辑步长的主循环。
     *
     * @param waitMilliseconds 本帧建议休眠毫秒数（`render == false` 时通常非 0）
     */
    public function runFrameWith(logicSteps:Int, waitMilliseconds:Int, fixedDeltaSeconds:Float,
            interpolationAlpha:Float, render:Bool):Bool {
        final frame = FrameScheduler.makeSchedule(logicSteps, waitMilliseconds, fixedDeltaSeconds, interpolationAlpha,
            render);
        return executeFrame(frame.logicSteps, frame.waitMilliseconds, frame.fixedDeltaSeconds,
            frame.interpolationAlpha, frame.render != 0, false);
    }

    function executeFrame(logicSteps:Int, waitMilliseconds:Int, fixedDeltaSeconds:Float, interpolationAlpha:Float,
            render:Bool, useSchedulerDeadline:Bool):Bool {
        final frame = FrameScheduler.makeSchedule(logicSteps, waitMilliseconds, fixedDeltaSeconds,
            interpolationAlpha, render);
        final succeeded = ABIWindow.runFrame(handle, frame) >= 0;
        final wait = useSchedulerDeadline ? frameScheduler.getRemainingWaitMilliseconds() : waitMilliseconds;
        if (wait > 0) ABIWindow.waitForMessages(handle, wait);
        return succeeded;
    }

    /** 阻塞等待消息，最多 `timeoutMilliseconds` 毫秒。 */
    public function waitForMessages(timeoutMilliseconds:Int):Void {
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

    public function setWindowMode(mode:ABIWindowMode):Bool {
        return ABIWindow.setWindowMode(handle, mode) >= 0;
    }

    public function setResolution(width:Int, height:Int):Bool {
        return ABIWindow.setResolution(handle, width, height) >= 0;
    }

    public function setTitle(title:String):Bool {
        final ok = ABIWindow.setTitle(handle, title) >= 0;
        if (ok && title != null) this.title = title;
        return ok;
    }

    /** 原生 HWND。 */
    public var hwnd(get, never):cpp.UInt64;

    inline function get_hwnd():cpp.UInt64 {
        return ABIWindow.getHandle(handle);
    }

    public var windowMode(get, never):ABIWindowMode;

    inline function get_windowMode():ABIWindowMode {
        return ABIWindow.getCurrentWindowMode(handle);
    }

    public var clientWidth(get, never):Int;

    inline function get_clientWidth():Int {
        return ABIWindow.getClientWidth(handle);
    }

    public var clientHeight(get, never):Int;

    inline function get_clientHeight():Int {
        return ABIWindow.getClientHeight(handle);
    }

    public var dpi(get, never):Int;

    inline function get_dpi():Int {
        return ABIWindow.getDpi(handle);
    }

    public var dpiScale(get, never):Float;

    inline function get_dpiScale():Float {
        return ABIWindow.getDpiScale(handle);
    }

    public var isMinimized(get, never):Bool;

    inline function get_isMinimized():Bool {
        return ABIWindow.isMinimized(handle);
    }

    public var isActive(get, never):Bool;

    inline function get_isActive():Bool {
        return ABIWindow.isActive(handle);
    }

    public var renderBackend(get, never):ABIRenderBackend;

    inline function get_renderBackend():ABIRenderBackend {
        return ABIWindow.getRenderBackend(handle);
    }

    /**
     * 窗口持有的渲染器**借用**句柄；窗口销毁后失效，禁止 destroy。
     * OpenGL 后端下返回 0。
     */
    public var renderer(get, never):cpp.UInt64;

    inline function get_renderer():cpp.UInt64 {
        return ABIWindow.getRenderer(handle);
    }

    /**
     * 窗口持有的 OpenGL 渲染器**借用**句柄；D3D11 后端下返回 0。
     */
    public var openGLRenderer(get, never):cpp.UInt64;

    inline function get_openGLRenderer():cpp.UInt64 {
        return ABIWindow.getOpenGLRenderer(handle);
    }

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABIWindow.isValid(handle);
    }

    /** 释放原生资源；重复调用无副作用。 */
    public function destroy():Void {
        if (CallbackTable.get(callbackId) != null) CallbackTable.remove(callbackId);
        frameScheduler.destroy();

        if (handle.toInt() != 0) {
            ABIWindow.destroy(handle);
            handle = 0;
        }

        callbackId = 0;
    }
}

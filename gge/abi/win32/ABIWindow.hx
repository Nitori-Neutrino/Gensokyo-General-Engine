package gge.abi.win32;

import gge.abi.win32.ABIFrameScheduler.ABIFrameSchedule;

/**
 * `src/abi/win32/ABIWindow.h` 的 Haxe 绑定 —— Win32 窗口 + 渲染后端宿主
 * （对应 C++ `G2E::Window`）。
 *
 * 回调限制：C ABI 只接受 C 函数指针，Haxe 闭包不能直接转换。因此
 * **必须**用 `cpp.Callable.fromStaticFunction(静态跳板)` 提供回调，并把
 * `userData` 当作闭包注册表 id。`src/engine/win32/Window.hx` 已封装好这一步。
 *
 * 所有回调都在窗口消息循环线程（通常是主线程）上同步调用。
 */
@:include("abi/win32/ABIWindow.h")
extern class ABIWindow {
    /** 当前进程模块句柄，可直接作为 `createWindow` 的 instance 参数。 */
    @:native("abiWindowGetModuleInstance")
    static function getModuleInstance():cpp.UInt64;

    /**
     * 创建窗口对象（仅构造，尚未创建真实窗口）。
     * 返回 0 表示失败。
     */
    @:native("abiWindowCreate")
    static function create(onUpdate:cpp.Callable<cpp.UInt64->Float->Void>,
        onRender:cpp.Callable<cpp.UInt64->Float->cpp.Int32>, onResize:cpp.Callable<cpp.UInt64->cpp.UInt32->cpp.UInt32->Void>,
        onDpiChanged:cpp.Callable<cpp.UInt64->cpp.UInt32->Float->Void>, userData:cpp.UInt64):cpp.UInt64;

    @:native("abiWindowDestroy")
    static function destroy(window:cpp.UInt64):Void;

    @:native("abiWindowIsValid")
    static function isValid(window:cpp.UInt64):Bool;

    /**
     * 创建真实窗口并初始化渲染后端，返回 HRESULT（>= 0 表示成功）。
     * `nCmdShow` 用 Win32 `SW_*` 数值；`backend` 取值见 `ABIRenderBackend`。
     */
    @:native("abiWindowCreateWindow")
    static function createWindow(window:cpp.UInt64, instance:cpp.UInt64, clientWidth:cpp.UInt16,
        clientHeight:cpp.UInt16, title:cpp.ConstCharStar, nCmdShow:Int, backend:ABIRenderBackend):Int;

    /** 泵消息；返回 false 表示收到 WM_QUIT，应退出主循环。 */
    @:native("abiWindowProcessMsg")
    static function processMsg(window:cpp.UInt64):Bool;

    /** 按调度结果执行一帧（内部调用 update / render 回调），返回 HRESULT。 */
    @:native("abiWindowRunFrame")
    static function runFrame(window:cpp.UInt64, frame:ABIFrameSchedule):Int;

    @:native("abiWindowWaitForMessages")
    static function waitForMessages(window:cpp.UInt64, timeoutMilliseconds:Int):Void;

    @:native("abiWindowSetWindowMode")
    static function setWindowMode(window:cpp.UInt64, mode:ABIWindowMode):Int;

    @:native("abiWindowSetResolution")
    static function setResolution(window:cpp.UInt64, width:cpp.UInt16, height:cpp.UInt16):Int;

    @:native("abiWindowSetTitle")
    static function setTitle(window:cpp.UInt64, title:cpp.ConstCharStar):Int;

    @:native("abiWindowGetHandle")
    static function getHandle(window:cpp.UInt64):cpp.UInt64;

    @:native("abiWindowGetCurrentWindowMode")
    static function getCurrentWindowMode(window:cpp.UInt64):ABIWindowMode;

    @:native("abiWindowGetClientWidth")
    static function getClientWidth(window:cpp.UInt64):Int;

    @:native("abiWindowGetClientHeight")
    static function getClientHeight(window:cpp.UInt64):Int;

    @:native("abiWindowGetDpi")
    static function getDpi(window:cpp.UInt64):Int;

    @:native("abiWindowGetDpiScale")
    static function getDpiScale(window:cpp.UInt64):cpp.Float32;

    @:native("abiWindowIsMinimized")
    static function isMinimized(window:cpp.UInt64):Bool;

    @:native("abiWindowIsActive")
    static function isActive(window:cpp.UInt64):Bool;

    @:native("abiWindowGetRenderBackend")
    static function getRenderBackend(window:cpp.UInt64):ABIRenderBackend;

    /**
     * 借用句柄：Renderer / Render2D 由窗口持有，窗口销毁后失效，**禁止** destroy。
     * 返回 0 表示该后端未初始化。
     */
    @:native("abiWindowGetRenderer")
    static function getRenderer(window:cpp.UInt64):cpp.UInt64;

    /** 借用句柄：OpenGLRenderer，规则同 `getRenderer`。 */
    @:native("abiWindowGetOpenGLRenderer")
    static function getOpenGLRenderer(window:cpp.UInt64):cpp.UInt64;
}

/** 窗口模式，数值与 C++ `G2E::WindowMode` 一致。 */
enum abstract ABIWindowMode(Int) {
    var Windowed = 0;
    var BorderlessWindow = 1;
    var BorderlessFullscreen = 2;
    var ExclusiveFullscreen = 3;
}

/** 渲染后端，数值与 C++ `G2E::RenderBackend` 一致。 */
enum abstract ABIRenderBackend(Int) {
    var Direct3D11 = 0;
    var OpenGL = 1;
}

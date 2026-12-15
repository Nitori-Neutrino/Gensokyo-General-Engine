package gge.engine.win32;

import gge.abi.win32.ABIInput;
import gge.abi.win32.ABIInput.ABIMouseButton;

/**
 * 键盘 / 鼠标输入聚合器（对应 C++ `G2E::Input`，进程内单例）。
 *
 * `Input` 是纯静态封装：底层句柄是进程级单例的**借用**句柄，永远不需要释放。
 * 窗口创建时输入系统会自动 attach，一般无需手动干预。
 *
 * ```haxe
 * if (Input.isKeyPressed(0x1B)) quit();          // VK_ESCAPE
 * if (Input.isMouseDown(Left)) trace(Input.mouseX);
 * ```
 */
class Input {
    static var cached:cpp.UInt64 = 0;

    public static var instanceHandle(get, never):cpp.UInt64;

    inline static function get_instanceHandle():cpp.UInt64 {
        return handle;
    }

    /** 借用句柄，首次访问时从 core 取回。 */
    static var handle(get, never):cpp.UInt64;

    static function get_handle():cpp.UInt64 {
        if (cached.toInt() == 0) cached = ABIInput.instance();
        return cached;
    }

    /** 绑定窗口；`Window` 创建时会自动调用。 */
    public static function attach(hwnd:cpp.UInt64):Void {
        ABIInput.attach(handle, hwnd);
    }

    /** 解绑窗口。 */
    public static function detach():Void {
        ABIInput.detach(handle);
    }

    /**
     * 每帧开始时清空「本帧刚按下 / 刚松开」状态。
     * 使用 `Window.processMsg` 时 core 会自动调用。
     */
    public static function beginFrame():Void {
        ABIInput.beginFrame(handle);
    }

    /** 输入帧计数器（每次 `beginFrame` 自增），可用于跳过同一帧内的重复快照。 */
    public static function getFrameCounter():cpp.UInt64 {
        return ABIInput.getFrameCounter(handle);
    }

    /** 手动转发窗口消息；返回 true 表示消息已被输入系统消费。 */
    public static function handleMessage(hwnd:cpp.UInt64, msg:Int, wParam:cpp.UInt64,
            lParam:cpp.Int64):Bool {
        return ABIInput.handleMessage(handle, hwnd, msg, wParam, lParam);
    }

    public static function isKeyDown(virtualKey:Int):Bool {
        return ABIInput.isKeyDown(handle, virtualKey);
    }

    public static function isKeyPressed(virtualKey:Int):Bool {
        return ABIInput.isKeyPressed(handle, virtualKey);
    }

    public static function isKeyReleased(virtualKey:Int):Bool {
        return ABIInput.isKeyReleased(handle, virtualKey);
    }

    public static function copyKeyStates(down:cpp.Pointer<cpp.UInt8>, pressed:cpp.Pointer<cpp.UInt8>,
            released:cpp.Pointer<cpp.UInt8>):Void {
        ABIInput.copyKeyStates(handle, down, pressed, released);
    }

    public static function isMouseDown(button:ABIMouseButton):Bool {
        return ABIInput.isMouseDown(handle, button);
    }

    public static function isMousePressed(button:ABIMouseButton):Bool {
        return ABIInput.isMousePressed(handle, button);
    }

    public static function isMouseReleased(button:ABIMouseButton):Bool {
        return ABIInput.isMouseReleased(handle, button);
    }

    /** 一次 ABI 调用复制鼠标位置 / 增量 / 滚轮与 5 个按键的三种状态。 */
    public static function copyMouseState(position:cpp.Pointer<cpp.Int32>, delta:cpp.Pointer<cpp.Int32>,
            wheel:cpp.Pointer<cpp.Float32>, down:cpp.Pointer<cpp.UInt8>, pressed:cpp.Pointer<cpp.UInt8>,
            released:cpp.Pointer<cpp.UInt8>):Void {
        ABIInput.copyMouseState(handle, position, delta, wheel, down, pressed, released);
    }

    public static var mouseX(get, never):Int;

    inline static function get_mouseX():Int {
        return ABIInput.getMouseX(handle);
    }

    public static var mouseY(get, never):Int;

    inline static function get_mouseY():Int {
        return ABIInput.getMouseY(handle);
    }

    public static var mouseDeltaX(get, never):Int;

    inline static function get_mouseDeltaX():Int {
        return ABIInput.getMouseDeltaX(handle);
    }

    public static var mouseDeltaY(get, never):Int;

    inline static function get_mouseDeltaY():Int {
        return ABIInput.getMouseDeltaY(handle);
    }

    public static var wheelDelta(get, never):Float;

    inline static function get_wheelDelta():Float {
        return ABIInput.getWheelDelta(handle);
    }

    /** 本帧通过 `WM_CHAR` 收到的文本（UTF-8），可能为空字符串。 */
    public static var textInput(get, never):String;

    inline static function get_textInput():String {
        return ABIInput.getTextInput(handle);
    }

    public static function setCursorVisible(visible:Bool):Void {
        ABIInput.setCursorVisible(handle, visible);
    }

    public static var cursorVisible(get, never):Bool;

    inline static function get_cursorVisible():Bool {
        return ABIInput.isCursorVisible(handle);
    }

    public static function setCursorLocked(locked:Bool):Void {
        ABIInput.setCursorLocked(handle, locked);
    }

    public static var cursorLocked(get, never):Bool;

    inline static function get_cursorLocked():Bool {
        return ABIInput.isCursorLocked(handle);
    }

    /** 当前绑定的窗口句柄；未绑定时为 0。 */
    public static var window(get, never):cpp.UInt64;

    inline static function get_window():cpp.UInt64 {
        return ABIInput.getWindow(handle);
    }
}

package gge.abi.win32;

/**
 * `src/abi/win32/ABIInput.h` 的 Haxe 绑定 —— 键盘 / 鼠标输入聚合器
 * （对应进程中单例的 C++ `G2E::Input`）。
 *
 * `instance()` 返回借用句柄，由进程持有，**禁止** destroy。
 * 每个 C++ `Window` 持有独立的 `InputContext`；全局 Input 门面会跟随焦点/
 * RunFrame 路由到当前活动窗口的上下文，一般无需手动 attach。
 */
@:include("abi/win32/ABIInput.h")
extern class ABIInput {
    /** 取输入系统单例的借用句柄。 */
    @:native("abiInputInstance")
    static function instance():cpp.UInt64;

    @:native("abiInputAttach")
    static function attach(input:cpp.UInt64, hwnd:cpp.UInt64):Void;

    @:native("abiInputDetach")
    static function detach(input:cpp.UInt64):Void;

    /** 每帧开始时清空“本帧刚按下 / 刚松开”状态。 */
    @:native("abiInputBeginFrame")
    static function beginFrame(input:cpp.UInt64):Void;

    /** 输入帧计数器（每次 beginFrame 自增）。 */
    @:native("abiInputGetFrameCounter")
    static function getFrameCounter(input:cpp.UInt64):cpp.UInt64;

    @:native("abiInputCopyGamepadStates")
    static function copyGamepadStates(input:cpp.UInt64, connected:cpp.Pointer<cpp.UInt8>,
        buttons:cpp.Pointer<cpp.UInt16>, triggers:cpp.Pointer<cpp.UInt8>, axes:cpp.Pointer<cpp.Int16>):Void;

    /** 归一化手柄快照：triggers/axes 为 0..1 float（axes 已应用圆形 Deadzone）。 */
    @:native("abiInputCopyGamepadStatesNormalized")
    static function copyGamepadStatesNormalized(input:cpp.UInt64, connected:cpp.Pointer<cpp.UInt8>,
        buttons:cpp.Pointer<cpp.UInt16>, triggers:cpp.Pointer<cpp.Float32>, axes:cpp.Pointer<cpp.Float32>):Void;

    /** 手动转发窗口消息；返回 true 表示消息已被输入系统消费。 */
    @:native("abiInputHandleMessage")
    static function handleMessage(input:cpp.UInt64, hwnd:cpp.UInt64, msg:Int, wParam:cpp.UInt64,
        lParam:cpp.Int64):Bool;

    @:native("abiInputIsKeyDown")
    static function isKeyDown(input:cpp.UInt64, virtualKey:Int):Bool;

    @:native("abiInputIsKeyPressed")
    static function isKeyPressed(input:cpp.UInt64, virtualKey:Int):Bool;

    @:native("abiInputIsKeyReleased")
    static function isKeyReleased(input:cpp.UInt64, virtualKey:Int):Bool;

    @:native("abiInputCopyKeyStates")
    static function copyKeyStates(input:cpp.UInt64, down:cpp.Pointer<cpp.UInt8>,
        pressed:cpp.Pointer<cpp.UInt8>, released:cpp.Pointer<cpp.UInt8>):Void;

    @:native("abiInputIsMouseDown")
    static function isMouseDown(input:cpp.UInt64, button:ABIMouseButton):Bool;

    @:native("abiInputIsMousePressed")
    static function isMousePressed(input:cpp.UInt64, button:ABIMouseButton):Bool;

    @:native("abiInputIsMouseReleased")
    static function isMouseReleased(input:cpp.UInt64, button:ABIMouseButton):Bool;

    /** 一次复制完整鼠标快照；position/delta 各 2 个值，down/pressed/released 各 5 个字节。 */
    @:native("abiInputCopyMouseState")
    static function copyMouseState(input:cpp.UInt64, position:cpp.Pointer<cpp.Int32>, delta:cpp.Pointer<cpp.Int32>,
        wheel:cpp.Pointer<cpp.Float32>, down:cpp.Pointer<cpp.UInt8>, pressed:cpp.Pointer<cpp.UInt8>,
        released:cpp.Pointer<cpp.UInt8>):Void;

    @:native("abiInputGetMouseX")
    static function getMouseX(input:cpp.UInt64):Int;

    @:native("abiInputGetMouseY")
    static function getMouseY(input:cpp.UInt64):Int;

    @:native("abiInputGetMouseDeltaX")
    static function getMouseDeltaX(input:cpp.UInt64):Int;

    @:native("abiInputGetMouseDeltaY")
    static function getMouseDeltaY(input:cpp.UInt64):Int;

    @:native("abiInputGetWheelDelta")
    static function getWheelDelta(input:cpp.UInt64):cpp.Float32;

    /** 本帧通过 WM_CHAR 收到的文本（UTF-8），须立即转成 String。 */
    @:native("abiInputGetTextInput")
    static function getTextInput(input:cpp.UInt64):cpp.ConstCharStar;

    @:native("abiInputSetCursorVisible")
    static function setCursorVisible(input:cpp.UInt64, visible:Bool):Void;

    @:native("abiInputIsCursorVisible")
    static function isCursorVisible(input:cpp.UInt64):Bool;

    @:native("abiInputSetCursorLocked")
    static function setCursorLocked(input:cpp.UInt64, locked:Bool):Void;

    @:native("abiInputIsCursorLocked")
    static function isCursorLocked(input:cpp.UInt64):Bool;

    /** 当前绑定的窗口；未绑定时为 0。 */
    @:native("abiInputGetWindow")
    static function getWindow(input:cpp.UInt64):cpp.UInt64;
}

/**
 * 鼠标按键，数值与 C++ `G2E::MouseButton` 一致。
 */
enum abstract ABIMouseButton(Int) {
    var Left = 0;
    var Right = 1;
    var Middle = 2;
    var X1 = 3;
    var X2 = 4;
}

package gge.framework.flixel.input;

import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.engine.win32.Input;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.math.FlxRect;

using cpp.NativeArray;

/**
 * Flixel 风格鼠标门面（对应 HaxeFlixel 的 `FlxMouse`）。
 *
 * ```haxe
 * if (FlxG.mouse.justPressed) trace('left click at ${FlxG.mouse.x}, ${FlxG.mouse.y}');
 * if (FlxG.mouse.pressedRight) rotate();
 * ```
 *
 * 坐标分层与 HaxeFlixel 的 `FlxPointer` 一致：`screenX/screenY` 是窗口客户区物理像素，
 * `gameX/gameY` 是扣掉信箱黑边后的逻辑舞台坐标，`viewX/viewY` 再扣除相机偏移与 `zoom`，
 * `x/y` 是加上相机 `scroll` 后的世界坐标。不做信箱缩放时这四层完全相同。
 * `wheel` 是本帧滚轮增量。
 *
 * 与 `FlxKeys` 一样按 `Input.getFrameCounter()` 做帧内快照：同一输入帧内的
 * 多次属性访问只发生一次 ABI 调用（复制位置 / 增量 / 滚轮 / 5 个按键状态）。
 * `FlxGame.update()` 会主动刷新；独立使用输入系统时首次访问也会自动刷新。
 */
class FlxMouse {
    static inline var BUTTON_COUNT:Int = 5;

    var snapshotFrame:Int = -1;
    var updateFrame:Int = -1;
    var injectedFrame:Int = -1;
    var dpiScaleValue:Float = 1;

    /** 状态修订号：快照/边沿/DPI 变化时递增，供输入管理器复用运行时快照。 */
    public var revision(default, null):Int = 0;

    var position:Array<cpp.Int32>;
    var delta:Array<cpp.Int32>;
    var wheelBuffer:Array<cpp.Float32>;
    var down:Array<cpp.UInt8>;
    var pressedStates:Array<cpp.UInt8>;
    var releasedStates:Array<cpp.UInt8>;

    // 渲染帧驱动状态使用的边沿 / 相对位移 / 滚轮锁存（与 FlxKeys 相同）：逻辑步累积、渲染帧消费。
    var renderPressed:Array<cpp.UInt8>;
    var renderReleased:Array<cpp.UInt8>;
    var renderSavedPressed:Array<cpp.UInt8>;
    var renderSavedReleased:Array<cpp.UInt8>;
    var renderDelta:Array<cpp.Int32>;
    var renderWheel:Array<cpp.Float32>;
    var renderSavedDelta:Array<cpp.Int32>;
    var renderSavedWheel:Array<cpp.Float32>;
    var renderEdgesActive:Bool = false;
    var renderInputSwapped:Bool = false;

    public function new() {
        position = NativeArray.create(2);
        delta = NativeArray.create(2);
        wheelBuffer = NativeArray.create(1);
        down = NativeArray.create(BUTTON_COUNT);
        pressedStates = NativeArray.create(BUTTON_COUNT);
        releasedStates = NativeArray.create(BUTTON_COUNT);
        renderPressed = NativeArray.create(BUTTON_COUNT);
        renderReleased = NativeArray.create(BUTTON_COUNT);
        renderSavedPressed = NativeArray.create(BUTTON_COUNT);
        renderSavedReleased = NativeArray.create(BUTTON_COUNT);
        renderDelta = NativeArray.create(2);
        renderWheel = NativeArray.create(1);
        renderSavedDelta = NativeArray.create(2);
        renderSavedWheel = NativeArray.create(1);
        NativeArray.zero(position);
        NativeArray.zero(delta);
        NativeArray.zero(wheelBuffer);
        NativeArray.zero(down);
        NativeArray.zero(pressedStates);
        NativeArray.zero(releasedStates);
        NativeArray.zero(renderPressed);
        NativeArray.zero(renderReleased);
        NativeArray.zero(renderSavedPressed);
        NativeArray.zero(renderSavedReleased);
        NativeArray.zero(renderDelta);
        NativeArray.zero(renderWheel);
        NativeArray.zero(renderSavedDelta);
        NativeArray.zero(renderSavedWheel);
    }

    /** 复制当前鼠标快照；同一输入帧内重复调用会被忽略。 */
    public function updateSnapshot():Void {
        final frame = Input.getFrameCounter().toInt();
        if (frame == snapshotFrame) return;

        // FlxG.mouse 的底层采集由 FlxInputManager 统一完成并分发。
        if (this == FlxG.mouse && FlxG.inputs != null && FlxG.inputs.pumpNativeFrame(frame)) {
            if (frame == snapshotFrame) return;
        }
        refresh(frame);
    }

    inline function ensureSnapshot():Void {
        updateSnapshot();
    }

    /** 管理器分发原生帧时调用；不直接触达底层 ABI。 */
    @:allow(gge.framework.flixel.input.FlxInputManager)
    function applyNativeFrame(frame:Int, positionValues:Array<cpp.Int32>, deltaValues:Array<cpp.Int32>,
            wheelValues:Array<cpp.Float32>, downValues:Array<cpp.UInt8>, pressedValues:Array<cpp.UInt8>,
            releasedValues:Array<cpp.UInt8>):Void {
        snapshotFrame = frame;
        injectedFrame = -1;
        if (positionValues == null || deltaValues == null || wheelValues == null || downValues == null
            || pressedValues == null || releasedValues == null) return;
        position[0] = positionValues[0];
        position[1] = positionValues[1];
        delta[0] = deltaValues[0];
        delta[1] = deltaValues[1];
        wheelBuffer[0] = wheelValues[0];
        for (index in 0...BUTTON_COUNT) {
            down[index] = downValues[index];
            pressedStates[index] = pressedValues[index];
            releasedStates[index] = releasedValues[index];
        }
        revision++;
        accumulateRenderLatch();
    }

    @:allow(gge.framework.flixel.input.FlxInputManager)
    inline function isInjectedFrame(frame:Int):Bool {
        return injectedFrame == frame;
    }

    /** 每个逻辑步调用一次：同一输入帧的后续逻辑步清空上一逻辑步已消费的边沿/位移。 */
    public function beginUpdate():Void {
        final frame = Input.getFrameCounter().toInt();
        updateSnapshot();
        if (updateFrame == frame) {
            var changed = false;
            for (index in 0...BUTTON_COUNT) {
                if (pressedStates[index] != 0 || releasedStates[index] != 0) changed = true;
                pressedStates[index] = 0;
                releasedStates[index] = 0;
            }
            if (delta[0] != 0 || delta[1] != 0 || wheelBuffer[0] != 0) changed = true;
            delta[0] = 0;
            delta[1] = 0;
            wheelBuffer[0] = 0;
            if (changed) revision++;
        }
        updateFrame = frame;
    }

    /**
     * 直接注入一份鼠标快照（用于回放 / 测试 / 自定义输入后端）。
     * 当前输入帧号下不会被原生 refresh 覆盖。
     */
    public function applySnapshot(x:Int, y:Int, deltaX:Int = 0, deltaY:Int = 0, wheel:Float = 0,
            ?downButtons:Array<ABIMouseButton>, ?justPressedButtons:Array<ABIMouseButton>,
            ?justReleasedButtons:Array<ABIMouseButton>):Void {
        final frame = Input.getFrameCounter().toInt();
        snapshotFrame = frame;
        injectedFrame = frame;
        updateFrame = -1;
        revision++;

        position[0] = x;
        position[1] = y;
        delta[0] = deltaX;
        delta[1] = deltaY;
        wheelBuffer[0] = wheel;

        for (index in 0...BUTTON_COUNT) {
            down[index] = 0;
            pressedStates[index] = 0;
            releasedStates[index] = 0;
        }
        if (downButtons != null) {
            for (button in downButtons) {
                final index = cast(button, Int);
                if (index >= 0 && index < BUTTON_COUNT) down[index] = 1;
            }
        }
        if (justPressedButtons != null) {
            for (button in justPressedButtons) {
                final index = cast(button, Int);
                if (index >= 0 && index < BUTTON_COUNT) pressedStates[index] = 1;
            }
        }
        if (justReleasedButtons != null) {
            for (button in justReleasedButtons) {
                final index = cast(button, Int);
                if (index >= 0 && index < BUTTON_COUNT) releasedStates[index] = 1;
            }
        }

        // 与 refresh() 一致：把当前逻辑快照的边沿 / 位移 / 滚轮累积到渲染锁存。
        if (!renderInputSwapped) {
            accumulateRenderLatch();
        }
    }

    function accumulateRenderLatch():Void {
        if (renderInputSwapped) return;
        for (index in 0...BUTTON_COUNT) {
            if (pressedStates[index] != 0) {
                renderPressed[index] = 1;
                renderEdgesActive = true;
            }
            if (releasedStates[index] != 0) {
                renderReleased[index] = 1;
                renderEdgesActive = true;
            }
        }
        final dx = delta[0];
        final dy = delta[1];
        final wheel = wheelBuffer[0];
        renderDelta[0] += dx;
        renderDelta[1] += dy;
        renderWheel[0] += wheel;
        if (dx != 0 || dy != 0 || wheel != 0) renderEdgesActive = true;
    }

    /** 清空全部鼠标快照、边沿与渲染锁存（状态切换 / 重置输入时使用）。 */
    public function resetState():Void {
        snapshotFrame = -1;
        updateFrame = -1;
        injectedFrame = -1;
        renderInputSwapped = false;
        renderEdgesActive = false;
        revision++;
        for (index in 0...2) {
            position[index] = 0;
            delta[index] = 0;
            renderDelta[index] = 0;
            renderSavedDelta[index] = 0;
        }
        wheelBuffer[0] = 0;
        renderWheel[0] = 0;
        renderSavedWheel[0] = 0;
        for (index in 0...BUTTON_COUNT) {
            down[index] = 0;
            pressedStates[index] = 0;
            releasedStates[index] = 0;
            renderPressed[index] = 0;
            renderReleased[index] = 0;
            renderSavedPressed[index] = 0;
            renderSavedReleased[index] = 0;
        }
    }

    function refresh(frame:Int):Void {
        snapshotFrame = frame;
        injectedFrame = -1;
        Input.copyMouseState(
            NativeArray.address(position, 0),
            NativeArray.address(delta, 0),
            NativeArray.address(wheelBuffer, 0),
            NativeArray.address(down, 0),
            NativeArray.address(pressedStates, 0),
            NativeArray.address(releasedStates, 0)
        );
        revision++;
        // 多次逻辑步之间的相对位移与滚轮在渲染驱动状态下需要累计，否则高 TPS 低 FPS
        // 会丢失中间帧的移动/滚动。
        accumulateRenderLatch();
    }

    /** 引擎内部接口：渲染帧更新开始，把锁存的鼠标边沿 / 位移 / 滚轮临时呈现给当前帧的状态更新。 */
    public function beginRenderUpdate():Void {
        if (renderInputSwapped) return;

        for (index in 0...BUTTON_COUNT) {
            renderSavedPressed[index] = pressedStates[index];
            renderSavedReleased[index] = releasedStates[index];
            pressedStates[index] = renderPressed[index];
            releasedStates[index] = renderReleased[index];
        }
        renderSavedDelta[0] = delta[0];
        renderSavedDelta[1] = delta[1];
        renderSavedWheel[0] = wheelBuffer[0];
        delta[0] = renderDelta[0];
        delta[1] = renderDelta[1];
        wheelBuffer[0] = renderWheel[0];
        renderInputSwapped = true;
        revision++;
    }

    /** 引擎内部接口：渲染帧更新结束，恢复逻辑步快照并清空已消费的边沿 / 位移 / 滚轮锁存。 */
    public function endRenderUpdate():Void {
        if (!renderInputSwapped) return;

        for (index in 0...BUTTON_COUNT) {
            pressedStates[index] = renderSavedPressed[index];
            releasedStates[index] = renderSavedReleased[index];
        }
        delta[0] = renderSavedDelta[0];
        delta[1] = renderSavedDelta[1];
        wheelBuffer[0] = renderSavedWheel[0];
        renderInputSwapped = false;
        revision++;
        clearRenderEdges();
    }

    /** 引擎内部接口：丢弃尚未消费的鼠标边沿 / 相对位移 / 滚轮锁存。 */
    public function clearRenderEdges():Void {
        renderEdgesActive = false;
        for (index in 0...BUTTON_COUNT) {
            renderPressed[index] = 0;
            renderReleased[index] = 0;
        }
        renderDelta[0] = 0;
        renderDelta[1] = 0;
        renderWheel[0] = 0;
    }

    /** 左键当前按住。 */
    public var pressed(get, never):Bool;

    inline function get_pressed():Bool {
        return buttonDown(ABIMouseButton.Left);
    }

    /** 左键本帧刚按下。 */
    public var justPressed(get, never):Bool;

    inline function get_justPressed():Bool {
        return buttonPressed(ABIMouseButton.Left);
    }

    /** 左键本帧刚松开。 */
    public var justReleased(get, never):Bool;

    inline function get_justReleased():Bool {
        return buttonReleased(ABIMouseButton.Left);
    }

    public var pressedRight(get, never):Bool;

    inline function get_pressedRight():Bool {
        return buttonDown(ABIMouseButton.Right);
    }

    public var pressedMiddle(get, never):Bool;

    inline function get_pressedMiddle():Bool {
        return buttonDown(ABIMouseButton.Middle);
    }

    // ------------------------------------------------------------ 坐标分层
    //
    // 与 HaxeFlixel 的 `FlxPointer` 一致，光标位置分成四层：
    //
    //   screenX / screenY  窗口客户区**物理像素**（未经任何缩放，含黑边）
    //   gameX / gameY      逻辑舞台坐标：已扣掉黑边并除以 `FlxG.scale`
    //   viewX / viewY      相对默认相机视野的坐标（再扣除 `camera.x` 与 `zoom`）
    //   x / y              世界坐标（`viewX + camera.scroll.x`）
    //
    // 非信箱模式（默认）下 `FlxG.scale == 1` 且偏移为 0，四层坐标全部重合，
    // 因此关闭信箱时行为与旧版本完全一致。

    // ------------------------------------------------------------ DPI 转换
    //
    // screenX/screenY 始终是窗口客户区物理像素；DPI 缩放用于把物理像素换算成
    // 设备无关像素（DIP）。默认 dpiScale = 1，不改变原有坐标语义。

    /** 窗口 DPI 缩放（物理像素 / DIP）；非法值按 1 处理。 */
    public var dpiScale(get, set):Float;

    inline function get_dpiScale():Float {
        return dpiScaleValue;
    }

    function set_dpiScale(value:Float):Float {
        final normalized = Math.isFinite(value) && value > 0 ? value : 1.0;
        if (normalized != dpiScaleValue) {
            dpiScaleValue = normalized;
            revision++;
        }
        return dpiScaleValue;
    }

    public function setDpiScale(value:Float):Void {
        set_dpiScale(value);
    }

    /** 客户区物理像素 X -> DIP X。 */
    public inline function screenToDipX(screenPosX:Float):Float {
        return screenPosX / dpiScaleValue;
    }

    /** 客户区物理像素 Y -> DIP Y。 */
    public inline function screenToDipY(screenPosY:Float):Float {
        return screenPosY / dpiScaleValue;
    }

    /** DIP X -> 客户区物理像素 X。 */
    public inline function dipToScreenX(dipX:Float):Float {
        return dipX * dpiScaleValue;
    }

    /** DIP Y -> 客户区物理像素 Y。 */
    public inline function dipToScreenY(dipY:Float):Float {
        return dipY * dpiScaleValue;
    }

    /** 当前光标 DIP X（物理像素除以 dpiScale）。 */
    public var dipX(get, never):Float;

    inline function get_dipX():Float {
        return screenToDipX(get_screenX());
    }

    /** 当前光标 DIP Y。 */
    public var dipY(get, never):Float;

    inline function get_dipY():Float {
        return screenToDipY(get_screenY());
    }

    /** 本帧光标物理位移对应的 DIP 位移 X。 */
    public var dipDeltaX(get, never):Float;

    inline function get_dipDeltaX():Float {
        return screenToDipX(get_deltaScreenX());
    }

    /** 本帧光标物理位移对应的 DIP 位移 Y。 */
    public var dipDeltaY(get, never):Float;

    inline function get_dipDeltaY():Float {
        return screenToDipY(get_deltaScreenY());
    }

    /** 信箱缩放倍数；非法值按 1 处理。 */
    inline static function logicalScale():Float {
        final value = FlxG.scale;
        return Math.isFinite(value) && value > 0 ? value : 1;
    }

    /** 相机的有效缩放；非法值按 1 处理。 */
    inline static function cameraZoom(camera:FlxCamera):Float {
        return Math.isFinite(camera.zoom) && camera.zoom > 0 ? camera.zoom : 1;
    }

    /** 客户区物理像素 X -> 逻辑舞台 X。 */
    public function toLogicalX(screenPosX:Float):Float {
        return (screenPosX - FlxG.offsetX) / logicalScale();
    }

    /** 客户区物理像素 Y -> 逻辑舞台 Y。 */
    public function toLogicalY(screenPosY:Float):Float {
        return (screenPosY - FlxG.offsetY) / logicalScale();
    }

    /** 世界坐标 X（对应 HaxeFlixel 的 `FlxPointer.x`）。 */
    public var x(get, never):Int;

    inline function get_x():Int {
        final camera = FlxG.camera;
        final view = get_viewX();
        return camera != null ? view + Std.int(camera.scroll.x) : view;
    }

    /** 世界坐标 Y（对应 HaxeFlixel 的 `FlxPointer.y`）。 */
    public var y(get, never):Int;

    inline function get_y():Int {
        final camera = FlxG.camera;
        final view = get_viewY();
        return camera != null ? view + Std.int(camera.scroll.y) : view;
    }

    /** 世界坐标增量 X。 */
    public var deltaX(get, never):Int;

    inline function get_deltaX():Int {
        ensureSnapshot();
        return Std.int(delta[0] / logicalScale());
    }

    /** 世界坐标增量 Y。 */
    public var deltaY(get, never):Int;

    inline function get_deltaY():Int {
        ensureSnapshot();
        return Std.int(delta[1] / logicalScale());
    }

    /** 本帧滚轮增量（按格计数，与 HaxeFlixel 一致）。 */
    public var wheel(get, never):Int;

    inline function get_wheel():Int {
        ensureSnapshot();
        return Std.int(Math.round(wheelBuffer[0]));
    }

    /** 本帧滚轮的浮点原始增量（未经四舍五入；多步渲染帧累积时为总和）。 */
    public var wheelDelta(get, never):Float;

    inline function get_wheelDelta():Float {
        ensureSnapshot();
        return wheelBuffer[0];
    }

    /** 本帧向上滚动。 */
    public var scrolledUp(get, never):Bool;

    inline function get_scrolledUp():Bool {
        ensureSnapshot();
        return wheelBuffer[0] > 0;
    }

    /** 本帧向下滚动。 */
    public var scrolledDown(get, never):Bool;

    inline function get_scrolledDown():Bool {
        ensureSnapshot();
        return wheelBuffer[0] < 0;
    }

    /** 本帧是否发生滚动。 */
    public var justScrolled(get, never):Bool;

    inline function get_justScrolled():Bool {
        ensureSnapshot();
        return wheelBuffer[0] != 0;
    }

    /** 指定按键是否按住。 */
    public function isPressed(button:ABIMouseButton):Bool {
        return buttonDown(button);
    }

    /** 指定按键是否本帧刚按下。 */
    public function isJustPressed(button:ABIMouseButton):Bool {
        return buttonPressed(button);
    }

    /** 指定按键是否本帧刚松开。 */
    public function isJustReleased(button:ABIMouseButton):Bool {
        return buttonReleased(button);
    }

    inline function buttonDown(button:ABIMouseButton):Bool {
        ensureSnapshot();
        final index:Int = cast button;
        return index >= 0 && index < BUTTON_COUNT && down[index] != 0;
    }

    inline function buttonPressed(button:ABIMouseButton):Bool {
        ensureSnapshot();
        final index:Int = cast button;
        return index >= 0 && index < BUTTON_COUNT && pressedStates[index] != 0;
    }

    inline function buttonReleased(button:ABIMouseButton):Bool {
        ensureSnapshot();
        final index:Int = cast button;
        return index >= 0 && index < BUTTON_COUNT && releasedStates[index] != 0;
    }

    /** 系统光标可见性。 */
    public var cursorVisible(get, set):Bool;

    inline function get_cursorVisible():Bool {
        return Input.cursorVisible;
    }

    inline function set_cursorVisible(value:Bool):Bool {
        Input.setCursorVisible(value);
        return value;
    }

    /** 光标可见性（HaxeFlixel 的字段名，与 `cursorVisible` 等价）。 */
    public var visible(get, set):Bool;

    inline function get_visible():Bool {
        return get_cursorVisible();
    }

    inline function set_visible(value:Bool):Bool {
        return set_cursorVisible(value);
    }

    /** 锁定鼠标（隐藏并限制在客户区、持续回中，此时 delta 即相对位移）。 */
    public var cursorLocked(get, set):Bool;

    inline function get_cursorLocked():Bool {
        return Input.cursorLocked;
    }

    inline function set_cursorLocked(value:Bool):Bool {
        Input.setCursorLocked(value);
        return value;
    }

    /** `cursorLocked` 的 HaxeFlixel 风格别名。 */
    public var locked(get, set):Bool;

    inline function get_locked():Bool return get_cursorLocked();
    inline function set_locked(value:Bool):Bool return set_cursorLocked(value);

    public function lockCursor():Void {
        set_cursorLocked(true);
    }

    public function unlockCursor():Void {
        set_cursorLocked(false);
    }

    // ------------------------------------------------------------ 其它按键状态

    /** 右键本帧刚按下。 */
    public var justPressedRight(get, never):Bool;

    inline function get_justPressedRight():Bool {
        return buttonPressed(ABIMouseButton.Right);
    }

    /** 中键本帧刚按下。 */
    public var justPressedMiddle(get, never):Bool;

    inline function get_justPressedMiddle():Bool {
        return buttonPressed(ABIMouseButton.Middle);
    }

    /** 左键本帧刚松开。 */
    public var released(get, never):Bool;

    inline function get_released():Bool {
        return buttonReleased(ABIMouseButton.Left);
    }

    /** 右键本帧刚松开。 */
    public var releasedRight(get, never):Bool;

    inline function get_releasedRight():Bool {
        return buttonReleased(ABIMouseButton.Right);
    }

    /** 中键本帧刚松开。 */
    public var releasedMiddle(get, never):Bool;

    inline function get_releasedMiddle():Bool {
        return buttonReleased(ABIMouseButton.Middle);
    }

    /** 左键别名（HaxeFlixel 风格）。 */
    public var pressedLeft(get, never):Bool;
    inline function get_pressedLeft():Bool return buttonDown(ABIMouseButton.Left);

    public var justPressedLeft(get, never):Bool;
    inline function get_justPressedLeft():Bool return buttonPressed(ABIMouseButton.Left);

    public var justReleasedLeft(get, never):Bool;
    inline function get_justReleasedLeft():Bool return buttonReleased(ABIMouseButton.Left);

    public var releasedLeft(get, never):Bool;
    inline function get_releasedLeft():Bool return buttonReleased(ABIMouseButton.Left);

    public var justReleasedRight(get, never):Bool;
    inline function get_justReleasedRight():Bool return buttonReleased(ABIMouseButton.Right);

    public var justReleasedMiddle(get, never):Bool;
    inline function get_justReleasedMiddle():Bool return buttonReleased(ABIMouseButton.Middle);

    public var pressedX1(get, never):Bool;
    inline function get_pressedX1():Bool return buttonDown(ABIMouseButton.X1);

    public var pressedX2(get, never):Bool;
    inline function get_pressedX2():Bool return buttonDown(ABIMouseButton.X2);

    public var justPressedX1(get, never):Bool;
    inline function get_justPressedX1():Bool return buttonPressed(ABIMouseButton.X1);

    public var justPressedX2(get, never):Bool;
    inline function get_justPressedX2():Bool return buttonPressed(ABIMouseButton.X2);

    public var justReleasedX1(get, never):Bool;
    inline function get_justReleasedX1():Bool return buttonReleased(ABIMouseButton.X1);

    public var justReleasedX2(get, never):Bool;
    inline function get_justReleasedX2():Bool return buttonReleased(ABIMouseButton.X2);

    /** 本帧是否发生了移动。 */
    public var justMoved(get, never):Bool;

    inline function get_justMoved():Bool {
        ensureSnapshot();
        return delta[0] != 0 || delta[1] != 0;
    }

    // ------------------------------------------------------------ 坐标访问

    /** 光标在窗口客户区中的 X（物理像素，未经信箱缩放）。 */
    public var screenX(get, never):Int;

    inline function get_screenX():Int {
        ensureSnapshot();
        return position[0];
    }

    /** 光标在窗口客户区中的 Y（物理像素）。 */
    public var screenY(get, never):Int;

    inline function get_screenY():Int {
        ensureSnapshot();
        return position[1];
    }

    /**
     * 光标在逻辑舞台坐标系里的 X（`0` 是舞台左缘、`FlxG.width` 是右缘）。
     *
     * 信箱模式下落在黑边上的光标会得到负数或超过 `FlxG.width` 的值，
     * 需要判断「是否点在画面内」时请用 `isInsideStage`。
     */
    public var gameX(get, never):Int;

    inline function get_gameX():Int {
        return Std.int(toLogicalX(get_screenX()));
    }

    /** 光标在逻辑舞台坐标系里的 Y。 */
    public var gameY(get, never):Int;

    inline function get_gameY():Int {
        return Std.int(toLogicalY(get_screenY()));
    }

    /** 光标相对默认相机视野的 X（已扣除相机偏移与 `zoom`）。 */
    public var viewX(get, never):Int;

    inline function get_viewX():Int {
        final camera = FlxG.camera;
        final stageX = toLogicalX(get_screenX());
        return camera == null ? Std.int(stageX) : Std.int((stageX - camera.x) / cameraZoom(camera));
    }

    /** 光标相对默认相机视野的 Y。 */
    public var viewY(get, never):Int;

    inline function get_viewY():Int {
        final camera = FlxG.camera;
        final stageY = toLogicalY(get_screenY());
        return camera == null ? Std.int(stageY) : Std.int((stageY - camera.y) / cameraZoom(camera));
    }

    /** 光标是否落在逻辑舞台内（信箱模式下黑边上返回 false）。 */
    public var isInsideStage(get, never):Bool;

    inline function get_isInsideStage():Bool {
        final stageX = toLogicalX(get_screenX());
        final stageY = toLogicalY(get_screenY());
        return stageX >= 0 && stageX < FlxG.width && stageY >= 0 && stageY < FlxG.height;
    }

    /** 本帧在窗口客户区里的 X 增量（物理像素）。 */
    public var deltaScreenX(get, never):Int;

    inline function get_deltaScreenX():Int {
        ensureSnapshot();
        return delta[0];
    }

    /** 本帧在窗口客户区里的 Y 增量（物理像素）。 */
    public var deltaScreenY(get, never):Int;

    inline function get_deltaScreenY():Int {
        ensureSnapshot();
        return delta[1];
    }

    /** 相对默认相机视野的 X 增量（逻辑坐标除以相机 zoom；用于相对拖动/视角控制）。 */
    public var deltaViewX(get, never):Int;

    inline function get_deltaViewX():Int {
        ensureSnapshot();
        final cam = FlxG.camera;
        final zoom = cam == null ? 1.0 : cameraZoom(cam);
        return Std.int(delta[0] / logicalScale() / zoom);
    }

    /** 相对默认相机视野的 Y 增量。 */
    public var deltaViewY(get, never):Int;

    inline function get_deltaViewY():Int {
        ensureSnapshot();
        final cam = FlxG.camera;
        final zoom = cam == null ? 1.0 : cameraZoom(cam);
        return Std.int(delta[1] / logicalScale() / zoom);
    }

    /** 光标在客户区中的物理像素位移；可传入 point 复用。 */
    public function getScreenDelta(?point:FlxPoint):FlxPoint {
        ensureSnapshot();
        if (point == null) point = new FlxPoint();
        final dx:Int = delta[0];
        final dy:Int = delta[1];
        return point.set(dx, dy);
    }

    /** 光标在指定相机视野中的浮点位移；可传入 point 复用。 */
    public function getViewDelta(?camera:FlxCamera, ?point:FlxPoint):FlxPoint {
        ensureSnapshot();
        if (point == null) point = new FlxPoint();
        final cam = camera != null ? camera : FlxG.camera;
        final zoom = cam == null ? 1.0 : cameraZoom(cam);
        return point.set(delta[0] / logicalScale() / zoom, delta[1] / logicalScale() / zoom);
    }

    /** 光标在世界坐标中的位移（随相机 zoom 缩放；相机 scroll 不影响位移方向）。 */
    public function getWorldDelta(?camera:FlxCamera, ?point:FlxPoint):FlxPoint {
        return getViewDelta(camera, point);
    }

    /**
     * 光标相对指定相机视野的位置（视口像素坐标）；`point` 不为 null 时复用。
     *
     * 对应 HaxeFlixel 5.9+ 的 `getViewPosition()`；旧名 `getScreenPosition()` 保留为别名。
     */
    public function getViewPosition(?camera:FlxCamera, ?point:FlxPoint):FlxPoint {
        final cam = camera != null ? camera : FlxG.camera;
        if (point == null) point = new FlxPoint();

        final stageX = toLogicalX(get_screenX());
        final stageY = toLogicalY(get_screenY());
        if (cam == null) return point.set(stageX, stageY);

        final zoom = cameraZoom(cam);
        return point.set((stageX - cam.x) / zoom, (stageY - cam.y) / zoom);
    }

    /** `getViewPosition()` 的旧名（HaxeFlixel 5.9 起已弃用）。 */
    public function getScreenPosition(?camera:FlxCamera, ?point:FlxPoint):FlxPoint {
        return getViewPosition(camera, point);
    }

    /**
     * 光标在指定相机视野内的世界坐标。
     *
     * 对应 HaxeFlixel 的 `getWorldPosition()`：视野坐标加上相机的 `scroll`。
     */
    public function getWorldPosition(?camera:FlxCamera, ?point:FlxPoint):FlxPoint {
        final cam = camera != null ? camera : FlxG.camera;
        final view = getViewPosition(cam, point);
        if (cam == null) return view;

        return view.set(view.x + cam.scroll.x, view.y + cam.scroll.y);
    }

    /** `getViewPosition()` 的旧名（HaxeFlixel 5.9 起已弃用）。 */
    public function getPositionInCameraView(?camera:FlxCamera, ?point:FlxPoint):FlxPoint {
        return getViewPosition(camera, point);
    }

    var overlapPoint:FlxPoint = new FlxPoint();

    /**
     * 光标是否落在某个对象（或对象组）的可见范围内。
     *
     * 对应 HaxeFlixel 的 `FlxMouse.overlaps()`：第二个参数缺省时使用 `FlxG.camera`。
     */
    public function overlaps(object:Dynamic, ?camera:FlxCamera):Bool {
        if (object == null) return false;

        // `FlxSpriteGroup` / `FlxTypedGroup` 传进来时，任一成员命中即算命中。
        final members:Dynamic = Reflect.field(object, 'members');
        if (members != null && Std.isOfType(members, Array)) {
            for (member in (members : Array<Dynamic>)) {
                if (overlaps(member, camera)) return true;
            }
            return false;
        }

        final target:FlxObject = object;
        final cam = camera != null ? camera : FlxG.camera;
        if (cam == null) return false;

        // 统一到世界坐标比较：之前一边除以 zoom 一边乘以 zoom，缩放后必错。
        final world = getWorldPosition(cam, overlapPoint);
        final sfx = target.scrollFactor == null ? 1 : target.scrollFactor.x;
        final sfy = target.scrollFactor == null ? 1 : target.scrollFactor.y;
        final left = target.x + (1 - sfx) * cam.scroll.x;
        final top = target.y + (1 - sfy) * cam.scroll.y;
        return world.x >= left && world.x < left + target.width && world.y >= top && world.y < top + target.height;
    }
}

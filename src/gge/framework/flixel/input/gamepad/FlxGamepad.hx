package gge.framework.flixel.input.gamepad;

import gge.abi.win32.ABIInput;
import gge.engine.win32.Input;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping;
import gge.framework.flixel.interfaces.IFlxDestroyable;

using cpp.NativeArray;

/**
 * 手柄（对应 HaxeFlixel 的 `FlxGamepad`）。
 *
 * 通过 Windows XInput 读取手柄；平台没有 XInput 或手柄未连接时状态为空。
 * 摇杆在 C++ InputContext 中应用径向 Deadzone（0.24）并归一化到 0..1，扳机归一化到 0..1；
 * 断开/重连会重置按键与历史轴值，避免后台状态卡住或重连瞬间误触发。
 */
class FlxGamepad implements IFlxDestroyable {
     public static inline var BUTTON_A:Int = 0x1000;
     public static inline var BUTTON_B:Int = 0x2000;
     public static inline var BUTTON_X:Int = 0x4000;
     public static inline var BUTTON_Y:Int = 0x8000;
     public static inline var BUTTON_START:Int = 0x0010;
     public static inline var BUTTON_BACK:Int = 0x0020;
     public static inline var BUTTON_LEFT_STICK:Int = 0x0040;
     public static inline var BUTTON_RIGHT_STICK:Int = 0x0080;
     public static inline var BUTTON_LEFT_SHOULDER:Int = 0x0100;
     public static inline var BUTTON_RIGHT_SHOULDER:Int = 0x0200;
     public static inline var BUTTON_DPAD_UP:Int = 0x0001;
     public static inline var BUTTON_DPAD_DOWN:Int = 0x0002;
     public static inline var BUTTON_DPAD_LEFT:Int = 0x0004;
     public static inline var BUTTON_DPAD_RIGHT:Int = 0x0008;
    // 归一化扳机阈值（约等于旧 30/255 原始阈值）；映射覆盖时使用映射阈值。
    static inline var TRIGGER_THRESHOLD:Float = 30.0 / 255.0;
    static inline var AXIS_THRESHOLD:Float = 0.25;

    /** 任意手柄状态变化时递增；供 InputManager 的复用快照判定是否刷新。 */
    public static var stateRevision:Int = 0;

    static function zeroU8(count:Int):Array<cpp.UInt8> {
        final array = NativeArray.create(count);
        NativeArray.zero(array);
        return array;
    }

    static function zeroU16(count:Int):Array<cpp.UInt16> {
        final array = NativeArray.create(count);
        NativeArray.zero(array);
        return array;
    }

    static function zeroFloat(count:Int):Array<cpp.Float32> {
        final array = NativeArray.create(count);
        NativeArray.zero(array);
        return array;
    }

    static var connectedSnapshot:Array<cpp.UInt8> = zeroU8(4);
    static var buttonSnapshot:Array<cpp.UInt16> = zeroU16(4);
    static var triggerSnapshot:Array<cpp.Float32> = zeroFloat(8);
    static var axisSnapshot:Array<cpp.Float32> = zeroFloat(16);
     static var snapshotFrame:Int = -1;
    static final BUTTON_IDS:Array<FlxGamepadInputID> = [FlxGamepadInputID.A, FlxGamepadInputID.B,
        FlxGamepadInputID.X, FlxGamepadInputID.Y, FlxGamepadInputID.BACK, FlxGamepadInputID.START,
        FlxGamepadInputID.LEFT_SHOULDER, FlxGamepadInputID.RIGHT_SHOULDER, FlxGamepadInputID.DPAD_UP,
        FlxGamepadInputID.DPAD_DOWN, FlxGamepadInputID.DPAD_LEFT, FlxGamepadInputID.DPAD_RIGHT];

    /** 逻辑输入 ID 的最大索引 + 1（0..32）。 */
    public static inline var INPUT_ID_COUNT:Int = 33;

    public var id:Int = 0;
    public var connected:Bool = false;
    public var name:String = 'Gamepad';
    public var detectedModel:FlxGamepadModel = FlxGamepadModel.UNKNOWN;
    public var mapping:FlxGamepadMapping;

    /** 本次 refresh 是否刚连接 / 刚断开（热插拔）。 */
    public var justConnected(default, null):Bool = false;
    public var justDisconnected(default, null):Bool = false;
    public var destroyed(default, null):Bool = false;

    var previousButtons:Int = 0;
    var currentButtons:Int = 0;
    var previousLeftTrigger:Bool = false;
    var previousRightTrigger:Bool = false;
    var currentLeftTrigger:Bool = false;
    var currentRightTrigger:Bool = false;
    var leftTriggerValue:Float = 0;
    var rightTriggerValue:Float = 0;
    var leftX:Float = 0;
    var leftY:Float = 0;
    var rightX:Float = 0;
    var rightY:Float = 0;
    var previousLeftX:Float = 0;
    var previousLeftY:Float = 0;
    var previousRightX:Float = 0;
    var previousRightY:Float = 0;

    // 逻辑输入状态的显式快照（支持按钮 / 扳机 / 摇杆方向 / 别名统一求值）。
    var currentDigital:Array<cpp.UInt8>;
    var previousDigital:Array<cpp.UInt8>;
    var justPressedStates:Array<cpp.UInt8>;
    var justReleasedStates:Array<cpp.UInt8>;

    // 渲染帧驱动状态使用的边沿锁存：多次逻辑步累积，渲染帧消费。
    var renderPressedStates:Array<cpp.UInt8>;
    var renderReleasedStates:Array<cpp.UInt8>;
    var renderSavedPressedStates:Array<cpp.UInt8>;
    var renderSavedReleasedStates:Array<cpp.UInt8>;
    var renderEdgesActive:Bool = false;
    var renderInputSwapped:Bool = false;

    public var pressed(default, null):FlxGamepadButton;
    public var justPressed(default, null):FlxGamepadButton;
    /** 本帧刚松开（与 `released` 指向同一查询助手）。 */
    public var justReleased(get, never):FlxGamepadButton;
    public var released(default, null):FlxGamepadButton;

    public function new(id:Int = 0) {
        this.id = id;
        detectedModel = FlxGamepadModel.XINPUT;
        mapping = FlxGamepadMapping.forModel(detectedModel);
        name = 'XInput Gamepad $id';

        currentDigital = NativeArray.create(INPUT_ID_COUNT);
        previousDigital = NativeArray.create(INPUT_ID_COUNT);
        justPressedStates = NativeArray.create(INPUT_ID_COUNT);
        justReleasedStates = NativeArray.create(INPUT_ID_COUNT);
        renderPressedStates = NativeArray.create(INPUT_ID_COUNT);
        renderReleasedStates = NativeArray.create(INPUT_ID_COUNT);
        renderSavedPressedStates = NativeArray.create(INPUT_ID_COUNT);
        renderSavedReleasedStates = NativeArray.create(INPUT_ID_COUNT);
        zeroArray(currentDigital);
        zeroArray(previousDigital);
        zeroArray(justPressedStates);
        zeroArray(justReleasedStates);
        zeroArray(renderPressedStates);
        zeroArray(renderReleasedStates);
        zeroArray(renderSavedPressedStates);
        zeroArray(renderSavedReleasedStates);

        pressed = new FlxGamepadButton(this, FlxGamepadButton.PRESSED);
        justPressed = new FlxGamepadButton(this, FlxGamepadButton.JUST_PRESSED);
        released = new FlxGamepadButton(this, FlxGamepadButton.RELEASED);
    }

    static function zeroArray(array:Array<cpp.UInt8>):Void {
        if (array == null) return;
        for (index in 0...array.length) array.unsafeSet(index, 0);
    }

    inline function get_justReleased():FlxGamepadButton {
        return released;
    }

    /** 更换映射配置；若映射声明了具体型号，同时同步 detectedModel。 */
    public function setMapping(value:FlxGamepadMapping):Void {
        mapping = value != null ? value : FlxGamepadMapping.forModel(detectedModel);
        if (value != null && value.model != FlxGamepadModel.UNKNOWN) detectedModel = value.model;
        stateRevision++;
    }

    /** 设置型号并应用其默认映射配置。 */
    public function setModel(value:FlxGamepadModel):Void {
        detectedModel = FlxGamepadModel.isValid(value) ? value : FlxGamepadModel.UNKNOWN;
        mapping = FlxGamepadMapping.forModel(detectedModel);
        stateRevision++;
    }

    /** 某个逻辑标识在指定状态（0 按下 / 1 本帧按下 / 2 本帧松开）下是否为真。 */
    public function checkState(state:Int, id:FlxGamepadInputID):Bool {
        if (destroyed) return false;
        if (id == FlxGamepadInputID.ANY) {
            return switch (state) {
                case FlxGamepadButton.PRESSED: connected && anyPressed();
                case FlxGamepadButton.JUST_PRESSED: connected && anyJustPressed();
                // 断开瞬间仍把最后一次释放边沿交给上层，避免动作永远卡在按下。
                case FlxGamepadButton.RELEASED: anyJustReleased();
                default: false;
            };
        }

        final index = cast(id, Int);
        if (index < 0 || index >= INPUT_ID_COUNT) return false;
        return switch (state) {
            case FlxGamepadButton.PRESSED: connected && currentDigital[index] != 0;
            case FlxGamepadButton.JUST_PRESSED: connected && justPressedStates[index] != 0;
            case FlxGamepadButton.RELEASED: justReleasedStates[index] != 0;
            default: false;
        };
    }

    public function getButton(id:FlxGamepadInputID):FlxGamepadButton {
        if (destroyed) return null;
        return checkState(FlxGamepadButton.PRESSED, id) ? pressed : justPressed;
    }

    public function anyButton():Bool {
        return currentButtons != 0 || currentLeftTrigger || currentRightTrigger;
    }

    public function anyJustPressed():Bool {
        for (index in 2...INPUT_ID_COUNT) {
            if (justPressedStates[index] != 0) return true;
        }
        return false;
    }

    public function anyPressed():Bool {
        for (index in 2...INPUT_ID_COUNT) {
            if (currentDigital[index] != 0) return true;
        }
        return false;
    }

    public function anyJustReleased():Bool {
        for (index in 2...INPUT_ID_COUNT) {
            if (justReleasedStates[index] != 0) return true;
        }
        return false;
    }

    public function firstJustPressedID():FlxGamepadInputID {
        return findTransition(true);
    }

    public function firstJustReleasedID():FlxGamepadInputID {
        return findTransition(false);
    }

    /** 归一化模拟扳机值（0..1）；未连接时为 0。 */
    public function getTriggerValue(left:Bool):Float {
        if (!connected) return 0;
        return left ? leftTriggerValue : rightTriggerValue;
    }

    public function getXAxis(axis:FlxGamepadInputID):Float {
        if (destroyed || !connected) return 0;
        return switch (axis) {
            case FlxGamepadInputID.LEFT_ANALOG_STICK: leftX;
            case FlxGamepadInputID.RIGHT_ANALOG_STICK: rightX;
            default: 0;
        };
    }

    public function getYAxis(axis:FlxGamepadInputID):Float {
        if (destroyed || !connected) return 0;
        return switch (axis) {
            case FlxGamepadInputID.LEFT_ANALOG_STICK: leftY;
            case FlxGamepadInputID.RIGHT_ANALOG_STICK: rightY;
            default: 0;
        };
    }

    public function isAxis(id:FlxGamepadInputID):Bool {
        return id == FlxGamepadInputID.LEFT_ANALOG_STICK || id == FlxGamepadInputID.RIGHT_ANALOG_STICK;
    }

    /** 每输入帧复制一次所有设备快照，并更新连接变化与按键边沿。 */
    public function update():Void {
        refresh();
    }

    public function refresh():Void {
        if (destroyed) return;
        // 已注册到管理器槽位的手柄统一走管理器每帧一次的批量采集；
        // 这样即使外部调用 refresh() 也不会让每个 FlxGamepad 各自轮询 ABI。
        final manager = FlxG.gamepads;
        if (manager != null && manager.getSlotGamepad(id) == this) {
            manager.update();
            return;
        }
        refreshFromNative();
    }

    function refreshFromNative():Void {
        final frame = Input.getFrameCounter().toInt();
        if (frame != snapshotFrame) {
            snapshotFrame = frame;
            ABIInput.copyGamepadStatesNormalized(Input.instanceHandle,
                NativeArray.address(connectedSnapshot, 0), NativeArray.address(buttonSnapshot, 0),
                NativeArray.address(triggerSnapshot, 0), NativeArray.address(axisSnapshot, 0));
        }

        final index = id;
        if (index < 0 || index >= 4) return;
        if (connectedSnapshot[index] == 0) {
            applySnapshot(false, 0, 0, 0, 0, 0, 0, 0);
            return;
        }
        applySnapshot(true, buttonSnapshot[index], triggerSnapshot[index * 2], triggerSnapshot[index * 2 + 1],
            axisSnapshot[index * 4], axisSnapshot[index * 4 + 1], axisSnapshot[index * 4 + 2],
            axisSnapshot[index * 4 + 3]);
    }

    /**
     * 应用一份手柄状态（用于原生快照 / 测试 / 回放 / 虚拟手柄）。
     *
     * 传入值为归一化后的扳机（0..1）与轴（-1..1）；会自动处理连接变化、按键边沿与
     * 渲染帧边沿锁存。
     */
    public function applySnapshot(isConnected:Bool, buttons:Int = 0, leftTrigger:Float = 0,
            rightTrigger:Float = 0, leftXValue:Float = 0, leftYValue:Float = 0,
            rightXValue:Float = 0, rightYValue:Float = 0):Void {
        if (destroyed) return;

        final wasConnected = connected;
        connected = isConnected;
        justConnected = !wasConnected && connected;
        justDisconnected = wasConnected && !connected;

        if (!connected) {
            previousButtons = currentButtons;
            currentButtons = 0;
            previousLeftTrigger = currentLeftTrigger;
            previousRightTrigger = currentRightTrigger;
            currentLeftTrigger = false;
            currentRightTrigger = false;
            leftTriggerValue = 0;
            rightTriggerValue = 0;
            previousLeftX = leftX;
            previousLeftY = leftY;
            previousRightX = rightX;
            previousRightY = rightY;
            leftX = leftY = rightX = rightY = 0;
        } else {
            if (!wasConnected) {
                previousButtons = 0;
                previousLeftTrigger = previousRightTrigger = false;
                previousLeftX = previousLeftY = previousRightX = previousRightY = 0;
                // 重连时视为从全松开状态开始，避免旧会话残留产生虚假边沿。
                zeroArray(previousDigital);
            } else {
                previousButtons = currentButtons;
                previousLeftTrigger = currentLeftTrigger;
                previousRightTrigger = currentRightTrigger;
                previousLeftX = leftX;
                previousLeftY = leftY;
                previousRightX = rightX;
                previousRightY = rightY;
            }
            currentButtons = buttons & 0xFFFF;
            leftTriggerValue = clamp01(leftTrigger);
            rightTriggerValue = clamp01(rightTrigger);
            final triggerThreshold = mapping != null ? mapping.triggerThreshold : TRIGGER_THRESHOLD;
            currentLeftTrigger = leftTriggerValue >= triggerThreshold;
            currentRightTrigger = rightTriggerValue >= triggerThreshold;
            // C++ InputContext 已应用径向 Deadzone 并归一化到 -1..1。
            leftX = clampAxis(leftXValue);
            leftY = clampAxis(leftYValue);
            rightX = clampAxis(rightXValue);
            rightY = clampAxis(rightYValue);
        }

        updateDigitalStates();
        stateRevision++;
    }

    function updateDigitalStates():Void {
        for (idCode in 0...INPUT_ID_COUNT) {
            final id:FlxGamepadInputID = cast idCode;
            final current = connected && computeDigital(id);
            final previous = previousDigital[idCode] != 0;
            final pressedEdge = current && !previous;
            final releasedEdge = !current && previous;

            currentDigital[idCode] = current ? 1 : 0;
            justPressedStates[idCode] = pressedEdge ? 1 : 0;
            justReleasedStates[idCode] = releasedEdge ? 1 : 0;

            if (!renderInputSwapped) {
                if (pressedEdge) {
                    renderPressedStates[idCode] = 1;
                    renderEdgesActive = true;
                }
                if (releasedEdge) {
                    renderReleasedStates[idCode] = 1;
                    renderEdgesActive = true;
                }
            }
            previousDigital[idCode] = currentDigital[idCode];
        }
    }

    function computeDigital(id:FlxGamepadInputID):Bool {
        // 触发器与摇杆方向走模拟阈值；其余按键由映射表解析为原始位掩码。
        final axisThreshold = mapping != null ? mapping.axisThreshold : AXIS_THRESHOLD;
        if (FlxGamepadInputID.isTrigger(id)) {
            final left = id == FlxGamepadInputID.LEFT_TRIGGER || id == FlxGamepadInputID.LEFT_TRIGGER_BUTTON;
            return left ? currentLeftTrigger : currentRightTrigger;
        }
        return switch (id) {
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_UP: leftY > axisThreshold;
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_DOWN: -leftY > axisThreshold;
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_LEFT: -leftX > axisThreshold;
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_RIGHT: leftX > axisThreshold;
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_UP: rightY > axisThreshold;
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_DOWN: -rightY > axisThreshold;
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_LEFT: -rightX > axisThreshold;
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_RIGHT: rightX > axisThreshold;
            case FlxGamepadInputID.LEFT_ANALOG_STICK, FlxGamepadInputID.RIGHT_ANALOG_STICK: false;
            default:
                final mask = mapping != null ? mapping.getButtonMask(id) : buttonMask(id);
                mask != 0 && (currentButtons & mask) != 0;
        };
    }

    /** 清空一次性的连接/断开脉冲标志。 */
    @:allow(gge.framework.flixel.input.gamepad.FlxGamepadManager)
    function clearConnectionFlags():Void {
        justConnected = false;
        justDisconnected = false;
    }

    /** 同一原生帧的后续逻辑步清空边沿，但保留按住状态与渲染锁存。 */
    @:allow(gge.framework.flixel.input.gamepad.FlxGamepadManager)
    function clearStepEdges():Void {
        var changed = false;
        for (index in 0...INPUT_ID_COUNT) {
            if (justPressedStates[index] != 0 || justReleasedStates[index] != 0) changed = true;
            justPressedStates[index] = 0;
            justReleasedStates[index] = 0;
        }
        if (changed) stateRevision++;
    }

    static inline function clamp01(value:Float):Float {
        if (!Math.isFinite(value)) return 0;
        return value < 0 ? 0 : (value > 1 ? 1 : value);
    }

    static inline function clampAxis(value:Float):Float {
        if (!Math.isFinite(value)) return 0;
        return value < -1 ? -1 : (value > 1 ? 1 : value);
    }

    /** 引擎内部接口：渲染帧更新开始，把逻辑步累积的手柄边沿呈现给渲染驱动状态。 */
    public function beginRenderUpdate():Void {
        if (renderInputSwapped) return;
        for (index in 0...INPUT_ID_COUNT) {
            renderSavedPressedStates[index] = justPressedStates[index];
            renderSavedReleasedStates[index] = justReleasedStates[index];
            justPressedStates[index] = renderPressedStates[index];
            justReleasedStates[index] = renderReleasedStates[index];
        }
        renderInputSwapped = true;
        stateRevision++;
    }

    /** 引擎内部接口：渲染帧更新结束，恢复逻辑快照并清空已消费的边沿锁存。 */
    public function endRenderUpdate():Void {
        if (!renderInputSwapped) return;
        for (index in 0...INPUT_ID_COUNT) {
            justPressedStates[index] = renderSavedPressedStates[index];
            justReleasedStates[index] = renderSavedReleasedStates[index];
        }
        renderInputSwapped = false;
        stateRevision++;
        clearRenderEdges();
    }

    /** 引擎内部接口：丢弃尚未消费的手柄边沿锁存。 */
    public function clearRenderEdges():Void {
        renderEdgesActive = false;
        zeroArray(renderPressedStates);
        zeroArray(renderReleasedStates);
    }

    /** 逻辑标识对应的原始 XInput 按键位掩码；非按键返回 0。 */
    public static function buttonMask(id:FlxGamepadInputID):Int {
        return switch (id) {
            case FlxGamepadInputID.A: BUTTON_A;
            case FlxGamepadInputID.B: BUTTON_B;
            case FlxGamepadInputID.X: BUTTON_X;
            case FlxGamepadInputID.Y: BUTTON_Y;
            case FlxGamepadInputID.START: BUTTON_START;
            case FlxGamepadInputID.BACK: BUTTON_BACK;
            case FlxGamepadInputID.LEFT_STICK, FlxGamepadInputID.LEFT_STICK_CLICK: BUTTON_LEFT_STICK;
            case FlxGamepadInputID.RIGHT_STICK, FlxGamepadInputID.RIGHT_STICK_CLICK: BUTTON_RIGHT_STICK;
            case FlxGamepadInputID.LEFT_SHOULDER: BUTTON_LEFT_SHOULDER;
            case FlxGamepadInputID.RIGHT_SHOULDER: BUTTON_RIGHT_SHOULDER;
            case FlxGamepadInputID.DPAD_UP: BUTTON_DPAD_UP;
            case FlxGamepadInputID.DPAD_DOWN: BUTTON_DPAD_DOWN;
            case FlxGamepadInputID.DPAD_LEFT: BUTTON_DPAD_LEFT;
            case FlxGamepadInputID.DPAD_RIGHT: BUTTON_DPAD_RIGHT;
            default: 0;
        };
    }

    inline function buttonState(state:Int, mask:Int):Bool {
        return switch (state) {
            case FlxGamepadButton.PRESSED: (currentButtons & mask) != 0;
            case FlxGamepadButton.JUST_PRESSED: (currentButtons & mask) != 0 && (previousButtons & mask) == 0;
            case FlxGamepadButton.RELEASED: (currentButtons & mask) == 0 && (previousButtons & mask) != 0;
            default: false;
        };
    }

    inline function triggerState(state:Int, left:Bool):Bool {
        final current = left ? currentLeftTrigger : currentRightTrigger;
        final previous = left ? previousLeftTrigger : previousRightTrigger;
        return switch (state) {
            case FlxGamepadButton.PRESSED: current;
            case FlxGamepadButton.JUST_PRESSED: current && !previous;
            case FlxGamepadButton.RELEASED: !current && previous;
            default: false;
        };
    }

    inline function axisState(state:Int, value:Float, previousValue:Float):Bool {
        final current = value > 0.25;
        final previous = previousValue > 0.25;
        return switch (state) {
            case FlxGamepadButton.PRESSED: current;
            case FlxGamepadButton.JUST_PRESSED: current && !previous;
            case FlxGamepadButton.RELEASED: !current && previous;
            default: false;
        };
    }

    static inline function directionPressed(value:Float, previousValue:Float):Bool {
        return value > 0.25 && previousValue <= 0.25;
    }

    static inline function directionReleased(value:Float, previousValue:Float):Bool {
        return value <= 0.25 && previousValue > 0.25;
    }

    function findTransition(pressedTransition:Bool):FlxGamepadInputID {
        for (index in 2...INPUT_ID_COUNT) {
            if ((pressedTransition ? justPressedStates[index] : justReleasedStates[index]) != 0) {
                return cast index;
            }
        }
        return FlxGamepadInputID.NONE;
    }

    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;
        stateRevision++;
        connected = false;
        justConnected = false;
        justDisconnected = false;
        currentButtons = 0;
        previousButtons = 0;
        currentLeftTrigger = previousLeftTrigger = false;
        currentRightTrigger = previousRightTrigger = false;
        leftTriggerValue = rightTriggerValue = 0;
        leftX = leftY = rightX = rightY = 0;
        renderInputSwapped = false;
        renderEdgesActive = false;
        zeroArray(currentDigital);
        zeroArray(previousDigital);
        zeroArray(justPressedStates);
        zeroArray(justReleasedStates);
        zeroArray(renderPressedStates);
        zeroArray(renderReleasedStates);
        zeroArray(renderSavedPressedStates);
        zeroArray(renderSavedReleasedStates);
        pressed = null;
        justPressed = null;
        released = null;
        mapping = null;
        stateRevision++;
    }

    public function toString():String {
        return 'FlxGamepad($id, $name)';
    }
}
package gge.framework.flixel.input.gamepad;

import gge.abi.win32.ABIInput;
import gge.engine.win32.Input;
import gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping;

using cpp.NativeArray;

/**
 * 手柄（对应 HaxeFlixel 的 `FlxGamepad`）。
 *
 * 通过 Windows XInput 读取手柄；平台没有 XInput 或手柄未连接时状态为空。
 */
class FlxGamepad {
     static inline var BUTTON_A:Int = 0x1000;
     static inline var BUTTON_B:Int = 0x2000;
     static inline var BUTTON_X:Int = 0x4000;
     static inline var BUTTON_Y:Int = 0x8000;
     static inline var BUTTON_START:Int = 0x0010;
     static inline var BUTTON_BACK:Int = 0x0020;
     static inline var BUTTON_LEFT_STICK:Int = 0x0040;
     static inline var BUTTON_RIGHT_STICK:Int = 0x0080;
     static inline var BUTTON_LEFT_SHOULDER:Int = 0x0100;
     static inline var BUTTON_RIGHT_SHOULDER:Int = 0x0200;
     static inline var BUTTON_DPAD_UP:Int = 0x0001;
     static inline var BUTTON_DPAD_DOWN:Int = 0x0002;
     static inline var BUTTON_DPAD_LEFT:Int = 0x0004;
     static inline var BUTTON_DPAD_RIGHT:Int = 0x0008;
     static inline var TRIGGER_THRESHOLD:Int = 30;
     static inline var STICK_THRESHOLD:Int = 7849;

     static var connectedSnapshot:Array<cpp.UInt8> = NativeArray.create(4);
     static var buttonSnapshot:Array<cpp.UInt16> = NativeArray.create(4);
     static var triggerSnapshot:Array<cpp.UInt8> = NativeArray.create(8);
     static var axisSnapshot:Array<cpp.Int16> = NativeArray.create(16);
     static var snapshotFrame:Int = -1;
    static final BUTTON_IDS:Array<FlxGamepadInputID> = [FlxGamepadInputID.A, FlxGamepadInputID.B,
        FlxGamepadInputID.X, FlxGamepadInputID.Y, FlxGamepadInputID.BACK, FlxGamepadInputID.START,
        FlxGamepadInputID.LEFT_SHOULDER, FlxGamepadInputID.RIGHT_SHOULDER, FlxGamepadInputID.DPAD_UP,
        FlxGamepadInputID.DPAD_DOWN, FlxGamepadInputID.DPAD_LEFT, FlxGamepadInputID.DPAD_RIGHT];

    public var id:Int = 0;
    public var connected:Bool = false;
    public var name:String = 'Gamepad';
    public var detectedModel:FlxGamepadModel = FlxGamepadModel.UNKNOWN;
    public var mapping:FlxGamepadMapping;

    var previousButtons:Int = 0;
    var currentButtons:Int = 0;
    var previousLeftTrigger:Bool = false;
    var previousRightTrigger:Bool = false;
    var currentLeftTrigger:Bool = false;
    var currentRightTrigger:Bool = false;
    var leftX:Float = 0;
    var leftY:Float = 0;
    var rightX:Float = 0;
    var rightY:Float = 0;
    var previousLeftX:Float = 0;
    var previousLeftY:Float = 0;
    var previousRightX:Float = 0;
    var previousRightY:Float = 0;

    public var pressed(default, null):FlxGamepadButton;
    public var justPressed(default, null):FlxGamepadButton;
    public var released(default, null):FlxGamepadButton;

    public function new(id:Int = 0) {
        this.id = id;
        mapping = new FlxGamepadMapping();
        detectedModel = FlxGamepadModel.XINPUT;
        name = 'XInput Gamepad $id';

        pressed = new FlxGamepadButton(this, FlxGamepadButton.PRESSED);
        justPressed = new FlxGamepadButton(this, FlxGamepadButton.JUST_PRESSED);
        released = new FlxGamepadButton(this, FlxGamepadButton.RELEASED);
    }

    /** 某个逻辑标识在指定状态（0 按下 / 1 本帧按下 / 2 本帧松开）下是否为真。 */
    public function checkState(state:Int, id:FlxGamepadInputID):Bool {
        if (!connected) return false;
        if (id == FlxGamepadInputID.ANY) {
            return switch (state) {
                case FlxGamepadButton.PRESSED: anyPressed();
                case FlxGamepadButton.JUST_PRESSED: anyJustPressed();
                case FlxGamepadButton.RELEASED: anyJustReleased();
                default: false;
            };
        }

        final mask = buttonMask(id);
        if (mask != 0) return buttonState(state, mask);
        return switch (id) {
            case FlxGamepadInputID.LEFT_TRIGGER: triggerState(state, true);
            case FlxGamepadInputID.RIGHT_TRIGGER: triggerState(state, false);
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_UP: axisState(state, leftY, previousLeftY);
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_DOWN: axisState(state, -leftY, -previousLeftY);
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_LEFT: axisState(state, -leftX, -previousLeftX);
            case FlxGamepadInputID.LEFT_STICK_DIGITAL_RIGHT: axisState(state, leftX, previousLeftX);
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_UP: axisState(state, rightY, previousRightY);
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_DOWN: axisState(state, -rightY, -previousRightY);
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_LEFT: axisState(state, -rightX, -previousRightX);
            case FlxGamepadInputID.RIGHT_STICK_DIGITAL_RIGHT: axisState(state, rightX, previousRightX);
            default: false;
        };
    }

    public function getButton(id:FlxGamepadInputID):FlxGamepadButton {
        final mask = buttonMask(id);
        if (mask != 0) return buttonState(FlxGamepadButton.PRESSED, mask) ? pressed : justPressed;
        return justPressed;
    }

    public function anyButton():Bool {
        return currentButtons != 0 || currentLeftTrigger || currentRightTrigger;
    }

    public function anyJustPressed():Bool {
        return (currentButtons & ~previousButtons) != 0 || (currentLeftTrigger && !previousLeftTrigger)
            || (currentRightTrigger && !previousRightTrigger) || directionPressed(leftX, previousLeftX)
            || directionPressed(-leftX, -previousLeftX) || directionPressed(leftY, previousLeftY)
            || directionPressed(-leftY, -previousLeftY) || directionPressed(rightX, previousRightX)
            || directionPressed(-rightX, -previousRightX) || directionPressed(rightY, previousRightY)
            || directionPressed(-rightY, -previousRightY);
    }

    public function anyPressed():Bool {
        return currentButtons != 0 || currentLeftTrigger || currentRightTrigger || Math.abs(leftX) > 0.25
            || Math.abs(leftY) > 0.25 || Math.abs(rightX) > 0.25 || Math.abs(rightY) > 0.25;
    }

    public function anyJustReleased():Bool {
        return (previousButtons & ~currentButtons) != 0 || (!currentLeftTrigger && previousLeftTrigger)
            || (!currentRightTrigger && previousRightTrigger) || directionReleased(leftX, previousLeftX)
            || directionReleased(-leftX, -previousLeftX) || directionReleased(leftY, previousLeftY)
            || directionReleased(-leftY, -previousLeftY) || directionReleased(rightX, previousRightX)
            || directionReleased(-rightX, -previousRightX) || directionReleased(rightY, previousRightY)
            || directionReleased(-rightY, -previousRightY);
    }

    public function firstJustPressedID():FlxGamepadInputID {
        return findTransition(true);
    }

    public function firstJustReleasedID():FlxGamepadInputID {
        return findTransition(false);
    }

    public function getXAxis(axis:FlxGamepadInputID):Float {
        return switch (axis) {
            case FlxGamepadInputID.LEFT_ANALOG_STICK: leftX;
            case FlxGamepadInputID.RIGHT_ANALOG_STICK: rightX;
            default: 0;
        };
    }

    public function getYAxis(axis:FlxGamepadInputID):Float {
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
        final frame = Input.getFrameCounter().toInt();
        if (frame != snapshotFrame) {
            snapshotFrame = frame;
            ABIInput.copyGamepadStates(Input.instanceHandle,
                NativeArray.address(connectedSnapshot, 0), NativeArray.address(buttonSnapshot, 0),
                NativeArray.address(triggerSnapshot, 0), NativeArray.address(axisSnapshot, 0));
        }

        final index = id;
        if (index < 0 || index >= 4) return;
        final wasConnected = connected;
        connected = connectedSnapshot[index] != 0;
        if (!connected) {
            previousButtons = currentButtons;
            currentButtons = 0;
            previousLeftTrigger = currentLeftTrigger;
            previousRightTrigger = currentRightTrigger;
            currentLeftTrigger = false;
            currentRightTrigger = false;
            previousLeftX = leftX;
            previousLeftY = leftY;
            previousRightX = rightX;
            previousRightY = rightY;
            leftX = leftY = rightX = rightY = 0;
            return;
        }

        if (!wasConnected) {
            previousButtons = 0;
            previousLeftTrigger = previousRightTrigger = false;
        } else {
            previousButtons = currentButtons;
            previousLeftTrigger = currentLeftTrigger;
            previousRightTrigger = currentRightTrigger;
            previousLeftX = leftX;
            previousLeftY = leftY;
            previousRightX = rightX;
            previousRightY = rightY;
        }
        currentButtons = buttonSnapshot[index];
        currentLeftTrigger = triggerSnapshot[index * 2] >= TRIGGER_THRESHOLD;
        currentRightTrigger = triggerSnapshot[index * 2 + 1] >= TRIGGER_THRESHOLD;
        leftX = normalizeAxis(axisSnapshot[index * 4]);
        leftY = normalizeAxis(axisSnapshot[index * 4 + 1]);
        rightX = normalizeAxis(axisSnapshot[index * 4 + 2]);
        rightY = normalizeAxis(axisSnapshot[index * 4 + 3]);
    }

    static inline function normalizeAxis(value:Int):Float {
        if (value > -STICK_THRESHOLD && value < STICK_THRESHOLD) return 0;
        return value < 0 ? value / 32768.0 : value / 32767.0;
    }

    static inline function buttonMask(id:FlxGamepadInputID):Int {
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
        for (inputID in BUTTON_IDS) {
            final mask = buttonMask(inputID);
            if (buttonState(pressedTransition ? FlxGamepadButton.JUST_PRESSED : FlxGamepadButton.RELEASED, mask))
                return inputID;
        }
        return FlxGamepadInputID.NONE;
    }

    public function destroy():Void {
        pressed = null;
        justPressed = null;
        released = null;
        mapping = null;
    }

    public function toString():String {
        return 'FlxGamepad($id, $name)';
    }
}
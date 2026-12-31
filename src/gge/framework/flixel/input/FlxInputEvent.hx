package gge.framework.flixel.input;

import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.framework.flixel.input.gamepad.FlxGamepad;
import gge.framework.flixel.input.gamepad.FlxGamepadInputID;

/** 统一输入事件类型。 */
enum abstract FlxInputEventType(Int) from Int to Int {
    var ANY = 0;

    var KEY_PRESSED = 1;
    var KEY_RELEASED = 2;
    var KEY_DOWN = 1;
    var KEY_UP = 2;

    var MOUSE_BUTTON_PRESSED = 3;
    var MOUSE_BUTTON_RELEASED = 4;
    var MOUSE_DOWN = 3;
    var MOUSE_UP = 4;
    var MOUSE_MOVED = 5;
    var MOUSE_WHEEL = 6;

    var GAMEPAD_CONNECTED = 7;
    var GAMEPAD_DISCONNECTED = 8;
    var GAMEPAD_PRESSED = 9;
    var GAMEPAD_RELEASED = 10;

    var ACTION_PRESSED = 11;
    var ACTION_RELEASED = 12;

    var TEXT = 13;
}

typedef FlxInputEventListener = FlxInputEvent->Void;

/**
 * 一条已解析的输入事件。
 *
 * 事件由 `FlxInputManager.update()` 在统一快照上比较边沿后生成，
 * 不依赖具体设备轮询；回放时也可以通过事件字段还原输入。
 */
class FlxInputEvent {
    public var type(default, null):FlxInputEventType;
    public var frame(default, null):Int;

    public var key:FlxKey = FlxKey.NONE;
    public var mouseButton:ABIMouseButton = ABIMouseButton.Left;
    public var gamepad:FlxGamepad;
    public var gamepadSlot:Int = -1;
    public var gamepadInput:FlxGamepadInputID = FlxGamepadInputID.NONE;
    public var action:String;
    public var value:Float = 0;

    public var x:Int = 0;
    public var y:Int = 0;
    public var deltaX:Int = 0;
    public var deltaY:Int = 0;
    public var wheelDelta:Float = 0;
    public var text:String = '';

    public function new(type:FlxInputEventType, frame:Int = -1) {
        this.type = type;
        this.frame = frame;
    }

    public function clone():FlxInputEvent {
        final copy = new FlxInputEvent(type, frame);
        copy.key = key;
        copy.mouseButton = mouseButton;
        copy.gamepad = gamepad;
        copy.gamepadSlot = gamepadSlot;
        copy.gamepadInput = gamepadInput;
        copy.action = action;
        copy.value = value;
        copy.x = x;
        copy.y = y;
        copy.deltaX = deltaX;
        copy.deltaY = deltaY;
        copy.wheelDelta = wheelDelta;
        copy.text = text;
        return copy;
    }

    public function toString():String {
        return 'FlxInputEvent($type, frame=$frame, key=$key, action=$action, slot=$gamepadSlot, input=$gamepadInput)';
    }
}

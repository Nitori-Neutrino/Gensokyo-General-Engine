package gge.framework.flixel.input.gamepad;

/**
 * 按键状态查询助手（对应 HaxeFlixel 的 `FlxGamepadButton`）。
 *
 * 让 `gamepad.justPressed.A` 这类写法可用；`state` 决定查询的是"按下"、
 * "本帧按下"还是"本帧松开"。
 */
class FlxGamepadButton {
    /** 查询"持续按下"。 */
    public static inline var PRESSED:Int = 0;
    /** 查询"本帧按下"。 */
    public static inline var JUST_PRESSED:Int = 1;
    /** 查询"本帧松开"。 */
    public static inline var RELEASED:Int = 2;
    /** `RELEASED` 的显式边沿别名。 */
    public static inline var JUST_RELEASED:Int = 2;

    public var gamepad(default, null):FlxGamepad;
    public var state(default, null):Int;

    public function new(gamepad:FlxGamepad, state:Int) {
        this.gamepad = gamepad;
        this.state = state;
    }

    public static inline function isValidState(state:Int):Bool {
        return state == PRESSED || state == JUST_PRESSED || state == RELEASED;
    }

    /** 查询任意逻辑标识的当前状态。 */
    public inline function check(id:FlxGamepadInputID):Bool {
        return gamepad != null && isValidState(state) && gamepad.checkState(state, id);
    }

    /** 任意按键/扳机/摇杆方向处于当前状态。 */
    public var ANY(get, never):Bool;

    inline function get_ANY():Bool {
        return check(FlxGamepadInputID.ANY);
    }

    public var A(get, never):Bool;
    public var B(get, never):Bool;
    public var X(get, never):Bool;
    public var Y(get, never):Bool;
    public var BACK(get, never):Bool;
    public var GUIDE(get, never):Bool;
    public var START(get, never):Bool;
    public var LEFT_STICK(get, never):Bool;
    public var RIGHT_STICK(get, never):Bool;
    public var LEFT_STICK_CLICK(get, never):Bool;
    public var RIGHT_STICK_CLICK(get, never):Bool;
    public var LEFT_TRIGGER_BUTTON(get, never):Bool;
    public var RIGHT_TRIGGER_BUTTON(get, never):Bool;
    public var LEFT_SHOULDER(get, never):Bool;
    public var RIGHT_SHOULDER(get, never):Bool;
    public var LEFT_TRIGGER(get, never):Bool;
    public var RIGHT_TRIGGER(get, never):Bool;
    public var DPAD_UP(get, never):Bool;
    public var DPAD_DOWN(get, never):Bool;
    public var DPAD_LEFT(get, never):Bool;
    public var DPAD_RIGHT(get, never):Bool;
    public var LEFT_STICK_DIGITAL_UP(get, never):Bool;
    public var LEFT_STICK_DIGITAL_DOWN(get, never):Bool;
    public var LEFT_STICK_DIGITAL_LEFT(get, never):Bool;
    public var LEFT_STICK_DIGITAL_RIGHT(get, never):Bool;
    public var RIGHT_STICK_DIGITAL_UP(get, never):Bool;
    public var RIGHT_STICK_DIGITAL_DOWN(get, never):Bool;
    public var RIGHT_STICK_DIGITAL_LEFT(get, never):Bool;
    public var RIGHT_STICK_DIGITAL_RIGHT(get, never):Bool;

    inline function get_A():Bool return check(FlxGamepadInputID.A);

    inline function get_B():Bool return check(FlxGamepadInputID.B);

    inline function get_X():Bool return check(FlxGamepadInputID.X);

    inline function get_Y():Bool return check(FlxGamepadInputID.Y);

    inline function get_BACK():Bool return check(FlxGamepadInputID.BACK);

    inline function get_GUIDE():Bool return check(FlxGamepadInputID.GUIDE);

    inline function get_START():Bool return check(FlxGamepadInputID.START);

    inline function get_LEFT_STICK():Bool return check(FlxGamepadInputID.LEFT_STICK);

    inline function get_RIGHT_STICK():Bool return check(FlxGamepadInputID.RIGHT_STICK);

    inline function get_LEFT_STICK_CLICK():Bool return check(FlxGamepadInputID.LEFT_STICK_CLICK);

    inline function get_RIGHT_STICK_CLICK():Bool return check(FlxGamepadInputID.RIGHT_STICK_CLICK);

    inline function get_LEFT_TRIGGER_BUTTON():Bool return check(FlxGamepadInputID.LEFT_TRIGGER_BUTTON);

    inline function get_RIGHT_TRIGGER_BUTTON():Bool return check(FlxGamepadInputID.RIGHT_TRIGGER_BUTTON);

    inline function get_LEFT_SHOULDER():Bool return check(FlxGamepadInputID.LEFT_SHOULDER);

    inline function get_RIGHT_SHOULDER():Bool return check(FlxGamepadInputID.RIGHT_SHOULDER);

    inline function get_LEFT_TRIGGER():Bool return check(FlxGamepadInputID.LEFT_TRIGGER);

    inline function get_RIGHT_TRIGGER():Bool return check(FlxGamepadInputID.RIGHT_TRIGGER);

    inline function get_DPAD_UP():Bool return check(FlxGamepadInputID.DPAD_UP);

    inline function get_DPAD_DOWN():Bool return check(FlxGamepadInputID.DPAD_DOWN);

    inline function get_DPAD_LEFT():Bool return check(FlxGamepadInputID.DPAD_LEFT);

    inline function get_DPAD_RIGHT():Bool return check(FlxGamepadInputID.DPAD_RIGHT);

    inline function get_LEFT_STICK_DIGITAL_UP():Bool return check(FlxGamepadInputID.LEFT_STICK_DIGITAL_UP);

    inline function get_LEFT_STICK_DIGITAL_DOWN():Bool return check(FlxGamepadInputID.LEFT_STICK_DIGITAL_DOWN);

    inline function get_LEFT_STICK_DIGITAL_LEFT():Bool return check(FlxGamepadInputID.LEFT_STICK_DIGITAL_LEFT);

    inline function get_LEFT_STICK_DIGITAL_RIGHT():Bool return check(FlxGamepadInputID.LEFT_STICK_DIGITAL_RIGHT);

    inline function get_RIGHT_STICK_DIGITAL_UP():Bool return check(FlxGamepadInputID.RIGHT_STICK_DIGITAL_UP);

    inline function get_RIGHT_STICK_DIGITAL_DOWN():Bool return check(FlxGamepadInputID.RIGHT_STICK_DIGITAL_DOWN);

    inline function get_RIGHT_STICK_DIGITAL_LEFT():Bool return check(FlxGamepadInputID.RIGHT_STICK_DIGITAL_LEFT);

    inline function get_RIGHT_STICK_DIGITAL_RIGHT():Bool return check(FlxGamepadInputID.RIGHT_STICK_DIGITAL_RIGHT);

    public function toString():String {
        return 'FlxGamepadButton($state)';
    }
}
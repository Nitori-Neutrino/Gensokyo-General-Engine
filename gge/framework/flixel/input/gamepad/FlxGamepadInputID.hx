package gge.framework.flixel.input.gamepad;

/**
 * 手柄按键 / 轴的逻辑标识（对应 HaxeFlixel 的 `FlxGamepadInputID`）。
 *
 * 数值本身没有意义，只用于跨键盘映射表、存档和 Lua 交互时保持一致。
 * G2E 目前没有手柄后端，`FlxGamepadManager` 的所有查询都返回"未按下"。
 */
enum abstract FlxGamepadInputID(Int) from Int to Int {
    var NONE = 0;
    var ANY = 1;

    var A = 2;
    var B = 3;
    var X = 4;
    var Y = 5;

    var BACK = 6;
    var GUIDE = 7;
    var START = 8;

    var LEFT_STICK = 9;
    var RIGHT_STICK = 10;
    var LEFT_SHOULDER = 11;
    var RIGHT_SHOULDER = 12;

    var DPAD_UP = 13;
    var DPAD_DOWN = 14;
    var DPAD_LEFT = 15;
    var DPAD_RIGHT = 16;

    var LEFT_TRIGGER = 17;
    var RIGHT_TRIGGER = 18;

    var LEFT_ANALOG_STICK = 19;
    var RIGHT_ANALOG_STICK = 20;

    var LEFT_STICK_DIGITAL_UP = 21;
    var LEFT_STICK_DIGITAL_DOWN = 22;
    var LEFT_STICK_DIGITAL_LEFT = 23;
    var LEFT_STICK_DIGITAL_RIGHT = 24;

    var RIGHT_STICK_DIGITAL_UP = 25;
    var RIGHT_STICK_DIGITAL_DOWN = 26;
    var RIGHT_STICK_DIGITAL_LEFT = 27;
    var RIGHT_STICK_DIGITAL_RIGHT = 28;

    var LEFT_STICK_UP = 21;
    var LEFT_STICK_DOWN = 22;
    var LEFT_STICK_LEFT = 23;
    var LEFT_STICK_RIGHT = 24;

    var RIGHT_STICK_UP = 25;
    var RIGHT_STICK_DOWN = 26;
    var RIGHT_STICK_LEFT = 27;
    var RIGHT_STICK_RIGHT = 28;

    var LEFT_STICK_CLICK = 29;
    var RIGHT_STICK_CLICK = 30;
    var LEFT_TRIGGER_BUTTON = 31;
    var RIGHT_TRIGGER_BUTTON = 32;

    static final names:Array<String> = [
        'NONE', 'ANY', 'A', 'B', 'X', 'Y', 'BACK', 'GUIDE', 'START', 'LEFT_STICK', 'RIGHT_STICK', 'LEFT_SHOULDER',
        'RIGHT_SHOULDER', 'DPAD_UP', 'DPAD_DOWN', 'DPAD_LEFT', 'DPAD_RIGHT', 'LEFT_TRIGGER', 'RIGHT_TRIGGER',
        'LEFT_ANALOG_STICK', 'RIGHT_ANALOG_STICK', 'LEFT_STICK_DIGITAL_UP', 'LEFT_STICK_DIGITAL_DOWN',
        'LEFT_STICK_DIGITAL_LEFT', 'LEFT_STICK_DIGITAL_RIGHT', 'RIGHT_STICK_DIGITAL_UP', 'RIGHT_STICK_DIGITAL_DOWN',
        'RIGHT_STICK_DIGITAL_LEFT', 'RIGHT_STICK_DIGITAL_RIGHT', 'LEFT_STICK_CLICK', 'RIGHT_STICK_CLICK',
        'LEFT_TRIGGER_BUTTON', 'RIGHT_TRIGGER_BUTTON'
    ];

    /** 人类可读的名字；越界返回 `NONE`。 */
    public var name(get, never):String;

    inline function get_name():String {
        final index = cast(this, Int);
        return index >= 0 && index < names.length ? names[index] : 'NONE';
    }

    /** 由名字反查标识（大小写不敏感）；未知名字返回 `NONE`。 */
    public static function fromString(name:String):FlxGamepadInputID {
        if (name == null) return NONE;

        final upper = name.toUpperCase();
        for (index in 0...names.length) {
            if (names[index] == upper) return cast index;
        }
        return NONE;
    }

    @:op(A == B) static inline function equals(a:FlxGamepadInputID, b:FlxGamepadInputID):Bool {
        return cast(a, Int) == cast(b, Int);
    }

    /** `@:to` 见 `FlxKey.toString()`：Psych 把 `FlxGamepadInputID` 写进 `String` 字段。 */
    @:to public function toString():String {
        return get_name();
    }
}
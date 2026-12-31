package gge.framework.flixel.input.gamepad;

import StringTools;

/**
 * 手柄按键 / 轴的逻辑标识（对应 HaxeFlixel 的 `FlxGamepadInputID`）。
 *
 * 数值本身没有意义，只用于跨键盘映射表、存档和 Lua 交互时保持一致。
 * G2E 通过 Windows XInput 后端（C++ InputContext）读取最多 4 个手柄；
 * FlxGamepad / FlxGamepadManager 会把原始快照归一化为按键边沿、扳机与摇杆值。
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

    public static inline var COUNT:Int = 33;

    /** 人类可读的名字；越界返回 `NONE`。 */
    public var name(get, never):String;

    inline function get_name():String {
        final index = cast(this, Int);
        return index >= 0 && index < names.length ? names[index] : 'NONE';
    }

    /** 是否为有效逻辑标识（含 NONE / ANY）。 */
    public static inline function isValid(id:FlxGamepadInputID):Bool {
        final index = cast(id, Int);
        return index >= 0 && index < COUNT;
    }

    /** 是否为具体输入（排除 NONE / ANY）。 */
    public static inline function isConcrete(id:FlxGamepadInputID):Bool {
        final index = cast(id, Int);
        return index > 1 && index < COUNT;
    }

    public static inline function isAnalog(id:FlxGamepadInputID):Bool {
        return id == LEFT_ANALOG_STICK || id == RIGHT_ANALOG_STICK;
    }

    public static inline function isTrigger(id:FlxGamepadInputID):Bool {
        return id == LEFT_TRIGGER || id == RIGHT_TRIGGER || id == LEFT_TRIGGER_BUTTON || id == RIGHT_TRIGGER_BUTTON;
    }

    public static inline function isStickDirection(id:FlxGamepadInputID):Bool {
        final index = cast(id, Int);
        return index >= 21 && index <= 28;
    }

    public static inline function isButton(id:FlxGamepadInputID):Bool {
        return isConcrete(id) && !isAnalog(id) && !isTrigger(id) && !isStickDirection(id);
    }

    /** 由名字反查标识（大小写不敏感，可带前缀，支持常见别名）；未知名字返回 `NONE`。 */
    public static function fromString(name:String):FlxGamepadInputID {
        if (name == null) return NONE;

        var upper = StringTools.trim(name).toUpperCase();
        if (StringTools.startsWith(upper, 'FLXGAMEPADINPUTID.')) upper = upper.substr(18);

        switch (upper) {
            case 'LEFT_STICK_UP': return LEFT_STICK_DIGITAL_UP;
            case 'LEFT_STICK_DOWN': return LEFT_STICK_DIGITAL_DOWN;
            case 'LEFT_STICK_LEFT': return LEFT_STICK_DIGITAL_LEFT;
            case 'LEFT_STICK_RIGHT': return LEFT_STICK_DIGITAL_RIGHT;
            case 'RIGHT_STICK_UP': return RIGHT_STICK_DIGITAL_UP;
            case 'RIGHT_STICK_DOWN': return RIGHT_STICK_DIGITAL_DOWN;
            case 'RIGHT_STICK_LEFT': return RIGHT_STICK_DIGITAL_LEFT;
            case 'RIGHT_STICK_RIGHT': return RIGHT_STICK_DIGITAL_RIGHT;
            case 'L_STICK': return LEFT_STICK;
            case 'R_STICK': return RIGHT_STICK;
            case 'LB': return LEFT_SHOULDER;
            case 'RB': return RIGHT_SHOULDER;
            case 'LT': return LEFT_TRIGGER;
            case 'RT': return RIGHT_TRIGGER;
            default:
        }

        for (index in 0...names.length) {
            if (names[index] == upper) return cast index;
        }
        return NONE;
    }

    @:op(A == B) static inline function equals(a:FlxGamepadInputID, b:FlxGamepadInputID):Bool {
        return cast(a, Int) == cast(b, Int);
    }

    @:op(A != B) static inline function notEquals(a:FlxGamepadInputID, b:FlxGamepadInputID):Bool {
        return cast(a, Int) != cast(b, Int);
    }

    /** `@:to` 见 `FlxKey.toString()`：Psych 把 `FlxGamepadInputID` 写进 `String` 字段。 */
    @:to public function toString():String {
        return get_name();
    }
}
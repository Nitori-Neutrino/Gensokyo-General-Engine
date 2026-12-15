package gge.framework.flixel.input.gamepad;

/** 手柄型号（对应 HaxeFlixel 的 `FlxGamepadModel`）；G2E 暂不识别具体型号。 */
enum abstract FlxGamepadModel(Int) from Int to Int {
    var UNKNOWN = 0;
    var XINPUT = 1;
    var X_INPUT = 1;
    var PS3 = 2;
    var PS4 = 3;
    var PS5 = 4;
    var SWITCH_PRO = 5;
    var SWITCH_JOYCON_LEFT = 6;
    var SWITCH_JOYCON_RIGHT = 7;
    var OUYA = 8;
    var MAYFLASH = 9;
    var NVIDIA_SHIELD = 10;
    var AMAZON_FIRE = 11;
    var LOGITECH = 12;
    var WII_REMOTE = 13;

    public var name(get, never):String;

    inline function get_name():String {
        return switch (cast this : Int) {
            case 1: 'XInput';
            case 2: 'PS3';
            case 3: 'PS4';
            case 4: 'PS5';
            case 5: 'Switch Pro';
            case 6: 'Joy-Con (L)';
            case 7: 'Joy-Con (R)';
            default: 'Unknown';
        };
    }

    public function toString():String {
        return get_name();
    }
}
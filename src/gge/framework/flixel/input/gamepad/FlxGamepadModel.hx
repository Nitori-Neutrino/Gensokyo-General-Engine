package gge.framework.flixel.input.gamepad;

import StringTools;

/** 手柄型号（对应 HaxeFlixel 的 `FlxGamepadModel`）。 */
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
            case 8: 'Ouya';
            case 9: 'Mayflash';
            case 10: 'NVIDIA Shield';
            case 11: 'Amazon Fire';
            case 12: 'Logitech';
            case 13: 'Wii Remote';
            default: 'Unknown';
        };
    }

    /** 是否为有效型号枚举值。 */
    public static inline function isValid(model:FlxGamepadModel):Bool {
        final code = cast(model, Int);
        return code >= 0 && code <= 13;
    }

    /** 是否为 PlayStation 系型号（按钮显示/映射通常需要互换确认键）。 */
    public inline function isPlayStation():Bool {
        final code = cast(this, Int);
        return code >= cast(PS3, Int) && code <= cast(PS5, Int);
    }

    /** 是否为 Nintendo 系型号。 */
    public inline function isNintendo():Bool {
        final code = cast(this, Int);
        return code == SWITCH_PRO || code == SWITCH_JOYCON_LEFT || code == SWITCH_JOYCON_RIGHT || code == WII_REMOTE;
    }

    /** 是否为 XInput 兼容布局。 */
    public inline function isXInput():Bool {
        return this == XINPUT || this == OUYA || this == LOGITECH;
    }

    /** 由名称反查型号；未知返回 `UNKNOWN`。 */
    public static function fromString(value:String):FlxGamepadModel {
        if (value == null) return UNKNOWN;
        var text = StringTools.trim(value).toUpperCase();
        if (StringTools.startsWith(text, 'FLXGAMEPADMODEL.')) text = text.substr(16);
        text = StringTools.replace(StringTools.replace(text, ' ', '_'), '-', '_');
        return switch (text) {
            case 'XINPUT', 'X_INPUT', 'XBOX', 'XBOX360', 'XBOX_ONE': XINPUT;
            case 'PS3', 'PLAYSTATION3', 'PLAYSTATION_3': PS3;
            case 'PS4', 'PLAYSTATION4', 'PLAYSTATION_4': PS4;
            case 'PS5', 'PLAYSTATION5', 'PLAYSTATION_5': PS5;
            case 'SWITCH_PRO', 'SWITCHPRO', 'PRO_CONTROLLER': SWITCH_PRO;
            case 'SWITCH_JOYCON_LEFT', 'JOYCON_L', 'JOY_CON_L': SWITCH_JOYCON_LEFT;
            case 'SWITCH_JOYCON_RIGHT', 'JOYCON_R', 'JOY_CON_R': SWITCH_JOYCON_RIGHT;
            case 'OUYA': OUYA;
            case 'MAYFLASH': MAYFLASH;
            case 'NVIDIA_SHIELD', 'NVIDIA_SHIELD_TV': NVIDIA_SHIELD;
            case 'AMAZON_FIRE', 'FIRE_TV': AMAZON_FIRE;
            case 'LOGITECH': LOGITECH;
            case 'WII_REMOTE', 'WIIMOTE': WII_REMOTE;
            default: UNKNOWN;
        };
    }

    public function toString():String {
        return get_name();
    }
}
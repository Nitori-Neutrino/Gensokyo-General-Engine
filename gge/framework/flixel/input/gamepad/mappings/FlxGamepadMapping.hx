package gge.framework.flixel.input.gamepad.mappings;

import gge.framework.flixel.input.gamepad.FlxGamepadInputID;

/**
 * 原始按键编号到逻辑标识的映射（对应 HaxeFlixel 的 `FlxGamepadMapping`）。
 *
 * 没有手柄后端时映射是恒等的，保留接口供 Psych 的类型标注使用。
 */
class FlxGamepadMapping {
    /** 设备名，用于在设置界面里显示。 */
    public var name:String = 'Unknown Gamepad';

    public function new() {}

    /** 原始编号 -> 逻辑标识。 */
    public function getInputID(rawID:Int):FlxGamepadInputID {
        return cast rawID;
    }

    /** 逻辑标识 -> 原始编号。 */
    public function getRawID(inputID:FlxGamepadInputID):Int {
        return cast(inputID, Int);
    }

    /** 某个轴的原始编号；未知时返回 -1。 */
    public function getAxisIndex(axisID:FlxGamepadInputID):Int {
        return -1;
    }

    /** 该原始编号是否属于模拟输入。 */
    public function isAxis(rawID:Int):Bool {
        return false;
    }

    public function toString():String {
        return 'FlxGamepadMapping($name)';
    }
}
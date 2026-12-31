package gge.framework.flixel.input.gamepad.mappings;

import gge.framework.flixel.input.gamepad.FlxGamepadInputID;
import gge.framework.flixel.input.gamepad.FlxGamepadModel;

/**
 * 手柄映射配置（对应 HaxeFlixel 的 `FlxGamepadMapping`）。
 *
 * 映射层把原始物理输入与逻辑 `FlxGamepadInputID` 解耦：
 * - `rawToLogical / logicalToRaw` 提供原始编号与逻辑 ID 的双向转换；
 * - `buttonMasks` 把逻辑按键映射到 XInput 风格位掩码（XInput 后端默认值）；
 * - `axisIndices` 描述模拟轴在原始轴数组中的起始索引；
 * - `stickDeadzone / triggerThreshold / axisThreshold` 控制数字化的阈值。
 *
 * 默认 `new FlxGamepadMapping()` 保持历史恒等转换与 `-1` 轴索引；需要完整
 * 布局时使用 `FlxGamepadMapping.forModel(model)` 或 `setModel(model)`。
 */
class FlxGamepadMapping {
    static inline var MASK_DPAD_UP = 0x0001;
    static inline var MASK_DPAD_DOWN = 0x0002;
    static inline var MASK_DPAD_LEFT = 0x0004;
    static inline var MASK_DPAD_RIGHT = 0x0008;
    static inline var MASK_START = 0x0010;
    static inline var MASK_BACK = 0x0020;
    static inline var MASK_LEFT_STICK = 0x0040;
    static inline var MASK_RIGHT_STICK = 0x0080;
    static inline var MASK_LEFT_SHOULDER = 0x0100;
    static inline var MASK_RIGHT_SHOULDER = 0x0200;
    static inline var MASK_A = 0x1000;
    static inline var MASK_B = 0x2000;
    static inline var MASK_X = 0x4000;
    static inline var MASK_Y = 0x8000;

    /** 设备名，用于在设置界面里显示。 */
    public var name(default, null):String = 'Unknown Gamepad';

    /** 型号；影响默认布局与显示名称。 */
    public var model(default, null):FlxGamepadModel = FlxGamepadModel.UNKNOWN;

    /** 摇杆径向死区（0..0.95）。 */
    public var stickDeadzone(get, set):Float;
    var _stickDeadzone:Float = 0.24;

    /** 扳机数字按键阈值（0.01..1）。 */
    public var triggerThreshold(get, set):Float;
    var _triggerThreshold:Float = 30.0 / 255.0;

    /** 摇杆方向数字键阈值（0.01..1）。 */
    public var axisThreshold(get, set):Float;
    var _axisThreshold:Float = 0.25;

    var rawToLogical:Map<Int, FlxGamepadInputID> = new Map();
    var logicalToRaw:Map<Int, Int> = new Map();
    var buttonMasks:Map<Int, Int> = new Map();
    var axisIndices:Map<Int, Int> = new Map();

    public function new(model:FlxGamepadModel = FlxGamepadModel.UNKNOWN) {
        setModel(model);
    }

    /** 为指定型号创建映射配置。 */
    public static function forModel(model:FlxGamepadModel):FlxGamepadMapping {
        return new FlxGamepadMapping(model);
    }

    inline function get_stickDeadzone():Float return _stickDeadzone;

    function set_stickDeadzone(value:Float):Float {
        _stickDeadzone = Math.isFinite(value) ? (value < 0 ? 0 : (value > 0.95 ? 0.95 : value)) : 0.24;
        return _stickDeadzone;
    }

    inline function get_triggerThreshold():Float return _triggerThreshold;

    function set_triggerThreshold(value:Float):Float {
        _triggerThreshold = Math.isFinite(value) ? (value < 0.01 ? 0.01 : (value > 1 ? 1 : value)) : 30.0 / 255.0;
        return _triggerThreshold;
    }

    inline function get_axisThreshold():Float return _axisThreshold;

    function set_axisThreshold(value:Float):Float {
        _axisThreshold = Math.isFinite(value) ? (value < 0.01 ? 0.01 : (value > 1 ? 1 : value)) : 0.25;
        return _axisThreshold;
    }

    /** 设置型号并恢复该型号的默认布局与阈值。非法型号按 UNKNOWN。 */
    public function setModel(value:FlxGamepadModel):Void {
        final next = FlxGamepadModel.isValid(value) ? value : FlxGamepadModel.UNKNOWN;
        model = next;
        name = switch (next) {
            case FlxGamepadModel.XINPUT: 'XInput Gamepad';
            case FlxGamepadModel.PS3: 'PlayStation 3 Gamepad';
            case FlxGamepadModel.PS4: 'PlayStation 4 Gamepad';
            case FlxGamepadModel.PS5: 'PlayStation 5 Gamepad';
            case FlxGamepadModel.SWITCH_PRO: 'Switch Pro Controller';
            case FlxGamepadModel.SWITCH_JOYCON_LEFT: 'Joy-Con (L)';
            case FlxGamepadModel.SWITCH_JOYCON_RIGHT: 'Joy-Con (R)';
            case FlxGamepadModel.OUYA: 'Ouya Controller';
            case FlxGamepadModel.MAYFLASH: 'Mayflash Controller';
            case FlxGamepadModel.NVIDIA_SHIELD: 'NVIDIA Shield Controller';
            case FlxGamepadModel.AMAZON_FIRE: 'Amazon Fire Controller';
            case FlxGamepadModel.LOGITECH: 'Logitech Controller';
            case FlxGamepadModel.WII_REMOTE: 'Wii Remote';
            default: 'Unknown Gamepad';
        };
        rawToLogical.clear();
        logicalToRaw.clear();
        buttonMasks.clear();
        axisIndices.clear();
        _stickDeadzone = 0.24;
        _triggerThreshold = 30.0 / 255.0;
        _axisThreshold = 0.25;

        // 所有已识别型号在 XInput 后端下共享同一物理布局；显式登记轴索引，
        // 以便应用层知道原始轴数组布局。UNKNOWN 保持历史 -1 行为。
        if (next != FlxGamepadModel.UNKNOWN) {
            axisIndices.set(cast FlxGamepadInputID.LEFT_ANALOG_STICK, 0);
            axisIndices.set(cast FlxGamepadInputID.RIGHT_ANALOG_STICK, 2);
        }
    }

    /** 原始编号 -> 逻辑标识；没有自定义映射时保持恒等转换。 */
    public function getInputID(rawID:Int):FlxGamepadInputID {
        if (rawToLogical.exists(rawID)) return rawToLogical.get(rawID);
        return cast rawID;
    }

    /** 逻辑标识 -> 原始编号；没有自定义映射时保持恒等转换。 */
    public function getRawID(inputID:FlxGamepadInputID):Int {
        final key = cast canonical(inputID);
        if (logicalToRaw.exists(key)) return logicalToRaw.get(key);
        return cast key;
    }

    /** 配置原始编号到逻辑标识的映射；返回是否成功。 */
    public function setInputMapping(rawID:Int, inputID:FlxGamepadInputID):Bool {
        if (rawID < 0 || !FlxGamepadInputID.isConcrete(inputID)) return false;
        final canonicalID = canonical(inputID);
        final key = cast canonicalID;
        // 覆盖 rawID 旧映射时同步清理旧逻辑 ID 的反向表，避免 getRawID 返回失效原始编号。
        if (rawToLogical.exists(rawID)) {
            final previousKey = cast canonical(rawToLogical.get(rawID));
            if (logicalToRaw.get(previousKey) == rawID) logicalToRaw.remove(previousKey);
        }
        if (logicalToRaw.exists(key)) {
            final oldRaw = logicalToRaw.get(key);
            if (rawToLogical.get(oldRaw) == canonicalID) rawToLogical.remove(oldRaw);
        }
        rawToLogical.set(rawID, canonicalID);
        logicalToRaw.set(key, rawID);
        return true;
    }

    /** 移除指定的原始映射。 */
    public function removeInputMapping(rawID:Int):Bool {
        if (!rawToLogical.exists(rawID)) return false;
        final logical = rawToLogical.get(rawID);
        rawToLogical.remove(rawID);
        final key = cast canonical(logical);
        if (logicalToRaw.get(key) == rawID) logicalToRaw.remove(key);
        return true;
    }

    /** 逻辑按键对应的位掩码；没有绑定为 0。 */
    public function getButtonMask(inputID:FlxGamepadInputID):Int {
        final canonicalID = canonical(inputID);
        final key = cast canonicalID;
        if (buttonMasks.exists(key)) return buttonMasks.get(key);
        return switch (canonicalID) {
            case FlxGamepadInputID.A: MASK_A;
            case FlxGamepadInputID.B: MASK_B;
            case FlxGamepadInputID.X: MASK_X;
            case FlxGamepadInputID.Y: MASK_Y;
            case FlxGamepadInputID.START: MASK_START;
            case FlxGamepadInputID.BACK: MASK_BACK;
            case FlxGamepadInputID.LEFT_STICK: MASK_LEFT_STICK;
            case FlxGamepadInputID.RIGHT_STICK: MASK_RIGHT_STICK;
            case FlxGamepadInputID.LEFT_SHOULDER: MASK_LEFT_SHOULDER;
            case FlxGamepadInputID.RIGHT_SHOULDER: MASK_RIGHT_SHOULDER;
            case FlxGamepadInputID.DPAD_UP: MASK_DPAD_UP;
            case FlxGamepadInputID.DPAD_DOWN: MASK_DPAD_DOWN;
            case FlxGamepadInputID.DPAD_LEFT: MASK_DPAD_LEFT;
            case FlxGamepadInputID.DPAD_RIGHT: MASK_DPAD_RIGHT;
            default: 0;
        };
    }

    /** 配置逻辑按键的位掩码；0 表示解绑。 */
    public function setButtonMask(inputID:FlxGamepadInputID, mask:Int):Bool {
        if (!FlxGamepadInputID.isButton(inputID)) return false;
        final key = cast canonical(inputID);
        buttonMasks.set(key, mask & 0xFFFF);
        return true;
    }

    /** 清除全部自定义按键掩码，恢复默认布局。 */
    public function clearButtonMasks():Void {
        buttonMasks.clear();
    }

    /** 某个轴的原始起始索引；未知时返回 -1。 */
    public function getAxisIndex(axisID:FlxGamepadInputID):Int {
        final key = cast canonical(axisID);
        return axisIndices.exists(key) ? axisIndices.get(key) : -1;
    }

    /** 配置模拟轴在原始轴数组中的起始索引；非法返回 false。 */
    public function setAxisIndex(axisID:FlxGamepadInputID, rawIndex:Int):Bool {
        if (!FlxGamepadInputID.isAnalog(axisID) || rawIndex < 0) return false;
        axisIndices.set(cast canonical(axisID), rawIndex);
        return true;
    }

    /** 该原始编号是否属于模拟轴（含 Y 轴索引）。 */
    public function isAxis(rawID:Int):Bool {
        for (axisIndex in axisIndices) {
            if (rawID == axisIndex || rawID == axisIndex + 1) return true;
        }
        return false;
    }

    /** 别名归一到共享物理按键，确保 LEFT_STICK_CLICK 等与主 ID 共用配置。 */
    public static function canonical(inputID:FlxGamepadInputID):FlxGamepadInputID {
        return switch (inputID) {
            case FlxGamepadInputID.LEFT_STICK_CLICK: FlxGamepadInputID.LEFT_STICK;
            case FlxGamepadInputID.RIGHT_STICK_CLICK: FlxGamepadInputID.RIGHT_STICK;
            case FlxGamepadInputID.LEFT_TRIGGER_BUTTON: FlxGamepadInputID.LEFT_TRIGGER;
            case FlxGamepadInputID.RIGHT_TRIGGER_BUTTON: FlxGamepadInputID.RIGHT_TRIGGER;
            default: inputID;
        };
    }

    /** 创建一份独立配置副本。 */
    public function clone():FlxGamepadMapping {
        final copy = new FlxGamepadMapping(model);
        copy._stickDeadzone = _stickDeadzone;
        copy._triggerThreshold = _triggerThreshold;
        copy._axisThreshold = _axisThreshold;
        for (key => value in rawToLogical) copy.rawToLogical.set(key, value);
        for (key => value in logicalToRaw) copy.logicalToRaw.set(key, value);
        for (key => value in buttonMasks) copy.buttonMasks.set(key, value);
        for (key => value in axisIndices) copy.axisIndices.set(key, value);
        return copy;
    }

    public function toString():String {
        return 'FlxGamepadMapping($name)';
    }
}
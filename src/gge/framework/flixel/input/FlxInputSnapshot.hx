package gge.framework.flixel.input;

import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.framework.flixel.input.gamepad.FlxGamepadInputID;

/**
 * 某一时刻的统一输入快照（键盘 / 鼠标 / 多个手柄 / Action 状态）。
 *
 * 由 `FlxG.inputs.captureSnapshot()` 创建；默认每次返回独立对象，创建后不会随
 * 设备状态变化，适合在同一逻辑帧内做多次一致性查询或录制回放。
 *
 * 高频路径可以使用 `captureSnapshot(reuse)` 或 `reset()/copyFrom()` 复用已有
 * 实例及其数组缓冲，减少每帧分配；`FlxG.inputs.runtimeSnapshot` 内部也使用
 * 单个复用快照。
 */
class FlxInputSnapshot {
    public static inline var KEY_COUNT:Int = 256;
    public static inline var MOUSE_BUTTON_COUNT:Int = 5;

    public var frame:Int = -1;

    /** 状态修订号：输入或动作状态变化时递增，用于复用缓存判定。 */
    public var revision:Int = 0;

    public var keysDown:Array<Bool>;
    public var keysJustPressed:Array<Bool>;
    public var keysJustReleased:Array<Bool>;

    public var mouseX:Int = 0;
    public var mouseY:Int = 0;
    public var mouseDeltaX:Int = 0;
    public var mouseDeltaY:Int = 0;
    public var mouseWheel:Int = 0;
    public var mouseWheelDelta:Float = 0;

    /** 鼠标坐标的 DPI 缩放（窗口 DIP -> 物理像素）。 */
    public var mouseDpiScale:Float = 1;

    public var mouseDown:Array<Bool>;
    public var mouseJustPressed:Array<Bool>;
    public var mouseJustReleased:Array<Bool>;

    /** 手柄快照按槽位对齐；未连接/未使用的槽位通常为 null（断连释放帧可携带一次性释放边沿）。 */
    public var gamepads:Array<FlxGamepadSnapshot> = [];

    var gamepadPool:Array<FlxGamepadSnapshot> = [];

    public var actionsPressed:Map<String, Bool> = new Map();
    public var actionsJustPressed:Map<String, Bool> = new Map();
    public var actionsJustReleased:Map<String, Bool> = new Map();
    public var actionsReleased:Map<String, Bool> = new Map();
    public var actionValues:Map<String, Float> = new Map();

    public var textInput:String = '';

    public function new() {
        keysDown = [for (_ in 0...KEY_COUNT) false];
        keysJustPressed = [for (_ in 0...KEY_COUNT) false];
        keysJustReleased = [for (_ in 0...KEY_COUNT) false];
        mouseDown = [for (_ in 0...MOUSE_BUTTON_COUNT) false];
        mouseJustPressed = [for (_ in 0...MOUSE_BUTTON_COUNT) false];
        mouseJustReleased = [for (_ in 0...MOUSE_BUTTON_COUNT) false];
    }

    inline function keyIndex(key:FlxKey):Int {
        return cast(key, Int);
    }

    /** 原地重置为“无输入”状态，复用全部数组与手柄快照对象。 */
    public function reset():Void {
        frame = -1;
        revision++;
        for (index in 0...KEY_COUNT) {
            keysDown[index] = false;
            keysJustPressed[index] = false;
            keysJustReleased[index] = false;
        }
        mouseX = 0;
        mouseY = 0;
        mouseDeltaX = 0;
        mouseDeltaY = 0;
        mouseWheel = 0;
        mouseWheelDelta = 0;
        mouseDpiScale = 1;
        for (index in 0...MOUSE_BUTTON_COUNT) {
            mouseDown[index] = false;
            mouseJustPressed[index] = false;
            mouseJustReleased[index] = false;
        }
        for (gamepad in gamepads) {
            if (gamepad != null) {
                gamepad.reset();
                gamepadPool.push(gamepad);
            }
        }
        gamepads.resize(0);
        actionsPressed.clear();
        actionsJustPressed.clear();
        actionsJustReleased.clear();
        actionsReleased.clear();
        actionValues.clear();
        textInput = '';
    }

    /** 深拷贝另一份快照，复用本实例的数组与手柄快照槽位。 */
    public function copyFrom(other:FlxInputSnapshot):Void {
        if (other == null || other == this) return;
        frame = other.frame;
        revision = other.revision;
        for (index in 0...KEY_COUNT) {
            keysDown[index] = other.keysDown[index];
            keysJustPressed[index] = other.keysJustPressed[index];
            keysJustReleased[index] = other.keysJustReleased[index];
        }
        mouseX = other.mouseX;
        mouseY = other.mouseY;
        mouseDeltaX = other.mouseDeltaX;
        mouseDeltaY = other.mouseDeltaY;
        mouseWheel = other.mouseWheel;
        mouseWheelDelta = other.mouseWheelDelta;
        mouseDpiScale = other.mouseDpiScale;
        for (index in 0...MOUSE_BUTTON_COUNT) {
            mouseDown[index] = other.mouseDown[index];
            mouseJustPressed[index] = other.mouseJustPressed[index];
            mouseJustReleased[index] = other.mouseJustReleased[index];
        }
        // 归还当前槽位供复用，然后按来源快照深拷贝。
        for (slot in 0...gamepads.length) {
            final gamepad = gamepads[slot];
            if (gamepad != null) {
                gamepadPool.push(gamepad);
                gamepads[slot] = null;
            }
        }
        gamepads.resize(other.gamepads.length);
        for (slot in 0...other.gamepads.length) {
            final source = other.gamepads[slot];
            if (source == null) {
                gamepads[slot] = null;
                continue;
            }
            final target = acquireGamepadSlot(slot);
            target.copyFrom(source);
        }
        copyMap(actionsPressed, other.actionsPressed);
        copyMap(actionsJustPressed, other.actionsJustPressed);
        copyMap(actionsJustReleased, other.actionsJustReleased);
        copyMap(actionsReleased, other.actionsReleased);
        copyFloatMap(actionValues, other.actionValues);
        textInput = other.textInput;
    }

    /** 构造独立副本（默认 `captureSnapshot()` 的稳定语义）。 */
    public function clone():FlxInputSnapshot {
        final copy = new FlxInputSnapshot();
        copy.copyFrom(this);
        return copy;
    }

    /** 取或创建指定槽位的可复用快照对象（供输入管理器填充）。 */
    public function acquireGamepadSlot(slot:Int):FlxGamepadSnapshot {
        if (slot < 0) return null;
        if (gamepads.length <= slot) gamepads.resize(slot + 1);
        var gamepad = gamepads[slot];
        if (gamepad == null) {
            gamepad = gamepadPool.length > 0 ? gamepadPool.pop() : new FlxGamepadSnapshot();
            gamepad.reset();
            gamepad.slot = slot;
            gamepads[slot] = gamepad;
        }
        return gamepad;
    }

    static inline function copyMap(target:Map<String, Bool>, source:Map<String, Bool>):Void {
        target.clear();
        for (key => value in source) target.set(key, value);
    }

    static inline function copyFloatMap(target:Map<String, Float>, source:Map<String, Float>):Void {
        target.clear();
        for (key => value in source) target.set(key, value);
    }

    public function isKeyDown(key:FlxKey):Bool {
        final index = keyIndex(key);
        return index >= 0 && index < KEY_COUNT && keysDown[index];
    }

    public function isKeyJustPressed(key:FlxKey):Bool {
        final index = keyIndex(key);
        return index >= 0 && index < KEY_COUNT && keysJustPressed[index];
    }

    public function isKeyJustReleased(key:FlxKey):Bool {
        final index = keyIndex(key);
        return index >= 0 && index < KEY_COUNT && keysJustReleased[index];
    }

    public function isMouseDown(button:ABIMouseButton):Bool {
        final index = cast(button, Int);
        return index >= 0 && index < MOUSE_BUTTON_COUNT && mouseDown[index];
    }

    public function isMouseJustPressed(button:ABIMouseButton):Bool {
        final index = cast(button, Int);
        return index >= 0 && index < MOUSE_BUTTON_COUNT && mouseJustPressed[index];
    }

    public function isMouseJustReleased(button:ABIMouseButton):Bool {
        final index = cast(button, Int);
        return index >= 0 && index < MOUSE_BUTTON_COUNT && mouseJustReleased[index];
    }

    public function getMouseDipX():Float {
        final scale = Math.isFinite(mouseDpiScale) && mouseDpiScale > 0 ? mouseDpiScale : 1;
        return mouseX / scale;
    }

    public function getMouseDipY():Float {
        final scale = Math.isFinite(mouseDpiScale) && mouseDpiScale > 0 ? mouseDpiScale : 1;
        return mouseY / scale;
    }

    public function getGamepad(slot:Int):FlxGamepadSnapshot {
        if (slot < 0 || slot >= gamepads.length) return null;
        final gamepad = gamepads[slot];
        return gamepad != null && gamepad.connected ? gamepad : null;
    }

    /** 取槽位原始快照（即使未连接也返回对象，便于诊断）。 */
    public function getGamepadRaw(slot:Int):FlxGamepadSnapshot {
        if (slot < 0 || slot >= gamepads.length) return null;
        return gamepads[slot];
    }

    public function isGamepadConnected(slot:Int):Bool {
        return getGamepad(slot) != null;
    }

    public function isGamepadPressed(slot:Int, id:FlxGamepadInputID):Bool {
        final gamepad = getGamepad(slot);
        return gamepad != null && gamepad.isPressed(id);
    }

    public function isGamepadJustPressed(slot:Int, id:FlxGamepadInputID):Bool {
        final gamepad = getGamepad(slot);
        return gamepad != null && gamepad.isJustPressed(id);
    }

    public function isGamepadJustReleased(slot:Int, id:FlxGamepadInputID):Bool {
        // 断开槽位保留最后的释放边沿，确保松开动作不会因拔出手柄而丢失。
        final gamepad = getGamepadRaw(slot);
        return gamepad != null && gamepad.isJustReleased(id);
    }

    public function isActionPressed(name:String):Bool {
        return name != null && actionsPressed.get(name) == true;
    }

    public function isActionJustPressed(name:String):Bool {
        return name != null && actionsJustPressed.get(name) == true;
    }

    public function isActionJustReleased(name:String):Bool {
        return name != null && actionsJustReleased.get(name) == true;
    }

    public function isActionReleased(name:String):Bool {
        return name != null && actionsReleased.get(name) == true;
    }

    public function getActionValue(name:String):Float {
        if (name == null) return 0;
        final value = actionValues.get(name);
        return value == null ? 0 : value;
    }
}

/** 单个手柄在某一时刻的状态快照。 */
class FlxGamepadSnapshot {
    public static inline var INPUT_COUNT:Int = 33;

    public var slot:Int = 0;
    public var connected:Bool = false;

    public var leftTrigger:Float = 0;
    public var rightTrigger:Float = 0;
    public var leftX:Float = 0;
    public var leftY:Float = 0;
    public var rightX:Float = 0;
    public var rightY:Float = 0;

    public var down:Array<Bool>;
    public var justPressed:Array<Bool>;
    public var justReleased:Array<Bool>;

    public function new() {
        down = [for (_ in 0...INPUT_COUNT) false];
        justPressed = [for (_ in 0...INPUT_COUNT) false];
        justReleased = [for (_ in 0...INPUT_COUNT) false];
    }

    public function reset():Void {
        slot = 0;
        connected = false;
        leftTrigger = 0;
        rightTrigger = 0;
        leftX = 0;
        leftY = 0;
        rightX = 0;
        rightY = 0;
        for (index in 0...INPUT_COUNT) {
            down[index] = false;
            justPressed[index] = false;
            justReleased[index] = false;
        }
    }

    public function copyFrom(other:FlxGamepadSnapshot):Void {
        if (other == null || other == this) return;
        slot = other.slot;
        connected = other.connected;
        leftTrigger = other.leftTrigger;
        rightTrigger = other.rightTrigger;
        leftX = other.leftX;
        leftY = other.leftY;
        rightX = other.rightX;
        rightY = other.rightY;
        for (index in 0...INPUT_COUNT) {
            down[index] = other.down[index];
            justPressed[index] = other.justPressed[index];
            justReleased[index] = other.justReleased[index];
        }
    }

    inline function indexOf(id:FlxGamepadInputID):Int {
        return cast(id, Int);
    }

    public function isPressed(id:FlxGamepadInputID):Bool {
        if (id == FlxGamepadInputID.ANY) return anyPressed();
        final index = indexOf(id);
        return index >= 0 && index < INPUT_COUNT && down[index];
    }

    public function isJustPressed(id:FlxGamepadInputID):Bool {
        if (id == FlxGamepadInputID.ANY) return anyJustPressed();
        final index = indexOf(id);
        return index >= 0 && index < INPUT_COUNT && justPressed[index];
    }

    public function isJustReleased(id:FlxGamepadInputID):Bool {
        if (id == FlxGamepadInputID.ANY) return anyJustReleased();
        final index = indexOf(id);
        return index >= 0 && index < INPUT_COUNT && justReleased[index];
    }

    public function anyPressed():Bool {
        for (index in 2...INPUT_COUNT) if (down[index]) return true;
        return false;
    }

    public function anyJustPressed():Bool {
        for (index in 2...INPUT_COUNT) if (justPressed[index]) return true;
        return false;
    }

    public function anyJustReleased():Bool {
        for (index in 2...INPUT_COUNT) if (justReleased[index]) return true;
        return false;
    }
}

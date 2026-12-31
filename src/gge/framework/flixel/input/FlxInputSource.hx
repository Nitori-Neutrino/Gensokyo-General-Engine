package gge.framework.flixel.input;

import StringTools;
import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.input.gamepad.FlxGamepadInputID;

/** 输入来源类型（键盘 / 鼠标 / 手柄 / 滚轮）。 */
enum abstract FlxInputSourceType(Int) from Int to Int {
    var NONE = 0;
    var KEYBOARD = 1;
    var MOUSE = 2;
    var GAMEPAD = 3;
    var WHEEL = 4;
}

/**
 * Action Mapping 使用的输入来源标识。
 *
 * 一个来源既可以是键盘按键、鼠标按键、滚轮方向，也可以是任意（或指定槽位）手柄的
 * 逻辑按键。编码在 `Int` 内，比较、复制和作为数组元素都无需额外分配：
 *
 * ```haxe
 * FlxG.inputs.bind("jump", [FlxInputSource.SPACE, FlxInputSource.GAMEPAD_A]);
 * FlxG.inputs.bind("attack", [FlxInputSource.MOUSE_LEFT, FlxInputSource.GAMEPAD_X]);
 * FlxG.inputs.bindCombo("dash", [FlxInputSource.CONTROL, FlxInputSource.D]);
 * // 也支持隐式转换：
 * FlxG.inputs.bind("confirm", [FlxKey.SPACE, FlxGamepadInputID.A]);
 * ```
 */
abstract FlxInputSource(Int) {
    static inline var TYPE_SHIFT:Int = 24;
    static inline var TYPE_MASK:Int = 0xFF000000;
    static inline var KEYBOARD_TYPE:Int = 1 << TYPE_SHIFT;
    static inline var MOUSE_TYPE:Int = 2 << TYPE_SHIFT;
    static inline var GAMEPAD_TYPE:Int = 3 << TYPE_SHIFT;
    static inline var WHEEL_TYPE:Int = 4 << TYPE_SHIFT;
    static inline var WHEEL_UP_CODE:Int = 1;
    static inline var WHEEL_DOWN_CODE:Int = 2;

    static inline function raw(value:Int):FlxInputSource {
        return cast value;
    }

    /** 无绑定 / 无效来源。 */
    public static var NONE:FlxInputSource = raw(0);

    // ------------------------------------------------------------ 构造 / 转换

    public static function keyboard(key:FlxKey):FlxInputSource {
        final code = cast(key, Int);
        if (code <= 0 || code > 0xFF) return NONE;
        return raw(KEYBOARD_TYPE | (code & 0xFF));
    }

    public static function mouse(button:ABIMouseButton):FlxInputSource {
        final code = cast(button, Int);
        if (code < 0 || code >= 5) return NONE;
        return raw(MOUSE_TYPE | (code & 0xFF));
    }

    /**
     * 手柄逻辑输入；`slot` 缺省或为负数时匹配任意已连接手柄，
     * 否则只匹配指定槽位（0..3）；非法输入 ID / 槽位返回 NONE。
     */
    public static function gamepad(id:FlxGamepadInputID, slot:Int = -1):FlxInputSource {
        final idCode = cast(id, Int);
        if (idCode <= 0 || idCode >= 33) return NONE;
        if (slot < -1 || slot >= 4) return NONE;
        final slotCode = slot >= 0 ? slot + 1 : 0;
        return raw(GAMEPAD_TYPE | (slotCode << 8) | (idCode & 0xFF));
    }

    public static function gamepadOnSlot(slot:Int, id:FlxGamepadInputID):FlxInputSource {
        if (slot < 0 || slot >= 4) return NONE;
        return gamepad(id, slot);
    }

    public static function wheelUp():FlxInputSource {
        return raw(WHEEL_TYPE | WHEEL_UP_CODE);
    }

    public static function wheelDown():FlxInputSource {
        return raw(WHEEL_TYPE | WHEEL_DOWN_CODE);
    }

    /** 隐式转换：`FlxG.inputs.bind("jump", [FlxKey.SPACE])`。 */
    @:from
    public static function fromKey(key:FlxKey):FlxInputSource {
        return keyboard(key);
    }

    /** 隐式转换：`[ABIMouseButton.Left]`。 */
    @:from
    public static function fromMouseButton(button:ABIMouseButton):FlxInputSource {
        return mouse(button);
    }

    /** 隐式转换：`[FlxGamepadInputID.A]`。 */
    @:from
    public static function fromGamepadID(id:FlxGamepadInputID):FlxInputSource {
        return gamepad(id);
    }

    // ------------------------------------------------------------ 解码

    public var type(get, never):FlxInputSourceType;

    function get_type():FlxInputSourceType {
        return switch ((cast this : Int) & TYPE_MASK) {
            case KEYBOARD_TYPE: FlxInputSourceType.KEYBOARD;
            case MOUSE_TYPE: FlxInputSourceType.MOUSE;
            case GAMEPAD_TYPE: FlxInputSourceType.GAMEPAD;
            case WHEEL_TYPE: FlxInputSourceType.WHEEL;
            default: FlxInputSourceType.NONE;
        };
    }

    public var keyCode(get, never):FlxKey;

    function get_keyCode():FlxKey {
        return get_type() == FlxInputSourceType.KEYBOARD ? cast ((cast this : Int) & 0xFF) : FlxKey.NONE;
    }

    public var mouseButton(get, never):ABIMouseButton;

    function get_mouseButton():ABIMouseButton {
        if (get_type() != FlxInputSourceType.MOUSE) return cast 0;
        return cast ((cast this : Int) & 0xFF);
    }

    public var gamepadID(get, never):FlxGamepadInputID;

    function get_gamepadID():FlxGamepadInputID {
        if (get_type() != FlxInputSourceType.GAMEPAD) return cast 0;
        return cast ((cast this : Int) & 0xFF);
    }

    /** 指定槽位（0..3）；-1 表示任意手柄。 */
    public var gamepadSlot(get, never):Int;

    function get_gamepadSlot():Int {
        final slotCode = ((cast this : Int) >> 8) & 0xFF;
        return slotCode == 0 ? -1 : slotCode - 1;
    }

    /** 1 = 向上滚，-1 = 向下滚，0 = 非滚轮来源。 */
    public var wheelDirection(get, never):Int;

    function get_wheelDirection():Int {
        if (get_type() != FlxInputSourceType.WHEEL) return 0;
        return switch ((cast this : Int) & 0xFF) {
            case WHEEL_UP_CODE: 1;
            case WHEEL_DOWN_CODE: -1;
            default: 0;
        };
    }

    public var valid(get, never):Bool;

    function get_valid():Bool {
        return switch (get_type()) {
            case FlxInputSourceType.KEYBOARD:
                final code = (cast this : Int) & 0xFF;
                code > 0 && code < 256;
            case FlxInputSourceType.MOUSE:
                final code = (cast this : Int) & 0xFF;
                code >= 0 && code < 5;
            case FlxInputSourceType.GAMEPAD:
                final idCode = (cast this : Int) & 0xFF;
                final slotCode = ((cast this : Int) >> 8) & 0xFF;
                idCode > 0 && idCode < 33 && slotCode >= 0 && slotCode <= 4;
            case FlxInputSourceType.WHEEL: get_wheelDirection() != 0;
            default: false;
        };
    }

    // ------------------------------------------------------------ 当前状态（快照求值）

    /** 只读取已采集的输入快照，不直接访问底层输入设备。 */
    public function isPressedIn(snapshot:FlxInputSnapshot):Bool {
        if (snapshot == null || !valid) return false;
        return switch (get_type()) {
            case FlxInputSourceType.KEYBOARD:
                snapshot.isKeyDown(get_keyCode());
            case FlxInputSourceType.MOUSE:
                snapshot.isMouseDown(get_mouseButton());
            case FlxInputSourceType.GAMEPAD:
                gamepadPressedIn(snapshot, get_gamepadID(), get_gamepadSlot());
            case FlxInputSourceType.WHEEL:
                final wheel = snapshot.mouseWheelDelta;
                get_wheelDirection() > 0 ? wheel > 0 : wheel < 0;
            default:
                false;
        };
    }

    public function isJustPressedIn(snapshot:FlxInputSnapshot):Bool {
        if (snapshot == null || !valid) return false;
        return switch (get_type()) {
            case FlxInputSourceType.KEYBOARD:
                snapshot.isKeyJustPressed(get_keyCode());
            case FlxInputSourceType.MOUSE:
                snapshot.isMouseJustPressed(get_mouseButton());
            case FlxInputSourceType.GAMEPAD:
                gamepadJustPressedIn(snapshot, get_gamepadID(), get_gamepadSlot());
            case FlxInputSourceType.WHEEL:
                // 滚轮增量本身只在当前帧存在，滚动即视为按下边沿。
                isPressedIn(snapshot);
            default:
                false;
        };
    }

    public function isJustReleasedIn(snapshot:FlxInputSnapshot):Bool {
        if (snapshot == null || !valid) return false;
        return switch (get_type()) {
            case FlxInputSourceType.KEYBOARD:
                snapshot.isKeyJustReleased(get_keyCode());
            case FlxInputSourceType.MOUSE:
                snapshot.isMouseJustReleased(get_mouseButton());
            case FlxInputSourceType.GAMEPAD:
                gamepadJustReleasedIn(snapshot, get_gamepadID(), get_gamepadSlot());
            case FlxInputSourceType.WHEEL:
                false;
            default:
                false;
        };
    }

    /** 当前是否未按下（持续状态，不是边沿）；无效来源 / 空快照返回 false。 */
    public function isReleasedIn(snapshot:FlxInputSnapshot):Bool {
        if (snapshot == null || !valid) return false;
        return !isPressedIn(snapshot);
    }

    /** 模拟值（0..1）：数字输入为 0/1，手柄扳机返回归一化值。 */
    public function getValueIn(snapshot:FlxInputSnapshot):Float {
        if (snapshot == null || !valid) return 0;
        if (get_type() == FlxInputSourceType.GAMEPAD) {
            final id = get_gamepadID();
            if (id == FlxGamepadInputID.LEFT_TRIGGER || id == FlxGamepadInputID.LEFT_TRIGGER_BUTTON
                || id == FlxGamepadInputID.RIGHT_TRIGGER || id == FlxGamepadInputID.RIGHT_TRIGGER_BUTTON) {
                final left = id == FlxGamepadInputID.LEFT_TRIGGER || id == FlxGamepadInputID.LEFT_TRIGGER_BUTTON;
                final slot = get_gamepadSlot();
                if (slot >= 0) {
                    final gamepad = snapshot.getGamepad(slot);
                    if (gamepad == null) return 0;
                    return left ? gamepad.leftTrigger : gamepad.rightTrigger;
                }
                var best = 0.0;
                for (gamepad in snapshot.gamepads) {
                    if (gamepad != null && gamepad.connected) {
                        final value = left ? gamepad.leftTrigger : gamepad.rightTrigger;
                        if (value > best) best = value;
                    }
                }
                return best;
            }
        }
        return isPressedIn(snapshot) ? 1.0 : 0.0;
    }

    static function gamepadPressedIn(snapshot:FlxInputSnapshot, id:FlxGamepadInputID, slot:Int):Bool {
        if (slot >= 0) {
            final gamepad = snapshot.getGamepad(slot);
            return gamepad != null && gamepad.isPressed(id);
        }
        for (gamepad in snapshot.gamepads) {
            if (gamepad != null && gamepad.connected && gamepad.isPressed(id)) return true;
        }
        return false;
    }

    static function gamepadJustPressedIn(snapshot:FlxInputSnapshot, id:FlxGamepadInputID, slot:Int):Bool {
        if (slot >= 0) {
            final gamepad = snapshot.getGamepad(slot);
            return gamepad != null && gamepad.isJustPressed(id);
        }
        for (gamepad in snapshot.gamepads) {
            if (gamepad != null && gamepad.connected && gamepad.isJustPressed(id)) return true;
        }
        return false;
    }

    static function gamepadJustReleasedIn(snapshot:FlxInputSnapshot, id:FlxGamepadInputID, slot:Int):Bool {
        if (slot >= 0) {
            final gamepad = snapshot.getGamepadRaw(slot);
            return gamepad != null && gamepad.isJustReleased(id);
        }
        for (gamepad in snapshot.gamepads) {
            if (gamepad != null && gamepad.isJustReleased(id)) return true;
        }
        return false;
    }

    /**
     * 查询当前帧的统一运行时快照。
     *
     * 该调用不会每个对象各自访问底层设备；快照由 FlxInputManager 维护并复用。
     */
    inline function resolveSnapshot(?snapshot:FlxInputSnapshot):FlxInputSnapshot {
        if (snapshot != null) return snapshot;
        final manager = FlxG.inputs;
        return manager != null ? manager.runtimeSnapshot() : null;
    }

    public function isPressed(?snapshot:FlxInputSnapshot):Bool {
        return isPressedIn(resolveSnapshot(snapshot));
    }

    public function isJustPressed(?snapshot:FlxInputSnapshot):Bool {
        return isJustPressedIn(resolveSnapshot(snapshot));
    }

    public function isJustReleased(?snapshot:FlxInputSnapshot):Bool {
        return isJustReleasedIn(resolveSnapshot(snapshot));
    }

    public function isReleased(?snapshot:FlxInputSnapshot):Bool {
        final snap = resolveSnapshot(snapshot);
        return isReleasedIn(snap);
    }

    public function getValue(?snapshot:FlxInputSnapshot):Float {
        return getValueIn(resolveSnapshot(snapshot));
    }

    // ------------------------------------------------------------ 文本化 / 解析

    public static function fromString(name:String):FlxInputSource {
        if (name == null) return NONE;
        final text = StringTools.trim(name).toUpperCase();
        if (text == '') return NONE;

        if (StringTools.startsWith(text, 'KEYBOARD:')) return keyboard(FlxKey.fromString(text.substr(9)));
        if (StringTools.startsWith(text, 'KEY:')) return keyboard(FlxKey.fromString(text.substr(4)));

        if (StringTools.startsWith(text, 'MOUSE_WHEEL_UP') || text == 'WHEEL_UP' || text == 'WHEELUP') return wheelUp();
        if (StringTools.startsWith(text, 'MOUSE_WHEEL_DOWN') || text == 'WHEEL_DOWN' || text == 'WHEELDOWN') return wheelDown();

        if (StringTools.startsWith(text, 'MOUSE:')) {
            final button = text.substr(6);
            if (button == 'LEFT' || button == '0') return mouse(ABIMouseButton.Left);
            if (button == 'RIGHT' || button == '1') return mouse(ABIMouseButton.Right);
            if (button == 'MIDDLE' || button == '2') return mouse(ABIMouseButton.Middle);
            if (button == 'X1' || button == '3') return mouse(ABIMouseButton.X1);
            if (button == 'X2' || button == '4') return mouse(ABIMouseButton.X2);
            return NONE;
        }
        if (StringTools.startsWith(text, 'MOUSE_')) {
            final button = text.substr(6);
            if (button == 'LEFT') return mouse(ABIMouseButton.Left);
            if (button == 'RIGHT') return mouse(ABIMouseButton.Right);
            if (button == 'MIDDLE') return mouse(ABIMouseButton.Middle);
            if (button == 'X1') return mouse(ABIMouseButton.X1);
            if (button == 'X2') return mouse(ABIMouseButton.X2);
            return NONE;
        }

        if (StringTools.startsWith(text, 'GAMEPAD')) {
            var rest = text.substr(7);
            var slot = -1;
            if (StringTools.startsWith(rest, '[')) {
                final end = rest.indexOf(']');
                if (end > 1) {
                    final slotText = rest.substring(1, end);
                    final parsed = Std.parseInt(slotText);
                    if (parsed != null) slot = parsed;
                    rest = end + 1 < rest.length ? rest.substr(end + 1) : '';
                }
            } else if (StringTools.startsWith(rest, '_') || StringTools.startsWith(rest, ':')) {
                rest = rest.substr(1);
            }
            if (StringTools.startsWith(rest, ':')) rest = rest.substr(1);
            if (StringTools.startsWith(rest, '_')) rest = rest.substr(1);
            return gamepad(FlxGamepadInputID.fromString(rest), slot);
        }

        return keyboard(FlxKey.fromString(text));
    }

    @:op(A == B)
    static inline function equals(a:FlxInputSource, b:FlxInputSource):Bool {
        return cast(a, Int) == cast(b, Int);
    }

    @:op(A != B)
    static inline function notEquals(a:FlxInputSource, b:FlxInputSource):Bool {
        return cast(a, Int) != cast(b, Int);
    }

    static function mouseButtonName(button:ABIMouseButton):String {
        return switch (button) {
            case ABIMouseButton.Left: 'MOUSE_LEFT';
            case ABIMouseButton.Right: 'MOUSE_RIGHT';
            case ABIMouseButton.Middle: 'MOUSE_MIDDLE';
            case ABIMouseButton.X1: 'MOUSE_X1';
            case ABIMouseButton.X2: 'MOUSE_X2';
        };
    }

    @:to
    public function toString():String {
        return switch (get_type()) {
            case FlxInputSourceType.KEYBOARD: get_keyCode().toString();
            case FlxInputSourceType.MOUSE: mouseButtonName(get_mouseButton());
            case FlxInputSourceType.GAMEPAD:
                final slot = get_gamepadSlot();
                final base = slot >= 0 ? 'GAMEPAD[$slot]:' : 'GAMEPAD_';
                base + get_gamepadID().name;
            case FlxInputSourceType.WHEEL:
                get_wheelDirection() > 0 ? 'MOUSE_WHEEL_UP' : 'MOUSE_WHEEL_DOWN';
            default: 'NONE';
        };
    }

    // ------------------------------------------------------------ 常用常量

    public static var SPACE:FlxInputSource = keyboard(FlxKey.SPACE);
    public static var ENTER:FlxInputSource = keyboard(FlxKey.ENTER);
    public static var ESCAPE:FlxInputSource = keyboard(FlxKey.ESCAPE);
    public static var TAB:FlxInputSource = keyboard(FlxKey.TAB);
    public static var BACKSPACE:FlxInputSource = keyboard(FlxKey.BACKSPACE);
    public static var SHIFT:FlxInputSource = keyboard(FlxKey.SHIFT);
    public static var CONTROL:FlxInputSource = keyboard(FlxKey.CONTROL);
    public static var ALT:FlxInputSource = keyboard(FlxKey.ALT);
    public static var CAPSLOCK:FlxInputSource = keyboard(FlxKey.CAPSLOCK);
    public static var LEFT:FlxInputSource = keyboard(FlxKey.LEFT);
    public static var UP:FlxInputSource = keyboard(FlxKey.UP);
    public static var RIGHT:FlxInputSource = keyboard(FlxKey.RIGHT);
    public static var DOWN:FlxInputSource = keyboard(FlxKey.DOWN);
    public static var HOME:FlxInputSource = keyboard(FlxKey.HOME);
    public static var END:FlxInputSource = keyboard(FlxKey.END);
    public static var PAGEUP:FlxInputSource = keyboard(FlxKey.PAGEUP);
    public static var PAGEDOWN:FlxInputSource = keyboard(FlxKey.PAGEDOWN);
    public static var INSERT:FlxInputSource = keyboard(FlxKey.INSERT);
    public static var DELETE:FlxInputSource = keyboard(FlxKey.DELETE);

    public static var A:FlxInputSource = keyboard(FlxKey.A);
    public static var B:FlxInputSource = keyboard(FlxKey.B);
    public static var C:FlxInputSource = keyboard(FlxKey.C);
    public static var D:FlxInputSource = keyboard(FlxKey.D);
    public static var E:FlxInputSource = keyboard(FlxKey.E);
    public static var F:FlxInputSource = keyboard(FlxKey.F);
    public static var G:FlxInputSource = keyboard(FlxKey.G);
    public static var H:FlxInputSource = keyboard(FlxKey.H);
    public static var I:FlxInputSource = keyboard(FlxKey.I);
    public static var J:FlxInputSource = keyboard(FlxKey.J);
    public static var K:FlxInputSource = keyboard(FlxKey.K);
    public static var L:FlxInputSource = keyboard(FlxKey.L);
    public static var M:FlxInputSource = keyboard(FlxKey.M);
    public static var N:FlxInputSource = keyboard(FlxKey.N);
    public static var O:FlxInputSource = keyboard(FlxKey.O);
    public static var P:FlxInputSource = keyboard(FlxKey.P);
    public static var Q:FlxInputSource = keyboard(FlxKey.Q);
    public static var R:FlxInputSource = keyboard(FlxKey.R);
    public static var S:FlxInputSource = keyboard(FlxKey.S);
    public static var T:FlxInputSource = keyboard(FlxKey.T);
    public static var U:FlxInputSource = keyboard(FlxKey.U);
    public static var V:FlxInputSource = keyboard(FlxKey.V);
    public static var W:FlxInputSource = keyboard(FlxKey.W);
    public static var X:FlxInputSource = keyboard(FlxKey.X);
    public static var Y:FlxInputSource = keyboard(FlxKey.Y);
    public static var Z:FlxInputSource = keyboard(FlxKey.Z);

    public static var ZERO:FlxInputSource = keyboard(FlxKey.ZERO);
    public static var ONE:FlxInputSource = keyboard(FlxKey.ONE);
    public static var TWO:FlxInputSource = keyboard(FlxKey.TWO);
    public static var THREE:FlxInputSource = keyboard(FlxKey.THREE);
    public static var FOUR:FlxInputSource = keyboard(FlxKey.FOUR);
    public static var FIVE:FlxInputSource = keyboard(FlxKey.FIVE);
    public static var SIX:FlxInputSource = keyboard(FlxKey.SIX);
    public static var SEVEN:FlxInputSource = keyboard(FlxKey.SEVEN);
    public static var EIGHT:FlxInputSource = keyboard(FlxKey.EIGHT);
    public static var NINE:FlxInputSource = keyboard(FlxKey.NINE);

    public static var F1:FlxInputSource = keyboard(FlxKey.F1);
    public static var F2:FlxInputSource = keyboard(FlxKey.F2);
    public static var F3:FlxInputSource = keyboard(FlxKey.F3);
    public static var F4:FlxInputSource = keyboard(FlxKey.F4);
    public static var F5:FlxInputSource = keyboard(FlxKey.F5);
    public static var F6:FlxInputSource = keyboard(FlxKey.F6);
    public static var F7:FlxInputSource = keyboard(FlxKey.F7);
    public static var F8:FlxInputSource = keyboard(FlxKey.F8);
    public static var F9:FlxInputSource = keyboard(FlxKey.F9);
    public static var F10:FlxInputSource = keyboard(FlxKey.F10);
    public static var F11:FlxInputSource = keyboard(FlxKey.F11);
    public static var F12:FlxInputSource = keyboard(FlxKey.F12);

    public static var COMMA:FlxInputSource = keyboard(FlxKey.COMMA);
    public static var PERIOD:FlxInputSource = keyboard(FlxKey.PERIOD);
    public static var SLASH:FlxInputSource = keyboard(FlxKey.SLASH);
    public static var SEMICOLON:FlxInputSource = keyboard(FlxKey.SEMICOLON);
    public static var QUOTE:FlxInputSource = keyboard(FlxKey.QUOTE);
    public static var LBRACKET:FlxInputSource = keyboard(FlxKey.LBRACKET);
    public static var RBRACKET:FlxInputSource = keyboard(FlxKey.RBRACKET);
    public static var BACKSLASH:FlxInputSource = keyboard(FlxKey.BACKSLASH);
    public static var MINUS:FlxInputSource = keyboard(FlxKey.MINUS);
    public static var EQUAL:FlxInputSource = keyboard(FlxKey.EQUAL);
    public static var GRAVEACCENT:FlxInputSource = keyboard(FlxKey.GRAVEACCENT);

    public static var MOUSE_LEFT:FlxInputSource = mouse(ABIMouseButton.Left);
    public static var MOUSE_RIGHT:FlxInputSource = mouse(ABIMouseButton.Right);
    public static var MOUSE_MIDDLE:FlxInputSource = mouse(ABIMouseButton.Middle);
    public static var MOUSE_X1:FlxInputSource = mouse(ABIMouseButton.X1);
    public static var MOUSE_X2:FlxInputSource = mouse(ABIMouseButton.X2);
    public static var MOUSE_WHEEL_UP:FlxInputSource = wheelUp();
    public static var MOUSE_WHEEL_DOWN:FlxInputSource = wheelDown();

    public static var GAMEPAD_A:FlxInputSource = gamepad(FlxGamepadInputID.A);
    public static var GAMEPAD_B:FlxInputSource = gamepad(FlxGamepadInputID.B);
    public static var GAMEPAD_X:FlxInputSource = gamepad(FlxGamepadInputID.X);
    public static var GAMEPAD_Y:FlxInputSource = gamepad(FlxGamepadInputID.Y);
    public static var GAMEPAD_BACK:FlxInputSource = gamepad(FlxGamepadInputID.BACK);
    public static var GAMEPAD_START:FlxInputSource = gamepad(FlxGamepadInputID.START);
    public static var GAMEPAD_GUIDE:FlxInputSource = gamepad(FlxGamepadInputID.GUIDE);
    public static var GAMEPAD_LEFT_STICK:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_STICK);
    public static var GAMEPAD_RIGHT_STICK:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_STICK);
    public static var GAMEPAD_LEFT_SHOULDER:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_SHOULDER);
    public static var GAMEPAD_RIGHT_SHOULDER:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_SHOULDER);
    public static var GAMEPAD_LEFT_TRIGGER:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_TRIGGER);
    public static var GAMEPAD_RIGHT_TRIGGER:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_TRIGGER);
    public static var GAMEPAD_DPAD_UP:FlxInputSource = gamepad(FlxGamepadInputID.DPAD_UP);
    public static var GAMEPAD_DPAD_DOWN:FlxInputSource = gamepad(FlxGamepadInputID.DPAD_DOWN);
    public static var GAMEPAD_DPAD_LEFT:FlxInputSource = gamepad(FlxGamepadInputID.DPAD_LEFT);
    public static var GAMEPAD_DPAD_RIGHT:FlxInputSource = gamepad(FlxGamepadInputID.DPAD_RIGHT);
    public static var GAMEPAD_LEFT_STICK_UP:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_STICK_DIGITAL_UP);
    public static var GAMEPAD_LEFT_STICK_DOWN:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_STICK_DIGITAL_DOWN);
    public static var GAMEPAD_LEFT_STICK_LEFT:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_STICK_DIGITAL_LEFT);
    public static var GAMEPAD_LEFT_STICK_RIGHT:FlxInputSource = gamepad(FlxGamepadInputID.LEFT_STICK_DIGITAL_RIGHT);
    public static var GAMEPAD_RIGHT_STICK_UP:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_STICK_DIGITAL_UP);
    public static var GAMEPAD_RIGHT_STICK_DOWN:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_STICK_DIGITAL_DOWN);
    public static var GAMEPAD_RIGHT_STICK_LEFT:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_STICK_DIGITAL_LEFT);
    public static var GAMEPAD_RIGHT_STICK_RIGHT:FlxInputSource = gamepad(FlxGamepadInputID.RIGHT_STICK_DIGITAL_RIGHT);
    public static var GAMEPAD_ANY:FlxInputSource = gamepad(FlxGamepadInputID.ANY);
}

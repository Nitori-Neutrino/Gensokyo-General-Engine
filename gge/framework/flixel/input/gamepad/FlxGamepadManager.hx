package gge.framework.flixel.input.gamepad;

/**
 * 手柄管理器（对应 HaxeFlixel 的 `FlxGamepadManager`）。
 *
 * 通过 XInput 管理最多 4 个控制器；未连接的槽位不包含在 `list` 中。
 */
class FlxGamepadManager {
    public var list(default, null):Array<FlxGamepad> = [];

    /** 当前已连接的手柄数量。 */
    public var numActiveGamepads(get, never):Int;

    /** 第一个已连接手柄；没有时返回 null。 */
    public var firstActive(get, never):FlxGamepad;

    /** 最后一个已连接手柄；没有时返回 null。 */
    public var lastActive(get, never):FlxGamepad;
    var slots:Array<FlxGamepad> = [];

    public function new() {}

    public function anyJustPressed(id:FlxGamepadInputID):Bool {
        for (gamepad in list) {
            if (gamepad.justPressed.check(id)) return true;
        }
        return false;
    }

    public function anyPressed(id:FlxGamepadInputID):Bool {
        for (gamepad in list) {
            if (gamepad.pressed.check(id)) return true;
        }
        return false;
    }

    public function anyJustReleased(id:FlxGamepadInputID):Bool {
        for (gamepad in list) {
            if (gamepad.released.check(id)) return true;
        }
        return false;
    }

    /** 任意手柄的任意按键当前是否按下。 */
    public function anyInput():Bool {
        for (gamepad in list) {
            if (gamepad.anyPressed()) return true;
        }
        return false;
    }

    public function getByID(id:Int):FlxGamepad {
        for (gamepad in list) {
            if (gamepad.id == id) return gamepad;
        }
        return null;
    }

    public function getActiveGamepads():Array<FlxGamepad> {
        return list;
    }

    public function addGamepad(gamepad:FlxGamepad):Void {
        if (gamepad == null || gamepad.id < 0 || gamepad.id >= 4) return;
        if (list.indexOf(gamepad) == -1) list.push(gamepad);
        gamepad.connected = true;
        if (slots.length <= gamepad.id) slots.resize(gamepad.id + 1);
        slots[gamepad.id] = gamepad;
    }

    public function removeGamepad(gamepad:FlxGamepad):Void {
        if (gamepad == null) return;
        list.remove(gamepad);
        if (gamepad.id >= 0 && gamepad.id < slots.length && slots[gamepad.id] == gamepad) slots[gamepad.id] = null;
        gamepad.connected = false;
    }

    /** 每帧刷新所有手柄状态。 */
    public function update():Void {
        for (id in 0...4) {
            var gamepad = id < slots.length ? slots[id] : null;
            if (gamepad == null) {
                gamepad = new FlxGamepad(id);
                if (slots.length <= id) slots.resize(id + 1);
                slots[id] = gamepad;
            }
            final wasConnected = gamepad.connected;
            gamepad.refresh();
            if (gamepad.connected && !wasConnected) list.push(gamepad);
            else if (!gamepad.connected && wasConnected) list.remove(gamepad);
        }
    }

    public function reset():Void {
        for (gamepad in list) gamepad.destroy();
        list.resize(0);
        for (gamepad in slots) if (gamepad != null && !gamepad.connected) gamepad.destroy();
        slots.resize(0);
    }

    public function destroy():Void {
        reset();
        list = null;
    }

    inline function get_numActiveGamepads():Int {
        return list.length;
    }

    inline function get_firstActive():FlxGamepad {
        return list.length > 0 ? list[0] : null;
    }

    inline function get_lastActive():FlxGamepad {
        return list.length > 0 ? list[list.length - 1] : null;
    }

    public function toString():String {
        return 'FlxGamepadManager(${list.length} gamepads)';
    }
}
package gge.framework.flixel.input.gamepad;

import gge.engine.win32.Input;
import gge.framework.flixel.util.FlxSignals.FlxSignal;

using cpp.NativeArray;

/**
 * 手柄管理器（对应 HaxeFlixel 的 `FlxGamepadManager`）。
 *
 * 通过 XInput 管理最多 4 个控制器；未连接的槽位不包含在 `list` 中。
 * 每帧只由管理器批量复制一次原生手柄快照，再分发给槽位对象，避免每个
 * `FlxGamepad` 各自轮询底层设备；支持热插拔事件、手动注册/移除和渲染帧锁存。
 */
class FlxGamepadManager {
    public var list(default, null):Array<FlxGamepad> = [];

    /** 当前已连接的手柄数量。 */
    public var numActiveGamepads(get, never):Int;

    /** 第一个已连接手柄；没有时返回 null。 */
    public var firstActive(get, never):FlxGamepad;

    /** 最后一个已连接手柄；没有时返回 null。 */
    public var lastActive(get, never):FlxGamepad;

    /** 热插拔信号：回调参数为 `FlxGamepad`。 */
    public var gamepadConnected(default, null):FlxSignal;
    public var gamepadDisconnected(default, null):FlxSignal;

    /** 常用别名（与 gamepadConnected / gamepadDisconnected 指向同一信号对象）。 */
    public var onGamepadConnected(default, null):FlxSignal;
    public var onGamepadDisconnected(default, null):FlxSignal;
    public var onConnect(default, null):FlxSignal;
    public var onDisconnect(default, null):FlxSignal;

    public var connectCount(default, null):Int = 0;
    public var disconnectCount(default, null):Int = 0;

    /** 槽位/连接列表结构修订号；用于输入管理器复用快照。 */
    public var revision(default, null):Int = 0;

    var slots:Array<FlxGamepad> = [];
    var manualSlots:Array<Bool> = [];
    var slotFrame:Array<Int> = [];

    var nativeConnected:Array<cpp.UInt8>;
    var nativeButtons:Array<cpp.UInt16>;
    var nativeTriggers:Array<cpp.Float32>;
    var nativeAxes:Array<cpp.Float32>;
    var nativeFrame:Int = -1;

    public function new() {
        gamepadConnected = new FlxSignal();
        gamepadDisconnected = new FlxSignal();
        onGamepadConnected = gamepadConnected;
        onGamepadDisconnected = gamepadDisconnected;
        onConnect = gamepadConnected;
        onDisconnect = gamepadDisconnected;

        nativeConnected = NativeArray.create(4);
        nativeButtons = NativeArray.create(4);
        nativeTriggers = NativeArray.create(8);
        nativeAxes = NativeArray.create(16);
        NativeArray.zero(nativeConnected);
        NativeArray.zero(nativeButtons);
        NativeArray.zero(nativeTriggers);
        NativeArray.zero(nativeAxes);
    }

    public function anyJustPressed(id:FlxGamepadInputID):Bool {
        if (list == null) return false;
        for (gamepad in list) {
            if (gamepad != null && !gamepad.destroyed && gamepad.justPressed != null
                && gamepad.justPressed.check(id)) return true;
        }
        return false;
    }

    public function anyPressed(id:FlxGamepadInputID):Bool {
        if (list == null) return false;
        for (gamepad in list) {
            if (gamepad != null && !gamepad.destroyed && gamepad.pressed != null
                && gamepad.pressed.check(id)) return true;
        }
        return false;
    }

    public function anyJustReleased(id:FlxGamepadInputID):Bool {
        if (list == null) return false;
        for (gamepad in list) {
            if (gamepad != null && !gamepad.destroyed && gamepad.released != null
                && gamepad.released.check(id)) return true;
        }
        return false;
    }

    /** 任意手柄的任意按键当前是否按下。 */
    public function anyInput():Bool {
        if (list == null) return false;
        for (gamepad in list) {
            if (gamepad != null && !gamepad.destroyed && gamepad.anyPressed()) return true;
        }
        return false;
    }

    /** 获取指定槽位当前已连接的手柄；未连接返回 null。 */
    public function getByID(id:Int):FlxGamepad {
        if (list == null) return null;
        for (gamepad in list) {
            if (gamepad != null && !gamepad.destroyed && gamepad.id == id) return gamepad;
        }
        return null;
    }

    /** `getByID()` 的别名。 */
    public function getGamepad(id:Int):FlxGamepad {
        return getByID(id);
    }

    /** 指定槽位是否存在已连接手柄。 */
    public function hasGamepad(id:Int):Bool {
        return getByID(id) != null;
    }

    /** 槽位对象（可能未连接）；用于诊断/生命周期。 */
    public function getSlotGamepad(id:Int):FlxGamepad {
        return slots != null && id >= 0 && id < slots.length ? slots[id] : null;
    }

    public function getActiveGamepads():Array<FlxGamepad> {
        return list;
    }

    /**
     * 手动注册一个手柄（虚拟手柄 / 测试 / 自定义后端）。
     *
     * 手动槽位不会在 `update()` 中被原生 XInput 状态覆盖，直到 `removeGamepad()`。
     * 替换同槽位旧手柄时会先将其置为断开并派发断开事件，再派发新连接事件。
     */
    public function addGamepad(gamepad:FlxGamepad):Void {
        if (list == null || slots == null || manualSlots == null) return;
        if (gamepad == null || gamepad.destroyed || gamepad.id < 0 || gamepad.id >= 4) return;

        final id = gamepad.id;
        if (slots.length <= id) slots.resize(id + 1);
        if (manualSlots.length <= id) manualSlots.resize(id + 1);
        if (slotFrame.length <= id) slotFrame.resize(id + 1);

        // 同一实例之前注册在其它槽位（外部修改过 id）时先从旧槽位移除。
        for (slot in 0...slots.length) {
            if (slot != id && slots[slot] == gamepad) {
                slots[slot] = null;
                if (slot < manualSlots.length) manualSlots[slot] = false;
                if (list.remove(gamepad)) {
                    disconnectCount++;
                    if (gamepadDisconnected != null) gamepadDisconnected.dispatch(gamepad);
                }
                break;
            }
        }

        final previous = slots[id];
        var removed:FlxGamepad = null;
        if (previous != null && previous != gamepad) {
            if (list.remove(previous)) removed = previous;
            if (!previous.destroyed) previous.applySnapshot(false, 0);
            else previous.connected = false;
        }

        slots[id] = gamepad;
        manualSlots[id] = true;
        slotFrame[id] = -1;

        final wasListed = list.indexOf(gamepad) >= 0;
        if (!wasListed) {
            // 重新注册时清掉旧会话的按键/轴残留，避免重连瞬间制造虚假边沿。
            gamepad.applySnapshot(false, 0);
            gamepad.applySnapshot(true, 0);
            gamepad.clearRenderEdges();
            list.push(gamepad);
        } else {
            gamepad.connected = true;
        }
        sortList();

        if (removed != null) {
            disconnectCount++;
            if (gamepadDisconnected != null) gamepadDisconnected.dispatch(removed);
        }
        if (!wasListed) {
            connectCount++;
            if (gamepadConnected != null) gamepadConnected.dispatch(gamepad);
        }
        revision++;
    }

    /** 移除一个手柄（热拔出或移除手动注册的手柄）。 */
    public function removeGamepad(gamepad:FlxGamepad):Void {
        if (list == null || slots == null || manualSlots == null || gamepad == null) return;

        final wasListed = list.remove(gamepad);
        // 按对象身份清理实际槽位（允许调用前修改过 gamepad.id）。
        for (slot in 0...slots.length) {
            if (slots[slot] == gamepad) {
                slots[slot] = null;
                if (slot < manualSlots.length) manualSlots[slot] = false;
                if (slot < slotFrame.length) slotFrame[slot] = -1;
            }
        }
        if (!gamepad.destroyed) {
            gamepad.applySnapshot(false, 0);
            gamepad.clearRenderEdges();
        } else {
            gamepad.connected = false;
        }

        if (wasListed) {
            disconnectCount++;
            if (gamepadDisconnected != null) gamepadDisconnected.dispatch(gamepad);
        }
        revision++;
    }

    /** 每个逻辑步刷新所有手柄状态，并派发连接 / 断开事件。 */
    public function update():Void {
        if (list == null) return;

        final frame = Input.getFrameCounter().toInt();
        if (frame != nativeFrame) {
            nativeFrame = frame;
            // 只在输入管理器/管理器层批量读取一次原生手柄，避免每个槽位各查一次。
            Input.copyGamepadStatesNormalized(
                NativeArray.address(nativeConnected, 0),
                NativeArray.address(nativeButtons, 0),
                NativeArray.address(nativeTriggers, 0),
                NativeArray.address(nativeAxes, 0)
            );
        }

        final connectedEvents:Array<FlxGamepad> = [];
        final disconnectedEvents:Array<FlxGamepad> = [];

        for (id in 0...4) {
            var gamepad = id < slots.length ? slots[id] : null;
            // 手动槽位上的对象若已被外部销毁，释放槽位让原生热插拔可以接管。
            if (gamepad != null && gamepad.destroyed && id < manualSlots.length && manualSlots[id]) {
                if (list.remove(gamepad)) {
                    disconnectCount++;
                    disconnectedEvents.push(gamepad);
                }
                slots[id] = null;
                manualSlots[id] = false;
                if (id < slotFrame.length) slotFrame[id] = -1;
                gamepad = null;
                revision++;
            }
            if (gamepad == null) {
                gamepad = new FlxGamepad(id);
                if (slots.length <= id) slots.resize(id + 1);
                if (manualSlots.length <= id) manualSlots.resize(id + 1);
                if (slotFrame.length <= id) slotFrame.resize(id + 1);
                slots[id] = gamepad;
                manualSlots[id] = false;
                slotFrame[id] = -1;
                revision++;
            }

            final manual = id < manualSlots.length && manualSlots[id];
            final wasConnected = gamepad.connected;
            final wasListed = list.indexOf(gamepad) >= 0;

            if (!manual && !gamepad.destroyed) {
                if (slotFrame[id] != frame) {
                    applyNativeSlot(gamepad, id);
                    slotFrame[id] = frame;
                } else {
                    // 同一帧后续逻辑步清空边沿并消耗连接脉冲，避免重复消费。
                    gamepad.clearConnectionFlags();
                    gamepad.clearStepEdges();
                }
            } else if (!manual && gamepad.destroyed) {
                slotFrame[id] = frame;
            }

            final nowConnected = gamepad.connected && !gamepad.destroyed;
            if (nowConnected) {
                if (!wasListed) list.push(gamepad);
                if (!wasConnected || !wasListed) {
                    connectCount++;
                    connectedEvents.push(gamepad);
                }
            } else {
                if (wasListed) list.remove(gamepad);
                if (wasConnected || wasListed) {
                    disconnectCount++;
                    disconnectedEvents.push(gamepad);
                }
            }
        }

        sortList();

        for (gamepad in disconnectedEvents) {
            if (gamepadDisconnected != null) gamepadDisconnected.dispatch(gamepad);
        }
        for (gamepad in connectedEvents) {
            if (gamepadConnected != null) gamepadConnected.dispatch(gamepad);
        }
    }

    function applyNativeSlot(gamepad:FlxGamepad, slot:Int):Void {
        if (nativeConnected[slot] == 0) {
            gamepad.applySnapshot(false, 0);
            return;
        }
        gamepad.applySnapshot(true, nativeButtons[slot],
            nativeTriggers[slot * 2], nativeTriggers[slot * 2 + 1],
            nativeAxes[slot * 4], nativeAxes[slot * 4 + 1],
            nativeAxes[slot * 4 + 2], nativeAxes[slot * 4 + 3]);
    }

    /** 引擎内部接口：渲染帧更新开始，把手柄边沿切换为逻辑步累积的锁存值。 */
    public function beginRenderUpdate():Void {
        if (slots == null) return;
        for (gamepad in slots) {
            if (gamepad != null && !gamepad.destroyed) gamepad.beginRenderUpdate();
        }
    }

    /** 引擎内部接口：渲染帧更新结束，恢复逻辑快照并清空已消费的边沿锁存。 */
    public function endRenderUpdate():Void {
        if (slots == null) return;
        for (gamepad in slots) {
            if (gamepad != null && !gamepad.destroyed) gamepad.endRenderUpdate();
        }
    }

    /** 引擎内部接口：丢弃尚未消费的手柄边沿锁存。 */
    public function clearRenderEdges():Void {
        if (slots == null) return;
        for (gamepad in slots) {
            if (gamepad != null && !gamepad.destroyed) gamepad.clearRenderEdges();
        }
    }

    public function reset():Void {
        if (slots == null || manualSlots == null) return;
        if (list != null) {
            for (gamepad in list) if (gamepad != null) gamepad.destroy();
        }
        for (gamepad in slots) {
            if (gamepad != null) gamepad.destroy();
        }
        if (list != null) list.resize(0);
        slots.resize(0);
        manualSlots.resize(0);
        slotFrame.resize(0);
        nativeFrame = -1;
        connectCount = 0;
        disconnectCount = 0;
        revision++;
    }

    public function destroy():Void {
        if (list == null) return;
        reset();
        list = null;
        slots = null;
        manualSlots = null;
        slotFrame = null;
    }

    function sortList():Void {
        if (list == null || list.length <= 1) return;
        list.sort((a, b) -> a.id < b.id ? -1 : (a.id > b.id ? 1 : 0));
    }

    inline function get_numActiveGamepads():Int {
        return list == null ? 0 : list.length;
    }

    inline function get_firstActive():FlxGamepad {
        return list != null && list.length > 0 ? list[0] : null;
    }

    inline function get_lastActive():FlxGamepad {
        return list != null && list.length > 0 ? list[list.length - 1] : null;
    }

    public function toString():String {
        return 'FlxGamepadManager(${list == null ? 0 : list.length} gamepads)';
    }
}
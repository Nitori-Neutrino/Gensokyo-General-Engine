package gge.framework.flixel.input;

import StringTools;
import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.engine.win32.Input;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.input.FlxInputEvent;
import gge.framework.flixel.input.FlxInputEvent.FlxInputEventListener;
import gge.framework.flixel.input.FlxInputAction.FlxInputActionMode;
import gge.framework.flixel.input.FlxInputSnapshot.FlxGamepadSnapshot;
import gge.framework.flixel.input.gamepad.FlxGamepad;
import gge.framework.flixel.input.gamepad.FlxGamepadButton;
import gge.framework.flixel.input.gamepad.FlxGamepadInputID;

using cpp.NativeArray;

/**
 * 全局输入插件 / Action Mapping 管理器（`FlxG.inputs`）。
 *
 * 统一输入管线：
 * ```
 * Win32 消息 / XInput
 *   -> 原生 Input 帧快照（每帧一次批量复制）
 *   -> FlxInputManager 设备分发 / 事件解析
 *   -> FlxKeys / FlxMouse / FlxGamepad 门面 + FlxInputSnapshot
 *   -> FlxInputAction
 * ```
 *
 * 职责：
 * - 统一采集键盘、鼠标、手柄的每帧快照（`FlxGame.update` 调用 `update()`）；
 * - 设备门面不再各自轮询 C ABI，只读取管理器分发的帧快照；
 * - 把逻辑步累积的边沿/相对位移/滚轮到渲染驱动状态（`beginRenderUpdate/endRenderUpdate`）；
 * - 维护 Action Mapping、多键组合与统一状态快照 `captureSnapshot()`；
 * - 在统一快照上生成输入事件并分发给监听器（`addListener` / `events`）。
 */
class FlxInputManager {
    /** 所有已注册动作（按名称）。 */
    public var actions(default, null):Map<String, FlxInputAction> = new Map();

    /** `update()` 调用次数（逻辑步计数），用于测试/诊断。 */
    public var updateCount(default, null):Int = 0;

    /** 当前/最近一次逻辑步生成的输入事件（每帧清空后重新填充）。 */
    public var events(default, null):Array<FlxInputEvent> = [];

    /** 监听器回调异常计数与最近错误（隔离异常，避免单个监听器破坏输入管线）。 */
    public var listenerErrorCount(default, null):Int = 0;
    public var lastListenerError(default, null):String = null;

    var listeners:Map<Int, Array<FlxInputEventListener>> = new Map();

    /** 当前原生输入帧号（由管理器统一更新，供快照定位）。 */
    public var inputFrame(default, null):Int = 0;

    /** 最近一次 `captureSnapshot()` 捕获的动作版本/设备修订等。 */
    var runtimeSnapshotBuffer:FlxInputSnapshot = new FlxInputSnapshot();
    var snapshotCounter:Int = 0;

    var cachedFrame:Int = -1;
    var cachedKeysRevision:Int = -1;
    var cachedMouseRevision:Int = -1;
    var cachedGamepadManagerRevision:Int = -1;
    var cachedGamepadStateRevision:Int = -1;
    var cachedActionRevision:Int = -1;
    var cachedActionMapRevision:Int = -1;

    var actionMapRevision:Int = 0;

    // 原生帧临时缓冲（复用，仅在 pumpNativeFrame 中写入）。
    var keyTempDown:Array<cpp.UInt8>;
    var keyTempPressed:Array<cpp.UInt8>;
    var keyTempReleased:Array<cpp.UInt8>;
    var mousePositionTemp:Array<cpp.Int32>;
    var mouseDeltaTemp:Array<cpp.Int32>;
    var mouseWheelTemp:Array<cpp.Float32>;
    var mouseDownTemp:Array<cpp.UInt8>;
    var mousePressedTemp:Array<cpp.UInt8>;
    var mouseReleasedTemp:Array<cpp.UInt8>;

    var pumpedNativeFrame:Int = -1;
    var pumpingNativeFrame:Bool = false;
    var nativeTextInput:String = '';

    // 事件边沿去重锁存（防止同一帧多次 update 或手动边沿未清除时重复派发）。
    var keyPressLatch:Array<Bool>;
    var keyReleaseLatch:Array<Bool>;
    var mousePressLatch:Array<Bool>;
    var mouseReleaseLatch:Array<Bool>;
    var gamepadPressLatch:Array<Array<Bool>>;
    var gamepadReleaseLatch:Array<Array<Bool>>;
    var gamepadConnectLatch:Array<Bool>;
    var gamepadDisconnectCaptured:Array<Bool>;
    var actionPressLatch:Map<String, Bool> = new Map();
    var actionReleaseLatch:Map<String, Bool> = new Map();
    var lastTextFrame:Int = -1;
    var lastMouseMoveRevision:Int = -1;
    var lastMouseWheelRevision:Int = -1;
    var eventActionNames:Array<String> = [];

    public function new() {
        keyTempDown = zeroU8(FlxInputSnapshot.KEY_COUNT);
        keyTempPressed = zeroU8(FlxInputSnapshot.KEY_COUNT);
        keyTempReleased = zeroU8(FlxInputSnapshot.KEY_COUNT);
        mousePositionTemp = NativeArray.create(2);
        mouseDeltaTemp = NativeArray.create(2);
        mouseWheelTemp = NativeArray.create(1);
        mouseDownTemp = zeroU8(FlxInputSnapshot.MOUSE_BUTTON_COUNT);
        mousePressedTemp = zeroU8(FlxInputSnapshot.MOUSE_BUTTON_COUNT);
        mouseReleasedTemp = zeroU8(FlxInputSnapshot.MOUSE_BUTTON_COUNT);
        NativeArray.zero(mousePositionTemp);
        NativeArray.zero(mouseDeltaTemp);
        NativeArray.zero(mouseWheelTemp);

        keyPressLatch = boolArray(FlxInputSnapshot.KEY_COUNT);
        keyReleaseLatch = boolArray(FlxInputSnapshot.KEY_COUNT);
        mousePressLatch = boolArray(FlxInputSnapshot.MOUSE_BUTTON_COUNT);
        mouseReleaseLatch = boolArray(FlxInputSnapshot.MOUSE_BUTTON_COUNT);
        gamepadConnectLatch = boolArray(4);
        gamepadDisconnectCaptured = boolArray(4);
        gamepadPressLatch = [];
        gamepadReleaseLatch = [];
        for (_ in 0...4) {
            gamepadPressLatch.push(boolArray(FlxGamepad.INPUT_ID_COUNT));
            gamepadReleaseLatch.push(boolArray(FlxGamepad.INPUT_ID_COUNT));
        }
    }

    static function zeroU8(count:Int):Array<cpp.UInt8> {
        final array = NativeArray.create(count);
        NativeArray.zero(array);
        return array;
    }

    static function boolArray(count:Int):Array<Bool> {
        return [for (_ in 0...count) false];
    }

    // ------------------------------------------------------------ 生命周期 / 快照同步

    /**
     * 每个逻辑步调用一次：由管理器统一采集原生帧并分发给所有设备门面，
     * 再刷新复用快照、生成事件。
     */
    public function update():Void {
        updateCount++;
        events.resize(0);
        final frame = Input.getFrameCounter().toInt();
        pumpNativeFrame(frame);
        if (FlxG.keys != null) FlxG.keys.beginUpdate();
        if (FlxG.mouse != null) FlxG.mouse.beginUpdate();
        if (FlxG.gamepads != null) FlxG.gamepads.update();
        final snapshot = runtimeSnapshot();
        dispatchSnapshotEvents(snapshot);
    }

    /** `update()` 的语义别名。 */
    public function updateSnapshot():Void {
        update();
    }

    /**
     * 管理器级原生帧采集（每原生帧只执行一次）。
     *
     * 键盘/鼠标门面通过 `updateSnapshot()` 间接调用这里；这样每个 Flx 对象
     * 查询输入时不会各自触达 C ABI，所有设备共享一次采集结果。
     */
    public function pumpNativeFrame(frame:Int):Bool {
        if (frame == pumpedNativeFrame) return true;
        if (pumpingNativeFrame) return false;

        pumpingNativeFrame = true;
        pumpedNativeFrame = frame;
        inputFrame = frame;
        try {
            if (FlxG.keys != null && !FlxG.keys.isInjectedFrame(frame)) {
                Input.copyKeyStates(
                    NativeArray.address(keyTempDown, 0),
                    NativeArray.address(keyTempPressed, 0),
                    NativeArray.address(keyTempReleased, 0)
                );
                FlxG.keys.applyNativeFrame(frame, keyTempDown, keyTempPressed, keyTempReleased);
            }
            if (FlxG.mouse != null && !FlxG.mouse.isInjectedFrame(frame)) {
                Input.copyMouseState(
                    NativeArray.address(mousePositionTemp, 0),
                    NativeArray.address(mouseDeltaTemp, 0),
                    NativeArray.address(mouseWheelTemp, 0),
                    NativeArray.address(mouseDownTemp, 0),
                    NativeArray.address(mousePressedTemp, 0),
                    NativeArray.address(mouseReleasedTemp, 0)
                );
                FlxG.mouse.applyNativeFrame(frame, mousePositionTemp, mouseDeltaTemp, mouseWheelTemp,
                    mouseDownTemp, mousePressedTemp, mouseReleasedTemp);
            }
            nativeTextInput = Input.textInput;
            syncMouseDpiScale();
        } catch (error:Dynamic) {
            pumpingNativeFrame = false;
            pumpedNativeFrame = frame - 1;
            throw error;
        }
        pumpingNativeFrame = false;
        return true;
    }

    function syncMouseDpiScale():Void {
        if (FlxG.mouse == null) return;
        final game = FlxG.game;
        if (game == null || game.window == null || !game.window.isValid) return;
        FlxG.mouse.setDpiScale(game.window.dpiScale);
    }

    /** 设置鼠标 DPI 缩放（窗口启动或 DPI 变化时由 FlxGame 同步）。 */
    public function setDpiScale(scale:Float):Void {
        if (FlxG.mouse != null) FlxG.mouse.setDpiScale(scale);
    }

    /** 返回当前运行时复用快照；状态未变化时零分配返回同一对象。 */
    public function runtimeSnapshot():FlxInputSnapshot {
        if (FlxG.keys != null) FlxG.keys.updateSnapshot();
        if (FlxG.mouse != null) FlxG.mouse.updateSnapshot();

        final keysRevision = FlxG.keys != null ? FlxG.keys.revision : 0;
        final mouseRevision = FlxG.mouse != null ? FlxG.mouse.revision : 0;
        final gamepadManagerRevision = FlxG.gamepads != null ? FlxG.gamepads.revision : 0;
        final gamepadStateRevision = FlxGamepad.stateRevision;
        final actionRevision = FlxInputAction.stateRevision;

        final dirty = inputFrame != cachedFrame
            || keysRevision != cachedKeysRevision
            || mouseRevision != cachedMouseRevision
            || gamepadManagerRevision != cachedGamepadManagerRevision
            || gamepadStateRevision != cachedGamepadStateRevision
            || actionRevision != cachedActionRevision
            || actionMapRevision != cachedActionMapRevision;

        if (dirty) {
            rebuildRuntimeSnapshot();
            cachedFrame = inputFrame;
            cachedKeysRevision = keysRevision;
            cachedMouseRevision = mouseRevision;
            cachedGamepadManagerRevision = gamepadManagerRevision;
            cachedGamepadStateRevision = gamepadStateRevision;
            cachedActionRevision = actionRevision;
            cachedActionMapRevision = actionMapRevision;
        }
        return runtimeSnapshotBuffer;
    }

    /** 当前运行时快照的只读别名（与新快照 API 兼容）。 */
    public var currentSnapshot(get, never):FlxInputSnapshot;

    inline function get_currentSnapshot():FlxInputSnapshot {
        return runtimeSnapshot();
    }

    function rebuildRuntimeSnapshot():Void {
        final snapshot = runtimeSnapshotBuffer;
        snapshot.reset();
        snapshot.frame = inputFrame;

        final keys = FlxG.keys;
        if (keys != null) keys.copyState(snapshot.keysDown, snapshot.keysJustPressed, snapshot.keysJustReleased);

        final mouse = FlxG.mouse;
        if (mouse != null) {
            snapshot.mouseX = mouse.screenX;
            snapshot.mouseY = mouse.screenY;
            snapshot.mouseDeltaX = mouse.deltaScreenX;
            snapshot.mouseDeltaY = mouse.deltaScreenY;
            snapshot.mouseWheel = mouse.wheel;
            snapshot.mouseWheelDelta = mouse.wheelDelta;
            snapshot.mouseDpiScale = mouse.dpiScale;
            for (index in 0...FlxInputSnapshot.MOUSE_BUTTON_COUNT) {
                final button:ABIMouseButton = cast index;
                snapshot.mouseDown[index] = mouse.isPressed(button);
                snapshot.mouseJustPressed[index] = mouse.isJustPressed(button);
                snapshot.mouseJustReleased[index] = mouse.isJustReleased(button);
            }
        }

        final gamepads = FlxG.gamepads;
        if (gamepads != null) {
            // 同时收集已断开但仍在槽位中的手柄：保留其 justReleased 边沿，
            // 使断连时 Action 与事件能正确结束按住状态。
            for (slot in 0...4) {
                final gamepad = gamepads.getSlotGamepad(slot);
                if (gamepad == null || gamepad.destroyed) continue;
                // 未连接槽位仅在携带断连释放边的这一帧进入快照；空闲时不暴露
                // 槽位对象，保持 `gamepads` 数组“仅连接手柄”的公开约定。
                if (gamepad.connected) {
                    gamepadDisconnectCaptured[slot] = false;
                } else {
                    final carriesRelease = gamepad.justDisconnected || gamepad.anyJustReleased();
                    if (!carriesRelease || gamepadDisconnectCaptured[slot]) continue;
                    gamepadDisconnectCaptured[slot] = true;
                }
                final state = snapshot.acquireGamepadSlot(slot);
                state.slot = slot;
                state.connected = gamepad.connected;
                state.leftTrigger = gamepad.getTriggerValue(true);
                state.rightTrigger = gamepad.getTriggerValue(false);
                state.leftX = gamepad.getXAxis(FlxGamepadInputID.LEFT_ANALOG_STICK);
                state.leftY = gamepad.getYAxis(FlxGamepadInputID.LEFT_ANALOG_STICK);
                state.rightX = gamepad.getXAxis(FlxGamepadInputID.RIGHT_ANALOG_STICK);
                state.rightY = gamepad.getYAxis(FlxGamepadInputID.RIGHT_ANALOG_STICK);
                for (idCode in 0...FlxGamepad.INPUT_ID_COUNT) {
                    final id:FlxGamepadInputID = cast idCode;
                    state.down[idCode] = gamepad.checkState(FlxGamepadButton.PRESSED, id);
                    state.justPressed[idCode] = gamepad.checkState(FlxGamepadButton.JUST_PRESSED, id);
                    state.justReleased[idCode] = gamepad.checkState(FlxGamepadButton.RELEASED, id);
                }
            }
        }
        for (name in actions.keys()) {
            final act = actions.get(name);
            if (act == null) continue;
            snapshot.actionsPressed.set(name, act.isPressedIn(snapshot));
            snapshot.actionsJustPressed.set(name, act.isJustPressedIn(snapshot));
            snapshot.actionsJustReleased.set(name, act.isJustReleasedIn(snapshot));
            snapshot.actionsReleased.set(name, act.isReleasedIn(snapshot));
            snapshot.actionValues.set(name, act.getValueIn(snapshot));
        }

        snapshot.textInput = nativeTextInput;
        snapshot.revision = ++snapshotCounter;
    }

    /** 渲染帧更新开始：把逻辑步累积的输入边沿 / 位移 / 滚轮呈现给渲染驱动状态。 */
    public function beginRenderUpdate():Void {
        if (FlxG.keys != null) FlxG.keys.beginRenderUpdate();
        if (FlxG.mouse != null) FlxG.mouse.beginRenderUpdate();
        if (FlxG.gamepads != null) FlxG.gamepads.beginRenderUpdate();
    }

    /** 渲染帧更新结束：恢复逻辑快照并清空已消费的锁存。 */
    public function endRenderUpdate():Void {
        if (FlxG.keys != null) FlxG.keys.endRenderUpdate();
        if (FlxG.mouse != null) FlxG.mouse.endRenderUpdate();
        if (FlxG.gamepads != null) FlxG.gamepads.endRenderUpdate();
    }

    /** 丢弃尚未消费的边沿 / 位移 / 滚轮锁存（失焦、状态切换、最小化时调用）。 */
    public function clearRenderEdges():Void {
        if (FlxG.keys != null) FlxG.keys.clearRenderEdges();
        if (FlxG.mouse != null) FlxG.mouse.clearRenderEdges();
        if (FlxG.gamepads != null) FlxG.gamepads.clearRenderEdges();
    }

    /** 清空键盘/鼠标/手柄的当前快照与锁存（不清理 Action 绑定）。 */
    public function resetInputs():Void {
        if (FlxG.keys != null) FlxG.keys.resetState();
        if (FlxG.mouse != null) FlxG.mouse.resetState();
        if (FlxG.gamepads != null) FlxG.gamepads.reset();
        pumpedNativeFrame = -1;
        nativeTextInput = '';
        runtimeSnapshotBuffer.reset();
        cachedFrame = -1;
        cachedKeysRevision = -1;
        cachedMouseRevision = -1;
        cachedGamepadManagerRevision = -1;
        cachedGamepadStateRevision = -1;
        cachedActionRevision = -1;
        cachedActionMapRevision = -1;
        events.resize(0);
        resetEventLatches();
    }

    /** 清空全部 Action 绑定并重置设备快照。 */
    public function reset():Void {
        clearBindings();
        resetInputs();
    }

    function resetEventLatches():Void {
        for (index in 0...keyPressLatch.length) {
            keyPressLatch[index] = false;
            keyReleaseLatch[index] = false;
        }
        for (index in 0...mousePressLatch.length) {
            mousePressLatch[index] = false;
            mouseReleaseLatch[index] = false;
        }
        for (slot in 0...gamepadConnectLatch.length) {
            gamepadConnectLatch[slot] = false;
            gamepadDisconnectCaptured[slot] = false;
            for (input in 0...gamepadPressLatch[slot].length) {
                gamepadPressLatch[slot][input] = false;
                gamepadReleaseLatch[slot][input] = false;
            }
        }
        actionPressLatch.clear();
        actionReleaseLatch.clear();
        lastTextFrame = -1;
        lastMouseMoveRevision = -1;
        lastMouseWheelRevision = -1;
    }

    // ------------------------------------------------------------ 统一事件监听/分发

    /** 注册指定类型的输入事件监听器；返回同一监听器便于链式保存。 */
    public function addListener(type:FlxInputEventType, listener:FlxInputEventListener):FlxInputEventListener {
        if (listener == null) return null;
        final key:Int = cast type;
        var list = listeners.get(key);
        if (list == null) {
            list = [];
            listeners.set(key, list);
        }
        if (list.indexOf(listener) < 0) list.push(listener);
        return listener;
    }

    public function removeListener(type:FlxInputEventType, listener:FlxInputEventListener):Bool {
        if (listener == null) return false;
        final list = listeners.get(cast type);
        if (list == null) return false;
        final removed = list.remove(listener);
        if (removed && list.length == 0) listeners.remove(cast type);
        return removed;
    }

    public function hasListener(type:FlxInputEventType, listener:FlxInputEventListener):Bool {
        if (listener == null) return false;
        final list = listeners.get(cast type);
        return list != null && list.indexOf(listener) >= 0;
    }

    /** 清除某一类型监听器；不传类型时清除全部。 */
    public function clearListeners(?type:FlxInputEventType):Void {
        if (type == null) {
            listeners.clear();
            return;
        }
        listeners.remove(cast type);
    }

    public inline function on(type:FlxInputEventType, listener:FlxInputEventListener):FlxInputEventListener {
        return addListener(type, listener);
    }

    public inline function off(type:FlxInputEventType, listener:FlxInputEventListener):Bool {
        return removeListener(type, listener);
    }

    /** 返回当前逻辑步事件副本；传类型时过滤。 */
    public function getEvents(?type:FlxInputEventType):Array<FlxInputEvent> {
        if (type == null) return events.copy();
        final result:Array<FlxInputEvent> = [];
        for (event in events) {
            if (event != null && event.type == type) result.push(event);
        }
        return result;
    }

    function emitEvent(event:FlxInputEvent):Void {
        events.push(event);
        final eventType:Int = cast event.type;
        invokeListeners(eventType, event);
        final anyType:Int = cast FlxInputEventType.ANY;
        if (eventType != anyType) invokeListeners(anyType, event);
    }

    function invokeListeners(key:Int, event:FlxInputEvent):Void {
        final list = listeners.get(key);
        if (list == null || list.length == 0) return;
        final snapshot = list.copy();
        for (listener in snapshot) {
            if (listener == null) continue;
            try {
                listener(event);
            } catch (error:Dynamic) {
                listenerErrorCount++;
                lastListenerError = Std.string(error);
            }
        }
    }

    function dispatchSnapshotEvents(snapshot:FlxInputSnapshot):Void {
        if (snapshot == null) return;
        final frame = snapshot.frame;

        // 键盘边沿事件。
        for (code in 0...FlxInputSnapshot.KEY_COUNT) {
            final pressedEdge = snapshot.keysJustPressed[code];
            if (pressedEdge && !keyPressLatch[code]) {
                final event = new FlxInputEvent(FlxInputEventType.KEY_PRESSED, frame);
                event.key = cast code;
                event.value = 1;
                emitEvent(event);
            }
            keyPressLatch[code] = pressedEdge;

            final releasedEdge = snapshot.keysJustReleased[code];
            if (releasedEdge && !keyReleaseLatch[code]) {
                final event = new FlxInputEvent(FlxInputEventType.KEY_RELEASED, frame);
                event.key = cast code;
                event.value = 0;
                emitEvent(event);
            }
            keyReleaseLatch[code] = releasedEdge;
        }

        // 鼠标按键边沿事件。
        for (index in 0...FlxInputSnapshot.MOUSE_BUTTON_COUNT) {
            final button:ABIMouseButton = cast index;
            final pressedEdge = snapshot.mouseJustPressed[index];
            if (pressedEdge && !mousePressLatch[index]) {
                final event = new FlxInputEvent(FlxInputEventType.MOUSE_BUTTON_PRESSED, frame);
                event.mouseButton = button;
                event.x = snapshot.mouseX;
                event.y = snapshot.mouseY;
                event.value = 1;
                emitEvent(event);
            }
            mousePressLatch[index] = pressedEdge;

            final releasedEdge = snapshot.mouseJustReleased[index];
            if (releasedEdge && !mouseReleaseLatch[index]) {
                final event = new FlxInputEvent(FlxInputEventType.MOUSE_BUTTON_RELEASED, frame);
                event.mouseButton = button;
                event.x = snapshot.mouseX;
                event.y = snapshot.mouseY;
                event.value = 0;
                emitEvent(event);
            }
            mouseReleaseLatch[index] = releasedEdge;
        }

        // 相对位移与滚轮按快照修订号去重，避免同帧多次分发重复事件。
        if ((snapshot.mouseDeltaX != 0 || snapshot.mouseDeltaY != 0)
            && snapshot.revision != lastMouseMoveRevision) {
            final event = new FlxInputEvent(FlxInputEventType.MOUSE_MOVED, frame);
            event.x = snapshot.mouseX;
            event.y = snapshot.mouseY;
            event.deltaX = snapshot.mouseDeltaX;
            event.deltaY = snapshot.mouseDeltaY;
            event.value = snapshot.mouseDeltaX != 0 ? snapshot.mouseDeltaX : snapshot.mouseDeltaY;
            emitEvent(event);
            lastMouseMoveRevision = snapshot.revision;
        }
        if (snapshot.mouseWheelDelta != 0 && snapshot.revision != lastMouseWheelRevision) {
            final event = new FlxInputEvent(FlxInputEventType.MOUSE_WHEEL, frame);
            event.x = snapshot.mouseX;
            event.y = snapshot.mouseY;
            event.wheelDelta = snapshot.mouseWheelDelta;
            event.value = snapshot.mouseWheelDelta;
            emitEvent(event);
            lastMouseWheelRevision = snapshot.revision;
        }

        // 文本输入事件。
        if (snapshot.textInput != null && snapshot.textInput.length > 0 && lastTextFrame != frame) {
            final event = new FlxInputEvent(FlxInputEventType.TEXT, frame);
            event.text = snapshot.textInput;
            emitEvent(event);
            lastTextFrame = frame;
        }

        // 手柄连接/断开与按键边沿事件。
        for (slot in 0...4) {
            final gamepadSnapshot = snapshot.getGamepadRaw(slot);
            final connected = gamepadSnapshot != null && gamepadSnapshot.connected;
            if (connected != gamepadConnectLatch[slot]) {
                final event = new FlxInputEvent(connected ? FlxInputEventType.GAMEPAD_CONNECTED : FlxInputEventType.GAMEPAD_DISCONNECTED, frame);
                event.gamepadSlot = slot;
                event.gamepad = FlxG.gamepads != null ? FlxG.gamepads.getSlotGamepad(slot) : null;
                event.value = connected ? 1 : 0;
                emitEvent(event);
                gamepadConnectLatch[slot] = connected;
            }
            if (gamepadSnapshot == null) {
                for (idCode in 0...FlxGamepad.INPUT_ID_COUNT) {
                    gamepadPressLatch[slot][idCode] = false;
                    gamepadReleaseLatch[slot][idCode] = false;
                }
                continue;
            }

            var gamepad:FlxGamepad = null;
            if (FlxG.gamepads != null) {
                gamepad = FlxG.gamepads.getByID(slot);
                if (gamepad == null) gamepad = FlxG.gamepads.getSlotGamepad(slot);
            }
            for (idCode in 2...FlxGamepad.INPUT_ID_COUNT) {
                final id:FlxGamepadInputID = cast idCode;
                // 断开槽位仍可能携带最后一次 justReleased 边沿；按下边沿只对已连接手柄成立。
                final pressedEdge = connected && gamepadSnapshot.justPressed[idCode];
                if (pressedEdge && !gamepadPressLatch[slot][idCode]) {
                    final event = new FlxInputEvent(FlxInputEventType.GAMEPAD_PRESSED, frame);
                    event.gamepad = gamepad;
                    event.gamepadSlot = slot;
                    event.gamepadInput = id;
                    event.value = triggerEventValue(gamepadSnapshot, id, 1);
                    emitEvent(event);
                }
                gamepadPressLatch[slot][idCode] = pressedEdge;

                final releasedEdge = gamepadSnapshot.justReleased[idCode];
                if (releasedEdge && !gamepadReleaseLatch[slot][idCode]) {
                    final event = new FlxInputEvent(FlxInputEventType.GAMEPAD_RELEASED, frame);
                    event.gamepad = gamepad;
                    event.gamepadSlot = slot;
                    event.gamepadInput = id;
                    event.value = triggerEventValue(gamepadSnapshot, id, 0);
                    emitEvent(event);
                }
                gamepadReleaseLatch[slot][idCode] = releasedEdge;
            }
        }

        // Action 边沿事件（先用动作名快照，允许监听器在回调中增删 Action）。
        eventActionNames.resize(0);
        for (name in actions.keys()) eventActionNames.push(name);
        for (name in eventActionNames) {
            final action = actions.get(name);
            if (action == null) continue;
            final pressedEdge = snapshot.actionsJustPressed.get(name) == true;
            if (pressedEdge && actionPressLatch.get(name) != true) {
                final event = new FlxInputEvent(FlxInputEventType.ACTION_PRESSED, frame);
                event.action = name;
                event.value = snapshot.getActionValue(name);
                emitEvent(event);
            }
            actionPressLatch.set(name, pressedEdge);

            final releasedEdge = snapshot.actionsJustReleased.get(name) == true;
            if (releasedEdge && actionReleaseLatch.get(name) != true) {
                final event = new FlxInputEvent(FlxInputEventType.ACTION_RELEASED, frame);
                event.action = name;
                event.value = 0;
                emitEvent(event);
            }
            actionReleaseLatch.set(name, releasedEdge);
        }
    }

    static function triggerEventValue(snapshot:FlxGamepadSnapshot, id:FlxGamepadInputID, fallback:Float):Float {
        return switch (id) {
            case FlxGamepadInputID.LEFT_TRIGGER, FlxGamepadInputID.LEFT_TRIGGER_BUTTON: snapshot.leftTrigger;
            case FlxGamepadInputID.RIGHT_TRIGGER, FlxGamepadInputID.RIGHT_TRIGGER_BUTTON: snapshot.rightTrigger;
            default: fallback;
        };
    }

    // ------------------------------------------------------------ Action Mapping

    /**
     * 绑定动作（替换该动作原有绑定）。
     *
     * ```haxe
     * FlxG.inputs.bind("jump", [FlxInputSource.SPACE, FlxInputSource.GAMEPAD_A]);
     * FlxG.inputs.bindCombo("dash", [FlxInputSource.CONTROL, FlxInputSource.D]);
     * ```
     *
     * @return 创建 / 更新后的动作；名为空、sources 为空或无有效来源时返回 null。
     */
    public function bind(name:String, sources:Array<FlxInputSource>,
            ?mode:FlxInputActionMode = FlxInputActionMode.ANY):FlxInputAction {
        final key = normalizeName(name);
        if (key == null || sources == null) return null;

        final incoming = new FlxInputAction(key, sources, mode);
        if (incoming.bindings.length == 0) {
            // 没有有效绑定时移除旧动作，避免留下永远为 false 的“幽灵动作”。
            if (actions.remove(key)) {
                actionMapRevision++;
                actionPressLatch.remove(key);
                actionReleaseLatch.remove(key);
            }
            return null;
        }

        final existing = actions.get(key);
        if (existing == null) {
            actions.set(key, incoming);
            actionMapRevision++;
            return incoming;
        }
        existing.mode = mode;
        existing.setBindings(sources);
        return existing;
    }

    /** 绑定单个来源。 */
    public function bindOne(name:String, source:FlxInputSource,
            ?mode:FlxInputActionMode = FlxInputActionMode.ANY):FlxInputAction {
        if (!source.valid) return null;
        final list:Array<FlxInputSource> = [source];
        return bind(name, list, mode);
    }

    /** 绑定多键组合（所有来源必须同时按住）。 */
    public function bindCombo(name:String, sources:Array<FlxInputSource>):FlxInputAction {
        return bind(name, sources, FlxInputActionMode.ALL);
    }

    /** 向已有或新动作追加一个来源。 */
    public function addBinding(name:String, source:FlxInputSource,
            ?mode:FlxInputActionMode = FlxInputActionMode.ANY):Bool {
        final key = normalizeName(name);
        if (key == null || !source.valid) return false;

        var action = actions.get(key);
        if (action == null) {
            action = new FlxInputAction(key, null, mode);
            actions.set(key, action);
            actionMapRevision++;
        }
        return action.addBinding(source);
    }

    /** 移除整个动作及其所有绑定。 */
    public function unbind(name:String):Bool {
        final key = normalizeName(name);
        if (key == null) return false;
        final removed = actions.remove(key);
        if (removed) {
            actionMapRevision++;
            actionPressLatch.remove(key);
            actionReleaseLatch.remove(key);
        }
        return removed;
    }

    /** 仅移除动作的某一个绑定；动作没有剩余绑定时一并移除。 */
    public function unbindSource(name:String, source:FlxInputSource):Bool {
        final key = normalizeName(name);
        if (key == null) return false;
        final action = actions.get(key);
        if (action == null) return false;

        final removed = action.removeBinding(source);
        if (removed && action.bindings.length == 0) {
            actions.remove(key);
            actionMapRevision++;
            actionPressLatch.remove(key);
            actionReleaseLatch.remove(key);
        }
        return removed;
    }

    /** 清除全部 Action 绑定。 */
    public function clearBindings():Void {
        if (actions == null) return;
        var hadBindings = false;
        for (_ in actions.keys()) {
            hadBindings = true;
            break;
        }
        actions.clear();
        actionPressLatch.clear();
        actionReleaseLatch.clear();
        if (hadBindings) actionMapRevision++;
    }

    /** `clearBindings()` 的别名。 */
    public function resetBindings():Void {
        clearBindings();
    }

    public function hasAction(name:String):Bool {
        final key = normalizeName(name);
        return key != null && actions.exists(key);
    }

    /** `hasAction()` 的别名。 */
    public function has(name:String):Bool return hasAction(name);
    public function isBound(name:String):Bool return hasAction(name);

    /** `bind()` 的语义别名。 */
    public function bindAction(name:String, sources:Array<FlxInputSource>,
            ?mode:FlxInputActionMode = FlxInputActionMode.ANY):FlxInputAction {
        return bind(name, sources, mode);
    }

    /** `unbind()` 的语义别名。 */
    public function unbindAction(name:String):Bool return unbind(name);

    public function getAction(name:String):FlxInputAction {
        final key = normalizeName(name);
        return key == null ? null : actions.get(key);
    }

    /** `getAction()` 的别名。 */
    public function action(name:String):FlxInputAction {
        return getAction(name);
    }

    public function getBindings(name:String):Array<FlxInputSource> {
        final result:Array<FlxInputSource> = [];
        final act = getAction(name);
        if (act != null) {
            for (binding in act.bindings) result.push(binding);
        }
        return result;
    }

    /** 返回排序后的动作名列表。 */
    public function actionNames():Array<String> {
        final names:Array<String> = [];
        for (name in actions.keys()) names.push(name);
        names.sort((a, b) -> a < b ? -1 : (a > b ? 1 : 0));
        return names;
    }

    /** `actionNames()` 的别名。 */
    public function getActionNames():Array<String> {
        return actionNames();
    }

    // ------------------------------------------------------------ 动作查询

    public function isPressed(name:String):Bool {
        final act = getAction(name);
        return act != null && act.pressed;
    }

    public function isJustPressed(name:String):Bool {
        final act = getAction(name);
        return act != null && act.justPressed;
    }

    public function isJustReleased(name:String):Bool {
        final act = getAction(name);
        return act != null && act.justReleased;
    }

    public function isReleased(name:String):Bool {
        final act = getAction(name);
        return act != null && act.released;
    }

    public function getValue(name:String):Float {
        final act = getAction(name);
        return act != null ? act.value : 0;
    }

    // HaxeFlixel 风格的短方法名别名。
    public function pressed(name:String):Bool return isPressed(name);
    public function justPressed(name:String):Bool return isJustPressed(name);
    public function justReleased(name:String):Bool return isJustReleased(name);
    public function released(name:String):Bool return isReleased(name);

    /** 当前处于按住状态的全部动作名（按名称排序）。 */
    public function getPressedActions():Array<String> {
        final result:Array<String> = [];
        for (name in actionNames()) {
            if (isPressed(name)) result.push(name);
        }
        return result;
    }

    /** 本帧刚按下的全部动作名（按名称排序）。 */
    public function getJustPressedActions():Array<String> {
        final result:Array<String> = [];
        for (name in actionNames()) {
            if (isJustPressed(name)) result.push(name);
        }
        return result;
    }

    // ------------------------------------------------------------ 统一快照

    /** `captureSnapshot()` 的简写别名。 */
    public function snapshot():FlxInputSnapshot {
        return captureSnapshot();
    }

    /**
     * 捕获当前键盘 / 鼠标 / 手柄 / Action 的独立快照。
     *
     * 不传 `reuse` 时返回新对象（默认语义：捕获后不随设备变化）；传入已有快照时
     * 会原地重置并复用其数组/手柄槽位，避免高频录制/回放产生分配。
     */
    public function captureSnapshot(?reuse:FlxInputSnapshot = null):FlxInputSnapshot {
        final current = runtimeSnapshot();
        if (reuse == null) return current.clone();
        reuse.copyFrom(current);
        return reuse;
    }

    /** `captureSnapshot(reuse)` 的语义别名。 */
    public function captureSnapshotInto(reuse:FlxInputSnapshot):FlxInputSnapshot {
        return captureSnapshot(reuse);
    }

    function normalizeName(name:String):String {
        if (name == null) return null;
        final trimmed = StringTools.trim(name);
        return trimmed.length == 0 ? null : trimmed;
    }

    public function toString():String {
        return 'FlxInputManager(actions=${actionNames().length}, updates=$updateCount)';
    }
}

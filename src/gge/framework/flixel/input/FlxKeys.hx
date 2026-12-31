package gge.framework.flixel.input;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.input.FlxInput.FlxInputState;
import gge.engine.win32.Input;
import gge.framework.flixel.input.FlxKeyState;

using cpp.NativeArray;

/**
 * Flixel 风格键盘门面（对应 HaxeFlixel 的 `FlxKeys`）。
 *
 * ```haxe
 * if (FlxG.keys.pressed.Left) player.velocity.x = -120;
 * if (FlxG.keys.justPressed.Space) jump();
 * if (FlxG.keys.justReleased.Escape) FlxG.closeSubState();
 * ```
 *
 * “justPressed / justReleased” 依赖 `Input.beginFrame()` 的每帧清理，
 * 使用 `Window.runFrame` / `FlxGame.run` 时会自动维护。
 */
class FlxKeys {
    static inline var KEY_COUNT:Int = 256;
    static inline var PRESSED_OFFSET:Int = KEY_COUNT;
    static inline var RELEASED_OFFSET:Int = KEY_COUNT * 2;

    var snapshot:Array<cpp.UInt8>;
    // 已复制快照的输入帧号：同一渲染帧内的多个逻辑步跳过重复的 768 字节复制。
    var snapshotFrame:Int = -1;
    // 同一输入帧可能包含多个逻辑步，边沿只应交给第一个逻辑步。
    var updateFrame:Int = -1;
    // 由测试/回放注入快照的帧；该帧不会被管理器原生快照覆盖。
    var injectedFrame:Int = -1;

    /** 状态修订号：快照/边沿变化时递增，供输入管理器复用运行时快照。 */
    public var revision(default, null):Int = 0;

    // 渲染帧驱动状态（tpsAffected=false）使用的边沿锁存：
    // 逻辑步之间新增的 justPressed/justReleased 累积到这里，由下一个渲染帧统一消费
    // （高 FPS 下不重复触发，低 FPS 下不丢失）。
    var renderPressed:Array<cpp.UInt8>;
    var renderReleased:Array<cpp.UInt8>;
    var renderSavedPressed:Array<cpp.UInt8>;
    var renderSavedReleased:Array<cpp.UInt8>;
    var renderEdgesActive:Bool = false;
    var renderInputSwapped:Bool = false;

    /** 当前按住。 */
    public var pressed(default, null):FlxKeyState;

    /** 本帧刚按下。 */
    public var justPressed(default, null):FlxKeyState;

    /** 本帧刚松开。 */
    public var justReleased(default, null):FlxKeyState;

    /**
     * 不被游戏消费、而是交给窗口处理的按键（对应 HaxeFlixel 同名属性）。
     *
     * G2E 的输入层不会因为这份列表改变行为，保留它只为兼容 Psych 的设置项。
     */
    public var preventDefaultKeys:Array<FlxKey> = [];

    /** 键码到 `FlxKey` 的映射；Psych 用 `@:privateAccess` 判断键码是否合法。 */
    public var _keyListMap:Map<Int, FlxKey>;

    public function new() {
        snapshot = NativeArray.create(KEY_COUNT * 3);
        NativeArray.zero(snapshot);
        renderPressed = NativeArray.create(KEY_COUNT);
        renderReleased = NativeArray.create(KEY_COUNT);
        renderSavedPressed = NativeArray.create(KEY_COUNT);
        renderSavedReleased = NativeArray.create(KEY_COUNT);
        NativeArray.zero(renderPressed);
        NativeArray.zero(renderReleased);
        NativeArray.zero(renderSavedPressed);
        NativeArray.zero(renderSavedReleased);
        pressed = new FlxKeyState(snapshot, 0, this);
        justPressed = new FlxKeyState(snapshot, PRESSED_OFFSET, this);
        justReleased = new FlxKeyState(snapshot, RELEASED_OFFSET, this);

        _keyListMap = new Map<Int, FlxKey>();
        for (code in 0...KEY_COUNT) {
            _keyListMap.set(code, cast code);
        }
    }

    /** 当前快照对应的输入帧号；尚未复制时为 -1。 */
    public var frame(get, never):Int;

    inline function get_frame():Int {
        return snapshotFrame;
    }

    public function updateSnapshot():Void {
        final frame = Input.getFrameCounter().toInt();
        if (frame == snapshotFrame) return;

        // FlxG.keys 统一由 FlxInputManager 采集一次原生帧并分发；管理器负责
        // 跳过同一帧的重复读取，避免属性查询各自轮询底层设备。
        if (this == FlxG.keys && FlxG.inputs != null && FlxG.inputs.pumpNativeFrame(frame)) {
            if (frame == snapshotFrame) return;
        }

        loadNativeSnapshot(frame);
    }

    function loadNativeSnapshot(frame:Int):Void {
        snapshotFrame = frame;
        injectedFrame = -1;
        Input.copyKeyStates(
            NativeArray.address(snapshot, 0),
            NativeArray.address(snapshot, PRESSED_OFFSET),
            NativeArray.address(snapshot, RELEASED_OFFSET)
        );
        revision++;
    }

    /** 管理器分发原生帧时调用；不直接触达底层 ABI。 */
    @:allow(gge.framework.flixel.input.FlxInputManager)
    function applyNativeFrame(frame:Int, down:Array<cpp.UInt8>, pressed:Array<cpp.UInt8>,
            released:Array<cpp.UInt8>):Void {
        snapshotFrame = frame;
        injectedFrame = -1;
        if (down == null || pressed == null || released == null) return;
        for (code in 0...KEY_COUNT) {
            snapshot.unsafeSet(code, down.unsafeGet(code));
            snapshot.unsafeSet(PRESSED_OFFSET + code, pressed.unsafeGet(code));
            snapshot.unsafeSet(RELEASED_OFFSET + code, released.unsafeGet(code));
        }
        revision++;
    }

    @:allow(gge.framework.flixel.input.FlxInputManager)
    inline function isInjectedFrame(frame:Int):Bool {
        return injectedFrame == frame;
    }

    /** `updateSnapshot()` 的语义别名。 */
    public function refreshSnapshot():Void {
        updateSnapshot();
    }

    /** 一次性复制当前键盘三种状态到布尔数组（长度均为 256），用于统一快照/回放。 */
    public function copyState(down:Array<Bool>, justPressedStates:Array<Bool>, justReleasedStates:Array<Bool>):Void {
        updateSnapshot();
        for (code in 0...KEY_COUNT) {
            if (down != null && code < down.length) down[code] = snapshot.unsafeGet(code) != 0;
            if (justPressedStates != null && code < justPressedStates.length)
                justPressedStates[code] = snapshot.unsafeGet(PRESSED_OFFSET + code) != 0;
            if (justReleasedStates != null && code < justReleasedStates.length)
                justReleasedStates[code] = snapshot.unsafeGet(RELEASED_OFFSET + code) != 0;
        }
    }

    /**
     * 直接注入一份键盘快照（用于回放、测试或自定义输入后端）。
     *
     * 传入列表之外的键会被清空；当前输入帧号保持不变，确保后续 property 查询
     * 在本输入帧内不会立刻被原生状态覆盖。
     */
    public function applySnapshot(down:Array<FlxKey>, ?justPressedKeys:Array<FlxKey>,
            ?justReleasedKeys:Array<FlxKey>):Void {
        final currentFrame = Input.getFrameCounter().toInt();
        snapshotFrame = currentFrame;
        injectedFrame = currentFrame;
        revision++;
        // 视为新的输入帧：下一次 beginUpdate 会保留这份快照的边沿。
        updateFrame = -1;

        for (code in 0...KEY_COUNT) {
            snapshot.unsafeSet(code, 0);
            snapshot.unsafeSet(PRESSED_OFFSET + code, 0);
            snapshot.unsafeSet(RELEASED_OFFSET + code, 0);
        }
        if (down != null) {
            for (key in down) {
                final index = (key : Int);
                if (index >= 0 && index < KEY_COUNT) snapshot.unsafeSet(index, 1);
            }
        }
        if (justPressedKeys != null) {
            for (key in justPressedKeys) {
                final index = (key : Int);
                if (index >= 0 && index < KEY_COUNT) snapshot.unsafeSet(PRESSED_OFFSET + index, 1);
            }
        }
        if (justReleasedKeys != null) {
            for (key in justReleasedKeys) {
                final index = (key : Int);
                if (index >= 0 && index < KEY_COUNT) snapshot.unsafeSet(RELEASED_OFFSET + index, 1);
            }
        }

        // 重建渲染帧边沿锁存，避免注入快照与之前的残留状态混合。
        renderEdgesActive = false;
        nativeZero(renderPressed);
        nativeZero(renderReleased);
        for (code in 0...KEY_COUNT) {
            if (snapshot.unsafeGet(PRESSED_OFFSET + code) != 0) {
                renderPressed.unsafeSet(code, 1);
                renderEdgesActive = true;
            }
            if (snapshot.unsafeGet(RELEASED_OFFSET + code) != 0) {
                renderReleased.unsafeSet(code, 1);
                renderEdgesActive = true;
            }
        }
    }

    /** 清空全部键盘快照与边沿锁存（状态切换 / 重置输入时使用）。 */
    public function resetState():Void {
        snapshotFrame = -1;
        updateFrame = -1;
        injectedFrame = -1;
        renderInputSwapped = false;
        renderEdgesActive = false;
        nativeZero(snapshot);
        nativeZero(renderPressed);
        nativeZero(renderReleased);
        nativeZero(renderSavedPressed);
        nativeZero(renderSavedReleased);
        revision++;
    }

    static inline function nativeZero(array:Array<cpp.UInt8>):Void {
        for (index in 0...array.length) array.unsafeSet(index, 0);
    }

    /** 每个逻辑步调用一次；同一输入帧的后续逻辑步不重复派发边沿。 */
    public function beginUpdate():Void {
        final frame = Input.getFrameCounter().toInt();
        updateSnapshot();

        final isNewFrame = frame != updateFrame;
        if (!isNewFrame) {
            var changed = false;
            for (code in 0...KEY_COUNT) {
                if (snapshot.unsafeGet(PRESSED_OFFSET + code) != 0
                    || snapshot.unsafeGet(RELEASED_OFFSET + code) != 0) changed = true;
                snapshot.unsafeSet(PRESSED_OFFSET + code, 0);
                snapshot.unsafeSet(RELEASED_OFFSET + code, 0);
            }
            if (changed) revision++;
        }
        updateFrame = frame;

        // 把新输入帧的边沿锁存给渲染帧驱动状态；固定逻辑步状态仍直接读当前 snapshot。
        if (isNewFrame) {
            for (code in 0...KEY_COUNT) {
                if (snapshot.unsafeGet(PRESSED_OFFSET + code) != 0) {
                    renderPressed.unsafeSet(code, 1);
                    renderEdgesActive = true;
                }
                if (snapshot.unsafeGet(RELEASED_OFFSET + code) != 0) {
                    renderReleased.unsafeSet(code, 1);
                    renderEdgesActive = true;
                }
            }
        }
    }

    /** 引擎内部接口：渲染帧更新开始，把锁存的边沿临时呈现给当前帧的状态更新。 */
    public function beginRenderUpdate():Void {
        if (renderInputSwapped) return;

        for (code in 0...KEY_COUNT) {
            renderSavedPressed.unsafeSet(code, snapshot.unsafeGet(PRESSED_OFFSET + code));
            renderSavedReleased.unsafeSet(code, snapshot.unsafeGet(RELEASED_OFFSET + code));
            snapshot.unsafeSet(PRESSED_OFFSET + code, renderPressed.unsafeGet(code));
            snapshot.unsafeSet(RELEASED_OFFSET + code, renderReleased.unsafeGet(code));
        }
        renderInputSwapped = true;
        revision++;
    }

    /** 引擎内部接口：渲染帧更新结束，恢复逻辑步快照并清空已消费的边沿锁存。 */
    public function endRenderUpdate():Void {
        if (!renderInputSwapped) return;

        for (code in 0...KEY_COUNT) {
            snapshot.unsafeSet(PRESSED_OFFSET + code, renderSavedPressed.unsafeGet(code));
            snapshot.unsafeSet(RELEASED_OFFSET + code, renderSavedReleased.unsafeGet(code));
        }
        renderInputSwapped = false;
        revision++;
        clearRenderEdges();
    }

    /** 引擎内部接口：丢弃尚未消费的边沿锁存。 */
    public function clearRenderEdges():Void {
        if (!renderEdgesActive) return;

        renderEdgesActive = false;
        for (code in 0...KEY_COUNT) {
            renderPressed.unsafeSet(code, 0);
            renderReleased.unsafeSet(code, 0);
        }
    }

    /** 任意键按住；不传参数表示“随便哪个键”。 */
    public function anyPressed(?keys:Array<FlxKey>):Bool {
        return keys == null ? pressed.ANY : pressed.any(keys);
    }

    /** 任意键本帧刚按下；不传参数表示“随便哪个键”。 */
    public function anyJustPressed(?keys:Array<FlxKey>):Bool {
        return keys == null ? justPressed.ANY : justPressed.any(keys);
    }

    /** 任意键本帧刚松开；不传参数表示“随便哪个键”。 */
    public function anyJustReleased(?keys:Array<FlxKey>):Bool {
        return keys == null ? justReleased.ANY : justReleased.any(keys);
    }

    /** 所有指定键都按住（多键组合）。 */
    public function allPressed(keys:Array<FlxKey>):Bool {
        return pressed.all(keys);
    }

    /** 所有指定键都在本帧刚按下。 */
    public function allJustPressed(keys:Array<FlxKey>):Bool {
        return justPressed.all(keys);
    }

    /** 所有指定键都在本帧刚松开。 */
    public function allJustReleased(keys:Array<FlxKey>):Bool {
        return justReleased.all(keys);
    }

    /** 指定键是否都不处于按住状态。 */
    public function nonePressed(keys:Array<FlxKey>):Bool {
        return keys != null && !pressed.any(keys);
    }

    /** 当前是否按住任意键（兼容 `FlxKeys.anyPressed()`）。 */
    public function getKeyState(key:FlxKey, status:FlxInputState):Bool {
        return checkStatus(key, status);
    }

    /** 指定键是否处于给定状态（`PRESSED` / `JUST_PRESSED` / `JUST_RELEASED` / `RELEASED`）。 */
    public function checkStatus(key:FlxKey, status:FlxInputState):Bool {
        return switch (status) {
            case FlxInputState.PRESSED: pressed.check(key);
            case FlxInputState.JUST_PRESSED: justPressed.check(key);
            case FlxInputState.JUST_RELEASED: justReleased.check(key);
            case FlxInputState.RELEASED: !pressed.check(key);
        };
    }

    /** 本帧第一个刚按下的键；没有时返回 `FlxKey.NONE`。 */
    public function firstJustPressed():FlxKey {
        return firstInState(PRESSED_OFFSET);
    }

    /** 本帧第一个刚松开的键；没有时返回 `FlxKey.NONE`。 */
    public function firstJustReleased():FlxKey {
        return firstInState(RELEASED_OFFSET);
    }

    /** 列出本帧所有刚按下的键；`out` 可复用以免分配。 */
    public function getJustPressedKeys(?out:Array<FlxKey>):Array<FlxKey> {
        return collectKeysInState(PRESSED_OFFSET, out);
    }

    /** 列出本帧所有刚松开的键；`out` 可复用以免分配。 */
    public function getJustReleasedKeys(?out:Array<FlxKey>):Array<FlxKey> {
        return collectKeysInState(RELEASED_OFFSET, out);
    }

    /** 列出当前按住的键；`out` 可复用以免分配。 */
    public function getPressedKeys(?out:Array<FlxKey>):Array<FlxKey> {
        return collectKeysInState(0, out);
    }

    function collectKeysInState(offset:Int, out:Array<FlxKey>):Array<FlxKey> {
        updateSnapshot();
        final result = out == null ? [] : out;
        result.resize(0);
        for (code in 0...KEY_COUNT) {
            if (snapshot.unsafeGet(offset + code) != 0) result.push(cast code);
        }
        return result;
    }

    function firstInState(offset:Int):FlxKey {
        updateSnapshot();

        for (code in 0...KEY_COUNT) {
            if (snapshot.unsafeGet(offset + code) != 0) return cast code;
        }
        return FlxKey.NONE;
    }
}

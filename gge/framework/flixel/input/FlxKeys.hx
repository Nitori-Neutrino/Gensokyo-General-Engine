package gge.framework.flixel.input;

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
        pressed = new FlxKeyState(snapshot, 0);
        justPressed = new FlxKeyState(snapshot, PRESSED_OFFSET);
        justReleased = new FlxKeyState(snapshot, RELEASED_OFFSET);

        _keyListMap = new Map<Int, FlxKey>();
        for (code in 0...KEY_COUNT) {
            _keyListMap.set(code, cast code);
        }
    }

    public function updateSnapshot():Void {
        final frame = Input.getFrameCounter().toInt();
        if (frame == snapshotFrame) return;
        snapshotFrame = frame;

        Input.copyKeyStates(
            NativeArray.address(snapshot, 0),
            NativeArray.address(snapshot, PRESSED_OFFSET),
            NativeArray.address(snapshot, RELEASED_OFFSET)
        );
    }

    /** 每个逻辑步调用一次；同一输入帧的后续逻辑步不重复派发边沿。 */
    public function beginUpdate():Void {
        final frame = Input.getFrameCounter().toInt();
        updateSnapshot();

        if (frame == updateFrame) {
            for (code in 0...KEY_COUNT) {
                snapshot.unsafeSet(PRESSED_OFFSET + code, 0);
                snapshot.unsafeSet(RELEASED_OFFSET + code, 0);
            }
        }
        updateFrame = frame;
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

    /** 指定键是否处于给定状态（`PRESSED` / `JUST_PRESSED` / `JUST_RELEASED` / `RELEASED`）。 */
    public function checkStatus(key:FlxKey, status:FlxInputState):Bool {
        return switch (status) {
            case PRESSED: pressed.check(key);
            case JUST_PRESSED: justPressed.check(key);
            case JUST_RELEASED: justReleased.check(key);
            case RELEASED: !pressed.check(key);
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

    function firstInState(offset:Int):FlxKey {
        updateSnapshot();

        for (code in 0...KEY_COUNT) {
            if (snapshot.unsafeGet(offset + code) != 0) return cast code;
        }
        return FlxKey.NONE;
    }
}

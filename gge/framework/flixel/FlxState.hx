package gge.framework.flixel;

import gge.framework.flixel.group.FlxContainer;
import gge.framework.game.GameState;

/**
 * Flixel 风格游戏状态（对应 HaxeFlixel 的 `FlxState`）。
 *
 * 用法与 HaxeFlixel 一致：继承本类并覆写 `create()` / `update()` / `draw()`，
 * 用 `add()` 把精灵放进状态，用 `FlxG.switchState()` 切换状态。
 *
 * ```haxe
 * class PlayState extends FlxState {
 *     override public function create():Void {
 *         super.create();
 *         final player = new FlxSprite(100, 100);
 *         player.makeGraphic(32, 32, 0xFFFF0000);
 *         add(player);
 *     }
 *
 *     override public function update(elapsed:Float):Void {
 *         super.update(elapsed);
 *     }
 * }
 * ```
 *
 * 底层仍然使用原生 `G2E::GameState`：本类在构造时创建它，并把生命周期回调
 * 转发到可覆写的方法。原生状态被 `StateManager` 销毁时会回调 `handleNativeDestroy()`，
 * 由本类统一清理 Haxe 成员。
 */
class FlxState extends FlxContainer {
    /** 底层原生状态；交给 `StateManager` 之后所有权归管理器。销毁后为 null。 */
    public var nativeState(default, null):GameState;

    public function new() {
        super();

        final state = GameState.create();
        nativeState = state;
        state.onCreate = () -> create();
        state.onEnter = () -> onEnter();
        state.onExit = () -> onExit();
        state.onUpdate = (deltaTime) -> {
            FlxG.elapsed = deltaTime;
            update(deltaTime);
        };
        state.onDraw = (renderer) -> {
            FlxG.rendererHandle = renderer;
            draw();
            if (FlxG.shouldFlushSpriteBatch()) FlxG.flushSpriteBatch();
        };
        state.onDestroy = () -> handleNativeDestroy();
    }

    /** 一次性初始化（创建精灵、加载资源等）。 */
    public function create():Void {}

    /** 每次进入状态（含从子状态返回）时调用。 */
    public function onEnter():Void {}

    /** 每次离开状态时调用。 */
    public function onExit():Void {}

    override public function update(elapsed:Float):Void {
        super.update(elapsed);
    }

    override public function draw():Void {
        super.draw();
    }

    // ------------------------------------------------------------ 子状态行为

    /** 当前打开的子状态；没有时为 `null`。 */
    public var subState(default, null):FlxSubState;

    /** 打开子状态时触发的回调（HaxeFlixel 兼容）。 */
    public var openCallback:Void->Void;

    /** 关闭子状态时触发的回调（HaxeFlixel 兼容）；参数已经被忽略，统一按 0 参使用。 */
    public var closeCallback:Void->Void;

    /** 父状态销毁时是否连带销毁子状态。 */
    public var destroySubStates:Bool = true;

    /** 打开子状态时，父状态是否继续更新。 */
    public var updateWhileSubState(get, set):Bool;
    var _updateWhileSubState:Bool = false;

    inline function get_updateWhileSubState():Bool {
        return _updateWhileSubState;
    }

    function set_updateWhileSubState(value:Bool):Bool {
        _updateWhileSubState = value;
        if (subState != null) subState.persistentUpdate = value;
        return value;
    }

    /** 打开子状态时，父状态是否继续绘制。 */
    public var drawWhileSubState(get, set):Bool;
    var _drawWhileSubState:Bool = true;

    inline function get_drawWhileSubState():Bool {
        return _drawWhileSubState;
    }

    function set_drawWhileSubState(value:Bool):Bool {
        _drawWhileSubState = value;
        if (subState != null) subState.persistentDraw = value;
        return value;
    }

    /** 打开子状态；真正的挂载发生在下一次 `FlxGame.update()`。 */
    public function openSubState(SubState:FlxSubState):Void {
        if (SubState == null) return;

        final previous = subState;
        if (previous != null && previous != SubState) {
            previous.destroy();
        }

        subState = SubState;
        SubState.persistentUpdate = updateWhileSubState;
        SubState.persistentDraw = drawWhileSubState;
        FlxG.openSubState(SubState);
    }

    /** 关闭当前子状态；真正的卸载发生在下一次 `FlxGame.update()`。 */
    public function closeSubState():Void {
        subState = null;
        FlxG.closeSubState();
    }

    @:allow(gge.framework.flixel.FlxSubState)
    function notifySubStateClosed(sub:FlxSubState):Void {
        if (subState == sub) subState = null;
    }

    /** 丢弃对当前子状态的引用（不触发关闭回调）。 */
    public function resetSubState():Void {
        subState = null;
    }

    public var persistentUpdate(get, set):Bool;

    inline function get_persistentUpdate():Bool {
        return nativeState != null && nativeState.persistentUpdate;
    }

    inline function set_persistentUpdate(value:Bool):Bool {
        if (nativeState != null) nativeState.persistentUpdate = value;
        return value;
    }

    public var persistentDraw(get, set):Bool;

    inline function get_persistentDraw():Bool {
        return nativeState != null && nativeState.persistentDraw;
    }

    inline function set_persistentDraw(value:Bool):Bool {
        if (nativeState != null) nativeState.persistentDraw = value;
        return value;
    }

    // 原生状态即将销毁（由 StateManager.destroy / 切换状态触发）。
    function handleNativeDestroy():Void {
        nativeState = null;
        // 虚分派：子类的 destroy() 覆写会得到通知，记得调用 super.destroy()。
        destroy();
    }

    override public function destroy():Void {
        if (destroyed) return;

        final sub = subState;
        subState = null;
        if (sub != null && destroySubStates && !sub.destroyed) {
            sub.destroy();
        }

        final state = nativeState;
        nativeState = null;
        if (state != null) {
            final game = FlxG.game;
            if (game != null) game.manager.releaseClosedSubState(state);
            // 避免原生销毁回调再次进入本方法。
            state.onDestroy = null;
            state.destroy();
        }

        super.destroy();
    }
}

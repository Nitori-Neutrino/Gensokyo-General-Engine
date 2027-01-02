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

    /**
     * 本状态的 `update` 是否受全局 TPS（逻辑帧率）影响。
     *
     * - `true`（默认）：由逻辑步驱动，每个逻辑步调用一次 `update(elapsed)`，
     *   `elapsed = 1 / 当前 TPS`。修改 `FlxG.updateFramerate` 会改变 update 的
     *   调用频率与步长（按“每次 update 固定增量”编写的逻辑速度会随 TPS 变化）。
     * - `false`：忽略 TPS，改为每个渲染帧调用一次 `update(elapsed)`，
     *   `elapsed` 为距上一渲染帧的真实时间（秒）。适用于菜单 / 过场等视觉状态，
     *   此时 state 逻辑应按 `elapsed` 计算位移 / 动画速度。
     */
    public var tpsAffected:Bool = true;

    /**
     * 状态更新所用时间域的语义化视图（与 `tpsAffected` 双向对应）：
     * - `Fixed`：等价 `tpsAffected = true`，由固定逻辑步（TPS）驱动；
     * - `Render` / `RealTime`：等价 `tpsAffected = false`，由渲染帧真实 elapsed 驱动，
     *   暂停期间仍继续更新（适用于菜单 / UI 等视觉状态）。
     */
    public var updateDomain(get, set):UpdateDomain;

    inline function get_updateDomain():UpdateDomain {
        return tpsAffected ? UpdateDomain.Fixed : UpdateDomain.Render;
    }

    function set_updateDomain(value:UpdateDomain):UpdateDomain {
        final normalized = UpdateDomain.normalize(value);
        tpsAffected = normalized == UpdateDomain.Fixed;
        return normalized;
    }

    // 是否已进入（create + onEnter 完成）；避免 renderFrame 在状态尚未应用时提前 update。
    var entered:Bool = false;

    public function new() {
        super();

        final state = GameState.create();
        nativeState = state;
        state.onCreate = () -> create();
        state.onEnter = () -> {
            entered = true;
            onEnter();
            // 子状态 / 状态真正打开后触发 openCallback（create / onEnter 已完成）。
            final callback = openCallback;
            if (callback != null) callback();
        };
        state.onExit = () -> {
            entered = false;
            onExit();
            // 状态真正退出时触发 closeCallback（close() 请求是延迟应用的）。
            final callback = closeCallback;
            if (callback != null) callback();
        };
        state.onUpdate = (deltaTime) -> {
            // tpsAffected=false 的状态由 FlxGame.renderFrame 用真实时间驱动。
            if (!tpsAffected) return;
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

    /** 由 `FlxGame.renderFrame` 在渲染帧驱动模式下调用。 */
    @:allow(gge.framework.flixel.FlxGame)
    function renderUpdate(elapsed:Float):Void {
        if (destroyed || !entered) return;
        final previousElapsed = FlxG.elapsed;
        FlxG.elapsed = elapsed;
        update(elapsed);
        FlxG.elapsed = previousElapsed;
    }

    /** 一次性初始化（创建精灵、加载资源等）。 */
    public function create():Void {}

    /** 每次进入状态（含从子状态返回）时调用。 */
    public function onEnter():Void {}

    /** 每次离开状态时调用。 */
    public function onExit():Void {}

    /** 窗口重新获得焦点时调用（`FlxGame` 在失焦恢复时触发）。 */
    public function onFocus():Void {}

    /** 窗口失去焦点时调用（`FlxGame` 在失焦时触发）。 */
    public function onFocusLost():Void {}

    override public function update(elapsed:Float):Void {
        super.update(elapsed);
    }

    override public function draw():Void {
        super.draw();
    }

    // ------------------------------------------------------------ 子状态行为

    /** 当前打开的子状态；没有时为 `null`。 */
    public var subState(default, null):FlxSubState;

    /** 已请求打开但尚未被原生 StateManager 应用的子状态。 */
    var pendingSubState:FlxSubState;

    /**
     * 子状态是否占用操作焦点：存在未销毁的子状态且尚未进入关闭阶段。
     *
     * 为 true 时父状态不应处理玩家操作；子状态开始关闭（`subState.closing == true`）
     * 或关闭后，焦点立即回到父状态。
     */
    public var subStateHasFocus(get, never):Bool;

    inline function get_subStateHasFocus():Bool {
        return subState != null && !subState.destroyed && !subState.closing;
    }

    /** 打开子状态时触发的回调（HaxeFlixel 兼容；在子状态 onEnter 之后触发）。 */
    public var openCallback:Void->Void;

    /** 关闭子状态时触发的回调（HaxeFlixel 兼容；在子状态真正 onExit 时触发）。 */
    public var closeCallback:Void->Void;

    /** 父状态销毁时是否连带销毁子状态。 */
    public var destroySubStates:Bool = true;

    /** 打开子状态时，父状态是否继续更新。 */
    public var updateWhileSubState(get, set):Bool;
    var _updateWhileSubState:Bool = false;
    var _updateWhileSubStateExplicit:Bool = false;

    inline function get_updateWhileSubState():Bool {
        return _updateWhileSubState;
    }

    function set_updateWhileSubState(value:Bool):Bool {
        _updateWhileSubState = value;
        _updateWhileSubStateExplicit = true;
        if (subState != null) subState.persistentUpdate = value;
        return value;
    }

    /** 打开子状态时，父状态是否继续绘制。 */
    public var drawWhileSubState(get, set):Bool;
    var _drawWhileSubState:Bool = true;
    var _drawWhileSubStateExplicit:Bool = false;

    inline function get_drawWhileSubState():Bool {
        return _drawWhileSubState;
    }

    function set_drawWhileSubState(value:Bool):Bool {
        _drawWhileSubState = value;
        _drawWhileSubStateExplicit = true;
        if (subState != null) subState.persistentDraw = value;
        return value;
    }

    /** 打开子状态；真正的挂载发生在下一次 `FlxGame.update()` / 状态处理阶段。 */
    public function openSubState(SubState:FlxSubState):Void {
        if (SubState == null || SubState.destroyed || SubState.nativeState == null) return;

        // 同一实例重复打开：若处于 closing 阶段则视为重新激活并取消待处理的关闭请求。
        if (subState == SubState) {
            if (SubState.closing) {
                SubState.closing = false;
                FlxG.cancelSubStateCloseRequest();
            }
            return;
        }

        // 一个子状态实例同一时间只能属于一个父状态：仍被其它父状态打开时拒绝。
        final previousParent = SubState._parentState;
        if (previousParent != null && previousParent != this) {
            if (previousParent.subState == SubState) return;
            SubState._parentState = null;
        }

        // 原生活跃 / 待应用实例不能重复打开（已关闭缓存的实例允许重新打开）。
        final game = FlxG.game;
        if (game != null && game.manager != null) {
            final native = SubState.nativeState;
            if (game.manager.isManaged(native) && !game.manager.isClosedSubState(native)) return;
        }

        // 替换旧子状态：解除旧父关联；已应用的原生子状态会由原生 StateManager 在
        // applyPendingChanges 中统一 onExit + destroy，尚未应用的 pending 由
        // FlxG.openSubState() 负责销毁。这里不能提前 destroy 仍被原生持有的状态。
        final old = subState;
        if (old != null && old != SubState) {
            old.closing = true;
            if (old._parentState == this) old._parentState = null;
            if (pendingSubState == old) pendingSubState = null;
        }

        subState = SubState;
        pendingSubState = SubState;
        // 重新打开（含复用已关闭的实例）时重新占用焦点。
        SubState.closing = false;
        SubState._parentState = this;
        // 仅当父状态显式设置过这两个便利属性时才覆盖子状态自身的 persistent 标志，
        // 否则保留调用方在子状态实例上预先设置的值。
        if (_updateWhileSubStateExplicit) SubState.persistentUpdate = _updateWhileSubState;
        if (_drawWhileSubStateExplicit) SubState.persistentDraw = _drawWhileSubState;
        FlxG.openSubState(SubState);
    }

    /** 关闭当前子状态；真正的卸载发生在下一次 `FlxGame.update()` / 状态处理阶段。 */
    public function closeSubState():Void {
        final sub = subState;
        if (sub == null) return;
        if (!sub.destroyed) sub.closing = true;
        FlxG.closeSubState();
    }

    /** 子状态被关闭 / 取消 / 替换后由 `FlxGame` 或 `FlxG` 调用，清理父状态引用。 */
    @:allow(gge.framework.flixel.FlxSubState)
    @:allow(gge.framework.flixel.FlxGame)
    @:allow(gge.framework.flixel.FlxG)
    function notifySubStateClosed(sub:FlxSubState):Void {
        if (sub == null) return;
        if (pendingSubState == sub) pendingSubState = null;
        if (subState == sub) subState = null;
        if (sub._parentState == this) sub._parentState = null;
        if (!sub.destroyed) sub.closing = true;
    }

    /** 子状态被直接销毁时清理父引用；若其仍被原生持有则请求关闭。 */
    @:allow(gge.framework.flixel.FlxSubState)
    function notifySubStateDetached(sub:FlxSubState):Void {
        if (sub == null) return;
        if (pendingSubState == sub) pendingSubState = null;
        if (subState == sub) {
            subState = null;
            final game = FlxG.game;
            if (game != null && game.manager != null && sub.nativeState != null
                && game.manager.isActive(sub.nativeState)) {
                FlxG.closeSubState();
            }
        }
    }

    /** 丢弃对当前子状态的引用（不触发关闭回调）。 */
    public function resetSubState():Void {
        final sub = subState;
        final pending = pendingSubState;
        if (sub != null) {
            if (sub._parentState == this) sub._parentState = null;
            FlxG.clearPendingSubState(sub);
        }
        if (pending != null) {
            if (pending._parentState == this) pending._parentState = null;
            FlxG.clearPendingSubState(pending);
        }
        subState = null;
        pendingSubState = null;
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
        final pending = pendingSubState;
        subState = null;
        pendingSubState = null;

        if (sub != null) {
            if (sub._parentState == this) sub._parentState = null;
            FlxG.clearPendingSubState(sub);
            if (destroySubStates && !sub.destroyed) sub.destroy();
        }
        if (pending != null && pending != sub && !pending.destroyed) {
            if (pending._parentState == this) pending._parentState = null;
            FlxG.clearPendingSubState(pending);
            pending.destroy();
        }

        final state = nativeState;
        nativeState = null;
        if (state != null) {
            final game = FlxG.game;
            var released = false;
            if (game != null && game.manager != null) released = game.manager.releaseClosedSubState(state);
            // 无论是否真正释放原生对象（活跃 / 待应用状态可能仍归 StateManager 持有），
            // 都先断开 Haxe 回调，避免销毁后的 FlxState 再被原生 update / draw / destroy 调用。
            state.onCreate = null;
            state.onEnter = null;
            state.onExit = null;
            state.onUpdate = null;
            state.onDraw = null;
            state.onDestroy = null;
            if (released || state.isOwned) state.destroy();
        }

        super.destroy();
    }
}

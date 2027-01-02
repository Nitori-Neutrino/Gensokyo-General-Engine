package gge.framework.flixel;

/**
 * Flixel 风格子状态（对应 HaxeFlixel 的 `FlxSubState`）。
 *
 * 子状态叠在父状态之上，通过 `FlxG.openSubState()` 打开、`close()` 关闭。
 * 父状态是否继续 update / draw 由 `persistentUpdate` / `persistentDraw` 控制。
 *
 * ```haxe
 * class PauseMenu extends FlxSubState {
 *     override public function create():Void {
 *         super.create();
 *         // ... 添加按钮 ...
 *     }
 *
 *     public function resume():Void {
 *         close();
 *     }
 * }
 * ```
 */
class FlxSubState extends FlxState {
    /**
     * 是否已进入关闭阶段（关闭动画开始 / 已请求关闭）。
     *
     * 为 true 时子状态不再占用操作焦点：子状态自身不处理操作，父状态恢复接收操作。
     * 重新打开该子状态（`FlxState.openSubState`）时复位为 false。
     */
    public var closing:Bool = false;

    /** 当前打开它的父状态；关闭 / 被替换 / 销毁后为 null（由 FlxState 维护）。 */
    @:allow(gge.framework.flixel.FlxState)
    @:allow(gge.framework.flixel.FlxGame)
    @:allow(gge.framework.flixel.FlxG)
    var _parentState:FlxState;

    public function new() {
        super();
    }

    /**
     * 请求关闭自身；真正的关闭（onExit / closeCallback / 原生卸载）发生在
     * 下一次 `FlxGame.update()` 或状态处理阶段。
     */
    public function close():Void {
        // 已销毁的旧子状态（例如已被新子状态替换）不能再影响当前状态。
        if (destroyed) return;
        closing = true;

        final parent = _parentState;
        if (parent != null) {
            // 只有当前仍是该父状态的子状态时才关闭，避免被替换的旧子状态误关新子状态。
            if (parent.subState == this) parent.closeSubState();
            return;
        }

        // 兼容直接通过 FlxG.openSubState() 打开、没有 FlxState 父引用的子状态。
        final active = FlxG.state;
        if (active == null || active.subState == null) FlxG.closeSubState();
    }

    override public function destroy():Void {
        if (destroyed) return;

        final parent = _parentState;
        _parentState = null;
        if (parent != null) parent.notifySubStateDetached(this);

        closeCallback = null;
        openCallback = null;
        super.destroy();
    }
}

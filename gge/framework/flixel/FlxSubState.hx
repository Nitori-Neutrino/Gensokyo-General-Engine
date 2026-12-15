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
    public function new() {
        super();
    }

    /** 请求关闭自身；真正的关闭发生在下一次 `FlxGame.update()`。 */
    public function close():Void {
        final parent = Std.downcast(FlxG.state, FlxState);
        if (parent != null) parent.notifySubStateClosed(this);

        FlxG.closeSubState();

        final callback = closeCallback;
        closeCallback = null;
        if (callback != null) callback();
    }
}

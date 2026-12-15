package gge.abi.game;

/**
 * `src/abi/game/ABIStateManager.h` 的 Haxe 绑定 —— `G2E::StateManager`。
 *
 * `switchTo` / `openSubState` 接收 GameState 句柄的**所有权**，并在下一次
 * `update()` 开头才真正执行切换，因此在 update / draw 回调里调用是安全的。
 */
@:include("abi/game/ABIStateManager.h")
extern class ABIStateManager {
    @:native("abiStateManagerCreate")
    static function create():cpp.UInt64;

    @:native("abiStateManagerDestroy")
    static function destroy(manager:cpp.UInt64):Void;

    @:native("abiStateManagerIsValid")
    static function isValid(manager:cpp.UInt64):Bool;

    /** 成功返回 0；成功后 state 句柄归管理器所有。 */
    @:native("abiStateManagerSwitchTo")
    static function switchTo(manager:cpp.UInt64, state:cpp.UInt64):Int;

    /** 成功返回 0；成功后 state 句柄归管理器所有。 */
    @:native("abiStateManagerOpenSubState")
    static function openSubState(manager:cpp.UInt64, state:cpp.UInt64):Int;

    @:native("abiStateManagerReleaseClosedSubState")
    static function releaseClosedSubState(manager:cpp.UInt64, state:cpp.UInt64):Bool;

    @:native("abiStateManagerCloseSubState")
    static function closeSubState(manager:cpp.UInt64):Void;

    @:native("abiStateManagerUpdate")
    static function update(manager:cpp.UInt64, deltaTime:cpp.Float32):Void;

    @:native("abiStateManagerDraw")
    static function draw(manager:cpp.UInt64, renderer:cpp.UInt64):Void;

    /** 借用句柄；无当前状态时返回 0。 */
    @:native("abiStateManagerGetCurrentState")
    static function getCurrentState(manager:cpp.UInt64):cpp.UInt64;

    /** 借用句柄；无子状态时返回 0。 */
    @:native("abiStateManagerGetSubState")
    static function getSubState(manager:cpp.UInt64):cpp.UInt64;
}

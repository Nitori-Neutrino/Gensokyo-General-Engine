package gge.abi.game;

/**
 * `src/abi/game/ABIGameState.h` 的 Haxe 绑定 —— `G2E::GameState`。
 *
 * 生命周期由 `ABIStateManager` 驱动：
 * `callCreate -> callOnEnter -> callUpdate / callDraw -> callOnExit -> callDestroy`。
 *
 * **所有权**：交给 `ABIStateManager.switchTo` / `openSubState` 之后，句柄归
 * 管理器所有，不可再调用 `destroy`。
 *
 * 成员管理：`addMember` 成功后所有权转移给状态，原句柄失效，
 * 需要通过 `getMember` 重新取得借用句柄（借用句柄禁止 destroy）。
 */
@:include("abi/game/ABIGameState.h")
extern class ABIGameState {
    @:native("abiGameStateCreate")
    static function create(onCreate:cpp.Callable<cpp.UInt64->Void>, onEnter:cpp.Callable<cpp.UInt64->Void>,
        onExit:cpp.Callable<cpp.UInt64->Void>, onUpdate:cpp.Callable<cpp.UInt64->Float->Void>,
        onDraw:cpp.Callable<cpp.UInt64->cpp.UInt64->Void>, onDestroy:cpp.Callable<cpp.UInt64->Void>,
        userData:cpp.UInt64):cpp.UInt64;

    @:native("abiGameStateDestroy")
    static function destroy(state:cpp.UInt64):Void;

    @:native("abiGameStateIsValid")
    static function isValid(state:cpp.UInt64):Bool;

    @:native("abiGameStateGetUserData")
    static function getUserData(state:cpp.UInt64):cpp.UInt64;

    // ------------------------------------------------------------ 生命周期

    @:native("abiGameStateCallCreate")
    static function callCreate(state:cpp.UInt64):Void;

    @:native("abiGameStateCallOnEnter")
    static function callOnEnter(state:cpp.UInt64):Void;

    @:native("abiGameStateCallOnExit")
    static function callOnExit(state:cpp.UInt64):Void;

    @:native("abiGameStateCallUpdate")
    static function callUpdate(state:cpp.UInt64, deltaTime:cpp.Float32):Void;

    @:native("abiGameStateCallDraw")
    static function callDraw(state:cpp.UInt64, renderer:cpp.UInt64):Void;

    @:native("abiGameStateCallDestroy")
    static function callDestroy(state:cpp.UInt64):Void;

    @:native("abiGameStateIsDestroyed")
    static function isDestroyed(state:cpp.UInt64):Bool;

    // ------------------------------------------------------------ 成员管理

    /** 成功返回 0（所有权转移）；失败返回非 0。 */
    @:native("abiGameStateAddMember")
    static function addMember(state:cpp.UInt64, object:cpp.UInt64):Int;

    /** 延迟删除：本次 update / draw 结束后才真正释放。 */
    @:native("abiGameStateRemoveMember")
    static function removeMember(state:cpp.UInt64, object:cpp.UInt64):Void;

    /**
     * 批量删除：一次 ABI 调用解析全部句柄，C++ 侧只压缩一次成员数组。
     * 无效 / 重复句柄会被忽略。
     */
    @:native("abiGameStateRemoveMembers")
    static function removeMembers(state:cpp.UInt64, objects:cpp.Pointer<cpp.UInt64>, count:cpp.UInt32):Void;

    /** 立即销毁并移除全部成员；不要在成员的 update / draw 回调中调用。 */
    @:native("abiGameStateClearMembers")
    static function clearMembers(state:cpp.UInt64):Void;

    @:native("abiGameStateGetMemberCount")
    static function getMemberCount(state:cpp.UInt64):Int;

    /** 借用句柄：成员归状态所有，绝不可 destroy。 */
    @:native("abiGameStateGetMember")
    static function getMember(state:cpp.UInt64, index:Int):cpp.UInt64;

    // ------------------------------------------------------------ 子状态行为

    @:native("abiGameStateGetPersistentUpdate")
    static function getPersistentUpdate(state:cpp.UInt64):Bool;

    @:native("abiGameStateSetPersistentUpdate")
    static function setPersistentUpdate(state:cpp.UInt64, value:Bool):Void;

    @:native("abiGameStateGetPersistentDraw")
    static function getPersistentDraw(state:cpp.UInt64):Bool;

    @:native("abiGameStateSetPersistentDraw")
    static function setPersistentDraw(state:cpp.UInt64, value:Bool):Void;
}

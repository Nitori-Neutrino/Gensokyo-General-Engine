package gge.abi.game;

/**
 * `src/abi/game/ABIStateManager.h` 的 Haxe 绑定 —— `G2E::StateManager`。
 *
 * `switchTo` / `openSubState` 接收 GameState 句柄的**所有权**：成功后句柄标记为
 * 借用（由管理器持有，不可再 destroy）；已管理或已借用的句柄会被拒绝。
 * `releaseClosedSubState` 把已关闭子状态的所有权归还调用方并解除借用标记。
 * 切换 / 打开延迟到下一次 `update()` / `flushPendingChanges()` 开头生效，因此在 update / draw 回调里调用安全。
 * `flushPendingChanges` 只应用待切换项，不调用任何状态 update（供应用暂停期间驱动界面）。
 */
@:include("abi/game/ABIStateManager.h")
extern class ABIStateManager {
    @:native("abiStateManagerCreate")
    static function create():cpp.UInt64;

    @:native("abiStateManagerDestroy")
    static function destroy(manager:cpp.UInt64):Void;

    @:native("abiStateManagerIsValid")
    static function isValid(manager:cpp.UInt64):Bool;

    /** 接管 state 所有权；成功返回 ABI_OK(0)，成功后句柄标记为 Borrowed；失败返回负错误码。 */
    @:native("abiStateManagerSwitchTo")
    static function switchTo(manager:cpp.UInt64, state:cpp.UInt64):Int;

    /**
     * 接管子状态所有权；成功返回 ABI_OK(0)。传入 ClosedSubStates 中的已关闭子状态时
     * 自动走 `reopenClosedSubState`（所有权保持不变）。
     */
    @:native("abiStateManagerOpenSubState")
    static function openSubState(manager:cpp.UInt64, state:cpp.UInt64):Int;

    /** 复用管理器持有的已关闭子状态（所有权不变）；成功返回 ABI_OK(0)。 */
    @:native("abiStateManagerReopenClosedSubState")
    static function reopenClosedSubState(manager:cpp.UInt64, state:cpp.UInt64):Int;

    /** 归还已关闭子状态所有权并解除借用保护；成功返回 ABI_OK(0)，失败返回负错误码。 */
    @:native("abiStateManagerReleaseClosedSubState")
    static function releaseClosedSubState(manager:cpp.UInt64, state:cpp.UInt64):Int;

    @:native("abiStateManagerIsManaged")
    static function isManaged(manager:cpp.UInt64, state:cpp.UInt64):Bool;

    @:native("abiStateManagerIsActive")
    static function isActive(manager:cpp.UInt64, state:cpp.UInt64):Bool;

    @:native("abiStateManagerIsClosedSubState")
    static function isClosedSubState(manager:cpp.UInt64, state:cpp.UInt64):Bool;

    @:native("abiStateManagerCloseSubState")
    static function closeSubState(manager:cpp.UInt64):Void;

    @:native("abiStateManagerUpdate")
    static function update(manager:cpp.UInt64, deltaTime:cpp.Float32):Void;

    /** 只应用待切换的主状态 / 子状态与关闭请求，不调用任何状态 update。 */
    @:native("abiStateManagerFlushPendingChanges")
    static function flushPendingChanges(manager:cpp.UInt64):Void;

    /** 暂停期间应用待切换项并只更新子状态，不推进主状态逻辑。 */
    @:native("abiStateManagerUpdatePausedUI")
    static function updatePausedUI(manager:cpp.UInt64, deltaTime:cpp.Float32):Void;

    @:native("abiStateManagerDraw")
    static function draw(manager:cpp.UInt64, renderer:cpp.UInt64):Void;

    /** 借用句柄；无当前状态时返回 0。 */
    @:native("abiStateManagerGetCurrentState")
    static function getCurrentState(manager:cpp.UInt64):cpp.UInt64;

    /** 借用句柄；无子状态时返回 0。 */
    @:native("abiStateManagerGetSubState")
    static function getSubState(manager:cpp.UInt64):cpp.UInt64;

    // ------------------------------------------------------------ 异步提交时机

    @:native("abiStateManagerHasPendingStateSwitch")
    static function hasPendingStateSwitch(manager:cpp.UInt64):Bool;

    @:native("abiStateManagerHasPendingSubStateOpen")
    static function hasPendingSubStateOpen(manager:cpp.UInt64):Bool;

    @:native("abiStateManagerIsSubStateClosePending")
    static function isSubStateClosePending(manager:cpp.UInt64):Bool;

    @:native("abiStateManagerGetPendingSwitchRequestId")
    static function getPendingSwitchRequestId(manager:cpp.UInt64):cpp.UInt64;

    @:native("abiStateManagerGetPendingSubStateRequestId")
    static function getPendingSubStateRequestId(manager:cpp.UInt64):cpp.UInt64;

    @:native("abiStateManagerGetLastAppliedSwitchRequestId")
    static function getLastAppliedSwitchRequestId(manager:cpp.UInt64):cpp.UInt64;

    @:native("abiStateManagerGetLastAppliedSubStateRequestId")
    static function getLastAppliedSubStateRequestId(manager:cpp.UInt64):cpp.UInt64;

    @:native("abiStateManagerGetRequestSequence")
    static function getRequestSequence(manager:cpp.UInt64):cpp.UInt64;

    @:native("abiStateManagerIsSwitchRequestApplied")
    static function isSwitchRequestApplied(manager:cpp.UInt64, requestId:cpp.UInt64):Bool;

    @:native("abiStateManagerIsSubStateRequestApplied")
    static function isSubStateRequestApplied(manager:cpp.UInt64, requestId:cpp.UInt64):Bool;
}

package gge.framework.game;

import gge.abi.ABIError;
import gge.abi.game.ABIStateManager;
import gge.engine.internal.NativeHandle;

/**
 * Haxe 包装：对应原生 G2E::StateManager。
 *
 * 所有权约定：
 * - `switchTo` / `openSubState` 把 `GameState` 所有权交给原生管理器（`isOwned` 变 false，
 *   原生句柄被标记为借用，不能直接 destroy）；
 * - 关闭的子状态留在原生 ClosedSubStates，可用 `reopenClosedSubState` / `openSubState` 复用；
 * - `releaseClosedSubState` 把所有权归还 Haxe（`isOwned` 恢复 true）。
 */
class StateManager extends NativeHandle {
    public function new() {
        super(0, true);
        final created = ABIStateManager.create();
        if (created.toInt() == 0 || !ABIStateManager.isValid(created)) {
            if (created.toInt() != 0) ABIStateManager.destroy(created);
            recordLastAbiError();
            throw NativeHandle.formatLastError('StateManager: 创建失败');
        }
        initializeHandle(created);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIStateManager.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIStateManager.destroy(handle);
    }

    /** 原生当前主状态的借用句柄；无当前状态时为 0。 */
    public var currentStateHandle(get, never):cpp.UInt64;
    inline function get_currentStateHandle():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getCurrentState(manager);
    }

    /** 原生当前子状态的借用句柄；无子状态时为 0。 */
    public var subStateHandle(get, never):cpp.UInt64;
    inline function get_subStateHandle():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getSubState(manager);
    }

    public function switchTo(state:GameState):Bool {
        final manager = handle;
        // 所有权必须由 Haxe 拥有且句柄仍有效；状态切换只登记请求，不在此处同步进入。
        if (manager.toInt() == 0 || state == null || !state.isValid || !state.isOwned) return false;
        final result = ABIStateManager.switchTo(manager, state.handle);
        if (ABIError.failed(result)) return false;
        state.releaseOwnership();
        return true;
    }

    public function openSubState(state:GameState):Bool {
        // 已关闭的子状态在原生 ClosedSubStates 中（ownership=false），由原生侧自动
        // 识别走 reopenClosedSubState；活跃 / 待应用实例会被原生 isManaged 校验拒绝。
        final manager = handle;
        if (manager.toInt() == 0 || state == null || !state.isValid) return false;
        final result = ABIStateManager.openSubState(manager, state.handle);
        if (ABIError.failed(result)) return false;
        state.releaseOwnership();
        return true;
    }

    /** 复用管理器持有的已关闭子状态；所有权保持不变。 */
    public function reopenClosedSubState(state:GameState):Bool {
        final manager = handle;
        if (manager.toInt() == 0 || state == null || !state.isValid) return false;
        final result = ABIStateManager.reopenClosedSubState(manager, state.handle);
        if (ABIError.failed(result)) return false;
        // 已关闭子状态由管理器持有，显式打开后清除 Haxe 侧可能残留的旧所有权标记。
        state.releaseOwnership();
        return true;
    }

    public function closeSubState():Void {
        final manager = handle;
        if (manager.toInt() != 0) ABIStateManager.closeSubState(manager);
    }

    /** 原生当前状态句柄是否非 0（用于检测 Haxe 与原生 StateManager 是否失步）。 */
    public var hasCurrentState(get, never):Bool;
    inline function get_hasCurrentState():Bool return currentStateHandle.toInt() != 0;

    /** 原生当前子状态句柄是否非 0。 */
    public var hasSubState(get, never):Bool;
    inline function get_hasSubState():Bool return subStateHandle.toInt() != 0;

    public function releaseClosedSubState(state:GameState):Bool {
        final manager = handle;
        if (manager.toInt() == 0 || state == null || !state.isValid) return false;
        final result = ABIStateManager.releaseClosedSubState(manager, state.handle);
        final released = ABIError.succeeded(result);
        // 原生已把对象从 ClosedSubStates 摘除并解除借用保护，所有权回到 Haxe。
        if (released) state.reclaimOwnership();
        return released;
    }

    /** 状态是否由本管理器持有（活跃 / 待应用 / 已关闭缓存）。 */
    public function isManaged(state:GameState):Bool {
        final manager = handle;
        return manager.toInt() != 0 && state != null && state.isValid
            && ABIStateManager.isManaged(manager, state.handle);
    }

    /** 状态是否处于活跃或待应用位置（不含已关闭缓存）。 */
    public function isActive(state:GameState):Bool {
        final manager = handle;
        return manager.toInt() != 0 && state != null && state.isValid
            && ABIStateManager.isActive(manager, state.handle);
    }

    /** 状态是否是 ClosedSubStates 中可复用的已关闭子状态。 */
    public function isClosedSubState(state:GameState):Bool {
        final manager = handle;
        return manager.toInt() != 0 && state != null && state.isValid
            && ABIStateManager.isClosedSubState(manager, state.handle);
    }

    public function update(deltaTime:Float):Void {
        final manager = handle;
        if (manager.toInt() != 0) ABIStateManager.update(manager, deltaTime);
    }

    /** 只应用待切换的主状态 / 子状态与关闭请求，不调用任何状态的 update。 */
    public function flushPendingChanges():Void {
        final manager = handle;
        if (manager.toInt() != 0) ABIStateManager.flushPendingChanges(manager);
    }

    /** 暂停期间应用待切换请求并只更新子状态（不推进主状态逻辑）。 */
    public function updatePausedUI(deltaTime:Float):Void {
        final manager = handle;
        if (manager.toInt() != 0 && Math.isFinite(deltaTime) && deltaTime >= 0) {
            ABIStateManager.updatePausedUI(manager, deltaTime);
        }
    }

    public function draw(renderer:cpp.UInt64):Void {
        final manager = handle;
        if (manager.toInt() != 0) ABIStateManager.draw(manager, renderer);
    }

    // ------------------------------------------------------------ 异步请求提交时机
    // switchTo / openSubState / closeSubState 只登记请求；真正的状态 enter/exit/destroy
    // 只发生在 update()/flushPendingChanges()/updatePausedUI()/draw() 的提交边界。

    public var hasPendingStateSwitch(get, never):Bool;
    inline function get_hasPendingStateSwitch():Bool {
        final manager = handle;
        return manager.toInt() != 0 && ABIStateManager.hasPendingStateSwitch(manager);
    }

    public var hasPendingSubStateOpen(get, never):Bool;
    inline function get_hasPendingSubStateOpen():Bool {
        final manager = handle;
        return manager.toInt() != 0 && ABIStateManager.hasPendingSubStateOpen(manager);
    }

    public var isSubStateClosePending(get, never):Bool;
    inline function get_isSubStateClosePending():Bool {
        final manager = handle;
        return manager.toInt() != 0 && ABIStateManager.isSubStateClosePending(manager);
    }

    public var pendingSwitchRequestId(get, never):cpp.UInt64;
    inline function get_pendingSwitchRequestId():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getPendingSwitchRequestId(manager);
    }

    public var pendingSubStateRequestId(get, never):cpp.UInt64;
    inline function get_pendingSubStateRequestId():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getPendingSubStateRequestId(manager);
    }

    public var lastAppliedSwitchRequestId(get, never):cpp.UInt64;
    inline function get_lastAppliedSwitchRequestId():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getLastAppliedSwitchRequestId(manager);
    }

    public var lastAppliedSubStateRequestId(get, never):cpp.UInt64;
    inline function get_lastAppliedSubStateRequestId():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getLastAppliedSubStateRequestId(manager);
    }

    public var requestSequence(get, never):cpp.UInt64;
    inline function get_requestSequence():cpp.UInt64 {
        final manager = handle;
        return manager.toInt() == 0 ? 0 : ABIStateManager.getRequestSequence(manager);
    }

    public function isSwitchRequestApplied(requestId:cpp.UInt64):Bool {
        final manager = handle;
        if (manager.toInt() == 0 || requestId.toInt() == 0) return false;
        return ABIStateManager.isSwitchRequestApplied(manager, requestId);
    }

    public function isSubStateRequestApplied(requestId:cpp.UInt64):Bool {
        final manager = handle;
        if (manager.toInt() == 0 || requestId.toInt() == 0) return false;
        return ABIStateManager.isSubStateRequestApplied(manager, requestId);
    }
}

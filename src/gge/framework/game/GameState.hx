package gge.framework.game;

import gge.abi.ABIHandleLifecycle.ABIHandleLifecycle;
import gge.abi.ABIHandleLifecycle.ABIHandleLifecyclePhase;
import gge.abi.ABIHandleLifecycle.ABIHandleOwnership;
import gge.abi.game.ABIGameState;
import gge.engine.internal.CallbackTable;

/** Haxe 包装：对应原生 G2E::GameState。 */
class GameState {
    public var handle(default, null):cpp.UInt64;
    public var disposed(default, null):Bool = false;
    var callbackId:cpp.UInt64;
    var owned:Bool;

    public var onCreate:Void->Void;
    public var onEnter:Void->Void;
    public var onExit:Void->Void;
    public var onUpdate:Float->Void;
    public var onDraw:cpp.UInt64->Void;
    public var onDestroy:Void->Void;

    function new(handle:cpp.UInt64, callbackId:cpp.UInt64) {
        this.handle = handle;
        this.callbackId = callbackId;
        this.owned = true;
    }

    public var isValid(get, never):Bool;
    inline function get_isValid():Bool {
        return activeHandle().toInt() != 0;
    }

    /** 校验当前句柄仍在原生注册表中；失败时立即失效包装，所有后续调用安全降级。 */
    function activeHandle():cpp.UInt64 {
        if (disposed || handle.toInt() == 0) return 0;
        final current = handle;
        if (!ABIGameState.isValid(current)) {
            invalidateExternal();
            return 0;
        }
        return current;
    }

    function clearCallbackFields():Void {
        onCreate = null;
        onEnter = null;
        onExit = null;
        onUpdate = null;
        onDraw = null;
        onDestroy = null;
    }

    /** 原生侧回调已销毁对象时由 trampoline 调用：清本地状态、回调字段与回调表登记，不再调用原生 destroy。 */
    public function invalidateExternal():Void {
        if (disposed) return;
        final id = callbackId;
        callbackId = 0;
        disposed = true;
        owned = false;
        handle = 0;
        clearCallbackFields();
        if (id.toInt() != 0 && CallbackTable.isAlive(id)) CallbackTable.remove(id);
    }

    /** 释放拥有所有权的原生状态；所有权在 StateManager 时是 no-op。 */
    public function dispose():Void {
        destroy();
    }

    public function destroy():Void {
        // 所有权已交给原生 StateManager（switchTo / openSubState 后）时不能直接删除，
        // 否则 StateManager 手里的指针会变成悬空指针。重复调用确保无副作用。
        if (disposed || handle.toInt() == 0 || !owned) return;
        final oldHandle = handle;
        final id = callbackId;
        handle = 0;
        owned = false;
        // 释放前核对原生生命周期：已销毁 / pending / 原生 Borrowed 时不再调用 destroy，
        // 防止 Haxe 与 C++ 双方都认为拥有对象或回调重入导致重复销毁。
        final lifecycle = ABIHandleLifecycle.getLifecycle(oldHandle);
        final phase:Int = lifecycle.phase;
        final ownership:Int = lifecycle.ownership;
        final canDestroy = lifecycle.result >= 0
            && ownership == ABIHandleOwnership.Owned
            && phase != ABIHandleLifecyclePhase.DestroyPending
            && phase != ABIHandleLifecyclePhase.Destroyed
            && phase != ABIHandleLifecyclePhase.Invalid;
        if (canDestroy) {
            try {
                // 原生销毁若触发 onDestroy，trampolineDestroy 会先失效包装并捕获用户回调。
                ABIGameState.destroy(oldHandle);
            } catch (error:Dynamic) {
                // 原生 destroy 通常 noexcept；仍保持句柄失效状态。
            }
        }
        // 若原生回调未触发（例如句柄已处于失效生命周期），也要清理本地回调与登记。
        final pendingId = callbackId.toInt() != 0 ? callbackId : id;
        callbackId = 0;
        clearCallbackFields();
        disposed = true;
        if (pendingId.toInt() != 0 && CallbackTable.isAlive(pendingId)) CallbackTable.remove(pendingId);
        if (id.toInt() != 0 && CallbackTable.isAlive(id)) CallbackTable.remove(id);
    }

    static final cbCreate:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineCreate);
    static final cbEnter:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineEnter);
    static final cbExit:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineExit);
    static final cbUpdate:cpp.Callable<cpp.UInt64->Float->Void> = cpp.Callable.fromStaticFunction(trampolineUpdate);
    static final cbDraw:cpp.Callable<cpp.UInt64->cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineDraw);
    static final cbDestroy:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineDestroy);

    public static function create():GameState {
        final callbackId = CallbackTable.add(null);
        if (callbackId.toInt() == 0) throw 'GameState: 回调表已满，无法创建状态';

        final nativeHandle:cpp.UInt64 = ABIGameState.create(cbCreate, cbEnter, cbExit, cbUpdate, cbDraw, cbDestroy, callbackId);
        if(nativeHandle.toInt() == 0) {
            CallbackTable.remove(callbackId);
            throw 'GameState: 创建状态失败';
        }
        // 原生侧已经保存了 callbackId，必须沿用它，否则回调会全部失效。
        final state = new GameState(nativeHandle, callbackId);
        if (!CallbackTable.set(callbackId, state)) {
            CallbackTable.remove(callbackId);
            ABIGameState.destroy(nativeHandle);
            throw 'GameState: 回调表登记失败';
        }
        return state;
    }

    static function trampolineCreate(userData:cpp.UInt64):Void {
        final state:GameState = CallbackTable.get(userData);
        if (state != null && state.onCreate != null) guard('create', state.onCreate);
    }
    static function trampolineEnter(userData:cpp.UInt64):Void {
        final state:GameState = CallbackTable.get(userData);
        if (state != null && state.onEnter != null) guard('enter', state.onEnter);
    }
    static function trampolineExit(userData:cpp.UInt64):Void {
        final state:GameState = CallbackTable.get(userData);
        if (state != null && state.onExit != null) guard('exit', state.onExit);
    }
    static function trampolineUpdate(userData:cpp.UInt64, deltaTime:Float):Void {
        final state:GameState = CallbackTable.get(userData);
        if (state != null && state.onUpdate != null) guard('update', () -> state.onUpdate(deltaTime));
    }
    static function trampolineDraw(userData:cpp.UInt64, renderer:cpp.UInt64):Void {
        final state:GameState = CallbackTable.get(userData);
        if (state != null && state.onDraw != null) guard('draw', () -> state.onDraw(renderer));
    }
    static function trampolineDestroy(userData:cpp.UInt64):Void {
        final state:GameState = CallbackTable.get(userData);
        if (state == null) return;

        // 原生侧已经销毁对象：先让包装失效并摘除回调登记，再通知 Haxe 侧。
        // 这样 onDestroy 内再次 destroy()/isValid 都是安全 no-op，也不会重入原生 destroy。
        final destroyCallback = state.onDestroy;
        final id = state.callbackId;
        state.onDestroy = null;
        state.callbackId = 0;
        state.invalidateExternal();
        if (id.toInt() != 0 && CallbackTable.isAlive(id)) CallbackTable.remove(id);
        if (destroyCallback != null) guard('destroy', destroyCallback);
    }

    /**
     * 原生侧（`noexcept`）回调进来的入口。异常若穿过 ABI 边界会触发
     * `std::terminate`，进程直接 fastfail 且没有任何日志，所以必须在这一层兜住并打印。
     */
    static function guard(phase:String, body:Void->Void):Void {
        try {
            body();
        } catch (e:Dynamic) {
            if (reportedErrors >= 8) return;
            reportedErrors++;

            final text = Std.string(e);
            lastError = '[$phase] $text';
            Sys.println('GameState: $phase 阶段抛出异常 -> $text');

            final stack = haxe.CallStack.toString(haxe.CallStack.exceptionStack());
            if (stack.length > 0) Sys.println(stack);
            Sys.stdout().flush();
        }
    }

    /** 最近一次被兜住的异常信息（供 `FlxGame` 等上层展示）。 */
    public static var lastError(default, null):Null<String> = null;

    static var reportedErrors:Int = 0;

    /** 原生 core 的生命周期状态（包装已失效时视为已销毁）。 */
    public var isDestroyed(get, never):Bool;
    function get_isDestroyed():Bool {
        final current = activeHandle();
        return current.toInt() == 0 || ABIGameState.isDestroyed(current);
    }

    /** 直接驱动 core 的 createOnce/enter/exit（与原生 StateManager 使用同一生命周期入口）。 */
    public function callCreate():Void {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.callCreate(current);
    }

    public function callOnEnter():Void {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.callOnEnter(current);
    }

    public function callOnExit():Void {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.callOnExit(current);
    }

    public var persistentUpdate(get, set):Bool;
    inline function get_persistentUpdate():Bool {
        final current = activeHandle();
        return current.toInt() != 0 && ABIGameState.getPersistentUpdate(current);
    }
    inline function set_persistentUpdate(value:Bool):Bool {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.setPersistentUpdate(current, value);
        return value;
    }

    public var persistentDraw(get, set):Bool;
    inline function get_persistentDraw():Bool {
        final current = activeHandle();
        return current.toInt() != 0 && ABIGameState.getPersistentDraw(current);
    }
    inline function set_persistentDraw(value:Bool):Bool {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.setPersistentDraw(current, value);
        return value;
    }

    public function callUpdate(deltaTime:Float):Void {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.callUpdate(current, deltaTime);
    }

    public function callDraw(renderer:cpp.UInt64):Void {
        final current = activeHandle();
        if (current.toInt() != 0) ABIGameState.callDraw(current, renderer);
    }

    public function releaseOwnership():Void {
        if (!disposed) owned = false;
    }

    /** 从原生 ClosedSubStates 取回所有权后调用（StateManager.releaseClosedSubState）。 */
    public function reclaimOwnership():Void {
        if (activeHandle().toInt() != 0) owned = true;
    }

    /** 当前 Haxe 是否持有可销毁的所有权（与原生生命周期 ownership 保持同步）。 */
    public var isOwned(get, never):Bool;
    function get_isOwned():Bool {
        if (disposed || !owned || handle.toInt() == 0) return false;
        final current = activeHandle();
        if (current.toInt() == 0) return false;
        final lifecycle = ABIHandleLifecycle.getLifecycle(current);
        final phase:Int = lifecycle.phase;
        final ownership:Int = lifecycle.ownership;
        if (lifecycle.result < 0 || phase == ABIHandleLifecyclePhase.Invalid
            || phase == ABIHandleLifecyclePhase.Destroyed
            || phase == ABIHandleLifecyclePhase.DestroyPending) {
            invalidateExternal();
            return false;
        }
        if (ownership != ABIHandleOwnership.Owned) {
            owned = false;
            return false;
        }
        return true;
    }
}

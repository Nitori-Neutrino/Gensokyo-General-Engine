package gge.framework.game;

import gge.abi.game.ABIGameState;
import gge.engine.internal.CallbackTable;

/** Haxe 包装：对应原生 G2E::GameState。 */
class GameState {
    public var handle(default, null):cpp.UInt64;
    var callbackId:cpp.UInt64;
    var owned:Bool;

    public var onCreate:Void->Void;
    public var onEnter:Void->Void;
    public var onExit:Void->Void;
    public var onUpdate:Float->Void;
    public var onDraw:cpp.UInt64->Void;
    public var onDestroy:Void->Void;

    function new(handle:cpp.UInt64, callbackId:cpp.UInt64, owned:Bool) {
        this.handle = handle;
        this.callbackId = callbackId;
        this.owned = owned;
    }

    static final cbCreate:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineCreate);
    static final cbEnter:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineEnter);
    static final cbExit:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineExit);
    static final cbUpdate:cpp.Callable<cpp.UInt64->Float->Void> = cpp.Callable.fromStaticFunction(trampolineUpdate);
    static final cbDraw:cpp.Callable<cpp.UInt64->cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineDraw);
    static final cbDestroy:cpp.Callable<cpp.UInt64->Void> = cpp.Callable.fromStaticFunction(trampolineDestroy);

    public static function create():GameState {
        final callbackId = CallbackTable.add(null);
        final nativeHandle:cpp.UInt64 = ABIGameState.create(cbCreate, cbEnter, cbExit, cbUpdate, cbDraw, cbDestroy, callbackId);
        if(nativeHandle.toInt() == 0) {
            CallbackTable.remove(callbackId);
            throw 'GameState: 创建状态失败';
        }
        // 原生侧已经保存了 callbackId，必须沿用它，否则回调会全部失效。
        final state = new GameState(nativeHandle, callbackId, true);
        CallbackTable.set(callbackId, state);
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
        if (state != null) {
            if (state.onDestroy != null) guard('destroy', state.onDestroy);
            state.owned = false;
            state.handle = 0;
            CallbackTable.remove(state.callbackId);
        }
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

    public var persistentUpdate(get, set):Bool;
    inline function get_persistentUpdate():Bool return handle.toInt() != 0 && ABIGameState.getPersistentUpdate(handle);
    inline function set_persistentUpdate(value:Bool):Bool { if (handle.toInt() != 0) ABIGameState.setPersistentUpdate(handle, value); return value; }

    public var persistentDraw(get, set):Bool;
    inline function get_persistentDraw():Bool return handle.toInt() != 0 && ABIGameState.getPersistentDraw(handle);
    inline function set_persistentDraw(value:Bool):Bool { if (handle.toInt() != 0) ABIGameState.setPersistentDraw(handle, value); return value; }

    public function callUpdate(deltaTime:Float):Void ABIGameState.callUpdate(handle, deltaTime);
    public function callDraw(renderer:cpp.UInt64):Void ABIGameState.callDraw(handle, renderer);

    public function destroy():Void {
        if (handle.toInt() == 0) return;
        final oldHandle = handle;
        handle = 0;
        ABIGameState.destroy(oldHandle);
        CallbackTable.remove(callbackId);
        owned = false;
    }

    public function releaseOwnership():Void owned = false;
}

package gge.script.api;

/**
 * 同一 G2E Gameplay Mod API 的语言适配器接口。
 *
 * LuaJIT 与 Haxe 分别实现该接口：各自只负责语言类型转换与回调桥接；生命周期、API 版本、
 * 日志/事件/blackboard/capability/permission 语义与领域操作统一由
 * {@link G2EGameplayApi}/{@link G2EGameplayContext} 描述（同 API/同 id 的多语言适配器共享
 * 同一个上下文实例，单一数据源）。接口刻意不包含语言语法或类型系统相关的 API。
 *
 * 生命周期与所有权：
 * - NativeHandle 不提供自动 GC 释放（没有 finalizer），调用方必须显式释放；
 * - 所有适配器统一实现幂等的 {@link dispose()}，调用方只需按接口管理 Mod 生命周期；
 * - 适配器自行创建的底层运行时由适配器负责释放（Lua 适配器记录 `ownsMod=true`）；
 * - 外部注入的 Mod/资源默认只借用（`ownsMod=false`），`dispose()` 不会释放它们，避免重复释放；
 *   需要转移所有权时必须显式声明（Lua 适配器构造参数 `takeOwnership=true`）。
 */
interface G2EGameplayModAdapter {
    public function getApi():G2EGameplayApi;
    public function getContext():G2EGameplayContext;
    public function getState():G2EGameplayModState;
    public function getLastError():String;

    public function loadSource(source:String, ?sourceName:String):Bool;
    public function loadFile(path:String, ?sourceName:String):Bool;
    public function start():Bool;
    public function update(deltaSeconds:Float):Bool;
    public function emitEvent(name:String, payload:String = ''):Bool;
    public function stop():Bool;
    public function reloadSource(source:String, ?sourceName:String):Bool;
    public function reloadFile(path:String, ?sourceName:String):Bool;
    public function syncCallbacks():Void;

    /**
     * 释放适配器持有的资源；幂等（可重复调用）。
     * 只释放适配器自己拥有（ownsMod=true）的底层 Mod：停止并销毁原生运行时；
     * 借用的外部 Mod 不会被停止或销毁。
     */
    public function dispose():Void;
}

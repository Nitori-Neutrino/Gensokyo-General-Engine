package gge.abi.win32;

/**
 * `src/abi/win32/ABICpuUsageMonitor.h` 的 Haxe 绑定。
 *
 * 采样器以 `cpp.UInt64` 句柄表示，生命周期由调用方管理：
 * create -> sample/reset... -> destroy。
 */
@:include("abi/win32/ABICpuUsageMonitor.h")
extern class ABICpuUsageMonitor {
    /** 创建采样器；返回 0 表示创建失败。 */
    @:native("abiCpuUsageMonitorCreate")
    static function create():cpp.UInt64;

    /** 句柄是否有效。 */
    @:native("abiCpuUsageMonitorIsValid")
    static function isValid(monitor:cpp.UInt64):Bool;

    /** 释放采样器；传入无效句柄无副作用。 */
    @:native("abiCpuUsageMonitorDestroy")
    static function destroy(monitor:cpp.UInt64):Void;

    /** 重新建立采样基线。 */
    @:native("abiCpuUsageMonitorReset")
    static function reset(monitor:cpp.UInt64):Void;

    /** 采样 CPU 占用率；首次调用只建立基线并返回 {0, 0}。 */
    @:native("abiCpuUsageMonitorSample")
    static function sample(monitor:cpp.UInt64):ABICpuLoad;
}

/**
 * 与 C++ `ABICpuLoad` 布局一致的 CPU 占用率快照，取值 0..1。
 * 字段使用 `cpp.Float32` 以保证与 C++ `float` 的位宽一致。
 */
@:include("abi/win32/ABICpuUsageMonitor.h")
@:native("ABICpuLoad")
@:structAccess
extern class ABICpuLoad {
    /** 整机占用率；`system` 在 cpp 目标下是保留字段名，故用 `@:native` 映射。 */
    @:native("system") var systemLoad:cpp.Float32;

    /** 本进程占用率。 */
    var process:cpp.Float32;
}

package gge.abi;

import gge.abi.ABITypes.ABIHandle;
import gge.abi.ABITypes.ABIHandleLease;
import gge.abi.ABITypes.ABIResult;

/**
 * `src/gge/abi/HandleLifecycle.h` 的 Haxe 绑定 —— 统一对象生命周期协议。
 *
 * 所有通过 HandleRegistry 注册的 ABI 对象共享同一生命周期：
 * `Create -> Register Handle -> Acquire/Borrow -> Use -> Release -> Destroy`。
 *
 * - `acquire(handle)` 返回唯一 lease token；lease 未 release 时即使调用 `destroy`
 *   也会延迟物理析构，避免已解析的裸指针悬空；
 * - `release(lease)` 必须使用对应 token；重复/伪造/错配释放返回
 *   `ABIErrorCode.InvalidHandle`，不会影响其它 lease；
 * - `getLifecycle(handle)` 查询 phase / ownership / acquireCount；
 *   已销毁句柄返回 `Destroyed` 或 `Invalid`，可由 Haxe 包装及时清除陈旧句柄；
 * - `destroy(handle)` 是通用 Owned 销毁入口（要求原生由 createOwnedHandle 创建）；
 *   Borrowed 句柄返回 `AccessDenied`。
 */
enum abstract ABIHandleOwnership(Int) from Int to Int {
    var None = 0;
    var Owned = 1;
    var Borrowed = 2;
}

enum abstract ABIHandleLifecyclePhase(Int) from Int to Int {
    var Invalid = 0;
    var Registered = 1;
    var Acquired = 2;
    var DestroyPending = 3;
    var Destroyed = 4;
}

/** 与 C++ `ABIHandleLifecycleInfo` 布局一致的 24 字节只读快照。 */
@:include("abi/HandleLifecycle.h")
@:native("ABIHandleLifecycleInfo")
@:structAccess
extern class ABIHandleLifecycleInfo {
    public var result:ABIResult;
    public var phase:cpp.UInt32;
    public var ownership:cpp.UInt32;
    public var acquireCount:cpp.UInt32;
    public var index:cpp.UInt32;
    public var generation:cpp.UInt32;
}

/** 与 C++ `ABIHandleRegistryDiagnostics` 布局一致的 72 字节只读快照。 */
@:include("abi/HandleLifecycle.h")
@:native("ABIHandleRegistryDiagnostics")
@:structAccess
extern class ABIHandleRegistryDiagnostics {
    public var activeAccessScopes:cpp.UInt64;
    public var totalAccessScopes:cpp.UInt64;
    public var longLivedAccessScopes:cpp.UInt64;
    public var maxAccessScopeDurationMs:cpp.UInt64;
    public var oldestActiveScopeAgeMs:cpp.UInt64;
    public var retiredObjects:cpp.UInt64;
    public var retiredPeak:cpp.UInt64;
    public var activeLeases:cpp.UInt64;
    public var longLivedScopeThresholdMs:cpp.UInt32;
    public var reserved:cpp.UInt32;
}

@:include("abi/HandleLifecycle.h")
extern class ABIHandleLifecycle {
    /** 获取生命周期 lease；失败返回 0 并写入 LastError。 */
    @:native("abiHandleAcquire")
    static function acquire(handle:ABIHandle):ABIHandleLease;

    /** 释放 lease；重复/无效 token 返回 `ABIErrorCode.InvalidHandle`。 */
    @:native("abiHandleRelease")
    static function release(lease:ABIHandleLease):Int;

    @:native("abiHandleLeaseIsValid")
    static function isLeaseValid(lease:ABIHandleLease):Bool;

    /** lease 当前绑定的 handle；无效返回 0。 */
    @:native("abiHandleLeaseGetHandle")
    static function leaseHandle(lease:ABIHandleLease):ABIHandle;

    /** 通用 Owned 销毁；Borrowed/无效句柄返回失败错误码。 */
    @:native("abiHandleDestroy")
    static function destroy(handle:ABIHandle):Int;

    @:native("abiHandleGetLifecycle")
    static function getLifecycle(handle:ABIHandle):ABIHandleLifecycleInfo;

    /** 轻量存活查询（带原生 TLS 版本缓存）。 */
    @:native("abiHandleIsAlive")
    static function isAlive(handle:ABIHandle):Bool;

    @:native("abiHandleLifecyclePhaseName")
    static function phaseName(phase:cpp.UInt32):String;

    /** 注册表运行期诊断：退役队列长度/峰值、活跃 lease、访问作用域时长分布。 */
    @:native("abiHandleGetRegistryDiagnostics")
    static function getRegistryDiagnostics():ABIHandleRegistryDiagnostics;

    /** 设置“长持有作用域”阈值（毫秒）；传 0 恢复默认 100ms。 */
    @:native("abiHandleSetLongLivedScopeThresholdMs")
    static function setLongLivedScopeThresholdMs(thresholdMs:cpp.UInt32):Void;

    @:native("abiHandleGetLongLivedScopeThresholdMs")
    static function getLongLivedScopeThresholdMs():cpp.UInt32;
}

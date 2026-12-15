package gge.abi;

import gge.abi.ABIHandleCache.ABIHandleCacheStats;

/**
 * `src/abi/Common.h` 的句柄缓存统计绑定。
 *
 * 统计是**线程局部**的：`resetStats` / `getStats` 只影响调用线程。
 * 直接映射缓存有 4096 槽，按句柄低位映射；交错访问超过缓存容量的句柄时
 * 若 `forwardLockFallbacks` 明显接近 `forwardLookups`，说明工作集仍有冲突压力。
 */
@:include("abi/Common.h")
extern class ABIHandleCache {
    /** 当前线程的统计快照。 */
    @:native("abiHandleCacheGetStats")
    static function getStats():ABIHandleCacheStats;

    /** 清零当前线程的统计。 */
    @:native("abiHandleCacheResetStats")
    static function resetStats():Void;
}

/** 与 C++ `ABIHandleCacheStats` 布局一致。 */
@:include("abi/Common.h")
@:native("ABIHandleCacheStats")
@:structAccess
extern class ABIHandleCacheStats {
    /** 正向查询（句柄 -> 对象指针）次数。 */
    public var forwardLookups:cpp.UInt64;
    /** 直接映射缓存命中次数（无锁）。 */
    public var forwardHits:cpp.UInt64;
    /** 正向查询回退到互斥锁的次数（缓存未命中）。 */
    public var forwardLockFallbacks:cpp.UInt64;
    /** 加锁后仍未找到句柄的次数（无效 / 已释放句柄）。 */
    public var forwardFailures:cpp.UInt64;

    /** 反向查询（对象指针 -> 句柄）次数。 */
    public var reverseLookups:cpp.UInt64;
    /** 反向缓存命中次数（无锁）。 */
    public var reverseHits:cpp.UInt64;
    /** 反向查询回退到互斥锁的次数。 */
    public var reverseLockFallbacks:cpp.UInt64;

    /** 批量句柄解析调用次数（`toPointers`，每次只加一次锁）。 */
    public var batchCalls:cpp.UInt64;
    /** 批量解析累计句柄数。 */
    public var batchHandles:cpp.UInt64;
}

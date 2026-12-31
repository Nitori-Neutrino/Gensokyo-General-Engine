package gge.engine.internal;

import gge.abi.ABITypes.ABIHandle;
import cpp.vm.WeakRef;
import haxe.ds.IntMap;
import StringTools;

/**
 * 统一 NativeHandle 生命周期诊断 / 泄漏检测器。
 *
 * NativeHandle 没有 finalizer（hxcpp 无法在 GC 时可靠执行原生释放），因此本类：
 * - 记录包装对象创建 / 释放（dispose / destroy / invalidateExternal）计数；
 * - 分别统计仍存活的 Owned / Borrowed 包装数量；
 * - 将 Owned 且未释放的包装计为 Potential Leak（借用包装不拥有原生资源）；
 * - 使用弱引用探测“Haxe 包装已被 GC 回收但从未 dispose”的 Owned 包装，计入
 *   `unreachableOwned`（仍保留在 Potential Leak 中，因为原生资源同样未释放）。
 *
 * 默认在 debug / smoke 编译下启用；release 构建默认关闭，可通过
 * `setEnabled(true)` 显式开启（必须在创建待诊断句柄之前开启）。本类只在主线程/
 * 渲染线程使用，不做跨线程同步。
 *
 * ```haxe
 * final stats = NativeHandleDiagnostics.getStats();
 * Sys.println(NativeHandleDiagnostics.formatReport());
 * ```
 */
class NativeHandleDiagnostics {
    #if (debug || G2E_SMOKE)
    static var enabled:Bool = true;
    #else
    static var enabled:Bool = false;
    #end

    /** 单调递增的诊断条目 id；reset 后不回退，避免旧包装释放时误伤新条目。 */
    static var nextEntryId:Int = 1;
    static var entries:IntMap<Entry> = new IntMap<Entry>();

    static var createdCount:Int = 0;
    static var destroyedCount:Int = 0;
    static var ownedActiveCount:Int = 0;
    static var borrowedActiveCount:Int = 0;
    static var unreachableOwnedCount:Int = 0;
    static var unreachableBorrowedCount:Int = 0;
    static var releaseFailureCount:Int = 0;

    /** 开启 / 关闭诊断。切换状态会清空当前跟踪表与计数。 */
    public static function setEnabled(value:Bool):Void {
        if(enabled == value) return;
        enabled = value;
        entries = new IntMap<Entry>();
        createdCount = 0;
        destroyedCount = 0;
        ownedActiveCount = 0;
        borrowedActiveCount = 0;
        unreachableOwnedCount = 0;
        unreachableBorrowedCount = 0;
        releaseFailureCount = 0;
    }

    public static function isEnabled():Bool {
        return enabled;
    }

    /** 清空当前统计与跟踪表（保留启用状态与单调 id）。 */
    public static function reset():Void {
        entries = new IntMap<Entry>();
        createdCount = 0;
        destroyedCount = 0;
        ownedActiveCount = 0;
        borrowedActiveCount = 0;
        unreachableOwnedCount = 0;
        unreachableBorrowedCount = 0;
        releaseFailureCount = 0;
    }

    /** 由 NativeHandle 构造 / initializeHandle 调用；返回诊断条目 id（禁用或无效句柄返回 0）。 */
    public static function register(owner:NativeHandle, handle:ABIHandle, owned:Bool,
            registryManaged:Bool, kind:String):Int {
        if(!enabled) return 0;
        if(handle.toInt() == 0) return 0;

        final id = nextEntryId++;
        if(nextEntryId <= 0) nextEntryId = 1;
        createdCount++;
        if(owned) ownedActiveCount++ else borrowedActiveCount++;
        entries.set(id, new Entry(
            id,
            new WeakRef<NativeHandle>(owner),
            kind == null || kind.length == 0 ? 'NativeHandle' : kind,
            '0x' + StringTools.hex(handle.toInt(), 8),
            owned,
            registryManaged
        ));
        return id;
    }

    /** 包装通过 initializeHandle 从 0 句柄变为有效句柄时更新记录。 */
    public static function updateHandle(id:Int, handle:ABIHandle, owned:Bool):Void {
        if(id == 0) return;
        final entry = entries.get(id);
        if(entry == null) return;
        entry.handleText = '0x' + StringTools.hex(handle.toInt(), 8);
        setOwnership(id, owned);
    }

    /** 原生生命周期确认所有权变化时同步活跃分类。 */
    public static function setOwnership(id:Int, owned:Bool):Void {
        if(id == 0) return;
        final entry = entries.get(id);
        if(entry == null || entry.owned == owned) return;
        if(owned) {
            if(borrowedActiveCount > 0) borrowedActiveCount--;
            ownedActiveCount++;
        } else {
            if(ownedActiveCount > 0) ownedActiveCount--;
            borrowedActiveCount++;
        }
        entry.owned = owned;
    }

    /** releaseNative 抛出 / 失败时记录（不改变 disposed 语义，但保留在潜在泄漏诊断中）。 */
    public static function noteReleaseFailure(id:Int):Void {
        if(id == 0) return;
        releaseFailureCount++;
    }

    /** 包装 dispose / invalidateExternal 时注销；幂等，且 reset 后旧 id 安全忽略。 */
    public static function unregister(id:Int):Void {
        if(id == 0) return;
        final entry = entries.get(id);
        if(entry == null) return;
        entries.remove(id);
        destroyedCount++;
        if(entry.owned) {
            if(ownedActiveCount > 0) ownedActiveCount--;
        } else {
            if(borrowedActiveCount > 0) borrowedActiveCount--;
        }
    }

    /**
     * 探测已被 Haxe GC 回收但未 dispose 的包装（借助 WeakRef）。
     * 找到后从跟踪表移除以避免长期累积，并计入 unreachable*；它们仍计入 Potential Leak。
     */
    public static function probeUnreachable():Int {
        if(!enabled || entries == null) return 0;
        var dead:Array<Int> = null;
        for(id in entries.keys()) {
            final entry = entries.get(id);
            if(entry != null && entry.weak.get() == null) {
                if(dead == null) dead = [];
                dead.push(id);
            }
        }
        if(dead == null) return 0;
        for(id in dead) {
            final entry = entries.get(id);
            if(entry == null) continue;
            entries.remove(id);
            if(entry.owned) {
                if(ownedActiveCount > 0) ownedActiveCount--;
                unreachableOwnedCount++;
            } else {
                if(borrowedActiveCount > 0) borrowedActiveCount--;
                unreachableBorrowedCount++;
            }
        }
        return dead.length;
    }

    /** 当前可读的活跃包装明细（最多 limit 条；0 表示全部）。 */
    public static function listActive(limit:Int = 32):Array<NativeHandleActiveInfo> {
        final result:Array<NativeHandleActiveInfo> = [];
        if(!enabled || entries == null) return result;
        probeUnreachable();
        for(id in entries.keys()) {
            if(limit > 0 && result.length >= limit) break;
            final entry = entries.get(id);
            if(entry == null) continue;
            if(entry.weak.get() == null) continue;
            result.push(new NativeHandleActiveInfo(entry.id, entry.kind, entry.handleText,
                entry.owned, entry.registryManaged, false));
        }
        return result;
    }

    /** 泄漏 / 未释放条目快照：当前活跃 Owned 包装 + 已探测到的 GC 泄漏（不包含 Borrowed 活跃项）。 */
    public static function listLeaks(limit:Int = 32):Array<NativeHandleActiveInfo> {
        final result:Array<NativeHandleActiveInfo> = [];
        if(!enabled || entries == null) return result;
        probeUnreachable();
        for(id in entries.keys()) {
            if(limit > 0 && result.length >= limit) break;
            final entry = entries.get(id);
            if(entry == null || !entry.owned) continue;
            result.push(new NativeHandleActiveInfo(entry.id, entry.kind, entry.handleText,
                true, entry.registryManaged, false));
        }
        return result;
    }

    public static function getStats():NativeHandleDiagnosticsStats {
        if(enabled) probeUnreachable();
        final stats = new NativeHandleDiagnosticsStats();
        stats.enabled = enabled;
        stats.created = createdCount;
        stats.destroyed = destroyedCount;
        stats.ownedActive = ownedActiveCount;
        stats.borrowedActive = borrowedActiveCount;
        stats.unreachableOwned = unreachableOwnedCount;
        stats.unreachableBorrowed = unreachableBorrowedCount;
        stats.releaseFailures = releaseFailureCount;
        stats.active = ownedActiveCount + borrowedActiveCount;
        // 未释放的 Owned 包装（仍活跃 + 已被 GC 回收）都视为潜在泄漏；
        // Borrowed 包装不拥有原生资源，不计入泄漏。
        stats.potentialLeaks = ownedActiveCount + unreachableOwnedCount + releaseFailureCount;
        return stats;
    }

    /** 生成人类可读诊断报告（格式与审查建议一致）。 */
    public static function formatReport():String {
        final stats = getStats();
        return 'NativeHandle Diagnostics\n'
            + line('Created:', stats.created)
            + line('Destroyed:', stats.destroyed)
            + line('Owned Active:', stats.ownedActive)
            + line('Borrowed Active:', stats.borrowedActive)
            + line('Potential Leak:', stats.potentialLeaks)
            + (stats.unreachableOwned > 0 || stats.unreachableBorrowed > 0
                ? '\nGC Undisposed Owned: ' + stats.unreachableOwned
                    + '  Borrowed: ' + stats.unreachableBorrowed
                : '')
            + (stats.releaseFailures > 0 ? '\nRelease Failures: ' + stats.releaseFailures : '');
    }

    static inline function line(label:String, value:Int):String {
        return StringTools.rpad(label, ' ', 17) + Std.string(value) + '\n';
    }

    /** 输出诊断报告到控制台（适合帧末 / 退出前调用）。 */
    public static function printReport():Void {
        Sys.println(formatReport());
    }
}

/** NativeHandle 诊断统计快照。 */
class NativeHandleDiagnosticsStats {
    public var enabled:Bool = false;
    public var created:Int = 0;
    public var destroyed:Int = 0;
    /** 仍存活且未释放的包装数量（Owned / Borrowed 分开）。 */
    public var ownedActive:Int = 0;
    public var borrowedActive:Int = 0;
    /** 二者之和。 */
    public var active:Int = 0;
    /** 未释放的 Owned 包装（活跃 + GC 回收 + release 失败）＝潜在泄漏数。 */
    public var potentialLeaks:Int = 0;
    /** 已被 Haxe GC 回收但从未 dispose 的包装数量。 */
    public var unreachableOwned:Int = 0;
    public var unreachableBorrowed:Int = 0;
    /** releaseNative 抛出异常的次数。 */
    public var releaseFailures:Int = 0;

    public function new() {}

    public function toString():String {
        return 'NativeHandleDiagnosticsStats(created=$created, destroyed=$destroyed, '
            + 'ownedActive=$ownedActive, borrowedActive=$borrowedActive, '
            + 'potentialLeaks=$potentialLeaks, unreachableOwned=$unreachableOwned, '
            + 'releaseFailures=$releaseFailures)';
    }
}

/** 活跃 / 泄漏条目的诊断明细。 */
class NativeHandleActiveInfo {
    public var id:Int;
    public var kind:String;
    public var handle:String;
    public var owned:Bool;
    public var registryManaged:Bool;
    public var unreachable:Bool;

    public function new(id:Int, kind:String, handle:String, owned:Bool,
            registryManaged:Bool, unreachable:Bool) {
        this.id = id;
        this.kind = kind;
        this.handle = handle;
        this.owned = owned;
        this.registryManaged = registryManaged;
        this.unreachable = unreachable;
    }

    public function toString():String {
        return 'NativeHandleActiveInfo($kind, handle=$handle, owned=$owned, '
            + 'registryManaged=$registryManaged, unreachable=$unreachable)';
    }
}

private class Entry {
    public final id:Int;
    public final weak:WeakRef<NativeHandle>;
    public final kind:String;
    public var handleText:String;
    public var owned:Bool;
    public final registryManaged:Bool;

    public function new(id:Int, weak:WeakRef<NativeHandle>, kind:String, handleText:String,
            owned:Bool, registryManaged:Bool) {
        this.id = id;
        this.weak = weak;
        this.kind = kind;
        this.handleText = handleText;
        this.owned = owned;
        this.registryManaged = registryManaged;
    }
}

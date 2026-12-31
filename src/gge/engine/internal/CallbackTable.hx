package gge.engine.internal;

/**
 * 回调注册表：把 Haxe 闭包 / 宿主对象暂存起来，用整型 id 跨 C 边界传递。
 *
 * C ABI 只接受 C 函数指针，而 Haxe 闭包无法直接转换，因此每个回调参数都
 * 走“静态跳板 + userData id”这条路：
 *
 * ```haxe
 * // C 侧签名：void callback(uint64_t userData);
 * static function trampoline(userData:cpp.UInt64):Void {
 *     CallbackTable.tryInvoke('tick', () -> {
 *         final fn:Void->Void = CallbackTable.get(userData);
 *         if (fn != null) fn();
 *     });
 * }
 * final id = CallbackTable.add(function() trace('tick'));
 * ```
 *
 * 生命周期与健壮性约定：
 * - id 由 `add` 单调分配、**永不复用**；超出 `Int` 安全范围后 `add` 返回 0 并记入统计；
 * - `remove` 幂等：重复释放被检测并计入 `duplicateRemoveCount`；
 * - `set` 只允许覆盖仍然存活的 id（未分配 / 已释放返回 false 并计入 `invalidSetCount`）；
 * - `get` 对无效 / 已释放 id 返回 null（失效回调静默跳过，计入 `staleGetCount`）；
 * - `tryInvoke` 在 try/catch 内执行回调，异常不会穿过 C ABI 边界触发 terminate；
 * - `clear` 用于窗口关闭 / 进程退出时统一清理；
 * - 该表不是线程安全的，只应在创建原生对象的线程（通常是主线程）上使用。
 */
class CallbackTable {
    /** Haxe `Int` 上限：超过后 `id.toInt()` 会溢出为负数，不能再作为表键。 */
    static inline final MAX_CALLBACK_ID:Int = 0x7FFFFFFF;
    /** 异常日志打印上限，避免每帧回调异常刷屏。 */
    static inline final MAX_REPORTED_EXCEPTIONS:Int = 8;

    static var nextId:Int = 1;
    static var handlers = new haxe.ds.IntMap<CallbackEntry>();
    static var activeEntries:Int = 0;

    static var totalAdded:Int = 0;
    static var totalRemoved:Int = 0;
    static var duplicateRemoveCount:Int = 0;
    static var invalidSetCount:Int = 0;
    static var staleGetCount:Int = 0;
    static var exceptionCount:Int = 0;
    static var reportedExceptions:Int = 0;
    static var clearCount:Int = 0;
    static var lastException:Null<String> = null;
    static var invokeDepth:Int = 0;
    static var maxInvokeDepth:Int = 0;
    static var reentrantInvokeCount:Int = 0;

    /** 把 64 位 userData 安全映射为表键；高位被截断或非正数一律视为无效 id。 */
    static function resolveKey(id:cpp.UInt64):Int {
        final key = id.toInt();
        if (key <= 0) return 0;
        final roundTrip:cpp.UInt64 = key;
        return id == roundTrip ? key : 0;
    }

    /**
     * 登记一个回调（或回调宿主对象），返回可作为 userData 传递的 id。
     * id 已用尽时返回 0（调用方不应继续使用该 id）。
     */
    public static function add(handler:Dynamic):cpp.UInt64 {
        if (nextId <= 0 || nextId > MAX_CALLBACK_ID) {
            invalidSetCount++;
            return 0;
        }

        final id = nextId++;
        handlers.set(id, new CallbackEntry(handler));
        activeEntries++;
        totalAdded++;
        return id;
    }

    /**
     * 覆盖已登记 id 的值（id 必须仍然存活）。
     *
     * 用于“先占位、构造完成后再绑定宿主对象”的场景：原生侧已经保存了 id，
     * 重新 `add` 会得到新 id，导致原生回调全部失效。
     *
     * @return true 表示 id 存活且已覆盖；id 无效 / 已释放返回 false
     */
    public static function set(id:cpp.UInt64, handler:Dynamic):Bool {
        final key = resolveKey(id);
        if (key <= 0) {
            invalidSetCount++;
            return false;
        }

        final entry = handlers.get(key);
        if (entry == null) {
            invalidSetCount++;
            return false;
        }

        entry.handler = handler;
        return true;
    }

    /** 按 id 取回登记值；id 为 0、未分配或已移除时返回 null。 */
    public static function get(id:cpp.UInt64):Dynamic {
        final key = resolveKey(id);
        if (key <= 0) return null;

        final entry = handlers.get(key);
        if (entry == null) {
            staleGetCount++;
            return null;
        }

        return entry.handler;
    }

    /** id 是否仍然存活（`add` 之后、`remove` 之前）。 */
    public static function isAlive(id:cpp.UInt64):Bool {
        final key = resolveKey(id);
        return key > 0 && handlers.exists(key);
    }

    /** 当前存活的回调数量。 */
    public static var activeCount(get, never):Int;

    static inline function get_activeCount():Int {
        return activeEntries;
    }

    /**
     * 移除登记；重复移除无副作用。
     *
     * @return true 表示本次确实移除了一个存活回调；id 无效或已被释放返回 false
     *         （重复释放计入 `duplicateRemoveCount`）
     */
    public static function remove(id:cpp.UInt64):Bool {
        final key = resolveKey(id);
        if (key <= 0) return false;

        if (!handlers.exists(key)) {
            duplicateRemoveCount++;
            return false;
        }

        handlers.remove(key);
        activeEntries--;
        totalRemoved++;
        return true;
    }

    /** 清理全部登记（窗口关闭 / 进程退出时调用）；返回移除数量；重复清理无害。 */
    public static function clear():Int {
        final removed = activeEntries;
        if (removed == 0) return 0;

        handlers = new haxe.ds.IntMap();
        activeEntries = 0;
        totalRemoved += removed;
        clearCount++;
        return removed;
    }

    /**
     * 在 try / catch 保护下执行回调体：异常不会穿过 C ABI 边界。
     *
     * @param context 日志中的回调名（如 `window.onUpdate`）
     * @return true 表示正常返回；false 表示捕获了异常
     */
    public static function tryInvoke(context:String, body:Void->Void):Bool {
        if (invokeDepth > 0) reentrantInvokeCount++;
        invokeDepth++;
        if (invokeDepth > maxInvokeDepth) maxInvokeDepth = invokeDepth;

        try {
            body();
            invokeDepth--;
            return true;
        } catch (error:Dynamic) {
            invokeDepth--;
            exceptionCount++;
            final text = Std.string(error);
            lastException = '[$context] $text';

            if (reportedExceptions < MAX_REPORTED_EXCEPTIONS) {
                reportedExceptions++;
                Sys.println('CallbackTable: $context 回调抛出异常 -> $text');
                final stack = haxe.CallStack.toString(haxe.CallStack.exceptionStack());
                if (stack.length > 0) Sys.println(stack);
                Sys.stdout().flush();
            }
            return false;
        }
    }

    /** 当前正在执行的 tryInvoke 嵌套深度（未在回调中调用时为 0）。 */
    public static var invocationDepth(get, never):Int;

    static inline function get_invocationDepth():Int {
        return invokeDepth;
    }

    /** 最近一次被兜住的回调异常（含上下文）；没有异常时为 null。 */
    public static var lastError(get, never):Null<String>;

    static inline function get_lastError():Null<String> {
        return lastException;
    }

    /** 回调表统计快照（用于诊断与冒烟测试）。 */
    public static function getStats():CallbackTableStats {
        final stats = new CallbackTableStats();
        stats.activeCount = activeEntries;
        stats.totalAdded = totalAdded;
        stats.totalRemoved = totalRemoved;
        stats.duplicateRemoveCount = duplicateRemoveCount;
        stats.invalidSetCount = invalidSetCount;
        stats.staleGetCount = staleGetCount;
        stats.exceptionCount = exceptionCount;
        stats.clearCount = clearCount;
        stats.nextId = nextId;
        stats.lastException = lastException;
        stats.maxInvokeDepth = maxInvokeDepth;
        stats.reentrantInvokeCount = reentrantInvokeCount;
        return stats;
    }

    /** 清零累计统计（保留当前存活的登记与 nextId）。 */
    public static function resetStats():Void {
        totalAdded = 0;
        totalRemoved = 0;
        duplicateRemoveCount = 0;
        invalidSetCount = 0;
        staleGetCount = 0;
        exceptionCount = 0;
        reportedExceptions = 0;
        clearCount = 0;
        lastException = null;
        maxInvokeDepth = 0;
        reentrantInvokeCount = 0;
    }
}

/** 单个回调登记项（handler 为 null 的占位回调也视为存活）。 */
private class CallbackEntry {
    public var handler:Dynamic;

    public function new(handler:Dynamic) {
        this.handler = handler;
    }
}

/** `CallbackTable.getStats()` 返回的统计快照。 */
class CallbackTableStats {
    public var activeCount:Int = 0;
    public var totalAdded:Int = 0;
    public var totalRemoved:Int = 0;
    public var duplicateRemoveCount:Int = 0;
    public var invalidSetCount:Int = 0;
    public var staleGetCount:Int = 0;
    public var exceptionCount:Int = 0;
    public var clearCount:Int = 0;
    public var nextId:Int = 0;
    public var lastException:Null<String> = null;
    public var maxInvokeDepth:Int = 0;
    public var reentrantInvokeCount:Int = 0;

    public function new() {}

    public function toString():String {
        return 'CallbackTableStats(active=$activeCount, added=$totalAdded, removed=$totalRemoved, '
            + 'duplicateRemove=$duplicateRemoveCount, invalidSet=$invalidSetCount, staleGet=$staleGetCount, '
            + 'exceptions=$exceptionCount, clears=$clearCount)';
    }
}

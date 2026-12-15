package gge.engine.internal;

/**
 * 回调注册表：把 Haxe 闭包暂存起来，用整型 id 跨 C 边界传递。
 *
 * C ABI 只接受 C 函数指针，而 Haxe 闭包无法直接转换，因此每个回调参数都
 * 走“静态跳板 + userData id”这条路：
 *
 * ```haxe
 * // C 侧签名：void callback(uint64_t userData);
 * static function trampoline(userData:cpp.UInt64):Void {
 *     final fn:Void->Void = CallbackTable.get(userData);
 *     if (fn != null) fn();
 * }
 * final id = CallbackTable.add(function() trace('tick'));
 * ```
 *
 * 该表不是线程安全的，只应在创建原生对象的线程（通常是主线程）上使用。
 */
class CallbackTable {
    static var nextId:Int = 1;
    static var handlers = new haxe.ds.IntMap<Dynamic>();

    /** 登记一个回调（或回调宿主对象），返回可作为 userData 传递的 id。 */
    public static function add(handler:Dynamic):cpp.UInt64 {
        final id = nextId++;
        handlers.set(id, handler);
        return id;
    }

    /**
     * 覆盖已登记 id 的值（id 必须已由 `add` 分配）。
     *
     * 用于“先占位、构造完成后再绑定宿主对象”的场景：原生侧已经保存了 id，
     * 重新 `add` 会得到新 id，导致原生回调全部失效。
     */
    public static function set(id:cpp.UInt64, handler:Dynamic):Void {
        if (id.toInt() == 0) return;
        handlers.set(id.toInt(), handler);
    }

    /** 按 id 取回登记值；id 为 0 或已移除时返回 null。 */
    public static function get(id:cpp.UInt64):Dynamic {
        if (id.toInt() == 0) return null;
        return handlers.get(id.toInt());
    }

    /** 移除登记；重复移除无副作用。 */
    public static function remove(id:cpp.UInt64):Void {
        if (id.toInt() == 0) return;
        handlers.remove(id.toInt());
    }
}

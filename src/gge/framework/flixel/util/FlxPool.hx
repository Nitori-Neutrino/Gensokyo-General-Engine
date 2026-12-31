package gge.framework.flixel.util;

/**
 * 通用对象池（对应 HaxeFlixel 的 `FlxPool<T>`）。
 *
 * 典型用途是临时对象（`FlxPoint` 等）的复用，避免每帧产生大量短命垃圾：
 *
 * ```haxe
 * final points = new FlxPool<FlxPoint>(() -> new FlxPoint(), 64);
 * final point = points.get();
 * // ... 使用 ...
 * points.put(point);
 * ```
 *
 * 行为：
 * - `get()` 优先弹出池中对象，池空时用 `factory` 新建（factory 为 null 时返回 null）；
 * - `put(obj)` 归还对象：null、重复归还（同一实例已在池中）或池满（`maxSize > 0`）
 *   会被忽略并返回 false；
 * - `preallocate(count)` 预先创建对象放入池中（受 `maxSize` 限制）；
 * - `clear()` 清空池但不销毁对象；`maxSize` 调小会立即丢弃超出部分；
 * - 统计字段用于观察池效率：命中复用 / 新建 / 归还 / 丢弃 / 重复归还 / 峰值。
 *
 * 回收与销毁契约（与 `FlxTimerManager` / `FlxTweenManager` / `FlxSoundManager` 的实例池一致）：
 * - 对象 `destroy()` 必须清理回调、目标引用与运行状态，并保证幂等；
 * - 池只保存已经清理完毕的对象；重新取出时必须完整复位所有诊断/运行字段；
 * - 管理器在触发 `onComplete` / `onUpdate` 等回调前检查 finished / pooled / destroyed 状态，
 *   已销毁或已归还的对象不会再次执行回调。
 *
 * 线程模型：与 Flixel 框架一致，调用线程独占，不做跨线程同步。
 */
class FlxPool<T> {
    /** 池中最多保留的对象数；0 表示不限制。调小会立即丢弃超出部分。 */
    public var maxSize(default, set):Int = 0;

    /** 当前池中可复用对象数量。 */
    public var poolSize(get, never):Int;

    /** 创建新对象的工厂；null 时池空情况下 `get()` 返回 null。 */
    public var factory(get, set):Void->T;

    // ------------------------------------------------------------ 统计
    /** `get()` 调用总次数。 */
    public var totalGets(default, null):Int = 0;
    /** `get()` 命中池中对象的次数（复用次数）。 */
    public var reuseCount(default, null):Int = 0;
    /** 通过工厂创建的对象总数（含 `preallocate` 预分配）。 */
    public var createCount(default, null):Int = 0;
    /** `put()` 成功归还的次数。 */
    public var totalPuts(default, null):Int = 0;
    /** `put()` 因池满被丢弃的次数。 */
    public var discardCount(default, null):Int = 0;
    /** `put()` 因重复归还被忽略的次数。 */
    public var duplicatePutCount(default, null):Int = 0;
    /** 池内对象数量的历史峰值。 */
    public var peakPoolSize(default, null):Int = 0;

    var _pool:Array<T> = [];
    var _factory:Void->T;

    public function new(factory:Void->T, maxSize:Int = 0) {
        _factory = factory;
        this.maxSize = maxSize;
    }

    inline function get_factory():Void->T {
        return _factory;
    }

    inline function set_factory(value:Void->T):Void->T {
        return _factory = value;
    }

    inline function get_poolSize():Int {
        return _pool.length;
    }

    function set_maxSize(value:Int):Int {
        maxSize = value > 0 ? value : 0;
        if (maxSize > 0 && _pool.length > maxSize) {
            while (_pool.length > maxSize) _pool.pop();
        }
        return maxSize;
    }

    /**
     * 取出一个对象：优先复用池中对象，否则调用 factory 新建。
     *
     * 工厂在创建期间重入 `put()` 时仍保持安全：若工厂返回的对象恰好已经位于池中，
     * 会先从池中摘除再返回，避免同一实例在后续 `get()` 中重复出现。
     */
    public function get():T {
        totalGets++;
        if (_pool.length > 0) {
            reuseCount++;
            return _pool.pop();
        }
        if (_factory == null) return null;
        final created = _factory();
        if (created == null) return null;

        // 工厂可能重入 put()；若返回的对象已在池中，摘除重复项。
        final existingIndex = _pool.indexOf(created);
        if (existingIndex >= 0) {
            _pool.splice(existingIndex, 1);
        }
        createCount++;
        return created;
    }

    /**
     * 归还对象。
     *
     * @return 成功放入池中返回 true；null / 重复归还 / 池满返回 false。
     */
    public function put(obj:T):Bool {
        if (obj == null) return false;
        // 重复归还优先于池满判断：调用者需要准确区分“重复归还”和“池满丢弃”。
        if (_pool.indexOf(obj) >= 0) {
            duplicatePutCount++;
            return false;
        }
        if (maxSize > 0 && _pool.length >= maxSize) {
            discardCount++;
            return false;
        }
        _pool.push(obj);
        totalPuts++;
        if (_pool.length > peakPoolSize) peakPoolSize = _pool.length;
        return true;
    }

    /**
     * 预先创建 `count` 个对象放入池中（受 `maxSize` 限制）。
     *
     * @return 实际放入池中的数量。
     */
    public function preallocate(count:Int):Int {
        if (_factory == null || count <= 0) return 0;

        var added = 0;
        var attempts = 0;
        while (attempts < count) {
            attempts++;
            if (maxSize > 0 && _pool.length >= maxSize) break;
            final obj = _factory();
            if (obj == null) break;
            if (_pool.indexOf(obj) >= 0) continue; // 工厂返回了池内已有对象（重入 put）
            createCount++;
            _pool.push(obj);
            added++;
            if (_pool.length > peakPoolSize) peakPoolSize = _pool.length;
        }
        return added;
    }

    /** 清空池（不销毁对象），返回清掉的对象数量。 */
    public function clear():Int {
        final count = _pool.length;
        _pool.resize(0);
        return count;
    }

    /** 重置统计计数（不影响池中对象）。 */
    public function resetStats():Void {
        totalGets = 0;
        reuseCount = 0;
        createCount = 0;
        totalPuts = 0;
        discardCount = 0;
        duplicatePutCount = 0;
        peakPoolSize = _pool.length;
    }
}

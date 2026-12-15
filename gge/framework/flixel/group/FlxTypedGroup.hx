package gge.framework.flixel.group;

import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.group.FlxSpriteGroup.FlxTypedSpriteGroup;
import gge.framework.flixel.util.FlxSort;

/**
 * `FlxGroup` 的泛型版本（对应 HaxeFlixel 的 `FlxTypedGroup<T>`）。
 *
 * 组只负责“组织”成员：统一 update / draw / kill / revive / destroy，
 * 不做所有权独占——一个对象可以同时存在于多个普通组里。
 * 需要「同一时间只能属于一个容器」时请使用 {@link FlxTypedContainer}。
 *
 * 删除采用「空槽 + 延迟压缩」：`remove()` 只把槽位设为 null，下一次遍历前统一压缩，
 * 因此在成员的 update / draw 里调用 `remove()` 是安全的，批量删除也不会退化为 O(n²)。
 * `add()` / `remove()`（默认参数）均为 O(1)：槽位由 `ObjectMap` 直接定位；
 * `insert()` / `sort()` / 缩容 / `remove(object, true)` 会做一次 O(n) 的下标重建。
 *
 * ```haxe
 * final enemies = new FlxTypedGroup<Enemy>();
 * enemies.add(new Enemy(100, 100));
 * add(enemies);
 * ```
 */
typedef FlxGroup = FlxTypedGroup<FlxBasic>;

class FlxTypedGroup<T:FlxBasic> extends FlxBasic {
    /** 成员列表。删除后的槽位为 null，等待 `compact()` 压缩。 */
    public var members(default, null):Array<T> = [];

    /** 最大成员数；0 表示不限制。调小会销毁溢出的成员。 */
    public var maxSize(default, set):Int;

    /** 当前成员数量（会自动触发空槽压缩）。 */
    public var length(get, never):Int;

    /** `members` 的兼容别名。 */
    public var member(get, never):Array<T>;

    /** `maxSize` 的兼容别名。 */
    public var maxLength(get, set):Int;

    /** 是否已达到 `maxSize`。 */
    public var full(get, never):Bool;

    var removedCount:Int = 0;
    var iterating:Bool = false;
    var marker:Int = 0;

    // 空槽栈 + 对象→槽位映射：add/remove 均为 O(1)。
    // insert / splice / sort / 缩容会让下标整体移动，此时只置脏标记，
    // 下一次 remove 或压缩时统一 O(n) 重建，避免每次操作都扫描数组。
    var freeSlots:Array<Int> = [];
    var freeSlotsDirty:Bool = false;
    var memberLookup:haxe.ds.ObjectMap<T, Int>;
    var lookupDirty:Bool = false;
    // destroyMembersNow 的快照缓冲；稳态下不产生分配。
    var destroyScratch:Array<T> = [];
    var destroyScratchInUse:Bool = false;

    /**
     * @param maxSize 最大成员数；0（或负数）表示不限制。
     */
    public function new(?maxSize:Int = 0) {
        super();

        this.maxSize = maxSize > 0 ? maxSize : 0;
    }

    // ------------------------------------------------------------ 容量 / 计数

    function get_length():Int {
        if (removedCount != 0 && !iterating) compact();
        return members.length - removedCount;
    }

    function get_member():Array<T> {
        return members;
    }

    function get_maxLength():Int {
        return maxSize;
    }

    function set_maxLength(value:Int):Int {
        maxSize = value;
        return value;
    }

    function get_full():Bool {
        // 不调用 get_length()：容量判断不应触发 O(n) 压缩。
        return maxSize > 0 && members.length - removedCount >= maxSize;
    }

    function set_maxSize(value:Int):Int {
        maxSize = value > 0 ? value : 0;
        if (marker >= maxSize) marker = 0;
        if (maxSize == 0 || members == null) return maxSize;

        if (removedCount != 0) compact();

        // 容量缩小时销毁多出来的成员（与 HaxeFlixel 一致）。
        while (members.length > maxSize) {
            final basic = members.pop();
            if (basic != null) {
                if (memberLookup != null) memberLookup.remove(basic);
                onMemberRemove(basic);
                basic.destroy();
            }
        }
        // pop 会改变下标与空槽分布：下一次 add / getFirstNull 时重建。
        freeSlotsDirty = true;
        lookupDirty = true;

        return maxSize;
    }

    // ------------------------------------------------------------ 添加 / 删除

    /**
     * 添加成员；返回对象本身，方便链式写法。
     * 优先复用空槽位，重复添加同一对象会被忽略。
     */
    public function add(object:T):T {
        if (object == null) return null;

        // insert / sort / splice 之后下标映射可能失效，先统一重建。
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) memberLookup = new haxe.ds.ObjectMap<T, Int>();

        // 同一个组里不重复添加（O(1) 身份查询）。
        if (memberLookup.exists(object)) return object;

        if (maxSize > 0 && members.length - removedCount >= maxSize) return object;

        if (freeSlotsDirty) rebuildFreeSlots();
        var slot:Int;
        if (freeSlots.length > 0) {
            slot = freeSlots.pop();
            members[slot] = object;
            if (removedCount > 0) removedCount--;
        } else {
            members.push(object);
            slot = members.length - 1;
        }

        memberLookup.set(object, slot);
        onMemberAdd(object);
        return object;
    }

    /** 在指定位置插入成员；位置越界时追加到末尾。 */
    public function insert(position:Int, object:T):T {
        if (object == null) return null;
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) memberLookup = new haxe.ds.ObjectMap<T, Int>();
        if (memberLookup.exists(object)) return object;
        if (maxSize > 0 && members.length - removedCount >= maxSize) return object;

        if (position >= 0 && position < members.length && members[position] == null) {
            members[position] = object;
            if (removedCount > 0) removedCount--;
            if (!freeSlotsDirty) freeSlots.remove(position);
            memberLookup.set(object, position);
        } else {
            final clamped = position < 0 ? 0 : (position > members.length ? members.length : position);
            members.insert(clamped, object);
            // 下标整体后移，空槽栈与槽位映射失效；下一次 add / remove 时重建。
            freeSlotsDirty = true;
            lookupDirty = true;
        }

        onMemberAdd(object);
        return object;
    }

    /**
     * 删除成员（不销毁对象）。
     *
     * @param splice true 表示立即从数组移除；false 只置空槽位，等下一次遍历前压缩
     * @return 被删除的对象；未找到时返回 null
     */
    public function remove(object:T, splice:Bool = false):T {
        if (members == null || object == null) return null;
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) return null;

        final lookup = memberLookup.get(object);
        if (lookup == null) return null;
        final index = Std.int(lookup);
        // 防御脏数据：映射与数组必须指向同一个对象。
        if (index < 0 || index >= members.length || members[index] != object) return null;

        if (splice) {
            members.splice(index, 1);
            freeSlotsDirty = true;
            lookupDirty = true;
        } else {
            members[index] = null;
            removedCount++;
            freeSlots.push(index);
        }

        memberLookup.remove(object);
        onMemberRemove(object);
        return object;
    }

    /** 批量添加成员。 */
    public function addAll(objects:Array<T>):Void {
        if (objects == null) return;

        for (object in objects) add(object);
    }

    /** 移除全部成员（不销毁）；`destroy = true` 时一并销毁。 */
    public function removeAll(?destroy:Bool = false):Void {
        if (destroy) {
            destroyMembersNow();
        } else {
            clear();
        }
    }

    /**
     * 用 `newObject` 替换 `oldObject`；未找到 `oldObject` 时返回 null。
     */
    public function replace(oldObject:T, newObject:T):T {
        if (newObject == null) return null;
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) return null;

        final lookup = memberLookup.get(oldObject);
        if (lookup == null) return null;
        final index = Std.int(lookup);
        if (index < 0 || index >= members.length || members[index] != oldObject) return null;

        members[index] = newObject;
        memberLookup.remove(oldObject);
        memberLookup.set(newObject, index);
        onMemberRemove(oldObject);
        onMemberAdd(newObject);
        return newObject;
    }

    /**
     * 移除全部成员，**不销毁**它们（与 HaxeFlixel 的 `clear()` 一致）。
     * 需要销毁时使用 `destroyMembers()` / `removeAll(true)`。
     */
    public function clear():Void {
        if (members == null) return;

        iterating = true;
        try {
            for (member in members) {
                if (member != null) onMemberRemove(member);
            }
            iterating = false;
        } catch (error:Dynamic) {
            iterating = false;
            throw error;
        }

        members.resize(0);
        removedCount = 0;
        freeSlots.resize(0);
        freeSlotsDirty = false;
        memberLookup = null;
        lookupDirty = false;
    }

    /** 移除并销毁全部成员。 */
    public function destroyMembers():Void {
        destroyMembersNow();
    }

    function destroyMembersNow():Void {
        if (members == null) return;

        // 复用快照缓冲；销毁回调若重入（成员 destroy 又触发组销毁）则退回局部副本。
        final useScratch = !destroyScratchInUse;
        final snapshot = useScratch ? destroyScratch : members.copy();
        if (useScratch) destroyScratchInUse = true;
        snapshot.resize(0);
        for (member in members) {
            if (member != null) snapshot.push(member);
        }

        try {
            // 先统一触发移除回调（容器会在这里清空成员归属），再销毁对象。
            clear();
            for (member in snapshot) {
                if (member != null && !member.destroyed) member.destroy();
            }
            snapshot.resize(0);
            if (useScratch) destroyScratchInUse = false;
        } catch (error:Dynamic) {
            snapshot.resize(0);
            if (useScratch) destroyScratchInUse = false;
            throw error;
        }
    }

    /**
     * 回收 / 复用对象（对应 HaxeFlixel 的 `recycle`）。
     *
     * - `maxSize > 0`：达到容量后按环形顺序复用成员；
     * - `maxSize == 0`：优先复用 `exists == false` 的成员，否则创建新对象。
     *
     * 注意：`maxSize == 0` 时每次回收都需要扫描已失效成员；持续大量发射
     *（粒子 / 子弹）请设置 `maxSize` 或预先分配固定池，否则可能退化为 O(n²)。
     *
     * @param objectClass 新建对象时使用的类（需无参构造函数）
     * @param objectFactory 自定义工厂；优先于 `objectClass`
     * @param force 只接受与 `objectClass` 完全相同的类型
     * @param revive 复用的成员是否自动 `revive()`
     */
    public function recycle(?objectClass:Class<T>, ?objectFactory:Void->T, force:Bool = false,
            revive:Bool = true):T {
        function createObject():T {
            if (objectFactory != null) return add(objectFactory());
            if (objectClass != null) return add(Type.createInstance(objectClass, []));
            return null;
        }

        // 环形回收（容量判断用逻辑数量，避免把空槽算进去）。
        if (maxSize > 0) {
            if (removedCount != 0 && !iterating) compact();
            if (members.length - removedCount < maxSize) return createObject();

            final basic = members[marker++];
            if (marker >= maxSize) marker = 0;

            // 遍历期间出现空槽（无法立即压缩）：交给 add() 复用空槽。
            if (basic == null) return createObject();
            if (revive) basic.revive();
            return basic;
        }

        // 增长式回收：先找已失效成员。
        final basic = getFirstAvailable(objectClass, force);
        if (basic != null) {
            if (revive) basic.revive();
            return basic;
        }

        return createObject();
    }

    // ------------------------------------------------------------ 遍历 / 排序

    /** 原地排序；遍历期间调用会被忽略。 */
    public function sort(func:(Int, T, T) -> Int, order:Int = FlxSort.ASCENDING):Void {
        if (func == null || iterating) return;

        if (removedCount != 0) compact();
        // 排序前先置脏：即使比较函数抛异常，映射也不会留下错误下标。
        lookupDirty = true;
        members.sort((a, b) -> func(order, a, b));
    }

    /**
     * 按顺序遍历成员（可递归进入子组）。
     *
     * @param recurse true 时同时递归处理子组（函数也会收到子组本身）
     */
    public function forEach(func:T->Void, recurse:Bool = false):Void {
        if (func == null) return;

        for (member in members) {
            if (member == null) continue;

            if (recurse) {
                final group = resolveGroup(member);
                if (group != null) group.forEach(cast func, true);
            }

            func(member);
        }
    }

    /** 遍历所有存活成员。 */
    public function forEachAlive(func:T->Void, recurse:Bool = false):Void {
        if (func == null) return;

        for (member in members) {
            if (member == null || !member.exists || !member.alive) continue;

            if (recurse) {
                final group = resolveGroup(member);
                if (group != null) group.forEachAlive(cast func, true);
            }

            func(member);
        }
    }

    /** 遍历所有已失效成员。 */
    public function forEachDead(func:T->Void, recurse:Bool = false):Void {
        if (func == null) return;

        for (member in members) {
            if (member == null || member.alive) continue;

            if (recurse) {
                final group = resolveGroup(member);
                if (group != null) group.forEachDead(cast func, true);
            }

            func(member);
        }
    }

    /** 遍历所有 `exists == true` 的成员。 */
    public function forEachExists(func:T->Void, recurse:Bool = false):Void {
        if (func == null) return;

        for (member in members) {
            if (member == null || !member.exists) continue;

            if (recurse) {
                final group = resolveGroup(member);
                if (group != null) group.forEachExists(cast func, true);
            }

            func(member);
        }
    }

    /** 遍历所有指定类型的成员。 */
    public function forEachOfType<K>(objectClass:Class<K>, func:K->Void, recurse:Bool = false):Void {
        if (objectClass == null || func == null) return;

        for (member in members) {
            if (member == null) continue;

            if (recurse) {
                final group = resolveGroup(member);
                if (group != null) group.forEachOfType(objectClass, cast func, true);
            }

            if (Std.isOfType(member, objectClass)) func(cast member);
        }
    }

    /** 成员迭代器（可带过滤条件），支持 `for (member in group)`。 */
    public function iterator(?filter:T->Bool):FlxTypedGroupIterator<T> {
        return new FlxTypedGroupIterator<T>(members, filter);
    }

    /** 同时遍历下标与成员。 */
    public function keyValueIterator():KeyValueIterator<Int, T> {
        return members.keyValueIterator();
    }

    // ------------------------------------------------------------ 查询

    /** 第一个满足条件的成员。 */
    public function getFirst(func:T->Bool):Null<T> {
        return getFirstHelper(func);
    }

    /** 最后一个满足条件的成员。 */
    public function getLast(func:T->Bool):Null<T> {
        var index = members.length;
        while (index-- > 0) {
            final member = members[index];
            if (member != null && func(member)) return member;
        }
        return null;
    }

    /** 第一个满足条件的成员下标；没有返回 -1。 */
    public function getFirstIndex(func:T->Bool):Int {
        for (index in 0...members.length) {
            final member = members[index];
            if (member != null && func(member)) return index;
        }
        return -1;
    }

    /** 最后一个满足条件的成员下标；没有返回 -1。 */
    public function getLastIndex(func:T->Bool):Int {
        var index = members.length;
        while (index-- > 0) {
            final member = members[index];
            if (member != null && func(member)) return index;
        }
        return -1;
    }

    /** 是否有任意成员满足条件。 */
    public function any(func:T->Bool):Bool {
        for (member in members) {
            if (member != null && func(member)) return true;
        }
        return false;
    }

    /** 是否所有非空成员都满足条件。 */
    public function every(func:T->Bool):Bool {
        for (member in members) {
            if (member != null && !func(member)) return false;
        }
        return true;
    }

    function getFirstHelper(func:T->Bool):Null<T> {
        for (member in members) {
            if (member != null && func(member)) return member;
        }
        return null;
    }

    /** 第一个 `exists == false` 的成员（可用于回收）。 */
    public function getFirstAvailable(?objectClass:Class<T>, force:Bool = false):Null<T> {
        for (member in members) {
            if (member == null || member.exists) continue;
            if (objectClass != null && !Std.isOfType(member, objectClass)) continue;
            if (force && objectClass != null
                && Type.getClassName(Type.getClass(member)) != Type.getClassName(objectClass)) continue;
            return member;
        }
        return null;
    }

    /** 任意一个空槽位的下标（栈顶）；没有空槽返回 -1。 */
    public function getFirstNull():Int {
        if (freeSlotsDirty) rebuildFreeSlots();
        return freeSlots.length == 0 ? -1 : freeSlots[freeSlots.length - 1];
    }

    /** 第一个 `exists == true` 的成员。 */
    public function getFirstExisting():Null<T> {
        return getFirstHelper(member -> member.exists);
    }

    /** 第一个存活成员。 */
    public function getFirstAlive():Null<T> {
        return getFirstHelper(member -> member.exists && member.alive);
    }

    /** 第一个已失效成员。 */
    public function getFirstDead():Null<T> {
        return getFirstHelper(member -> !member.alive);
    }

    /** 存活成员数量；没有非空成员时返回 -1（与 HaxeFlixel 一致）。 */
    public var countLiving(get, never):Int;

    function get_countLiving():Int {
        var count = -1;
        for (member in members) {
            if (member == null) continue;
            if (count < 0) count = 0;
            if (member.exists && member.alive) count++;
        }
        return count;
    }

    /** 已失效成员数量；没有非空成员时返回 -1（与 HaxeFlixel 一致）。 */
    public var countDead(get, never):Int;

    function get_countDead():Int {
        var count = -1;
        for (member in members) {
            if (member == null) continue;
            if (count < 0) count = 0;
            if (!member.alive) count++;
        }
        return count;
    }

    /** 非空槽位数量（可能包含已 kill 的对象）。本项目扩展。 */
    public var countExisting(get, never):Int;

    function get_countExisting():Int {
        var count = 0;
        for (member in members) {
            if (member != null) count++;
        }
        return count;
    }

    /** 空槽位数量。本项目扩展。 */
    public var countNull(get, never):Int;

    function get_countNull():Int {
        var count = 0;
        for (member in members) {
            if (member == null) count++;
        }
        return count;
    }

    /** 从组中随机取一个非空成员；组为空时返回 null。 */
    public function getRandom(startIndex:Int = 0, length:Int = 0):Null<T> {
        if (startIndex < 0) startIndex = 0;
        if (length <= 0) length = this.length;
        if (startIndex >= members.length || length <= 0) return null;

        final end = Std.int(Math.min(members.length, startIndex + length));

        // 两遍扫描：先数非空成员，再定位随机序号；不分配临时数组。
        var count = 0;
        for (index in startIndex...end) {
            if (members[index] != null) count++;
        }
        if (count == 0) return null;

        var target = Std.random(count);
        for (index in startIndex...end) {
            final member = members[index];
            if (member == null) continue;
            if (target == 0) return member;
            target--;
        }
        return null;
    }

    // ------------------------------------------------------------ 生命周期

    override public function update(elapsed:Float):Void {
        if (removedCount != 0 && !iterating) compact();

        iterating = true;
        try {
            final count = members.length;
            for (index in 0...count) {
                final member = members[index];
                if (member == null || !member.canUpdate) continue;
                member.update(elapsed);
            }
            iterating = false;
        } catch (error:Dynamic) {
            iterating = false;
            throw error;
        }
    }

    override public function draw():Void {
        if (removedCount != 0 && !iterating) compact();

        iterating = true;
        try {
            final count = members.length;
            for (index in 0...count) {
                final member = members[index];
                if (member == null || !member.canDraw) continue;
                member.draw();
            }
            iterating = false;
        } catch (error:Dynamic) {
            iterating = false;
            throw error;
        }
    }

    /** 对组内 `exists == true` 的成员调用 `kill()`。 */
    public function killMembers():Void {
        for (member in members) {
            if (member != null && member.exists) member.kill();
        }
    }

    /** 对组内 `exists == false` 的成员调用 `revive()`。 */
    public function reviveMembers():Void {
        for (member in members) {
            if (member != null && !member.exists) member.revive();
        }
    }

    override public function kill():Void {
        killMembers();
        super.kill();
    }

    override public function revive():Void {
        reviveMembers();
        super.revive();
    }

    override public function destroy():Void {
        if (destroyed) return;

        destroyMembersNow();
        super.destroy();
    }

    // ------------------------------------------------------------ 子类钩子

    /** 成员加入后调用；子类可覆写（例如 `FlxTypedContainer` 维护独占关系）。 */
    function onMemberAdd(member:T):Void {}

    /** 成员移除时调用；子类可覆写。 */
    function onMemberRemove(member:T):Void {}

    // ------------------------------------------------------------ 内部

    /** 一次 O(n) 压缩：去掉空槽位。 */
    function compact():Void {
        if (removedCount == 0) return;

        var write = 0;
        final count = members.length;
        for (read in 0...count) {
            final member = members[read];
            if (member != null) {
                if (write != read) members[write] = member;
                if (memberLookup != null) memberLookup.set(member, write);
                write++;
            }
        }
        members.resize(write);
        removedCount = 0;
        freeSlots.resize(0);
        freeSlotsDirty = false;
        lookupDirty = false;
        if (marker >= write) marker = 0;
    }

    /** 重建空槽栈（insert/splice 导致下标记变化后调用）。 */
    function rebuildFreeSlots():Void {
        freeSlots.resize(0);
        for (index in 0...members.length) {
            if (members[index] == null) freeSlots.push(index);
        }
        freeSlotsDirty = false;
    }

    /** 重建对象→槽位映射（insert/splice/sort 改变下标后调用）。 */
    function rebuildLookup():Void {
        if (memberLookup == null) memberLookup = new haxe.ds.ObjectMap<T, Int>();
        else memberLookup.clear();

        for (index in 0...members.length) {
            final member = members[index];
            if (member != null) memberLookup.set(member, index);
        }
        lookupDirty = false;
    }

    /**
     * 把成员解析为可递归的组：普通组直接返回，精灵组返回其内部组。
     */
    static function resolveGroup(basic:FlxBasic):FlxTypedGroup<FlxBasic> {
        if (basic == null) return null;
        if (Std.isOfType(basic, FlxTypedGroup)) return cast basic;
        if (Std.isOfType(basic, FlxTypedSpriteGroup)) {
            return cast (cast basic : FlxTypedSpriteGroup<FlxSprite>).group;
        }
        return null;
    }
}

/**
 * `FlxTypedGroup` 的迭代器，支持过滤（对应 HaxeFlixel 的 `FlxTypedGroupIterator`）。
 */
class FlxTypedGroupIterator<T> {
    var groupMembers:Array<T>;
    var filter:T->Bool;
    var cursor:Int;
    var length:Int;

    public inline function new(groupMembers:Array<T>, ?filter:T->Bool) {
        this.groupMembers = groupMembers;
        this.filter = filter;
        cursor = 0;
        length = groupMembers.length;
    }

    public inline function hasNext():Bool {
        while (cursor < length && (groupMembers[cursor] == null || (filter != null && !filter(groupMembers[cursor])))) {
            cursor++;
        }
        return cursor < length;
    }

    public inline function next():Null<T> {
        return hasNext() ? groupMembers[cursor++] : null;
    }
}
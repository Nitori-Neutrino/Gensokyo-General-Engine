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
 * 销毁组时仍被其它组持有的共享成员只会解除本组归属，不会被提前销毁；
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

    // 遍历深度（替代原布尔 iterating）：支持 update / draw / forEach / clear 重入，
    // 只有最外层遍历结束时才压缩空槽并提交遍历期间暂存的 add / insert。
    var iterationDepth:Int = 0;
    var iterating(get, never):Bool;

    inline function get_iterating():Bool {
        return iterationDepth > 0;
    }

    var marker:Int = 0;

    // recycle() 查找失效成员的轮转起点，避免每次都从下标 0 重扫。
    var availableCursor:Int = 0;

    // 遍历期间的 add / insert 暂存队列：position < 0 表示 add（追加），
    // position >= 0 表示 insert 的目标位置。最外层遍历结束后按调用顺序提交。
    var pendingAddObjects:Array<T> = [];
    var pendingAddPositions:Array<Int> = [];
    var pendingMaxSizeTrim:Bool = false;

    // 防止 clear / destroyMembers 回调重入把组状态打乱。
    var clearing:Bool = false;
    var destroyingMembers:Bool = false;
    var purgingDestroyed:Bool = false;

    /** 回收 / 复用统计（本项目扩展）：recycle 调用次数。 */
    public var recycleCount(default, null):Int = 0;
    /** 复用已失效成员的次数。 */
    public var recycleReuseCount(default, null):Int = 0;
    /** 池满且无失效成员时按环形游标覆盖存活成员的次数。 */
    public var recycleOverwriteCount(default, null):Int = 0;
    /** 通过工厂 / 类型新建成员的次数。 */
    public var recycleCreateCount(default, null):Int = 0;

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

    inline function currentCount():Int {
        return (members == null ? 0 : members.length - removedCount) + pendingAddObjects.length;
    }

    function get_length():Int {
        if (members == null) return 0;
        if (!iterating) {
            // 外部销毁的成员按需清理；同时压缩之前 remove() 留下的空槽。
            if (!purgingDestroyed) purgeDestroyed();
            if (!purgingDestroyed && removedCount != 0) compact();
            return members.length - removedCount;
        }

        // 遍历期间不修改数组，只统计仍存活成员与已受理的待添加对象。
        var count = 0;
        for (member in members) {
            if (member != null && !member.destroyed) count++;
        }
        return count + pendingAddObjects.length;
    }

    function get_member():Array<T> {
        return members;
    }

    function get_maxLength():Int {
        return maxSize;
    }

    function set_maxLength(value:Int):Int {
        maxSize = value;
        return maxSize;
    }

    function get_full():Bool {
        if (maxSize <= 0) return false;
        if (currentCount() >= maxSize) {
            // 仅在已满时按需清理外部销毁成员，普通容量查询保持 O(1)。
            if (!iterating && !purgingDestroyed) purgeDestroyed();
            return currentCount() >= maxSize;
        }
        return false;
    }

    function set_maxSize(value:Int):Int {
        maxSize = value > 0 ? value : 0;

        if (maxSize == 0 || members == null || destroyed) {
            if (maxSize == 0) {
                marker = 0;
                pendingMaxSizeTrim = false;
            }
            return maxSize;
        }

        if (iterating) {
            // 遍历期间不能从数组尾部弹出正在迭代的成员；遍历结束后统一裁剪。
            pendingMaxSizeTrim = true;
            return maxSize;
        }

        pendingMaxSizeTrim = false;
        trimToMaxSize();
        return maxSize;
    }

    /** 把成员数裁剪到 `maxSize`；容量缩小时销毁多出来的尾部成员（与 HaxeFlixel 一致）。 */
    function trimToMaxSize():Void {
        if (maxSize <= 0 || members == null || destroyed) return;

        purgeDestroyed();
        if (removedCount != 0) compact();

        while (members.length > maxSize) {
            final basic = members.pop();
            if (basic == null) continue;
            if (memberLookup != null) memberLookup.remove(basic);
            onMemberRemove(basic);
            // 对象仍被其它组共享时只从本组移除，不提前销毁。
            if (!basic.destroyed && !basic.isInGroup) basic.destroy();
        }

        // pop 会改变下标与空槽分布：下一次 add / getFirstNull 时重建。
        freeSlotsDirty = true;
        lookupDirty = true;
        if (marker >= members.length) marker = 0;
        if (availableCursor >= members.length) availableCursor = 0;
    }

    // ------------------------------------------------------------ 添加 / 删除

    /**
     * 添加成员；返回对象本身，方便链式写法。
     * 优先复用空槽位，重复添加同一对象会被忽略。
     * 已销毁（`destroyed == true`）的对象禁止重新进入组，会被拒绝并返回 null。
     */
    public function add(object:T):T {
        if (object == null || object.destroyed || destroyed || clearing || destroyingMembers) return null;

        // insert / sort / splice 之后下标映射可能失效，先统一重建。
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) memberLookup = new haxe.ds.ObjectMap<T, Int>();

        // 同一个组里不重复添加（含遍历期间尚未提交的待添加对象）。
        if (memberLookup.exists(object) || hasPendingAdd(object)) return object;

        if (maxSize > 0 && currentCount() >= maxSize) {
            if (!iterating && !purgingDestroyed) purgeDestroyed();
            if (currentCount() >= maxSize) return object;
        }

        if (iterating) {
            // 遍历期间的添加在遍历结束后统一提交，避免新成员被本轮 update / draw 访问。
            pendingAddObjects.push(object);
            pendingAddPositions.push(-1);
            onPendingAddQueued(object);
            return object;
        }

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

    /** 在指定位置插入成员；位置越界时追加到末尾。已销毁对象会被拒绝并返回 null。 */
    public function insert(position:Int, object:T):T {
        if (object == null || object.destroyed || destroyed || clearing || destroyingMembers) return null;
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) memberLookup = new haxe.ds.ObjectMap<T, Int>();
        if (memberLookup.exists(object) || hasPendingAdd(object)) return object;
        if (maxSize > 0 && currentCount() >= maxSize) {
            if (!iterating && !purgingDestroyed) purgeDestroyed();
            if (currentCount() >= maxSize) return object;
        }

        if (iterating) {
            // 遍历期间记录插入位置，遍历结束后再移动数组，保证当前遍历不跳项 / 不重复。
            pendingAddObjects.push(object);
            pendingAddPositions.push(position < 0 ? 0 : position);
            onPendingAddQueued(object);
            return object;
        }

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
            marker = 0;
            availableCursor = 0;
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

        // 遍历期间添加但尚未提交的对象：直接取消该待添加操作。
        if (pendingAddObjects.length > 0) {
            for (index in 0...pendingAddObjects.length) {
                if (pendingAddObjects[index] == object) {
                    pendingAddObjects.splice(index, 1);
                    pendingAddPositions.splice(index, 1);
                    onPendingAddDiscarded(object);
                    return object;
                }
            }
        }

        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) return null;

        final lookup = memberLookup.get(object);
        if (lookup == null) return null;
        final index = Std.int(lookup);
        // 防御脏数据：映射与数组必须指向同一个对象。
        if (index < 0 || index >= members.length || members[index] != object) return null;

        // update/draw 遍历期间不能立即 splice：数组左移会让循环跳过紧随其后的成员。
        // 此时与默认路径一样只置空槽位，遍历结束后由 compact() 统一压缩（下标 / 长度 /
        // memberLookup / freeSlots 均保持一致）。
        if (splice && !iterating) {
            members.splice(index, 1);
            freeSlotsDirty = true;
            lookupDirty = true;
            marker = 0;
            availableCursor = 0;
        } else {
            members[index] = null;
            removedCount++;
            if (!freeSlotsDirty) freeSlots.push(index);
        }

        memberLookup.remove(object);
        onMemberRemove(object);
        return object;
    }

    /** 成员是否在当前组中（O(1)）；已销毁对象与已移除对象均返回 false。 */
    public function contains(object:T):Bool {
        if (members == null || object == null || object.destroyed) return false;
        if (hasPendingAdd(object)) return true;
        if (lookupDirty) rebuildLookup();
        return memberLookup != null && memberLookup.exists(object);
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
     * 用 `newObject` 替换 `oldObject`。
     *
     * `oldObject` 不在组中、`newObject` 已在该组中或 `newObject` 已销毁时返回 null，不修改组；
     * `oldObject == newObject` 且已在组中时直接返回自身（不触发移除/添加回调）。
     */
    public function replace(oldObject:T, newObject:T):T {
        if (destroyed || clearing || destroyingMembers || oldObject == null || newObject == null || newObject.destroyed)
            return null;
        if (hasPendingAdd(newObject)) return null;
        if (lookupDirty) rebuildLookup();
        if (memberLookup == null) return null;

        final lookup = memberLookup.get(oldObject);
        if (lookup == null) return null;
        final index = Std.int(lookup);
        if (index < 0 || index >= members.length || members[index] != oldObject) return null;

        if (newObject == oldObject) return oldObject;
        // 同一组内不允许重复成员：newObject 已在组中时拒绝替换，避免 members
        // 出现两个相同对象而 memberLookup 只指向其中一个槽位。
        if (memberLookup.exists(newObject)) return null;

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
        if (members.length == 0 && removedCount == 0 && pendingAddObjects.length == 0) {
            freeSlots.resize(0);
            freeSlotsDirty = false;
            memberLookup = null;
            lookupDirty = false;
            marker = 0;
            availableCursor = 0;
            pendingMaxSizeTrim = false;
            return;
        }
        if (clearing) return;

        clearing = true;
        beginIteration();
        try {
            final count = members.length;
            var index = 0;
            while (index < count && index < members.length) {
                final slot = index++;
                final member = members[slot];
                members[slot] = null;
                if (member == null) continue;
                if (memberLookup != null && !lookupDirty) memberLookup.remove(member);
                onMemberRemove(member);
            }

            members.resize(0);
            removedCount = 0;
            freeSlots.resize(0);
            freeSlotsDirty = false;
            memberLookup = null;
            lookupDirty = false;
            // 清空后重新填充时环形游标必须归零，否则 recycle 可能访问旧游标之外的槽位。
            marker = 0;
            availableCursor = 0;
            for (pending in pendingAddObjects) onPendingAddDiscarded(pending);
            pendingAddObjects.resize(0);
            pendingAddPositions.resize(0);
            pendingMaxSizeTrim = false;
            clearing = false;
            endIteration();
        } catch (error:Dynamic) {
            clearing = false;
            endIteration();
            throw error;
        }
    }

    /**
     * 移除并销毁全部成员（与 `clear()` 的区别是它会调用成员的 `destroy()`）。
     * 仍被其它组共享的成员只会解除本组归属，待最后一个持有组释放时再销毁。
     */
    public function destroyMembers():Void {
        destroyMembersNow();
    }

    function destroyMembersNow():Void {
        if (members == null || destroyingMembers || clearing) return;

        // 复用快照缓冲；销毁回调若重入（成员 destroy 又触发组销毁）则退回局部副本。
        final useScratch = !destroyScratchInUse;
        final snapshot = useScratch ? destroyScratch : members.copy();
        if (useScratch) destroyScratchInUse = true;
        snapshot.resize(0);
        for (member in members) {
            if (member != null && !member.destroyed) snapshot.push(member);
        }

        destroyingMembers = true;
        try {
            // 先统一移除（容器会在这里清空成员归属），再销毁对象；
            // destroyingMembers 阻止成员 destroy 回调把新对象重新加回组。
            // 仍被其它组共享的成员只解除本组归属，不在这里销毁。
            clear();
            for (member in snapshot) {
                if (member != null && !member.destroyed && !member.isInGroup) member.destroy();
            }
            snapshot.resize(0);
            destroyingMembers = false;
            if (useScratch) destroyScratchInUse = false;
        } catch (error:Dynamic) {
            snapshot.resize(0);
            destroyingMembers = false;
            if (useScratch) destroyScratchInUse = false;
            throw error;
        }
    }

    /**
     * 回收 / 复用对象（对应 HaxeFlixel 的 `recycle`）。
     *
     * 复用优先级：
     * 1. 已失效（`exists == false` 且未 destroy）的成员：从上次命中的下一个位置
     *    轮转查找，连续回收近似 O(1)，不会每次从下标 0 重扫；
     * 2. `maxSize > 0` 且池已满、没有失效成员：按环形游标覆盖最旧的存活成员
     *    （不新建 / 不扩容，适合粒子、子弹的固定容量池）；
     * 3. 其余情况：通过 `objectFactory` / `objectClass` 新建并加入组。
     *
     * 统计字段：`recycleCount`（调用数）、`recycleReuseCount`（复用失效成员）、
     * `recycleOverwriteCount`（池满覆盖存活成员）、`recycleCreateCount`（新建）。
     *
     * @param objectClass 新建对象时使用的类（需无参构造函数）
     * @param objectFactory 自定义工厂；优先于 `objectClass`
     * @param force 只接受与 `objectClass` 完全相同的类型
     * @param revive 复用的成员是否自动 `revive()`
     */
    public function recycle(?objectClass:Class<T>, ?objectFactory:Void->T, force:Bool = false,
            revive:Bool = true):T {
        if (destroyed || clearing || destroyingMembers) return null;
        recycleCount++;

        // 1) 优先复用已失效成员。
        final available = findAvailableForRecycle(objectClass, force);
        if (available != null) {
            recycleReuseCount++;
            if (revive) available.revive();
            return available;
        }

        // 清理外部销毁的成员（固定容量池中它们也不占容量）。
        if (!iterating && !purgingDestroyed) purgeDestroyed();

        // 2) 固定容量池：已满且没有失效成员时按环形游标覆盖最旧的存活成员。
        if (maxSize > 0) {
            if (removedCount != 0 && !iterating) compact();
            if (currentCount() < maxSize) {
                return createRecycled(objectClass, objectFactory);
            }

            final overwritten = takeRingMember(objectClass, force);
            if (overwritten != null) {
                recycleOverwriteCount++;
                if (revive) overwritten.revive();
                return overwritten;
            }
        }

        // 3) 无可用成员：新建并加入组（add 会复用空槽并遵守 maxSize）。
        return createRecycled(objectClass, objectFactory);
    }

    /** 为 recycle 创建新成员（独立方法，避免每次 recycle 都分配捕获闭包）。 */
    function createRecycled(objectClass:Class<T>, objectFactory:Void->T):T {
        final created:T = objectFactory != null
            ? objectFactory()
            : (objectClass != null ? Type.createInstance(objectClass, []) : null);
        // 工厂返回已销毁对象也视为无效：禁止进入组。
        if (created == null || created.destroyed) return null;
        recycleCreateCount++;
        return add(created);
    }

    /** recycle 专用：轮转查找可复用的已失效成员（跳过 null / destroyed / 类型不匹配）。 */
    function findAvailableForRecycle(objectClass:Class<T>, force:Bool):Null<T> {
        final count = members.length;
        if (count == 0) return null;
        if (availableCursor < 0 || availableCursor >= count) availableCursor = 0;

        var index = availableCursor;
        for (_ in 0...count) {
            if (index >= count) index = 0;
            final member = members[index];
            index++;
            if (member == null || member.exists || member.destroyed) continue;
            if (!matchesRecycleClass(member, objectClass, force)) continue;
            availableCursor = index >= count ? 0 : index;
            return member;
        }
        availableCursor = index >= count ? 0 : index;
        return null;
    }

    /** 池已满且没有失效成员：按环形游标取一个可覆盖的存活成员。 */
    function takeRingMember(objectClass:Class<T>, force:Bool):Null<T> {
        final count = members.length;
        if (count == 0) return null;
        if (marker < 0 || marker >= count) marker = 0;

        var attempts = 0;
        while (attempts < count) {
            final member = members[marker];
            marker++;
            if (marker >= count) marker = 0;
            attempts++;
            if (member == null || member.destroyed) continue;
            if (!matchesRecycleClass(member, objectClass, force)) continue;
            return member;
        }
        return null;
    }

    function matchesRecycleClass(member:T, objectClass:Class<T>, force:Bool):Bool {
        if (objectClass == null) return true;
        if (!Std.isOfType(member, objectClass)) return false;
        if (force && Type.getClassName(Type.getClass(member)) != Type.getClassName(objectClass)) return false;
        return true;
    }

    // ------------------------------------------------------------ 遍历 / 排序

    /** 原地排序；遍历期间调用会被忽略。 */
    public function sort(func:(Int, T, T) -> Int, order:Int = FlxSort.ASCENDING):Void {
        if (func == null || iterating || destroyed) return;

        purgeDestroyed();
        if (removedCount != 0) compact();
        // 排序前先置脏：即使比较函数抛异常，映射也不会留下错误下标。
        lookupDirty = true;
        beginIteration();
        try {
            members.sort((a, b) -> func(order, a, b));
            endIteration();
        } catch (error:Dynamic) {
            endIteration();
            throw error;
        }
    }

    /**
     * 按顺序遍历成员（可递归进入子组）。
     *
     * mode: 0 = 全部, 1 = alive, 2 = dead, 3 = exists。
     * 遍历期间不移动数组：add / insert 延迟提交、remove 置空槽、destroyed 成员直接清理。
     */
    function forEachInternal(func:T->Void, recurse:Bool, mode:Int):Void {
        if (func == null || destroyed) return;

        beginIteration();
        try {
            var index = 0;
            final limit = members.length;
            while (index < limit && index < members.length) {
                final slot = index++;
                final member = members[slot];
                if (member == null) continue;
                if (member.destroyed) {
                    discardSlot(slot, member);
                    continue;
                }
                if (mode == 1 && (!member.exists || !member.alive)) continue;
                if (mode == 2 && member.alive) continue;
                if (mode == 3 && !member.exists) continue;
                if (mode == 4 && member.exists) continue;

                if (recurse) {
                    final group = resolveGroup(member);
                    if (group != null) group.forEachInternal(cast func, true, mode);
                    if (slot >= members.length || members[slot] != member) continue;
                    if (member.destroyed) {
                        discardSlot(slot, member);
                        continue;
                    }
                }

                func(member);
                if (member.destroyed && slot < members.length && members[slot] == member) {
                    discardSlot(slot, member);
                }
            }
            endIteration();
        } catch (error:Dynamic) {
            endIteration();
            throw error;
        }
    }

    /**
     * 按顺序遍历成员（可递归进入子组）。
     *
     * @param recurse true 时同时递归处理子组（函数也会收到子组本身）
     */
    public function forEach(func:T->Void, recurse:Bool = false):Void {
        forEachInternal(func, recurse, 0);
    }

    /** 遍历所有存活成员。 */
    public function forEachAlive(func:T->Void, recurse:Bool = false):Void {
        forEachInternal(func, recurse, 1);
    }

    /** 遍历所有已失效成员。 */
    public function forEachDead(func:T->Void, recurse:Bool = false):Void {
        forEachInternal(func, recurse, 2);
    }

    /** 遍历所有 `exists == true` 的成员。 */
    public function forEachExists(func:T->Void, recurse:Bool = false):Void {
        forEachInternal(func, recurse, 3);
    }

    /** 遍历所有指定类型的成员。 */
    public function forEachOfType<K>(objectClass:Class<K>, func:K->Void, recurse:Bool = false):Void {
        if (objectClass == null || func == null || destroyed) return;

        beginIteration();
        try {
            var index = 0;
            final limit = members.length;
            while (index < limit && index < members.length) {
                final slot = index++;
                final member = members[slot];
                if (member == null) continue;
                if (member.destroyed) {
                    discardSlot(slot, member);
                    continue;
                }

                if (recurse) {
                    final group = resolveGroup(member);
                    if (group != null) group.forEachOfType(objectClass, cast func, true);
                    if (slot >= members.length || members[slot] != member) continue;
                    if (member.destroyed) {
                        discardSlot(slot, member);
                        continue;
                    }
                }

                if (Std.isOfType(member, objectClass)) func(cast member);
                if (member.destroyed && slot < members.length && members[slot] == member) {
                    discardSlot(slot, member);
                }
            }
            endIteration();
        } catch (error:Dynamic) {
            endIteration();
            throw error;
        }
    }

    /** 成员迭代器（可带过滤条件），支持 `for (member in group)`。 */
    public function iterator(?filter:T->Bool):FlxTypedGroupIterator<T> {
        // 固定初始快照：遍历期间 add / insert 的新成员不会在本轮被访问；
        // 迭代时再校验 owner.contains，使 remove / clear / destroy 的成员被跳过。
        if (!purgingDestroyed) purgeDestroyed();
        final snapshot:Array<T> = [];
        for (member in members) {
            if (member != null && !member.destroyed) snapshot.push(member);
        }
        return new FlxTypedGroupIterator<T>(snapshot, filter, cast this);
    }

    /** 同时遍历下标与成员。 */
    public function keyValueIterator():KeyValueIterator<Int, T> {
        // 非遍历期间先清理已销毁成员并收紧空槽，避免把 destroyed / null 槽位交给调用方。
        if (!iterating && !purgingDestroyed) {
            purgeDestroyed();
            if (removedCount != 0) compact();
        }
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
            if (member != null && !member.destroyed && func(member)) return member;
        }
        return null;
    }

    /** 第一个满足条件的成员下标；没有返回 -1。 */
    public function getFirstIndex(func:T->Bool):Int {
        for (index in 0...members.length) {
            final member = members[index];
            if (member != null && !member.destroyed && func(member)) return index;
        }
        return -1;
    }

    /** 最后一个满足条件的成员下标；没有返回 -1。 */
    public function getLastIndex(func:T->Bool):Int {
        var index = members.length;
        while (index-- > 0) {
            final member = members[index];
            if (member != null && !member.destroyed && func(member)) return index;
        }
        return -1;
    }

    /** 是否有任意成员满足条件。 */
    public function any(func:T->Bool):Bool {
        for (member in members) {
            if (member != null && !member.destroyed && func(member)) return true;
        }
        return false;
    }

    /** 是否所有非空成员都满足条件。 */
    public function every(func:T->Bool):Bool {
        for (member in members) {
            if (member != null && !member.destroyed && !func(member)) return false;
        }
        return true;
    }

    function getFirstHelper(func:T->Bool):Null<T> {
        for (member in members) {
            if (member != null && !member.destroyed && func(member)) return member;
        }
        return null;
    }

    /** 第一个 `exists == false` 的成员（可用于回收；已 destroy 的成员不会被返回）。 */
    public function getFirstAvailable(?objectClass:Class<T>, force:Bool = false):Null<T> {
        for (member in members) {
            if (member == null || member.exists || member.destroyed) continue;
            if (objectClass != null && !Std.isOfType(member, objectClass)) continue;
            if (force && objectClass != null
                && Type.getClassName(Type.getClass(member)) != Type.getClassName(objectClass)) continue;
            return member;
        }
        return null;
    }

    /** 任意一个空槽位的下标（栈顶）；没有空槽返回 -1。 */
    public function getFirstNull():Int {
        // 只清理已销毁成员，不压缩 remove() 留下的空槽（调用方可能正准备复用该空槽）。
        if (!iterating && !purgingDestroyed) {
            purgingDestroyed = true;
            try {
                final count = members.length;
                for (index in 0...count) {
                    final member = members[index];
                    if (member != null && member.destroyed) discardSlot(index, member);
                }
            } catch (error:Dynamic) {
                purgingDestroyed = false;
                throw error;
            }
            purgingDestroyed = false;
        }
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
            if (member == null || member.destroyed) continue;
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
            if (member == null || member.destroyed) continue;
            if (count < 0) count = 0;
            if (!member.alive) count++;
        }
        return count;
    }

    /** 非空槽位数量（可能包含已 kill 的对象，不统计已 destroy 的成员）。本项目扩展。 */
    public var countExisting(get, never):Int;

    function get_countExisting():Int {
        var count = 0;
        for (member in members) {
            if (member != null && !member.destroyed) count++;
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
        if (members == null || startIndex >= members.length || length <= 0) return null;

        final end = Std.int(Math.min(members.length, startIndex + length));

        // 两遍扫描：先数可用成员，再定位随机序号；不分配临时数组。
        var count = 0;
        for (index in startIndex...end) {
            final member = members[index];
            if (member != null && !member.destroyed) count++;
        }
        if (count == 0) return null;

        var target = Std.random(count);
        for (index in startIndex...end) {
            final member = members[index];
            if (member == null || member.destroyed) continue;
            if (target == 0) return member;
            target--;
        }
        return null;
    }

    // ------------------------------------------------------------ 生命周期

    override public function update(elapsed:Float):Void {
        if (destroyed) return;
        if (!iterating && removedCount != 0) compact();

        beginIteration();
        try {
            // 固定本轮上限：遍历期间 remove / clear 造成的数组变化不会让循环越界，
            // 遍历期间 add / insert 会暂存到 pending 队列，本轮不会访问新成员。
            var index = 0;
            final limit = members.length;
            while (index < limit && index < members.length) {
                final slot = index++;
                final member = members[slot];
                if (member == null) continue;
                if (member.destroyed) {
                    discardSlot(slot, member);
                    continue;
                }
                if (!member.canUpdate) continue;
                member.update(elapsed);
                if (member.destroyed && slot < members.length && members[slot] == member) {
                    discardSlot(slot, member);
                }
            }
            endIteration();
        } catch (error:Dynamic) {
            endIteration();
            throw error;
        }
    }

    override public function draw():Void {
        if (destroyed) return;
        if (!iterating && removedCount != 0) compact();

        beginIteration();
        try {
            var index = 0;
            final limit = members.length;
            while (index < limit && index < members.length) {
                final slot = index++;
                final member = members[slot];
                if (member == null) continue;
                if (member.destroyed) {
                    discardSlot(slot, member);
                    continue;
                }
                if (!member.canDraw) continue;
                member.draw();
                if (member.destroyed && slot < members.length && members[slot] == member) {
                    discardSlot(slot, member);
                }
            }
            endIteration();
        } catch (error:Dynamic) {
            endIteration();
            throw error;
        }
    }

    /** 对组内 `exists == true` 的成员调用 `kill()`。 */
    public function killMembers():Void {
        forEachInternal(member -> member.kill(), false, 3);
    }

    /** 对组内 `exists == false` 的成员调用 `revive()`。 */
    public function reviveMembers():Void {
        forEachInternal(member -> member.revive(), false, 4);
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

        // 先标记组自身销毁并从外层容器摘除，再销毁成员：
        // 成员 destroy 回调里即使访问组也不会看到仍处于“存活”状态的组。
        super.destroy();
        destroyMembersNow();
    }

    // ------------------------------------------------------------ 子类钩子

    /** 成员加入后调用；子类可覆写（例如 `FlxTypedContainer` 维护独占关系）。 */
    function onMemberAdd(member:T):Void {
        if (member != null) member.retainGroupMembership();
    }

    /** 成员移除时调用；子类可覆写。 */
    function onMemberRemove(member:T):Void {
        if (member != null) member.releaseGroupMembership();
    }

    /** 遍历期间成员加入被暂存时调用；容器用它立即完成独占所有权转移。 */
    function onPendingAddQueued(member:T):Void {}

    /** 暂存的待添加成员被取消 / 清空 / 提交失败时调用。 */
    function onPendingAddDiscarded(member:T):Void {}

    // ------------------------------------------------------------ 内部

    function hasPendingAdd(object:T):Bool {
        if (pendingAddObjects.length == 0) return false;
        for (pending in pendingAddObjects) {
            if (pending == object) return true;
        }
        return false;
    }

    function beginIteration():Void {
        iterationDepth++;
    }

    function endIteration():Void {
        if (iterationDepth <= 0) return;
        iterationDepth--;
        if (iterationDepth == 0) flushIteration();
    }

    /** 最外层遍历结束：压缩槽位、按顺序提交 pending add/insert，并执行延迟的缩容。 */
    function flushIteration():Void {
        if (destroyed) {
            for (pending in pendingAddObjects) onPendingAddDiscarded(pending);
            pendingAddObjects.resize(0);
            pendingAddPositions.resize(0);
            pendingMaxSizeTrim = false;
            return;
        }

        if (removedCount != 0) compact();
        // 遍历期间若销毁了已访问过的成员，这里统一清理，避免遗留 destroyed 槽位。
        if (!purgingDestroyed) purgeDestroyed();
        if (pendingAddObjects.length > 0) {
            final objects = pendingAddObjects;
            final positions = pendingAddPositions;
            pendingAddObjects = [];
            pendingAddPositions = [];
            for (index in 0...objects.length) {
                final object = objects[index];
                if (object == null) continue;
                if (object.destroyed) {
                    onPendingAddDiscarded(object);
                    continue;
                }
                final position = positions[index];
                if (position < 0) add(object);
                else insert(position, object);
                // 容量已满 / 组状态变化导致未真正入组时，释放容器对成员的待定登记。
                if (!contains(object)) onPendingAddDiscarded(object);
            }
        }
        if (pendingMaxSizeTrim) {
            pendingMaxSizeTrim = false;
            trimToMaxSize();
        }
    }

    /** 将指定槽位置空并触发移除回调；用于清理已销毁成员。 */
    function discardSlot(slot:Int, member:T):Bool {
        if (members == null || member == null || slot < 0 || slot >= members.length) return false;
        if (members[slot] != member) return false;

        members[slot] = null;
        removedCount++;
        if (!freeSlotsDirty) freeSlots.push(slot);
        // 映射可能因 insert / sort 处于 lookupDirty，但按对象键移除始终安全。
        if (memberLookup != null) memberLookup.remove(member);
        onMemberRemove(member);
        return true;
    }

    /**
     * 清理在组外被销毁（`member.destroy()`）的成员。
     * 普通 `FlxTypedGroup` 没有成员级反向引用，因此只能在访问组时按需清理。
     */
    public function purgeDestroyed():Int {
        if (members == null || purgingDestroyed) return 0;

        purgingDestroyed = true;
        var removed = 0;
        try {
            final count = members.length;
            for (index in 0...count) {
                final member = members[index];
                if (member != null && member.destroyed && discardSlot(index, member)) {
                    removed++;
                }
            }
            if (!iterating && removed != 0) compact();
        } catch (error:Dynamic) {
            purgingDestroyed = false;
            throw error;
        }
        purgingDestroyed = false;
        return removed;
    }

    /** 一次 O(n) 压缩：去掉空槽位。 */
    function compact():Void {
        if (removedCount == 0) return;

        var write = 0;
        final count = members.length;
        // compact 会重排所有下标：先清空旧映射，避免已移除 / 已销毁成员留下陈旧槽位。
        if (memberLookup != null) memberLookup.clear();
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
        if (availableCursor >= write) availableCursor = 0;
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
    var owner:FlxTypedGroup<FlxBasic>;
    var cursor:Int;

    public function new(groupMembers:Array<T>, ?filter:T->Bool, ?owner:FlxTypedGroup<FlxBasic>) {
        this.groupMembers = groupMembers;
        this.filter = filter;
        this.owner = owner;
        cursor = 0;
    }

    public function hasNext():Bool {
        if (groupMembers == null) return false;

        while (cursor < groupMembers.length) {
            final member = groupMembers[cursor];
            if (member == null) {
                cursor++;
                continue;
            }
            final basic:FlxBasic = cast member;
            if (basic.destroyed) {
                cursor++;
                continue;
            }
            // 快照构建后成员可能已被 remove / clear / 转移到其他容器，跳过失效项。
            if (owner != null && !owner.contains(basic)) {
                cursor++;
                continue;
            }
            if (filter != null && !filter(member)) {
                cursor++;
                continue;
            }
            return true;
        }
        return false;
    }

    public function next():Null<T> {
        if (!hasNext()) return null;
        return groupMembers[cursor++];
    }
}
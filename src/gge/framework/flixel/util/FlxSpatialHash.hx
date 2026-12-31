package gge.framework.flixel.util;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;

/**
 * 2D 空间哈希（Spatial Hash）。
 *
 * 适合大量子弹 / 敌人做宽相位（broad phase）候选筛选：
 * 每个对象按 AABB 覆盖的网格单元插入桶中，查询时只访问相交单元，
 * 避免对全部对象做 O(n²) 两两 AABB 检查。
 *
 * ```haxe
 * final hash = new FlxSpatialHash(64);
 * hash.rebuild(enemies);
 * final candidates = hash.queryRect(bullet.x, bullet.y, bullet.width, bullet.height);
 * ```
 *
 * 说明：
 * - 桶使用复用的 `Array<FlxObject>`，`queryRect` 会按需过滤存活、实际 AABB 相交和重复候选；
 * - 超大对象（覆盖单元数超过 `maxCellsPerObject`）放入 overflow 列表，避免网格爆炸；
 * - `queryRect` 覆盖范围过大时自动退回扫描成员列表，保证正确性；
 * - 修改 `cellSize` 会重建当前已插入成员；对象移动后请调用 `update()`。
 */
class FlxSpatialHash implements IFlxBroadPhase {
    public static inline var DEFAULT_CELL_SIZE:Float = 64;
    public static inline var DEFAULT_MAX_CELLS:Int = 256;

    public var kind(get, never):FlxBroadPhaseKind;

    /** 网格单元尺寸（世界像素）；修改后会重建已插入成员。 */
    public var cellSize(default, set):Float = DEFAULT_CELL_SIZE;

    /** 单个对象允许覆盖的最大单元数；修改后会按新上限重建已插入成员。 */
    public var maxCellsPerObject(default, set):Int = DEFAULT_MAX_CELLS;

    /** 单次查询允许遍历的最大单元数；超过则扫描全部成员。 */
    public var maxQueryCells(default, set):Int = DEFAULT_MAX_CELLS;

    /** 诊断：查询调用次数。 */
    public var queryCount(default, null):Int = 0;
    /** 诊断：实际检查过的候选对象次数。 */
    public var candidateCount(default, null):Int = 0;
    /** 诊断：`forEachPair` 回调确认的候选对数。 */
    public var pairCount(default, null):Int = 0;

    public var memberCount(get, never):Int;
    public var bucketCount(get, never):Int;
    public var totalCellEntries(get, never):Int;

    var buckets:Map<Int, Array<FlxObject>> = new Map();
    var usedKeys:Array<Int> = [];
    var members:Array<FlxObject> = [];
    var memberOrder:Map<Int, Int> = new Map();
    var objectCells:Map<Int, Array<Int>> = new Map();
    var overflow:Array<FlxObject> = [];
    var queryStamps:Map<Int, Int> = new Map();
    var stamp:Int = 0;
    var activeBucketCount:Int = 0;
    var totalEntries:Int = 0;

    var pairScratch:Array<FlxObject> = [];
    var pairScratchBusy:Bool = false;
    var circleScratch:Array<FlxObject> = [];
    var circleScratchBusy:Bool = false;

    /** @param cellSize 网格单元尺寸（世界像素，默认 64）。 */
    public function new(?cellSize:Float) {
        this.cellSize = cellSize != null ? cellSize : DEFAULT_CELL_SIZE;
    }

    inline function get_memberCount():Int {
        return members.length;
    }

    inline function get_kind():FlxBroadPhaseKind {
        return FlxBroadPhaseKind.SPATIAL_HASH;
    }

    inline function get_bucketCount():Int {
        return activeBucketCount;
    }

    inline function get_totalCellEntries():Int {
        return totalEntries;
    }

    /** 重插当前成员（`cellSize` / `maxCellsPerObject` 变化后保持索引一致）。 */
    public function reindex():Void {
        if (members.length == 0) return;
        final existing = members.copy();
        clear();
        var index = 0;
        while (index < existing.length) {
            final object = existing[index++];
            if (isValidBounds(object)) insert(object);
        }
    }

    function set_cellSize(value:Float):Float {
        final next = sanitizeCellSize(value);
        if (next == cellSize) return cellSize;
        cellSize = next;
        reindex();
        return cellSize;
    }

    function set_maxCellsPerObject(value:Int):Int {
        final next = value > 0 ? value : DEFAULT_MAX_CELLS;
        if (maxCellsPerObject == next) return maxCellsPerObject;
        maxCellsPerObject = next;
        reindex();
        return maxCellsPerObject;
    }

    function set_maxQueryCells(value:Int):Int {
        maxQueryCells = value > 0 ? value : DEFAULT_MAX_CELLS;
        return maxQueryCells;
    }

    static function sanitizeCellSize(value:Float):Float {
        return Math.isFinite(value) && value > 0 ? value : DEFAULT_CELL_SIZE;
    }

    static inline function cellKey(cellX:Int, cellY:Int):Int {
        return ((cellX & 0xFFFF) << 16) | (cellY & 0xFFFF);
    }

    static function isValidBounds(object:FlxObject):Bool {
        return object != null && !object.destroyed && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    static function isEligible(object:FlxObject):Bool {
        return object != null && !object.destroyed && object.alive && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    function cellLimit():Int {
        return maxCellsPerObject > 0 ? maxCellsPerObject : DEFAULT_MAX_CELLS;
    }

    function queryCellLimit():Int {
        return maxQueryCells > 0 ? maxQueryCells : DEFAULT_MAX_CELLS;
    }

    static function cellXOf(value:Float, size:Float):Int {
        return Std.int(Math.floor(value / size));
    }

    static function cellYOf(value:Float, size:Float):Int {
        return Std.int(Math.floor(value / size));
    }

    /** 清空全部成员、桶与临时索引；累计统计可通过 `resetStats()` 清零。 */
    public function clear():Void {
        buckets = new Map();
        usedKeys.resize(0);
        members.resize(0);
        memberOrder = new Map();
        objectCells = new Map();
        overflow.resize(0);
        queryStamps = new Map();
        activeBucketCount = 0;
        totalEntries = 0;
    }

    /** 重置查询诊断计数（不影响成员与桶）。 */
    public function resetStats():Void {
        queryCount = 0;
        candidateCount = 0;
        pairCount = 0;
    }

    /** 插入对象；若对象已存在则先移除旧位置。 */
    public function insert(object:FlxObject):Bool {
        if (!isValidBounds(object)) return false;
        final id = object.ID;
        if (objectCells.exists(id)) remove(object);

        final minCellXf = Math.floor(object.x / cellSize);
        final maxCellXf = Math.floor((object.x + object.width) / cellSize);
        final minCellYf = Math.floor(object.y / cellSize);
        final maxCellYf = Math.floor((object.y + object.height) / cellSize);
        final cellSpan = (maxCellXf - minCellXf + 1.0) * (maxCellYf - minCellYf + 1.0);
        final unsafeCoord = Math.abs(minCellXf) > 1e9 || Math.abs(maxCellXf) > 1e9 || Math.abs(minCellYf) > 1e9
            || Math.abs(maxCellYf) > 1e9;

        if (!Math.isFinite(cellSpan) || cellSpan > cellLimit() || unsafeCoord) {
            objectCells.set(id, []);
            overflow.push(object);
            addMember(object);
            return true;
        }
        final minCellX = Std.int(minCellXf);
        final maxCellX = Std.int(maxCellXf);
        final minCellY = Std.int(minCellYf);
        final maxCellY = Std.int(maxCellYf);

        final cells:Array<Int> = [];
        var cellY = minCellY;
        while (cellY <= maxCellY) {
            var cellX = minCellX;
            while (cellX <= maxCellX) {
                final key = cellKey(cellX, cellY);
                addToBucket(key, object);
                cells.push(key);
                cellX++;
            }
            cellY++;
        }
        objectCells.set(id, cells);
        addMember(object);
        return true;
    }

    function addToBucket(key:Int, object:FlxObject):Void {
        var bucket = buckets.get(key);
        if (bucket == null) {
            bucket = [];
            buckets.set(key, bucket);
            usedKeys.push(key);
        }
        if (bucket.length == 0) activeBucketCount++;
        bucket.push(object);
        totalEntries++;
    }

    function addMember(object:FlxObject):Void {
        final id = object.ID;
        if (memberOrder.exists(id)) return;
        final order = members.length;
        members.push(object);
        memberOrder.set(id, order);
    }

    function removeMember(object:FlxObject):Void {
        final id = object.ID;
        final order = memberOrder.get(id);
        if (order == null) return;
        final lastIndex = members.length - 1;
        if (order >= 0 && order <= lastIndex) {
            if (order != lastIndex) {
                final moved = members[lastIndex];
                members[order] = moved;
                memberOrder.set(moved.ID, order);
            }
            members.pop();
        }
        memberOrder.remove(id);
    }

    /** 移除对象；返回对象之前是否在哈希中。 */
    public function remove(object:FlxObject):Bool {
        if (object == null) return false;
        final id = object.ID;
        final cells = objectCells.get(id);
        if (cells == null) return false;

        if (cells.length == 0) {
            overflow.remove(object);
        } else {
            var index = 0;
            while (index < cells.length) {
                final bucket = buckets.get(cells[index++]);
                if (bucket == null) continue;
                final before = bucket.length;
                bucket.remove(object);
                if (bucket.length != before) {
                    totalEntries--;
                    if (bucket.length == 0) activeBucketCount--;
                }
            }
        }
        objectCells.remove(id);
        queryStamps.remove(id);
        removeMember(object);
        return true;
    }

    public function contains(object:FlxObject):Bool {
        return object != null && objectCells.exists(object.ID);
    }

    /** 对象移动 / 尺寸变化后刷新桶位置。 */
    public function update(object:FlxObject):Bool {
        if (!isValidBounds(object)) {
            remove(object);
            return false;
        }
        if (objectCells.exists(object.ID)) remove(object);
        return insert(object);
    }

    /** 重建全部成员。 */
    public function rebuild(objects:Array<FlxObject>):Void {
        clear();
        if (objects == null) return;
        var index = 0;
        while (index < objects.length) {
            final object = objects[index++];
            if (isValidBounds(object)) insert(object);
        }
    }

    /**
     * 查询与矩形 AABB 相交的对象（写入并清空 `result`；不传则新建）。
     * 返回真实 AABB 相交的候选，而不是仅仅落在同一网格单元。
     */
    public function queryRect(x:Float, y:Float, width:Float, height:Float, ?result:Array<FlxObject>):Array<FlxObject> {
        final out:Array<FlxObject> = result != null ? result : [];
        out.resize(0);
        queryCount++;
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width) || !Math.isFinite(height)
            || width <= 0 || height <= 0 || members.length == 0) return out;

        final currentStamp = ++stamp;
        final minCellXf = Math.floor(x / cellSize);
        final maxCellXf = Math.floor((x + width) / cellSize);
        final minCellYf = Math.floor(y / cellSize);
        final maxCellYf = Math.floor((y + height) / cellSize);
        final querySpan = (maxCellXf - minCellXf + 1.0) * (maxCellYf - minCellYf + 1.0);
        final unsafeCoord = Math.abs(minCellXf) > 1e9 || Math.abs(maxCellXf) > 1e9 || Math.abs(minCellYf) > 1e9
            || Math.abs(maxCellYf) > 1e9;

        if (!Math.isFinite(querySpan) || querySpan > queryCellLimit() || unsafeCoord) {
            var index = 0;
            while (index < members.length) {
                tryCandidate(members[index++], currentStamp, x, y, width, height, out);
            }
            return out;
        }
        final minCellX = Std.int(minCellXf);
        final maxCellX = Std.int(maxCellXf);
        final minCellY = Std.int(minCellYf);
        final maxCellY = Std.int(maxCellYf);

        var overflowIndex = 0;
        while (overflowIndex < overflow.length) {
            tryCandidate(overflow[overflowIndex++], currentStamp, x, y, width, height, out);
        }

        var cellY = minCellY;
        while (cellY <= maxCellY) {
            var cellX = minCellX;
            while (cellX <= maxCellX) {
                final bucket = buckets.get(cellKey(cellX, cellY));
                if (bucket != null) {
                    var bucketIndex = 0;
                    while (bucketIndex < bucket.length) {
                        tryCandidate(bucket[bucketIndex++], currentStamp, x, y, width, height, out);
                    }
                }
                cellX++;
            }
            cellY++;
        }
        return out;
    }

    function tryCandidate(object:FlxObject, currentStamp:Int, x:Float, y:Float, width:Float, height:Float,
            out:Array<FlxObject>):Void {
        if (!isEligible(object)) return;
        final id = object.ID;
        if (queryStamps.get(id) == currentStamp) return;
        queryStamps.set(id, currentStamp);
        candidateCount++;
        if (FlxCollision.aabbRectsOverlap(x, y, width, height, object.x, object.y, object.width, object.height)) {
            out.push(object);
        }
    }

    /**
     * 按相机可见世界区域查询候选对象（空间分区剔除：只访问与视口相交的桶）。
     * 相机使用 `scroll` 作为视口左上角、`viewWidth/viewHeight`（已含 zoom）为视口尺寸。
     */
    public function queryCamera(camera:FlxCamera, ?result:Array<FlxObject>):Array<FlxObject> {
        if (camera == null) {
            final out = result != null ? result : [];
            out.resize(0);
            return out;
        }
        final viewWidth = camera.viewWidth;
        final viewHeight = camera.viewHeight;
        final angle = camera.angle;
        if (!Math.isFinite(angle) || Math.abs(angle % 360) < 1e-6) {
            return queryRect(camera.scroll.x, camera.scroll.y, viewWidth, viewHeight, result);
        }
        // 旋转相机：使用绕视口中心旋转后的保守外接 AABB，避免漏掉角落可见对象。
        final radians = angle * Math.PI / 180;
        final cosValue = Math.abs(Math.cos(radians));
        final sinValue = Math.abs(Math.sin(radians));
        final halfWidth = (cosValue * viewWidth + sinValue * viewHeight) * 0.5;
        final halfHeight = (sinValue * viewWidth + cosValue * viewHeight) * 0.5;
        final centerX = camera.scroll.x + viewWidth * 0.5;
        final centerY = camera.scroll.y + viewHeight * 0.5;
        return queryRect(centerX - halfWidth, centerY - halfHeight, halfWidth * 2, halfHeight * 2, result);
    }

    /** 查询与圆相交的对象（圆对对象 AABB 判定）。 */
    public function queryCircle(cx:Float, cy:Float, radius:Float, ?result:Array<FlxObject>):Array<FlxObject> {
        final out:Array<FlxObject> = result != null ? result : [];
        out.resize(0);
        if (!Math.isFinite(cx) || !Math.isFinite(cy) || !Math.isFinite(radius) || radius <= 0) return out;

        final useScratch = !circleScratchBusy;
        final candidates:Array<FlxObject> = useScratch ? circleScratch : [];
        if (useScratch) circleScratchBusy = true;
        try {
            queryRect(cx - radius, cy - radius, radius * 2, radius * 2, candidates);
            var index = 0;
            while (index < candidates.length) {
                final object = candidates[index++];
                if (FlxCollision.circleVsRect(cx, cy, radius, object.x, object.y, object.width, object.height)) {
                    out.push(object);
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                candidates.resize(0);
                circleScratchBusy = false;
            }
            throw error;
        }
        if (useScratch) {
            candidates.resize(0);
            circleScratchBusy = false;
        }
        return out;
    }

    /**
     * 遍历所有潜在 AABB 相交对象对（每对只回调一次，顺序为 members 中靠前者在前）。
     * 返回确认的对数。
     */
    public function forEachPair(callback:FlxObject->FlxObject->Void):Int {
        if (callback == null || members.length < 2) return 0;
        var found = 0;
        final useScratch = !pairScratchBusy;
        final candidates:Array<FlxObject> = useScratch ? pairScratch : [];
        if (useScratch) pairScratchBusy = true;

        try {
            final total = members.length;
            var index = 0;
            while (index < total && index < members.length) {
                final objectA = members[index++];
                if (!isEligible(objectA)) continue;
                final orderA = memberOrder.get(objectA.ID);
                if (orderA == null) continue;
                queryRect(objectA.x, objectA.y, objectA.width, objectA.height, candidates);
                var candidateIndex = 0;
                while (candidateIndex < candidates.length) {
                    final objectB = candidates[candidateIndex++];
                    if (objectB == null || objectB == objectA) continue;
                    final orderB = memberOrder.get(objectB.ID);
                    if (orderB == null || orderB <= orderA) continue;
                    if (!isEligible(objectB)) continue;
                    found++;
                    pairCount++;
                    callback(objectA, objectB);
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                candidates.resize(0);
                pairScratchBusy = false;
            }
            throw error;
        }

        if (useScratch) {
            candidates.resize(0);
            pairScratchBusy = false;
        }
        return found;
    }

    public function toString():String {
        return 'FlxSpatialHash(members=$memberCount, buckets=$bucketCount, cellSize=$cellSize)';
    }
}

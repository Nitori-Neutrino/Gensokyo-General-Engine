package gge.framework.flixel.util;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;

/**
 * 2D 均匀网格（Uniform Grid）。
 *
 * 与 `FlxSpatialHash` 的区别是网格范围固定（`originX/originY/gridWidth/gridHeight`），
 * 每个格子用连续数组直接索引，适合关卡范围有限的子弹 / 敌人宽相位。
 * 网格外的对象会进入 overflow 列表并在查询时检查，不会静默丢失。
 *
 * ```haxe
 * final grid = new FlxUniformGrid(1280, 720, 64);
 * grid.rebuild(enemies);
 * final candidates = grid.queryRect(bullet.x, bullet.y, bullet.width, bullet.height);
 * ```
 */
class FlxUniformGrid implements IFlxBroadPhase {
    public static inline var DEFAULT_SIZE:Float = 1024;
    public static inline var DEFAULT_CELL_SIZE:Float = 64;
    public static inline var MAX_GRID_CELLS:Int = 65536;

    public var kind(get, never):FlxBroadPhaseKind;

    /** 网格原点；修改后自动重建布局并重插成员。 */
    public var originX(default, set):Float = 0;
    public var originY(default, set):Float = 0;
    /** 网格覆盖的世界范围；修改后自动重建布局并重插成员。 */
    public var gridWidth(default, set):Float = DEFAULT_SIZE;
    public var gridHeight(default, set):Float = DEFAULT_SIZE;

    /** 单元尺寸；修改后会重建网格与当前成员。 */
    public var cellSize(default, set):Float = DEFAULT_CELL_SIZE;

    public var columns(default, null):Int = 0;
    public var rows(default, null):Int = 0;

    public var queryCount(default, null):Int = 0;
    public var candidateCount(default, null):Int = 0;
    public var pairCount(default, null):Int = 0;

    public var memberCount(get, never):Int;
    public var bucketCount(get, never):Int;
    public var totalCellEntries(get, never):Int;
    public var cellCount(get, never):Int;

    var buckets:Array<Array<FlxObject>> = [];
    var layoutReady:Bool = false;
    var updatingLayout:Bool = false;
    var rebuildingLayout:Bool = false;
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

    public function new(width:Float = 1024, height:Float = 1024, cellSize:Float = 64, originX:Float = 0,
            originY:Float = 0) {
        layoutReady = false;
        this.originX = Math.isFinite(originX) ? originX : 0;
        this.originY = Math.isFinite(originY) ? originY : 0;
        this.gridWidth = Math.isFinite(width) && width > 0 ? width : DEFAULT_SIZE;
        this.gridHeight = Math.isFinite(height) && height > 0 ? height : DEFAULT_SIZE;
        this.cellSize = sanitizeCellSize(cellSize, this.gridWidth, this.gridHeight);
        rebuildLayout();
        layoutReady = true;
    }

    inline function get_memberCount():Int {
        return members.length;
    }

    inline function get_kind():FlxBroadPhaseKind {
        return FlxBroadPhaseKind.UNIFORM_GRID;
    }

    inline function get_bucketCount():Int {
        return activeBucketCount;
    }

    inline function get_totalCellEntries():Int {
        return totalEntries;
    }

    inline function get_cellCount():Int {
        return columns * rows;
    }

    function markLayoutChanged():Void {
        if (!layoutReady || updatingLayout || rebuildingLayout) return;
        final existing = members.length > 0 ? members.copy() : null;
        rebuildLayout();
        if (existing != null) {
            var index = 0;
            while (index < existing.length) {
                final object = existing[index++];
                if (isValidBounds(object)) insert(object);
            }
        }
    }

    function set_originX(value:Float):Float {
        final next = Math.isFinite(value) ? value : 0;
        if (originX == next) return originX;
        originX = next;
        markLayoutChanged();
        return originX;
    }

    function set_originY(value:Float):Float {
        final next = Math.isFinite(value) ? value : 0;
        if (originY == next) return originY;
        originY = next;
        markLayoutChanged();
        return originY;
    }

    function set_gridWidth(value:Float):Float {
        final next = Math.isFinite(value) && value > 0 ? value : DEFAULT_SIZE;
        if (gridWidth == next) return gridWidth;
        final wasUpdating = updatingLayout;
        updatingLayout = true;
        gridWidth = next;
        cellSize = sanitizeCellSize(cellSize, gridWidth, gridHeight);
        updatingLayout = wasUpdating;
        if (!wasUpdating) markLayoutChanged();
        return gridWidth;
    }

    function set_gridHeight(value:Float):Float {
        final next = Math.isFinite(value) && value > 0 ? value : DEFAULT_SIZE;
        if (gridHeight == next) return gridHeight;
        final wasUpdating = updatingLayout;
        updatingLayout = true;
        gridHeight = next;
        cellSize = sanitizeCellSize(cellSize, gridWidth, gridHeight);
        updatingLayout = wasUpdating;
        if (!wasUpdating) markLayoutChanged();
        return gridHeight;
    }

    function set_cellSize(value:Float):Float {
        final next = sanitizeCellSize(value, gridWidth, gridHeight);
        if (cellSize == next && (layoutReady || updatingLayout || rebuildingLayout)) return cellSize;
        cellSize = next;
        markLayoutChanged();
        return cellSize;
    }

    /** 一次更新网格范围并保留现有成员（避免连续修改多个字段引起多次重建）。 */
    public function setBounds(originX:Float, originY:Float, width:Float, height:Float):FlxUniformGrid {
        final nextOriginX = Math.isFinite(originX) ? originX : 0;
        final nextOriginY = Math.isFinite(originY) ? originY : 0;
        final nextWidth = Math.isFinite(width) && width > 0 ? width : DEFAULT_SIZE;
        final nextHeight = Math.isFinite(height) && height > 0 ? height : DEFAULT_SIZE;
        if (this.originX == nextOriginX && this.originY == nextOriginY && gridWidth == nextWidth
            && gridHeight == nextHeight) return this;

        final existing = members.length > 0 ? members.copy() : null;
        final wasUpdating = updatingLayout;
        updatingLayout = true;
        this.originX = nextOriginX;
        this.originY = nextOriginY;
        gridWidth = nextWidth;
        gridHeight = nextHeight;
        cellSize = sanitizeCellSize(cellSize, gridWidth, gridHeight);
        updatingLayout = wasUpdating;
        rebuildLayout();
        if (existing != null) {
            var index = 0;
            while (index < existing.length) {
                final object = existing[index++];
                if (isValidBounds(object)) insert(object);
            }
        }
        return this;
    }

    static function sanitizeCellSize(value:Float, width:Float, height:Float):Float {
        var widthSafe = Math.isFinite(width) && width > 0 ? width : DEFAULT_SIZE;
        var heightSafe = Math.isFinite(height) && height > 0 ? height : DEFAULT_SIZE;
        var size = Math.isFinite(value) && value > 0 ? value : DEFAULT_CELL_SIZE;
        if (!Math.isFinite(widthSafe) || widthSafe <= 0) widthSafe = DEFAULT_SIZE;
        if (!Math.isFinite(heightSafe) || heightSafe <= 0) heightSafe = DEFAULT_SIZE;

        var cols = Math.max(1.0, Math.ceil(widthSafe / size));
        var rows = Math.max(1.0, Math.ceil(heightSafe / size));
        var guard = 0;
        while (cols * rows > MAX_GRID_CELLS && guard < 32) {
            final ratio = Math.sqrt((cols * rows) / MAX_GRID_CELLS);
            size = Math.max(size * 1.25, size * ratio);
            cols = Math.max(1.0, Math.ceil(widthSafe / size));
            rows = Math.max(1.0, Math.ceil(heightSafe / size));
            guard++;
        }
        if (cols * rows > MAX_GRID_CELLS) {
            size = Math.max(widthSafe, heightSafe);
        }
        return size;
    }

    function rebuildLayout():Void {
        rebuildingLayout = true;
        columns = Std.int(Math.max(1, Math.ceil(gridWidth / cellSize)));
        rows = Std.int(Math.max(1, Math.ceil(gridHeight / cellSize)));
        if (columns < 1) columns = 1;
        if (rows < 1) rows = 1;
        if (!Math.isFinite(columns * 1.0) || (columns:Float) * rows > MAX_GRID_CELLS) {
            // 极端浮点边界下兜底：重新计算单元尺寸后保证桶数组不超预算。
            cellSize = Math.max(gridWidth, gridHeight);
            columns = 1;
            rows = 1;
        }
        final count = columns * rows;
        // 桶按需分配：大网格只分配指针数组，不再为首个空网格创建 count 个空 Array。
        buckets = [];
        buckets.resize(count);
        members.resize(0);
        memberOrder = new Map();
        objectCells = new Map();
        overflow.resize(0);
        queryStamps = new Map();
        activeBucketCount = 0;
        totalEntries = 0;
        rebuildingLayout = false;
    }

    public function clear():Void {
        var index = 0;
        while (index < buckets.length) buckets[index++] = null;
        members.resize(0);
        memberOrder = new Map();
        objectCells = new Map();
        overflow.resize(0);
        queryStamps = new Map();
        activeBucketCount = 0;
        totalEntries = 0;
    }

    public function resetStats():Void {
        queryCount = 0;
        candidateCount = 0;
        pairCount = 0;
    }

    static function isValidBounds(object:FlxObject):Bool {
        return object != null && !object.destroyed && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    static function isEligible(object:FlxObject):Bool {
        return object != null && !object.destroyed && object.alive && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    static function clamp(value:Int, min:Int, max:Int):Int {
        return value < min ? min : (value > max ? max : value);
    }

    function cellXOf(value:Float):Int {
        return Std.int(Math.floor((value - originX) / cellSize));
    }

    function cellYOf(value:Float):Int {
        return Std.int(Math.floor((value - originY) / cellSize));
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

    public function insert(object:FlxObject):Bool {
        if (!isValidBounds(object)) return false;
        final id = object.ID;
        if (objectCells.exists(id)) remove(object);

        final objectRight = object.x + object.width;
        final objectBottom = object.y + object.height;
        final gridRight = originX + gridWidth;
        final gridBottom = originY + gridHeight;
        final outside = objectRight <= originX || object.x >= gridRight || objectBottom <= originY
            || object.y >= gridBottom;
        if (outside) {
            objectCells.set(id, []);
            overflow.push(object);
            addMember(object);
            return true;
        }

        final minCellX = clamp(cellXOf(object.x), 0, columns - 1);
        final maxCellX = clamp(cellXOf(objectRight), 0, columns - 1);
        final minCellY = clamp(cellYOf(object.y), 0, rows - 1);
        final maxCellY = clamp(cellYOf(objectBottom), 0, rows - 1);
        final cells:Array<Int> = [];
        var cellY = minCellY;
        while (cellY <= maxCellY) {
            var cellX = minCellX;
            while (cellX <= maxCellX) {
                final cellIndex = cellY * columns + cellX;
                var bucket = buckets[cellIndex];
                if (bucket == null) {
                    bucket = [];
                    buckets[cellIndex] = bucket;
                }
                if (bucket.length == 0) activeBucketCount++;
                bucket.push(object);
                totalEntries++;
                cells.push(cellIndex);
                cellX++;
            }
            cellY++;
        }
        objectCells.set(id, cells);
        addMember(object);
        return true;
    }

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
                final bucket = buckets[cells[index++]];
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

    public function update(object:FlxObject):Bool {
        if (!isValidBounds(object)) {
            remove(object);
            return false;
        }
        if (objectCells.exists(object.ID)) remove(object);
        return insert(object);
    }

    public function rebuild(objects:Array<FlxObject>):Void {
        clear();
        if (objects == null) return;
        var index = 0;
        while (index < objects.length) {
            final object = objects[index++];
            if (isValidBounds(object)) insert(object);
        }
    }

    public function queryRect(x:Float, y:Float, width:Float, height:Float, ?result:Array<FlxObject>):Array<FlxObject> {
        final out:Array<FlxObject> = result != null ? result : [];
        out.resize(0);
        queryCount++;
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width) || !Math.isFinite(height)
            || width <= 0 || height <= 0 || members.length == 0) return out;

        final currentStamp = ++stamp;
        var overflowIndex = 0;
        while (overflowIndex < overflow.length) {
            tryCandidate(overflow[overflowIndex++], currentStamp, x, y, width, height, out);
        }

        final gridRight = originX + gridWidth;
        final gridBottom = originY + gridHeight;
        if (x + width <= originX || x >= gridRight || y + height <= originY || y >= gridBottom) return out;

        final minCellX = clamp(cellXOf(x), 0, columns - 1);
        final maxCellX = clamp(cellXOf(x + width), 0, columns - 1);
        final minCellY = clamp(cellYOf(y), 0, rows - 1);
        final maxCellY = clamp(cellYOf(y + height), 0, rows - 1);

        var cellY = minCellY;
        while (cellY <= maxCellY) {
            var cellX = minCellX;
            while (cellX <= maxCellX) {
                final bucket = buckets[cellY * columns + cellX];
                if (bucket != null && bucket.length > 0) {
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

    /** 按相机可见世界区域查询候选对象（只访问与视口相交的固定网格桶）。 */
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
        final radians = angle * Math.PI / 180;
        final cosValue = Math.abs(Math.cos(radians));
        final sinValue = Math.abs(Math.sin(radians));
        final halfWidth = (cosValue * viewWidth + sinValue * viewHeight) * 0.5;
        final halfHeight = (sinValue * viewWidth + cosValue * viewHeight) * 0.5;
        final centerX = camera.scroll.x + viewWidth * 0.5;
        final centerY = camera.scroll.y + viewHeight * 0.5;
        return queryRect(centerX - halfWidth, centerY - halfHeight, halfWidth * 2, halfHeight * 2, result);
    }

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
        return 'FlxUniformGrid($columns x $rows, cellSize=$cellSize, members=$memberCount)';
    }
}

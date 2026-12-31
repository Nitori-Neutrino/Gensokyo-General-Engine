package gge.framework.flixel.util;

import gge.framework.flixel.FlxObject;
import gge.framework.flixel.math.FlxRect;

/**
 * 宽相位统一入口与自动选择器。
 *
 * 通过 {@link IFlxBroadPhase} 统一 Brute Force / Spatial Hash / Uniform Grid / QuadTree；
 * 调用者可以显式创建某种实现，也可以按对象数量和场景范围交给 `forScene()` 选择。
 *
 * ```haxe
 * final phase:IFlxBroadPhase = FlxBroadPhase.forScene(enemies.length, 1280, 720, 64);
 * phase.rebuild(enemies);
 * final candidates = phase.queryRect(bullet.x, bullet.y, bullet.width, bullet.height);
 * ```
 *
 * `forEachCrossPair()` 是面向两个列表（例如 FlxG.overlap/collide）的通用入口：
 * 小规模直接线性扫描，大规模由统一入口按场景规模建立索引，调用方不再自行维护网格。
 *
 * 选择策略（唯一来源，详见 `selectKind`）：对象数 <= 32 用 Brute Force；有限场景且网格数
 * 在预算内用 Uniform Grid；静态且对象数 >= 256 用 QuadTree；其余（开放世界/持续移动）用
 * Spatial Hash。不要在调用方另建一套缓存的网格/空间索引。
 */
class FlxBroadPhase {
    /** 实现类型常量（等价于 `FlxBroadPhaseKind.*`，便于直接传给 `create` / `forEachCrossPair`）。 */
    public static inline var BRUTE_FORCE:Int = 0;
    public static inline var SPATIAL_HASH:Int = 1;
    public static inline var UNIFORM_GRID:Int = 2;
    public static inline var QUAD_TREE:Int = 3;

    /** 小规模场景直接使用 Brute Force 的成员数阈值。 */
    public static inline var SMALL_OBJECT_THRESHOLD:Int = 32;

    /** 两个列表的笛卡尔积达到该值时启用空间索引。 */
    public static inline var CROSS_PAIR_THRESHOLD:Float = 4096;

    static var crossPairBusy:Bool = false;
    static var crossPairScratch:Array<FlxObject> = [];
    static var crossSpatialHash:FlxSpatialHash = null;
    static var crossUniformGrid:FlxUniformGrid = null;
    static var crossQuadTree:FlxQuadTree = null;

    /** 创建指定类型的宽相位实现。 */
    public static function create(kind:FlxBroadPhaseKind, ?sceneWidth:Float, ?sceneHeight:Float, ?cellSize:Float,
            ?originX:Float = 0, ?originY:Float = 0, ?maxObjects:Int = 16, ?maxDepth:Int = 6):IFlxBroadPhase {
        return switch (FlxBroadPhaseKind.normalize(kind)) {
            case FlxBroadPhaseKind.BRUTE_FORCE:
                new FlxBruteForceBroadPhase();
            case FlxBroadPhaseKind.UNIFORM_GRID:
                final width = sceneWidth != null && Math.isFinite(sceneWidth) && sceneWidth > 0
                    ? sceneWidth : FlxUniformGrid.DEFAULT_SIZE;
                final height = sceneHeight != null && Math.isFinite(sceneHeight) && sceneHeight > 0
                    ? sceneHeight : FlxUniformGrid.DEFAULT_SIZE;
                final cell = cellSize != null && Math.isFinite(cellSize) && cellSize > 0
                    ? cellSize : FlxUniformGrid.DEFAULT_CELL_SIZE;
                final ox = originX != null && Math.isFinite(originX) ? originX : 0;
                final oy = originY != null && Math.isFinite(originY) ? originY : 0;
                new FlxUniformGrid(width, height, cell, ox, oy);
            case FlxBroadPhaseKind.QUAD_TREE:
                final width = sceneWidth != null && Math.isFinite(sceneWidth) && sceneWidth > 0
                    ? sceneWidth : FlxQuadTree.DEFAULT_BOUNDS_SIZE;
                final height = sceneHeight != null && Math.isFinite(sceneHeight) && sceneHeight > 0
                    ? sceneHeight : FlxQuadTree.DEFAULT_BOUNDS_SIZE;
                final ox = originX != null && Math.isFinite(originX) ? originX : 0;
                final oy = originY != null && Math.isFinite(originY) ? originY : 0;
                new FlxQuadTree(new FlxRect(ox, oy, width, height),
                    maxObjects != null ? maxObjects : FlxQuadTree.DEFAULT_MAX_OBJECTS,
                    maxDepth != null ? maxDepth : FlxQuadTree.DEFAULT_MAX_DEPTH);
            case FlxBroadPhaseKind.SPATIAL_HASH:
                final cell = cellSize != null && Math.isFinite(cellSize) && cellSize > 0
                    ? cellSize : FlxSpatialHash.DEFAULT_CELL_SIZE;
                new FlxSpatialHash(cell);
            default:
                new FlxSpatialHash();
        }
    }

    /** 显式创建 Brute Force 实现。 */
    public static inline function bruteForce():IFlxBroadPhase {
        return new FlxBruteForceBroadPhase();
    }

    /** 显式创建 Spatial Hash 实现。 */
    public static inline function spatialHash(?cellSize:Float):IFlxBroadPhase {
        return new FlxSpatialHash(cellSize != null ? cellSize : FlxSpatialHash.DEFAULT_CELL_SIZE);
    }

    /** 显式创建固定网格实现。 */
    public static inline function uniformGrid(width:Float = 1024, height:Float = 1024, cellSize:Float = 64,
            originX:Float = 0, originY:Float = 0):IFlxBroadPhase {
        return new FlxUniformGrid(width, height, cellSize, originX, originY);
    }

    /** 显式创建四叉树实现。 */
    public static inline function quadTree(?bounds:FlxRect, maxObjects:Int = 16, maxDepth:Int = 6):IFlxBroadPhase {
        return new FlxQuadTree(bounds, maxObjects, maxDepth);
    }

    /**
     * 按场景规模推荐实现：
     * - 对象很少（<= 32）使用 Brute Force；
     * - 场景范围有限且网格单元数在预算内使用 Uniform Grid；
     * - 标记为静态且对象数达到阈值时使用 QuadTree；
     * - 其它（超大/开放世界/持续移动）使用 Spatial Hash。
     */
    public static function selectKind(objectCount:Int, ?sceneWidth:Float, ?sceneHeight:Float,
            ?preferStatic:Bool = false):FlxBroadPhaseKind {
        if (objectCount <= SMALL_OBJECT_THRESHOLD) return FlxBroadPhaseKind.BRUTE_FORCE;

        final validScene = sceneWidth != null && sceneHeight != null && Math.isFinite(sceneWidth)
            && Math.isFinite(sceneHeight) && sceneWidth > 0 && sceneHeight > 0;
        if (!validScene) return FlxBroadPhaseKind.SPATIAL_HASH;

        final staticPreferred = preferStatic == true;
        if (staticPreferred && objectCount >= 256) return FlxBroadPhaseKind.QUAD_TREE;

        final area = sceneWidth * sceneHeight;
        if (!Math.isFinite(area) || area <= 0) return FlxBroadPhaseKind.SPATIAL_HASH;

        final prospectiveCell = Math.max(16.0, Math.sqrt(area / Math.max(1.0, objectCount)));
        final columns = Math.ceil(sceneWidth / prospectiveCell);
        final rows = Math.ceil(sceneHeight / prospectiveCell);
        if (Math.isFinite(columns) && Math.isFinite(rows)
            && columns * rows <= FlxUniformGrid.MAX_GRID_CELLS && objectCount < 4096) {
            return FlxBroadPhaseKind.UNIFORM_GRID;
        }
        if (staticPreferred) return FlxBroadPhaseKind.QUAD_TREE;
        return FlxBroadPhaseKind.SPATIAL_HASH;
    }

    /** 按场景规模选择并创建实现（`forScene` 的显式工厂名）。 */
    public static function createForScene(objectCount:Int, ?sceneWidth:Float, ?sceneHeight:Float, ?cellSize:Float,
            ?originX:Float = 0, ?originY:Float = 0):IFlxBroadPhase {
        final kind = selectKind(objectCount, sceneWidth, sceneHeight, false);
        return create(kind, sceneWidth, sceneHeight, cellSize, originX, originY);
    }

    /** `createForScene` 的简写别名。 */
    public static inline function forScene(objectCount:Int, ?sceneWidth:Float, ?sceneHeight:Float, ?cellSize:Float,
            ?originX:Float = 0, ?originY:Float = 0):IFlxBroadPhase {
        return createForScene(objectCount, sceneWidth, sceneHeight, cellSize, originX, originY);
    }

    /** `createForScene` 的同义入口。 */
    public static inline function select(objectCount:Int, ?sceneWidth:Float, ?sceneHeight:Float, ?cellSize:Float,
            ?originX:Float = 0, ?originY:Float = 0):IFlxBroadPhase {
        return createForScene(objectCount, sceneWidth, sceneHeight, cellSize, originX, originY);
    }

    static function isEligible(object:FlxObject):Bool {
        return object != null && !object.destroyed && object.alive && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    static function scanCrossPairs(listA:Array<FlxObject>, listB:Array<FlxObject>,
            callback:FlxObject->FlxObject->Void):Bool {
        var hit = false;
        var indexA = 0;
        while (indexA < listA.length) {
            final a = listA[indexA++];
            if (!isEligible(a)) continue;
            var indexB = 0;
            while (indexB < listB.length) {
                final b = listB[indexB++];
                if (b == a || !isEligible(b)) continue;
                if (!FlxCollision.aabbRectsOverlap(a.x, a.y, a.width, a.height, b.x, b.y, b.width, b.height)) continue;
                hit = true;
                if (callback != null) callback(a, b);
            }
        }
        return hit;
    }

    /**
     * 遍历两个列表间所有真实 AABB 相交的候选对。
     *
     * 小规模或 `forceKind == BRUTE_FORCE` 使用线性扫描；大规模根据对象范围通过
     * {@link selectKind} 选择索引实现，并在 `useScratch` 路径复用索引实例。
     * 回调按 `listA` 中的对象顺序触发；同一 `A` 侧的每个 `B` 只回调一次。
     */
    public static function forEachCrossPair(listA:Array<FlxObject>, listB:Array<FlxObject>,
            ?callback:FlxObject->FlxObject->Void, ?forceKind:Null<FlxBroadPhaseKind>):Bool {
        if (listA == null || listB == null || listA.length == 0 || listB.length == 0) return false;

        final useScratch = !crossPairBusy;
        final scratch:Array<FlxObject> = useScratch ? crossPairScratch : [];
        if (useScratch) {
            crossPairScratch.resize(0);
            crossPairBusy = true;
        }

        var hit = false;
        try {
            final product = listA.length * (listB.length:Float);
            var minX = Math.POSITIVE_INFINITY;
            var minY = Math.POSITIVE_INFINITY;
            var maxX = Math.NEGATIVE_INFINITY;
            var maxY = Math.NEGATIVE_INFINITY;
            var hasBounds = false;

            if (forceKind == null || forceKind == FlxBroadPhaseKind.UNIFORM_GRID
                || forceKind == FlxBroadPhaseKind.QUAD_TREE) {
                var index = 0;
                while (index < listB.length) {
                    final b = listB[index++];
                    if (!isEligible(b)) continue;
                    if (b.x < minX) minX = b.x;
                    if (b.y < minY) minY = b.y;
                    final right = b.x + b.width;
                    final bottom = b.y + b.height;
                    if (right > maxX) maxX = right;
                    if (bottom > maxY) maxY = bottom;
                    hasBounds = true;
                }
                index = 0;
                while (index < listA.length) {
                    final a = listA[index++];
                    if (!isEligible(a)) continue;
                    if (a.x < minX) minX = a.x;
                    if (a.y < minY) minY = a.y;
                    final right = a.x + a.width;
                    final bottom = a.y + a.height;
                    if (right > maxX) maxX = right;
                    if (bottom > maxY) maxY = bottom;
                    hasBounds = true;
                }
            }

            final sceneWidth = hasBounds ? Math.max(1.0, maxX - minX) : null;
            final sceneHeight = hasBounds ? Math.max(1.0, maxY - minY) : null;
            final maxCount = listA.length > listB.length ? listA.length : listB.length;
            final kind:FlxBroadPhaseKind = forceKind != null
                ? forceKind
                : (product < CROSS_PAIR_THRESHOLD
                    ? FlxBroadPhaseKind.BRUTE_FORCE
                    : selectKind(maxCount, sceneWidth, sceneHeight, false));

            if (kind == FlxBroadPhaseKind.BRUTE_FORCE) {
                hit = scanCrossPairs(listA, listB, callback);
            } else if (kind == FlxBroadPhaseKind.SPATIAL_HASH) {
                // 平均对象尺寸决定桶尺寸；最小 16 像素，避免过多桶。
                var totalSize = 0.0;
                var sampled = 0;
                var index = 0;
                while (index < listB.length) {
                    final b = listB[index++];
                    if (!isEligible(b)) continue;
                    totalSize += Math.max(b.width, b.height);
                    sampled++;
                }
                if (sampled == 0) {
                    // 没有可索引对象
                } else {
                    final average = totalSize / sampled;
                    final cell = Math.max(16.0, Math.isFinite(average) ? average : FlxSpatialHash.DEFAULT_CELL_SIZE);
                    final hash = useScratch
                        ? (crossSpatialHash != null ? crossSpatialHash : (crossSpatialHash = new FlxSpatialHash()))
                        : new FlxSpatialHash(cell);
                    if (useScratch) {
                        hash.clear();
                        hash.cellSize = cell;
                    }
                    hash.rebuild(listB);
                    var indexA = 0;
                    while (indexA < listA.length) {
                        final a = listA[indexA++];
                        if (!isEligible(a)) continue;
                        hash.queryRect(a.x, a.y, a.width, a.height, scratch);
                        var candidateIndex = 0;
                        while (candidateIndex < scratch.length) {
                            final b = scratch[candidateIndex++];
                            if (b == a) continue;
                            hit = true;
                            if (callback != null) callback(a, b);
                        }
                    }
                }
            } else if (kind == FlxBroadPhaseKind.UNIFORM_GRID) {
                if (!hasBounds) {
                    hit = scanCrossPairs(listA, listB, callback);
                } else {
                    var totalSize = 0.0;
                    var sampled = 0;
                    var index = 0;
                    while (index < listB.length) {
                        final b = listB[index++];
                        if (!isEligible(b)) continue;
                        totalSize += Math.max(b.width, b.height);
                        sampled++;
                    }
                    final average = sampled > 0 ? totalSize / sampled : FlxUniformGrid.DEFAULT_CELL_SIZE;
                    final cell = Math.max(16.0, Math.isFinite(average) ? average : FlxUniformGrid.DEFAULT_CELL_SIZE);
                    final gridWidth = sceneWidth != null ? Math.max(1.0, sceneWidth) : 1.0;
                    final gridHeight = sceneHeight != null ? Math.max(1.0, sceneHeight) : 1.0;
                    final grid:FlxUniformGrid = useScratch && crossUniformGrid != null
                        && crossUniformGrid.originX == minX && crossUniformGrid.originY == minY
                        && crossUniformGrid.gridWidth == gridWidth && crossUniformGrid.gridHeight == gridHeight
                        && crossUniformGrid.cellSize == cell
                        ? crossUniformGrid
                        : new FlxUniformGrid(gridWidth, gridHeight, cell, minX, minY);
                    if (useScratch) crossUniformGrid = grid;
                    grid.clear();
                    grid.rebuild(listB);
                    var indexA = 0;
                    while (indexA < listA.length) {
                        final a = listA[indexA++];
                        if (!isEligible(a)) continue;
                        grid.queryRect(a.x, a.y, a.width, a.height, scratch);
                        var candidateIndex = 0;
                        while (candidateIndex < scratch.length) {
                            final b = scratch[candidateIndex++];
                            if (b == a) continue;
                            hit = true;
                            if (callback != null) callback(a, b);
                        }
                    }
                }
            } else {
                // QUAD_TREE
                if (!hasBounds) {
                    hit = scanCrossPairs(listA, listB, callback);
                } else {
                    final treeWidth = sceneWidth != null ? Math.max(1.0, sceneWidth) : 1.0;
                    final treeHeight = sceneHeight != null ? Math.max(1.0, sceneHeight) : 1.0;
                    final tree:FlxQuadTree = useScratch && crossQuadTree != null
                        && crossQuadTree.bounds.x == minX && crossQuadTree.bounds.y == minY
                        && crossQuadTree.bounds.width == treeWidth && crossQuadTree.bounds.height == treeHeight
                        ? crossQuadTree
                        : new FlxQuadTree(new FlxRect(minX, minY, treeWidth, treeHeight));
                    if (useScratch) crossQuadTree = tree;
                    tree.clear();
                    tree.rebuild(listB);
                    var indexA = 0;
                    while (indexA < listA.length) {
                        final a = listA[indexA++];
                        if (!isEligible(a)) continue;
                        tree.queryRect(a.x, a.y, a.width, a.height, scratch);
                        var candidateIndex = 0;
                        while (candidateIndex < scratch.length) {
                            final b = scratch[candidateIndex++];
                            if (b == a) continue;
                            hit = true;
                            if (callback != null) callback(a, b);
                        }
                    }
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                scratch.resize(0);
                crossPairBusy = false;
            }
            throw error;
        }

        if (useScratch) {
            scratch.resize(0);
            crossPairBusy = false;
        }
        return hit;
    }
}

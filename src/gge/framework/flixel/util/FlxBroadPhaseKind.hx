package gge.framework.flixel.util;

using StringTools;

/**
 * 宽相位（Broad Phase）实现类型。
 *
 * 所有空间索引实现都通过 `IFlxBroadPhase` 暴露统一接口，调用者可按场景规模或
 * 世界范围选择实现，也可用 `FlxBroadPhase.forScene()` 自动选择。
 */
enum abstract FlxBroadPhaseKind(Int) from Int to Int {
    /** 全量两两/线性扫描；适合很小的对象集合或作为兜底路径。 */
    var BRUTE_FORCE = 0;
    /** 稀疏哈希网格；适合无限/开放世界、对象分布范围变化大的场景。 */
    var SPATIAL_HASH = 1;
    /** 固定范围连续网格；适合关卡范围已知且有限的场景，查询和内存紧凑。 */
    var UNIFORM_GRID = 2;
    /** 四叉树；适合静态/半静态、分布有聚集特征的大场景。 */
    var QUAD_TREE = 3;

    public static function normalize(value:Int):FlxBroadPhaseKind {
        return switch (value) {
            case 0: BRUTE_FORCE;
            case 1: SPATIAL_HASH;
            case 2: UNIFORM_GRID;
            case 3: QUAD_TREE;
            default: SPATIAL_HASH;
        };
    }

    /** 宽松解析名称（大小写、连字符/下划线不敏感）；无法识别返回 null。 */
    public static function fromString(text:String):Null<FlxBroadPhaseKind> {
        if (text == null) return null;
        final normalized = StringTools.trim(text).toLowerCase().split('-').join('_').split(' ').join('_');
        return switch (normalized) {
            case 'brute_force', 'bruteforce', 'brute': BRUTE_FORCE;
            case 'spatial_hash', 'spatialhash', 'hash': SPATIAL_HASH;
            case 'uniform_grid', 'uniformgrid', 'grid': UNIFORM_GRID;
            case 'quad_tree', 'quadtree', 'tree': QUAD_TREE;
            default: null;
        }
    }

    public function toString():String {
        return switch (cast this : Int) {
            case BRUTE_FORCE: 'BRUTE_FORCE';
            case SPATIAL_HASH: 'SPATIAL_HASH';
            case UNIFORM_GRID: 'UNIFORM_GRID';
            case QUAD_TREE: 'QUAD_TREE';
            default: 'SPATIAL_HASH';
        }
    }
}

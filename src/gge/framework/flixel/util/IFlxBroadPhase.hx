package gge.framework.flixel.util;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;

/**
 * 统一宽相位（Broad Phase）接口。
 *
 * 所有实现（Brute Force / Spatial Hash / Uniform Grid / QuadTree）都支持
 * 插入、移除、更新、重建、矩形/圆形/相机查询和候选对遍历。碰撞调用者只需
 * 面向本接口，不需要自行维护空间索引。
 *
 * 约定：
 * - 查询结果只包含存活（`alive`）、包围盒有效且与查询区域真实相交的对象；
 * - `forEachPair` 对每个无序候选对只回调一次，回调顺序按成员插入顺序；
 * - `queryCount` / `candidateCount` / `pairCount` 为累计诊断统计，可用 `resetStats()` 清零。
 */
interface IFlxBroadPhase {
    public var kind(get, never):FlxBroadPhaseKind;
    public var memberCount(get, never):Int;
    public var queryCount(default, null):Int;
    public var candidateCount(default, null):Int;
    public var pairCount(default, null):Int;

    /** 清空全部成员与空间索引（不重置累计查询统计）。 */
    public function clear():Void;

    /** 重置累计查询统计（不影响成员）。 */
    public function resetStats():Void;

    /** 插入对象；对象已存在时先移除旧位置。 */
    public function insert(object:FlxObject):Bool;

    /** 移除对象；返回对象之前是否在索引中。 */
    public function remove(object:FlxObject):Bool;

    /** 对象移动/尺寸变化后刷新索引；非法包围盒会被移除。 */
    public function update(object:FlxObject):Bool;

    /** 对象是否在索引中。 */
    public function contains(object:FlxObject):Bool;

    /** 清空后批量重建。 */
    public function rebuild(objects:Array<FlxObject>):Void;

    /** 查询与矩形 AABB 相交的对象，写入并清空 `result`（不传则新建）。 */
    public function queryRect(x:Float, y:Float, width:Float, height:Float, ?result:Array<FlxObject>):Array<FlxObject>;

    /** 查询与圆相交的对象（圆对对象 AABB 判定）。 */
    public function queryCircle(cx:Float, cy:Float, radius:Float, ?result:Array<FlxObject>):Array<FlxObject>;

    /** 查询与相机可见世界区域相交的对象。 */
    public function queryCamera(camera:FlxCamera, ?result:Array<FlxObject>):Array<FlxObject>;

    /** 遍历所有潜在 AABB 相交对象对；返回确认的对数。 */
    public function forEachPair(callback:FlxObject->FlxObject->Void):Int;
}

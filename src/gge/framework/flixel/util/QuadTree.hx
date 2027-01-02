package gge.framework.flixel.util;

/**
 * `FlxQuadTree` 的短名称别名，实现统一 `IFlxBroadPhase` 接口。
 *
 * 适合静态/半静态、范围明确且对象有聚集特征的大场景；需要与其它宽相位实现
 * 互换时请面向 `IFlxBroadPhase` / `FlxBroadPhase` 编程。
 */
typedef QuadTree = FlxQuadTree;

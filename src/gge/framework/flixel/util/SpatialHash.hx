package gge.framework.flixel.util;

/**
 * `FlxSpatialHash` 的短名称别名，实现统一 `IFlxBroadPhase` 接口。
 *
 * 适合开放/无界世界和持续移动的大量对象；需要与其它宽相位实现互换时请面向
 * `IFlxBroadPhase` / `FlxBroadPhase` 编程。
 */
typedef SpatialHash = FlxSpatialHash;

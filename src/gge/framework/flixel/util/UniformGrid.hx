package gge.framework.flixel.util;

/**
 * `FlxUniformGrid` 的短名称别名，实现统一 `IFlxBroadPhase` 接口。
 *
 * 适合关卡范围固定、分布均匀的场景，桶按需分配以降低网格内存；需要与其它
 * 宽相位实现互换时请面向 `IFlxBroadPhase` / `FlxBroadPhase` 编程。
 */
typedef UniformGrid = FlxUniformGrid;

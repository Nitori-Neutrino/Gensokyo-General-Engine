package gge.framework.flixel.tween;

/**
 * 补间类型位标记（对应 HaxeFlixel 的 `FlxTweenType`）。
 *
 * 可以与 `BACKWARD` 组合使用，例如 `PERSIST | BACKWARD`。
 */
enum abstract FlxTweenType(Int) from Int to Int {
    /** 完成后停止，但保留实例，可再次 `start()`。 */
    var PERSIST = 1;

    /** 完成后立即从头重播。 */
    var LOOPING = 2;

    /** 完成后反向播放，反复来回。 */
    var PINGPONG = 4;

    /** 完成后停止并从管理器移除（默认）。 */
    var ONESHOT = 8;

    /** 反向播放。 */
    var BACKWARD = 16;
}

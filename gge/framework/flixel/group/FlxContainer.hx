package gge.framework.flixel.group;

import gge.framework.flixel.FlxBasic;

/**
 * `FlxTypedContainer<FlxBasic>` 的别名（对应 HaxeFlixel 5.7+ 的 `FlxContainer`）。
 *
 * 独占式容器：一个 `FlxBasic` 同一时间只能属于一个 `FlxContainer`，
 * 加入新容器时会自动从旧容器移除，可用 `basic.container` 查询归属。
 * `FlxState` 也继承自本类型。
 *
 * ```haxe
 * final state = new FlxContainer();
 * state.add(sprite);
 * ```
 */
typedef FlxContainer = FlxTypedContainer<FlxBasic>;

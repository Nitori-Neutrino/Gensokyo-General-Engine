package gge.framework.flixel.group;

import gge.framework.flixel.FlxBasic;

/**
 * 独占式泛型容器（对应 HaxeFlixel 5.7+ 的 `FlxTypedContainer<T>`）。
 *
 * 与普通 `FlxTypedGroup` 的唯一区别：一个 `FlxBasic` 同一时间只能属于**一个**
 * `FlxTypedContainer`。把对象加入新容器时，会自动从它之前的容器中移除；
 * 可以通过 `basic.container` 查询对象当前所属的容器。
 *
 * ```haxe
 * final ui = new FlxContainer();
 * final hud = new FlxContainer();
 * ui.add(label);       // label.container == ui
 * hud.add(label);      // 自动从 ui 移除，label.container == hud
 * ```
 */
class FlxTypedContainer<T:FlxBasic> extends FlxTypedGroup<T> {
    /**
     * @param maxSize 最大成员数；0 表示不限制。
     */
    public function new(?maxSize:Int = 0) {
        super(maxSize);
    }

    override function onMemberAdd(member:T):Void {
        // 从旧容器中移除（同一容器内重复 add 已在 add() 里被忽略）。
        final previous = member.container;
        if (previous != null && previous != cast this) previous.remove(member);

        member.container = cast this;
        super.onMemberAdd(member);
    }

    override function onMemberRemove(member:T):Void {
        if (member.container == cast this) member.container = null;

        super.onMemberRemove(member);
    }
}

package gge.framework.flixel.group;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.group.FlxSpriteGroup.FlxTypedSpriteGroup;

/**
 * `FlxSpriteContainer`（对应 HaxeFlixel 5.7+ 的同名类）。
 *
 * 它和 `FlxSpriteGroup` 一样是「看起来像单个精灵」的组，区别是内部使用
 * `FlxTypedContainer`：一个成员精灵同一时间只能属于一个容器，
 * 加入新容器时会自动从旧容器移除。
 *
 * ```haxe
 * final hud = new FlxSpriteContainer();
 * final world = new FlxSpriteContainer();
 * hud.add(icon);   // icon.container == hud 的内部容器
 * world.add(icon); // 自动从 hud 移除
 * ```
 */
typedef FlxSpriteContainer = FlxTypedSpriteContainer<FlxSprite>;

/**
 * 只能容纳特定 `FlxSprite` 子类型的 `FlxSpriteContainer`。
 * 使用 `FlxSpriteContainer` 可以容纳任意精灵。
 */
class FlxTypedSpriteContainer<T:FlxSprite> extends FlxTypedSpriteGroup<T> {
    override function initGroup(maxSize:Int):Void {
        @:bypassAccessor
        group = new SpriteContainer<T>(this, maxSize);
    }

    /** 内部组在创建后不可替换（置空除外）。 */
    override function set_group(value:FlxTypedGroup<T>):FlxTypedGroup<T> {
        if (value != null && group != null && group != value) {
            throw 'FlxTypedSpriteContainer: group 不能在创建后替换';
        }
        return group = value;
    }
}

/**
 * 内部使用的独占式容器：成员通过 `container` 字段指向它，
 * 从而保证一个精灵同时只被一个 `FlxSpriteContainer` 拥有。
 */
@:dox(hide)
private class SpriteContainer<T:FlxSprite> extends FlxTypedContainer<T> {
    var owner:FlxTypedSpriteGroup<T>;

    public function new(owner:FlxTypedSpriteGroup<T>, maxSize:Int) {
        super(maxSize);
        this.owner = owner;
    }

    override function onMemberAdd(member:T):Void {
        super.onMemberAdd(member);
        if (owner != null) owner.onInnerMemberAdd(member);
    }

    override function onMemberRemove(member:T):Void {
        if (owner != null) owner.onInnerMemberRemove(member);
        super.onMemberRemove(member);
    }

    override public function removeForTransfer(member:T):T {
        // 通过外层精灵组移除，保证撤销的是旧精灵组的偏移，而不是当前新组的偏移。
        if (owner != null && owner.group == cast this) return owner.remove(member);
        return super.removeForTransfer(member);
    }
}
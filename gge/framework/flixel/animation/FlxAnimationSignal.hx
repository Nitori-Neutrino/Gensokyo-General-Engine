package gge.framework.flixel.animation;

/**
 * 无参信号（`Void->Void` 回调列表）。
 *
 * flxanimate 的 `anim.onComplete` 是这种形态（HaxeFlixel 的 `FlxSignal` 是
 * 双参数的，不能直接复用），Psych 会 `add` / `has` / `remove`。
 */
class FlxAnimationSignal {
    public var listeners(default, null):Array<Void->Void> = [];

    public function new() {}

    /** 注册监听者并原样返回它，方便 `remove()`。 */
    public function add(listener:Void->Void):Void->Void {
        if (listener != null && listeners.indexOf(listener) < 0) listeners.push(listener);
        return listener;
    }

    public function remove(listener:Void->Void):Void->Void {
        if (listener != null) listeners.remove(listener);
        return listener;
    }

    public function has(listener:Void->Void):Bool {
        return listener != null && listeners.indexOf(listener) >= 0;
    }

    public function removeAll():Void {
        listeners.resize(0);
    }

    /** 派发一次（回调里增删监听者不会打断本轮派发）。 */
    public function dispatch():Void {
        if (listeners.length == 0) return;
        for (listener in listeners.copy()) {
            if (listener != null) listener();
        }
    }
}
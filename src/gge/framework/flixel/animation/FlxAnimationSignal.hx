package gge.framework.flixel.animation;

/**
 * 无参信号（`Void->Void` 回调列表）。
 *
 * flxanimate 的 `anim.onComplete` 是这种形态（HaxeFlixel 的 `FlxSignal` 是
 * 双参数的，不能直接复用），Psych 会 `add` / `has` / `remove`。
 */
class FlxAnimationSignal {
    public var listeners(default, null):Array<Void->Void> = [];

    // 复用派发快照缓冲：监听者数量稳定时，每次 dispatch 不再分配临时数组。
    // 嵌套派发使用独立深度槽，避免内层派发覆盖外层正在迭代的快照。
    var _dispatchBuffers:Array<Array<Void->Void>> = [];
    var _dispatchDepth:Int = 0;

    /** `dispatch()` 累计调用次数（诊断用）。 */
    public var dispatchCount(default, null):Int = 0;
    /** 内部快照缓冲累计分配次数；稳态派发应保持不变（只随嵌套深度首次使用增长）。 */
    public var dispatchBufferAllocations(default, null):Int = 0;
    /** 最近一次派发时的监听者数量（诊断用）。 */
    public var lastDispatchListenerCount(default, null):Int = 0;

    public function new() {}

    /** 当前监听者数量。 */
    public var listenerCount(get, never):Int;

    inline function get_listenerCount():Int {
        return listeners.length;
    }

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

    /**
     * 派发一次。
     *
     * 回调内增删监听者不会打断本轮派发（迭代的是派发开始时的快照）；快照数组来自
     * 内部复用缓冲，稳态路径不产生每帧临时对象。
     */
    public function dispatch():Void {
        if (listeners.length == 0) return;

        dispatchCount++;
        final depth = _dispatchDepth++;
        while (_dispatchBuffers.length <= depth) {
            _dispatchBuffers.push([]);
            dispatchBufferAllocations++;
        }
        final buffer = _dispatchBuffers[depth];
        buffer.resize(0);
        for (listener in listeners) buffer.push(listener);
        lastDispatchListenerCount = buffer.length;

        try {
            var index = 0;
            while (index < buffer.length) {
                final listener = buffer[index++];
                if (listener != null) listener();
            }
        } catch (error:Dynamic) {
            _dispatchDepth = depth;
            throw error;
        }
        _dispatchDepth = depth;
    }

    /** 重置派发统计（不影响监听者与已复用缓冲）。 */
    public function resetStats():Void {
        dispatchCount = 0;
        dispatchBufferAllocations = 0;
        lastDispatchListenerCount = 0;
    }
}
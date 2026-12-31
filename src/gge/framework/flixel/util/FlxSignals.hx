package gge.framework.flixel.util;

class FlxVoidSignal {
    public var listeners(default, null):Array<Dynamic> = [];
    public var listenerCount(get, never):Int;
    // 复用快照缓冲，稳态下 dispatch 不再每帧 listeners.copy() 分配。
    var scratch:Array<Dynamic> = [];
    var dispatching:Bool = false;
    static final emptyArgs:Array<Dynamic> = [];

    public function new() {}

    inline function get_listenerCount():Int {
        return listeners.length;
    }

    public function add(listener:Dynamic):Dynamic {
        if (listener != null && listeners.indexOf(listener) < 0) listeners.push(listener);
        return listener;
    }

    public function remove(listener:Dynamic):Dynamic {
        if (listener != null) {
            final index = listeners.indexOf(listener);
            if (index >= 0) listeners.splice(index, 1);
        }
        return listener;
    }

    public function has(listener:Dynamic):Bool {
        return listener != null && listeners.indexOf(listener) >= 0;
    }

    public function removeAll():Void listeners.resize(0);

    public function dispatch():Void {
        if (listeners.length == 0) return;
        final useScratch = !dispatching;
        final snapshot = useScratch ? scratch : listeners.copy();
        if (useScratch) {
            dispatching = true;
            snapshot.resize(0);
            for (listener in listeners) snapshot.push(listener);
        }
        try {
            for (listener in snapshot) {
                if (listener != null) Reflect.callMethod(null, listener, emptyArgs);
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                snapshot.resize(0);
                dispatching = false;
            }
            throw error;
        }
        if (useScratch) {
            snapshot.resize(0);
            dispatching = false;
        }
    }
}

class FlxSignal {
    public var listeners(default, null):Array<Dynamic> = [];
    public var listenerCount(get, never):Int;
    var scratch:Array<Dynamic> = [];
    var args:Array<Dynamic> = [null, null];
    var dispatching:Bool = false;

    public function new() {}

    inline function get_listenerCount():Int {
        return listeners.length;
    }

    public function add(listener:Dynamic):Dynamic {
        if (listener != null && listeners.indexOf(listener) < 0) listeners.push(listener);
        return listener;
    }

    public function remove(listener:Dynamic):Dynamic {
        if (listener != null) {
            final index = listeners.indexOf(listener);
            if (index >= 0) listeners.splice(index, 1);
        }
        return listener;
    }

    public function has(listener:Dynamic):Bool {
        return listener != null && listeners.indexOf(listener) >= 0;
    }

    public function removeAll():Void listeners.resize(0);

    public function dispatch(a:Dynamic = null, b:Dynamic = null):Void {
        if (listeners.length == 0) return;
        final useScratch = !dispatching;
        final snapshot = useScratch ? scratch : listeners.copy();
        final callArgs = useScratch ? this.args : [a, b];
        if (useScratch) {
            dispatching = true;
            snapshot.resize(0);
            for (listener in listeners) snapshot.push(listener);
        }
        callArgs[0] = a;
        callArgs[1] = b;
        try {
            for (listener in snapshot) {
                if (listener != null) Reflect.callMethod(null, listener, callArgs);
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                snapshot.resize(0);
                dispatching = false;
            }
            throw error;
        }
        if (useScratch) {
            snapshot.resize(0);
            dispatching = false;
        }
    }
}

class FlxSignals {
    public var gameResized:FlxSignal = new FlxSignal();
    public var preStateSwitch:FlxVoidSignal = new FlxVoidSignal();
    public var postStateSwitch:FlxVoidSignal = new FlxVoidSignal();
    public var preUpdate:FlxVoidSignal = new FlxVoidSignal();
    public var postUpdate:FlxVoidSignal = new FlxVoidSignal();
    public var preDraw:FlxVoidSignal = new FlxVoidSignal();
    public var preRender:FlxVoidSignal;
    public var postDraw:FlxVoidSignal = new FlxVoidSignal();
    public var postRender:FlxVoidSignal;
    public var focusGained:FlxVoidSignal = new FlxVoidSignal();
    public var focusLost:FlxVoidSignal = new FlxVoidSignal();
    public var resetGame:FlxVoidSignal = new FlxVoidSignal();

    public function new() {
        preRender = preDraw;
        postRender = postDraw;
    }
}

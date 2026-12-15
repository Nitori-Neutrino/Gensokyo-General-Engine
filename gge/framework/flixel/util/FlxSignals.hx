package gge.framework.flixel.util;

class FlxVoidSignal {
    public var listeners(default, null):Array<Dynamic> = [];

    public function new() {}

    public function add(listener:Dynamic):Dynamic {
        if (listener != null && listeners.indexOf(listener) < 0) listeners.push(listener);
        return listener;
    }

    public function remove(listener:Dynamic):Dynamic {
        if (listener != null) listeners.remove(listener);
        return listener;
    }

    public function has(listener:Dynamic):Bool {
        return listener != null && listeners.indexOf(listener) >= 0;
    }

    public function removeAll():Void listeners.resize(0);

    public function dispatch():Void {
        if (listeners.length == 0) return;
        for (listener in listeners.copy()) {
            if (listener != null) Reflect.callMethod(null, listener, []);
        }
    }
}

class FlxSignal {
    public var listeners(default, null):Array<Dynamic> = [];

    public function new() {}

    public function add(listener:Dynamic):Dynamic {
        if (listener != null && listeners.indexOf(listener) < 0) listeners.push(listener);
        return listener;
    }

    public function remove(listener:Dynamic):Dynamic {
        if (listener != null) listeners.remove(listener);
        return listener;
    }

    public function has(listener:Dynamic):Bool {
        return listener != null && listeners.indexOf(listener) >= 0;
    }

    public function removeAll():Void listeners.resize(0);

    public function dispatch(a:Dynamic = null, b:Dynamic = null):Void {
        if (listeners.length == 0) return;
        for (listener in listeners.copy()) {
            if (listener != null) Reflect.callMethod(null, listener, [a, b]);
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

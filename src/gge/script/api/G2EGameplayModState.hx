package gge.script.api;

/** 脚本 Mod 的语言无关生命周期状态（数值与 Haxe/Lua 适配器内部状态保持一致）。 */
enum abstract G2EGameplayModState(Int) from Int to Int {
    var Unloaded = 0;
    var Loaded = 1;
    var Started = 2;
    var Failed = 3;
    var Stopped = 4;

    public static function fromValue(value:Int):G2EGameplayModState {
        return switch (value) {
            case 1: Loaded;
            case 2: Started;
            case 3: Failed;
            case 4: Stopped;
            default: Unloaded;
        };
    }

    public static function isValidValue(value:Int):Bool {
        return value >= 0 && value <= 4;
    }

    public function isValid():Bool {
        final raw:Int = this;
        return raw >= 0 && raw <= 4;
    }

    /** 未处于 Started 时允许加载/重新加载（与 Haxe/Lua 脚本运行时约束一致）。 */
    public function canLoad():Bool {
        return this != Started;
    }

    public function canStart():Bool {
        return this == Loaded || this == Stopped;
    }

    public function canUpdate():Bool {
        return this == Started;
    }

    public function canEmitEvent():Bool {
        return this == Started;
    }

    public function toString():String {
        return switch (this) {
            case Loaded: 'loaded';
            case Started: 'started';
            case Failed: 'failed';
            case Stopped: 'stopped';
            default: 'unloaded';
        };
    }
}

package gge.framework.flixel.input;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.input.FlxInput.FlxInputState;

/** Action 的绑定求值模式。 */
enum abstract FlxInputActionMode(Int) from Int to Int {
    /** 任意一个绑定处于对应状态即成立。 */
    var ANY = 0;
    /** 需要所有绑定同时按住（多键组合 / 组合键）。 */
    var ALL = 1;
}

/**
 * Action Mapping 中的一个动作。
 *
 * Action 只保存来源描述（`FlxInputSource`）并按输入快照求值，不直接访问
 * 键盘/鼠标/手柄设备对象。管理器每帧把设备状态写入统一快照后，Action 状态
 * 就与具体设备解耦，便于回放、测试和事件分发。
 */
class FlxInputAction {
    /** 任意 Action 的配置/绑定版本；管理器据此判断动作快照是否过期。 */
    public static var stateRevision:Int = 0;

    public var name(default, null):String;

    /** 是否启用；禁用时所有状态返回 false / 0。 */
    public var enabled(get, set):Bool;
    var _enabled:Bool = true;

    /** 求值模式；默认 ANY（任意绑定）。 */
    public var mode(get, set):FlxInputActionMode;
    var _mode:FlxInputActionMode;

    /** 当前绑定列表（只读数组；通过 addBinding/removeBinding/setBindings 修改）。 */
    public var bindings(default, null):Array<FlxInputSource> = [];

    public var pressed(get, never):Bool;
    public var justPressed(get, never):Bool;
    public var justReleased(get, never):Bool;
    public var released(get, never):Bool;
    public var value(get, never):Float;

    public function new(name:String, ?sources:Array<FlxInputSource>, ?mode:FlxInputActionMode) {
        this.name = name;
        this._mode = mode == null ? FlxInputActionMode.ANY : mode;
        setBindings(sources);
    }

    /** 替换全部绑定（去重并忽略无效 / NONE 来源）。 */
    public function setBindings(sources:Array<FlxInputSource>):Void {
        final incoming:Array<FlxInputSource> = sources == null ? [] : sources.copy();
        bindings.resize(0);
        for (source in incoming) addBinding(source);
        stateRevision++;
    }

    /** 追加单个绑定；重复或无效来源返回 false。 */
    public function addBinding(source:FlxInputSource):Bool {
        if (!source.valid) return false;
        if (hasBinding(source)) return false;
        bindings.push(source);
        stateRevision++;
        return true;
    }

    /** 移除单个绑定。 */
    public function removeBinding(source:FlxInputSource):Bool {
        final index = bindings.indexOf(source);
        if (index < 0) return false;
        bindings.splice(index, 1);
        stateRevision++;
        return true;
    }

    public function hasBinding(source:FlxInputSource):Bool {
        return bindings.indexOf(source) >= 0;
    }

    public function clearBindings():Void {
        if (bindings.length > 0) stateRevision++;
        bindings.resize(0);
    }

    function get_enabled():Bool return _enabled;

    function set_enabled(value:Bool):Bool {
        if (_enabled != value) {
            _enabled = value;
            stateRevision++;
        }
        return _enabled;
    }

    function get_mode():FlxInputActionMode return _mode;

    function set_mode(value:FlxInputActionMode):FlxInputActionMode {
        if (_mode != value) {
            _mode = value;
            stateRevision++;
        }
        return _mode;
    }

    inline function currentSnapshot():FlxInputSnapshot {
        final manager = FlxG.inputs;
        return manager != null ? manager.runtimeSnapshot() : null;
    }

    // ------------------------------------------------------------ 基于快照的纯求值

    public function isPressedIn(snapshot:FlxInputSnapshot):Bool {
        if (!_enabled || snapshot == null || bindings.length == 0) return false;
        if (_mode == FlxInputActionMode.ALL) {
            for (binding in bindings) {
                if (!binding.isPressedIn(snapshot)) return false;
            }
            return true;
        }
        for (binding in bindings) {
            if (binding.isPressedIn(snapshot)) return true;
        }
        return false;
    }

    public function isJustPressedIn(snapshot:FlxInputSnapshot):Bool {
        if (!_enabled || snapshot == null || bindings.length == 0) return false;
        if (_mode == FlxInputActionMode.ALL) {
            // 组合键：所有键必须处于按住（含刚按下）状态，且至少有一个键在本帧产生按下的边沿。
            var anyEdge = false;
            for (binding in bindings) {
                if (!binding.isPressedIn(snapshot)) return false;
                if (binding.isJustPressedIn(snapshot)) anyEdge = true;
            }
            return anyEdge;
        }
        for (binding in bindings) {
            if (binding.isJustPressedIn(snapshot)) return true;
        }
        return false;
    }

    public function isJustReleasedIn(snapshot:FlxInputSnapshot):Bool {
        if (!_enabled || snapshot == null || bindings.length == 0) return false;
        // 只要组合整体仍然成立，单个绑定松开不触发动作的 justReleased。
        if (isPressedIn(snapshot)) return false;
        for (binding in bindings) {
            if (binding.isJustReleasedIn(snapshot)) return true;
        }
        return false;
    }

    public function isReleasedIn(snapshot:FlxInputSnapshot):Bool {
        return _enabled && snapshot != null && bindings.length > 0 && !isPressedIn(snapshot);
    }

    /** 动作强度：ANY 取绑定最大值，ALL 取最小值（数字输入为 0/1，扳机为归一化值）。 */
    public function getValueIn(snapshot:FlxInputSnapshot):Float {
        if (!_enabled || snapshot == null || bindings.length == 0) return 0;
        if (_mode == FlxInputActionMode.ALL) {
            var result = 1.0;
            for (binding in bindings) {
                final value = binding.getValueIn(snapshot);
                if (value < result) result = value;
                if (result <= 0) return 0;
            }
            return result;
        }
        var result = 0.0;
        for (binding in bindings) {
            final value = binding.getValueIn(snapshot);
            if (value > result) result = value;
        }
        return result;
    }

    // ------------------------------------------------------------ 便捷查询（读取运行时快照）

    public function isPressed(?snapshot:FlxInputSnapshot):Bool {
        return isPressedIn(snapshot != null ? snapshot : currentSnapshot());
    }

    public function isJustPressed(?snapshot:FlxInputSnapshot):Bool {
        return isJustPressedIn(snapshot != null ? snapshot : currentSnapshot());
    }

    public function isJustReleased(?snapshot:FlxInputSnapshot):Bool {
        return isJustReleasedIn(snapshot != null ? snapshot : currentSnapshot());
    }

    public function isReleased(?snapshot:FlxInputSnapshot):Bool {
        return isReleasedIn(snapshot != null ? snapshot : currentSnapshot());
    }

    public function getValue(?snapshot:FlxInputSnapshot):Float {
        return getValueIn(snapshot != null ? snapshot : currentSnapshot());
    }

    public function checkStatus(status:FlxInputState, ?snapshot:FlxInputSnapshot):Bool {
        final snap = snapshot != null ? snapshot : currentSnapshot();
        return switch (status) {
            case FlxInputState.PRESSED: isPressedIn(snap);
            case FlxInputState.JUST_PRESSED: isJustPressedIn(snap);
            case FlxInputState.JUST_RELEASED: isJustReleasedIn(snap);
            case FlxInputState.RELEASED: isReleasedIn(snap);
        };
    }

    inline function get_pressed():Bool return isPressed();
    inline function get_justPressed():Bool return isJustPressed();
    inline function get_justReleased():Bool return isJustReleased();
    inline function get_released():Bool return isReleased();
    inline function get_value():Float return getValue();

    public function toString():String {
        final parts:Array<String> = [];
        for (binding in bindings) parts.push(binding.toString());
        return 'FlxInputAction($name, ${_mode == FlxInputActionMode.ALL ? 'ALL' : 'ANY'}, [${parts.join(', ')}])';
    }
}

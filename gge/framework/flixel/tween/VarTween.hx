package gge.framework.flixel.tween;

import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 通过反射补间对象属性（对应 HaxeFlixel 的 `VarTween`）。
 *
 * 一般不需要直接创建，使用 `FlxTween.tween()` 即可。
 * 支持 `"scale.x"`、`"velocity.y"` 这类点路径。
 */
class VarTween extends FlxTween {
    var _object:Dynamic;
    var _values:Dynamic;
    var _properties:Array<String> = [];
    var _propertyPaths:Array<Array<String>> = [];
    // 预解析结果：每帧只做一次数值插值与一次写入，不再走反射读取起始 / 结束值。
    var _startNums:Array<Float> = [];
    var _endNums:Array<Float> = [];
    var _targets:Array<Dynamic> = [];
    var _fields:Array<String> = [];

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        super(options, manager);
    }

    /**
     * 设置目标与数值。
     *
     * @param object 要修改的对象
     * @param values 结束值（匿名结构；只处理数值字段）
     * @param duration 时长（秒）
     */
    public function tween(object:Dynamic, values:Dynamic, duration:Float):VarTween {
        _object = object;
        _values = values;
        this.duration = duration;
        _properties.resize(0);
        _propertyPaths.resize(0);
        _startNums.resize(0);
        _endNums.resize(0);
        _targets.resize(0);
        _fields.resize(0);

        var hasProperties = false;
        if (object != null && values != null) {
            for (property in Reflect.fields(values)) {
                final endValue = Reflect.getProperty(values, property);
                if (Reflect.isFunction(endValue)) continue;
                if (!Std.isOfType(endValue, Float) && !Std.isOfType(endValue, Int)) continue;

                final parts = property.split('.');
                final startValue = readPath(object, parts);
                if (startValue == null) continue;
                if (!Std.isOfType(startValue, Float) && !Std.isOfType(startValue, Int)) continue;

                // 单层路径且对象是 FlxBasic：交给 getTweenProperty/setTweenProperty
                // （hxcpp 反射读不到 inline getter 属性）。
                var leaf:Dynamic = null;
                var field = property;                if (!(Std.isOfType(object, FlxBasic) && parts.length == 1)) {
                    leaf = object;
                    for (index in 0...(parts.length - 1)) {
                        leaf = Reflect.getProperty(leaf, parts[index]);
                        if (leaf == null) break;
                    }
                    if (leaf == null) continue;
                    field = parts[parts.length - 1];
                }

                _properties.push(property);
                _propertyPaths.push(parts);
                _startNums.push(startValue);
                _endNums.push(endValue);
                _targets.push(leaf);
                _fields.push(field);
                hasProperties = true;
            }
        }

        active = hasProperties;
        if (!active) return this;

        start();
        return this;
    }

    override public function applyValues():Void {
        if (!isRunning || _object == null) return;

        for (index in 0..._properties.length) {
            final startValue = _startNums[index];
            final value = startValue + (_endNums[index] - startValue) * scale;

            final leaf = _targets[index];
            if (leaf != null) {
                Reflect.setProperty(leaf, _fields[index], value);
            } else {
                writePath(_object, _propertyPaths[index], value);
            }
        }
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        if (_object != object) return false;
        if (field == null || field.length == 0) return true;
        return _values != null && Reflect.hasField(_values, field);
    }

    override public function destroy():Void {
        _object = null;
        _values = null;
        _properties.resize(0);
        _propertyPaths.resize(0);
        _startNums.resize(0);
        _endNums.resize(0);
        _targets.resize(0);
        _fields.resize(0);
        super.destroy();
    }

    // ------------------------------------------------------------ 路径工具

    static function readPath(object:Dynamic, parts:Array<String>):Dynamic {
        if (Std.isOfType(object, FlxBasic) && parts.length == 1) {
            final value = (cast object : FlxBasic).getTweenProperty(parts[0]);
            if (value != null) return value;
        }

        var target:Dynamic = object;
        for (index in 0...(parts.length - 1)) {
            target = Reflect.getProperty(target, parts[index]);
            if (target == null) return null;
        }

        return Reflect.getProperty(target, parts[parts.length - 1]);
    }

    static function writePath(object:Dynamic, parts:Array<String>, value:Float):Void {
        if (Std.isOfType(object, FlxBasic) && parts.length == 1) {
            if ((cast object : FlxBasic).setTweenProperty(parts[0], value)) return;
        }

        var target:Dynamic = object;
        for (index in 0...(parts.length - 1)) {
            target = Reflect.getProperty(target, parts[index]);
            if (target == null) return;
        }

        Reflect.setProperty(target, parts[parts.length - 1], value);
    }
}

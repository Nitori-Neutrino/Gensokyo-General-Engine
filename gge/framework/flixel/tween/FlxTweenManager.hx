package gge.framework.flixel.tween;

import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 补间管理器（对应 HaxeFlixel 的 `FlxTweenManager`）。
 *
 * 通常通过 `FlxTween.globalManager` 使用；`FlxGame.update()` 会自动调用 `update()`，
 * 切换状态 / 关闭游戏时会自动调用 `clear()`。
 */
class FlxTweenManager {
    var _tweens:Array<FlxTween> = [];
    // 本帧完成的补间列表（复用，避免每帧分配）。
    var _finishedScratch:Array<FlxTween> = [];

    public function new() {}

    /** 当前管理中的补间数量。 */
    public var length(get, never):Int;

    inline function get_length():Int {
        return _tweens.length;
    }

    // ------------------------------------------------------------ 创建

    /** 补间对象属性；返回已启动的 `VarTween`。 */
    public function tween(object:Dynamic, values:Dynamic, duration:Float = 1,
            ?options:FlxTweenOptions):VarTween {
        final tween = new VarTween(options, this);
        tween.tween(object, values, duration);
        return add(tween);
    }

    /** 补间纯数值。 */
    public function num(fromValue:Float, toValue:Float, duration:Float = 1, ?options:FlxTweenOptions,
            ?tweenFunction:Float->Void):NumTween {
        final tween = new NumTween(options, this);
        tween.tween(fromValue, toValue, duration, tweenFunction);
        return add(tween);
    }

    /** 补间角度（度）。 */
    public function angle(?sprite:FlxSprite, fromAngle:Float, toAngle:Float, duration:Float = 1,
            ?options:FlxTweenOptions):AngleTween {
        final tween = new AngleTween(options, this);
        tween.tween(fromAngle, toAngle, duration, sprite);
        return add(tween);
    }

    /** 补间颜色；会把插值结果写回 `object.color`。 */
    public function color(object:Dynamic, duration:Float, fromColor:FlxColor, toColor:FlxColor,
            ?options:FlxTweenOptions, ?tweenFunction:FlxColor->Void):ColorTween {
        final tween = new ColorTween(options, this);
        tween.tween(object, fromColor, toColor, duration, tweenFunction);
        return add(tween);
    }

    /** 沿折线路径移动对象。 */
    public function quadPath(object:FlxObject, points:Array<FlxPoint>, duration:Float = 1, force:Bool = false,
            ?options:FlxTweenOptions):QuadPathTween {
        final tween = new QuadPathTween(options, this);
        tween.tween(object, points, duration, force, options);
        return add(tween);
    }

    /** 遍历全部补间（遍历时会复制一份，允许回调里增删）。 */
    public function forEach(func:FlxTween->Void):Void {
        if (func == null || _tweens.length == 0) return;
        for (tween in _tweens.copy()) {
            if (tween != null) func(tween);
        }
    }

    // ------------------------------------------------------------ 增删 / 更新

    /** 加入管理器；`start = true` 时立即启动。 */
    public function add<T:FlxTween>(tween:T, start:Bool = false):T {
        if (tween == null) return null;

        _tweens.push(tween);
        if (start) tween.start();
        return tween;
    }

    /** 从管理器移除；`destroy = true` 时同时释放。 */
    public function remove(tween:FlxTween, destroy:Bool = true):FlxTween {
        if (tween == null) return null;

        tween.active = false;
        if (destroy) tween.destroy();

        final index = _tweens.indexOf(tween);
        if (index >= 0) _tweens.splice(index, 1);
        return tween;
    }

    /** 推进所有活动补间；由 `FlxGame.update()` 调用。 */
    public function update(elapsed:Float):Void {
        if (_tweens.length == 0) return;

        final finished = _finishedScratch;
        finished.resize(0);
        for (tween in _tweens) {
            if (tween == null || !tween.active) continue;

            tween.update(elapsed);
            if (tween.finished) finished.push(tween);
        }

        // 在遍历结束之后统一处理完成回调：finish() 可能修改 _tweens。
        if (finished.length > 0) {
            var index = 0;
            while (index < finished.length) {
                final tween = finished[index++];
                if (tween != null) tween.finish();
            }
        }
    }

    /** 停止并移除全部补间。 */
    public function clear():Void {
        final snapshot = _tweens.copy();
        _tweens.resize(0);

        for (tween in snapshot) {
            if (tween != null) {
                tween.active = false;
                tween.destroy();
            }
        }
    }

    // ------------------------------------------------------------ 查询 / 批量操作

    /** 取消对象的所有补间（可按字段路径过滤）。 */
    public function cancelTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        forEachMatching(object, fieldPaths, tween -> tween.cancel());
    }

    /** 立即把对象的所有非循环补间推进到结尾。 */
    public function completeTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        forEachMatching(object, fieldPaths, tween -> {
            if ((tween.type & FlxTweenType.LOOPING) == 0 && (tween.type & FlxTweenType.PINGPONG) == 0
                && tween.active) {
                tween.update(1e9);
            }
        });
    }

    /** 立即把所有非循环补间推进到结尾。 */
    public function completeAll():Void {
        for (tween in _tweens) {
            if (tween != null && (tween.type & FlxTweenType.LOOPING) == 0
                && (tween.type & FlxTweenType.PINGPONG) == 0 && tween.active) {
                tween.update(1e9);
            }
        }
    }

    /** 该对象是否有补间（可按字段路径过滤）。 */
    public function containsTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Bool {
        var found = false;
        forEachMatching(object, fieldPaths, _ -> found = true);
        return found;
    }

    function forEachMatching(object:Dynamic, fieldPaths:Array<String>, func:FlxTween->Void):Void {
        if (object == null || func == null) return;

        // 反向遍历：回调里可能移除 tween。
        var index = _tweens.length;
        while (index-- > 0) {
            final tween = _tweens[index];
            if (tween == null) continue;

            var matched = false;
            if (fieldPaths == null || fieldPaths.length == 0) {
                matched = tween.isTweenOf(object);
            } else {
                for (field in fieldPaths) {
                    if (tween.isTweenOf(object, field)) {
                        matched = true;
                        break;
                    }
                }
            }

            if (matched) func(tween);
        }
    }
}

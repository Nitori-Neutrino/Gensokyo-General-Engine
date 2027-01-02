package gge.framework.flixel.tween;

import gge.framework.flixel.UpdateDomain;
import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 补间管理器（对应 HaxeFlixel 的 `FlxTweenManager`）。
 *
 * 每个管理器绑定一个时间域（`domain`）：
 * - `FlxTween.fixedManager`（旧名 `FlxTween.globalManager` 的兼容别名）：固定逻辑步；
 * - `FlxTween.renderManager`：渲染帧，适合菜单 / UI / 视觉补间；
 * - `FlxTween.realTimeManager`：真实时间，不受暂停影响。
 *
 * 由 `FlxGame` 在对应时间域分别调用 `update()`；切换状态 / 关闭游戏时会清空全部域。
 * 创建补间时可用 `FlxTweenOptions.domain` 指定域，全局管理器之间会自动路由。
 */
class FlxTweenManager {
    /** 本管理器绑定的时间域（创建时决定）。 */
    public var domain(default, null):UpdateDomain;

    var _tweens:Array<FlxTween> = [];
    // 本帧完成的补间列表（复用，避免每帧分配）。
    var _finishedScratch:Array<FlxTween> = [];
    // update 遍历期间 remove() 不能直接 splice（会跳过下一个补间），先打标记统一压缩。
    var _updating:Bool = false;
    var _pendingRemovals:Array<FlxTween> = [];
    var _forEachScratch:Array<FlxTween> = [];
    var _forEachDepth:Int = 0;

    // 各 Tween 子类独立对象池；池中对象只保存清理后的空壳，acquire 时完整复位。
    var _varPool:Array<FlxTween> = [];
    var _numPool:Array<FlxTween> = [];
    var _anglePool:Array<FlxTween> = [];
    var _colorPool:Array<FlxTween> = [];
    var _quadPathPool:Array<FlxTween> = [];

    /** 各类补间对象池的软容量上限（默认 64）。 */
    public var poolMaxSize(default, set):Int = 64;
    /** 对象池复用次数（诊断）。 */
    public var poolReuseCount(default, null):Int = 0;
    /** 对象池新建次数（诊断）。 */
    public var poolCreateCount(default, null):Int = 0;
    /** 因池满或禁用被丢弃的回收次数（诊断）。 */
    public var poolDiscardCount(default, null):Int = 0;
    /** 成功归还进池的次数（诊断）。 */
    public var poolReturnCount(default, null):Int = 0;
    /** 当前池中缓存对象总数（诊断）。 */
    public var poolSize(get, never):Int;
    /** 回调/更新异常次数（诊断）。 */
    public var callbackErrorCount(default, null):Int = 0;
    /** 最近一次回调/更新异常文本（诊断）。 */
    public var lastCallbackError(default, null):String = null;

    /** 暂停整个管理器的补间推进。 */
    public var paused:Bool = false;
    /** 管理器时间缩放；0 或非法值按 0（冻结）处理。 */
    public var timeScale(default, set):Float = 1;
    /** 当前是否处于 update 遍历内（防止回调重入重复更新）。 */
    public var isUpdating(get, never):Bool;

    public function new(?domain:UpdateDomain) {
        this.domain = domain == null ? UpdateDomain.Fixed : UpdateDomain.normalize(domain);
    }

    inline function get_isUpdating():Bool {
        return _updating;
    }

    /**
     * 创建补间前解析目标管理器：全局管理器（fixed/render/realTime）之间
     * 会按 `options.domain` 自动路由；自定义管理器保持自身绑定。
     */
    function resolveCreationManager(options:FlxTweenOptions):FlxTweenManager {
        if (options != null && options.domain != null) {
            final requested = UpdateDomain.normalize(options.domain);
            if (requested != domain && FlxTween.isGlobalManager(this)) {
                return FlxTween.managerForDomain(requested);
            }
        }
        return this;
    }

    inline function get_poolSize():Int {
        return _varPool.length + _numPool.length + _anglePool.length + _colorPool.length + _quadPathPool.length;
    }

    /** 当前管理中的补间数量。 */
    public var length(get, never):Int;

    inline function get_length():Int {
        return _tweens.length;
    }

    function set_timeScale(value:Float):Float {
        timeScale = Math.isFinite(value) && value > 0 ? value : 0;
        return timeScale;
    }

    /** 暂停整个管理器。 */
    public function pause():Void {
        paused = true;
    }

    /** 恢复整个管理器。 */
    public function resume():Void {
        paused = false;
    }

    function set_poolMaxSize(value:Int):Int {
        poolMaxSize = value < 0 ? 0 : value;
        if (_varPool != null) {
            trimPool(_varPool);
            trimPool(_numPool);
            trimPool(_anglePool);
            trimPool(_colorPool);
            trimPool(_quadPathPool);
        }
        return poolMaxSize;
    }

    function trimPool(pool:Array<FlxTween>):Void {
        while (pool.length > poolMaxSize) {
            final tween = pool.pop();
            if (tween != null) {
                tween.setPooled(false);
                tween._poolManager = null;
                poolDiscardCount++;
            }
        }
    }

    /** 清空全部补间对象池并返回清掉的数量（不销毁正在运行的补间）。 */
    public function clearPool():Int {
        var cleared = 0;
        final pools = [_varPool, _numPool, _anglePool, _colorPool, _quadPathPool];
        for (pool in pools) {
            cleared += pool.length;
            for (tween in pool) {
                if (tween != null) {
                    tween.setPooled(false);
                    tween._poolManager = null;
                }
            }
            pool.resize(0);
        }
        return cleared;
    }

    /** 把仍在池中的补间取出并解除池占用；用于重新 start()/add() 旧引用时防止重复池化。 */
    public function unpoolTween(tween:FlxTween):Void {
        if (tween == null) return;
        var removed = _varPool.remove(tween);
        if (!removed) removed = _numPool.remove(tween);
        if (!removed) removed = _anglePool.remove(tween);
        if (!removed) removed = _colorPool.remove(tween);
        if (!removed) removed = _quadPathPool.remove(tween);
        tween.setPooled(false);
        tween._poolManager = null;
    }

    /** 重置对象池统计（不影响池中缓存对象）。 */
    public function resetPoolStats():Void {
        poolReuseCount = 0;
        poolCreateCount = 0;
        poolDiscardCount = 0;
        poolReturnCount = 0;
    }

    function acquireVar(options:FlxTweenOptions):VarTween {
        final raw = _varPool.length > 0 ? _varPool.pop() : null;
        if (raw == null) {
            poolCreateCount++;
            final created = new VarTween(null, this);
            created.resetForPool(this, options);
            return created;
        }
        poolReuseCount++;
        final tween:VarTween = cast raw;
        tween.resetForPool(this, options);
        return tween;
    }

    function acquireNum(options:FlxTweenOptions):NumTween {
        final raw = _numPool.length > 0 ? _numPool.pop() : null;
        if (raw == null) {
            poolCreateCount++;
            final created = new NumTween(null, this);
            created.resetForPool(this, options);
            return created;
        }
        poolReuseCount++;
        final tween:NumTween = cast raw;
        tween.resetForPool(this, options);
        return tween;
    }

    function acquireAngle(options:FlxTweenOptions):AngleTween {
        final raw = _anglePool.length > 0 ? _anglePool.pop() : null;
        if (raw == null) {
            poolCreateCount++;
            final created = new AngleTween(null, this);
            created.resetForPool(this, options);
            return created;
        }
        poolReuseCount++;
        final tween:AngleTween = cast raw;
        tween.resetForPool(this, options);
        return tween;
    }

    function acquireColor(options:FlxTweenOptions):ColorTween {
        final raw = _colorPool.length > 0 ? _colorPool.pop() : null;
        if (raw == null) {
            poolCreateCount++;
            final created = new ColorTween(null, this);
            created.resetForPool(this, options);
            return created;
        }
        poolReuseCount++;
        final tween:ColorTween = cast raw;
        tween.resetForPool(this, options);
        return tween;
    }

    function acquireQuadPath(options:FlxTweenOptions):QuadPathTween {
        final raw = _quadPathPool.length > 0 ? _quadPathPool.pop() : null;
        if (raw == null) {
            poolCreateCount++;
            final created = new QuadPathTween(null, this);
            created.resetForPool(this, options);
            return created;
        }
        poolReuseCount++;
        final tween:QuadPathTween = cast raw;
        tween.resetForPool(this, options);
        return tween;
    }

    /** 清理并归还补间到对应子类池；调用方需已确保该补间不在管理数组中。 */
    function releaseTween(tween:FlxTween):Void {
        if (tween == null || tween.inPool) return;
        final owner = tween.manager;
        tween.destroy();
        if (owner != this) return;
        if (poolMaxSize <= 0) {
            poolDiscardCount++;
            return;
        }
        // 防御性去重：同一实例即使从异常回调路径再次 release，也不能重复入池。
        if (_varPool.indexOf(tween) >= 0 || _numPool.indexOf(tween) >= 0 || _anglePool.indexOf(tween) >= 0
            || _colorPool.indexOf(tween) >= 0 || _quadPathPool.indexOf(tween) >= 0) {
            return;
        }

        if (Std.isOfType(tween, VarTween)) {
            if (_varPool.length >= poolMaxSize) poolDiscardCount++;
            else { tween.setPooled(true); tween._poolManager = this; _varPool.push(tween); poolReturnCount++; }
        } else if (Std.isOfType(tween, NumTween)) {
            if (_numPool.length >= poolMaxSize) poolDiscardCount++;
            else { tween.setPooled(true); tween._poolManager = this; _numPool.push(tween); poolReturnCount++; }
        } else if (Std.isOfType(tween, AngleTween)) {
            if (_anglePool.length >= poolMaxSize) poolDiscardCount++;
            else { tween.setPooled(true); tween._poolManager = this; _anglePool.push(tween); poolReturnCount++; }
        } else if (Std.isOfType(tween, ColorTween)) {
            if (_colorPool.length >= poolMaxSize) poolDiscardCount++;
            else { tween.setPooled(true); tween._poolManager = this; _colorPool.push(tween); poolReturnCount++; }
        } else if (Std.isOfType(tween, QuadPathTween)) {
            if (_quadPathPool.length >= poolMaxSize) poolDiscardCount++;
            else { tween.setPooled(true); tween._poolManager = this; _quadPathPool.push(tween); poolReturnCount++; }
        }
    }

    // ------------------------------------------------------------ 创建

    /** 补间对象属性；返回已启动的 `VarTween`。 */
    public function tween(object:Dynamic, values:Dynamic, duration:Float = 1,
            ?options:FlxTweenOptions):VarTween {
        final target = resolveCreationManager(options);
        if (target != this) return target.tween(object, values, duration, options);
        final tween = acquireVar(options);
        try {
            tween.tween(object, values, duration);
        } catch (error:Dynamic) {
            releaseTween(tween);
            throw error;
        }
        // 没有可补间的数值属性时不要留存一个永不完成的 inactive 条目。
        return tween.active ? add(tween) : tween;
    }

    /** 补间纯数值。 */
    public function num(fromValue:Float, toValue:Float, duration:Float = 1, ?options:FlxTweenOptions,
            ?tweenFunction:Float->Void):NumTween {
        final target = resolveCreationManager(options);
        if (target != this) return target.num(fromValue, toValue, duration, options, tweenFunction);
        final tween = acquireNum(options);
        try {
            tween.tween(fromValue, toValue, duration, tweenFunction);
        } catch (error:Dynamic) {
            releaseTween(tween);
            throw error;
        }
        return add(tween);
    }

    /** 补间角度（度）。 */
    public function angle(?sprite:FlxSprite, fromAngle:Float, toAngle:Float, duration:Float = 1,
            ?options:FlxTweenOptions):AngleTween {
        final target = resolveCreationManager(options);
        if (target != this) return target.angle(sprite, fromAngle, toAngle, duration, options);
        final tween = acquireAngle(options);
        try {
            tween.tween(fromAngle, toAngle, duration, sprite);
        } catch (error:Dynamic) {
            releaseTween(tween);
            throw error;
        }
        return add(tween);
    }

    /** 补间颜色；会把插值结果写回 `object.color`。 */
    public function color(object:Dynamic, duration:Float, fromColor:FlxColor, toColor:FlxColor,
            ?options:FlxTweenOptions, ?tweenFunction:FlxColor->Void):ColorTween {
        final target = resolveCreationManager(options);
        if (target != this) return target.color(object, duration, fromColor, toColor, options, tweenFunction);
        final tween = acquireColor(options);
        try {
            tween.tween(object, fromColor, toColor, duration, tweenFunction);
        } catch (error:Dynamic) {
            releaseTween(tween);
            throw error;
        }
        return add(tween);
    }

    /** 沿折线路径移动对象。 */
    public function quadPath(object:FlxObject, points:Array<FlxPoint>, duration:Float = 1, force:Bool = false,
            ?options:FlxTweenOptions):QuadPathTween {
        final target = resolveCreationManager(options);
        if (target != this) return target.quadPath(object, points, duration, force, options);
        final tween = acquireQuadPath(options);
        try {
            tween.tween(object, points, duration, force, options);
        } catch (error:Dynamic) {
            releaseTween(tween);
            throw error;
        }
        return add(tween);
    }

    /** 遍历全部补间（允许回调里增删；复用临时数组避免每帧分配）。 */
    public function forEach(func:FlxTween->Void):Void {
        if (func == null || _tweens.length == 0) return;
        final nested = _forEachDepth > 0;
        final snapshot = nested ? _tweens.copy() : _forEachScratch;
        if (!nested) {
            snapshot.resize(0);
            for (index in 0..._tweens.length) snapshot.push(_tweens[index]);
        }
        _forEachDepth++;
        try {
            var index = 0;
            while (index < snapshot.length) {
                final tween = snapshot[index++];
                if (tween == null || tween.inPool) continue;
                // 回调里 cancel/remove/clear 后不再把已移除对象交给后续回调。
                if (_tweens.indexOf(tween) < 0) continue;
                func(tween);
            }
        } catch (error:Dynamic) {
            _forEachDepth--;
            if (!nested) snapshot.resize(0);
            throw error;
        }
        _forEachDepth--;
        if (!nested) snapshot.resize(0);
    }

    // ------------------------------------------------------------ 增删 / 更新

    inline function deactivateTween(tween:FlxTween):Void {
        if (tween == null) return;
        tween._suppressActiveRemove = true;
        tween.active = false;
        tween._suppressActiveRemove = false;
    }

    /** 加入管理器；`start = true` 时立即启动。重复加入不会产生重复更新。 */
    public function add<T:FlxTween>(tween:T, start:Bool = false):T {
        if (tween == null) return null;
        if (tween.inPool) unpoolTween(tween);
        if (tween.manager == null) tween.manager = this;
        if (_tweens.indexOf(tween) < 0) _tweens.push(tween);
        if (start) tween.start();
        return tween;
    }

    function queueRemoval(tween:FlxTween, destroy:Bool):Void {
        if (tween == null) return;
        if (!tween.removeQueued) tween.removeQueued = true;
        // 回调里 start()->再次 cancel() 可能把标志复位后重新排队，这里按数组去重。
        if (_pendingRemovals.indexOf(tween) < 0) _pendingRemovals.push(tween);
        if (destroy) tween.destroyQueued = true;
    }

    /** 从管理器移除；`destroy = true` 时回收进对象池。 */
    public function remove(tween:FlxTween, destroy:Bool = true):FlxTween {
        if (tween == null) return null;
        if (tween.inPool) return tween;

        deactivateTween(tween);
        if (_updating) {
            queueRemoval(tween, destroy);
            return tween;
        }

        tween.removeQueued = false;
        tween.destroyQueued = false;
        final index = _tweens.indexOf(tween);
        if (index >= 0) _tweens.splice(index, 1);
        if (destroy && !tween.inPool) releaseTween(tween);
        return tween;
    }

    function compactRemovals():Void {
        if (_pendingRemovals.length == 0) return;

        var write = 0;
        for (read in 0..._tweens.length) {
            final tween = _tweens[read];
            if (tween != null && !tween.removeQueued && !tween.inPool) _tweens[write++] = tween;
        }
        _tweens.resize(write);

        // 即使某个补间回收/destroy 抛异常，也要继续处理并清空全部待移除项，
        // 防止其它已完成补间永久滞留在待移除队列。
        var firstError:Dynamic = null;
        var index = 0;
        while (index < _pendingRemovals.length) {
            final tween = _pendingRemovals[index++];
            if (tween == null) continue;
            final shouldDestroy = tween.destroyQueued;
            tween.removeQueued = false;
            tween.destroyQueued = false;
            if (shouldDestroy && !tween.inPool) {
                try {
                    releaseTween(tween);
                } catch (error:Dynamic) {
                    if (firstError == null) firstError = error;
                }
            }
        }
        _pendingRemovals.resize(0);
        if (firstError != null) throw firstError;
    }

    /** 记录回调/更新异常统计并保留首个异常。 */
    function captureError(error:Dynamic, firstError:Dynamic):Dynamic {
        callbackErrorCount++;
        lastCallbackError = Std.string(error);
        return firstError == null ? error : firstError;
    }

    /**
     * 推进本帧补间状态；单个补间更新异常只记录并继续其它补间。
     * 返回首个异常（没有则返回 null）。
     */
    function updateTweens(scaled:Float, finished:Array<FlxTween>):Dynamic {
        var firstError:Dynamic = null;
        var index = 0;
        // 固定初始数量：回调中新增的补间下一帧才推进，避免同帧重复更新。
        final count = _tweens.length;
        while (index < count) {
            final tween = index < _tweens.length ? _tweens[index] : null;
            index++;
            if (tween == null || !tween.active || tween.removeQueued || tween.inPool) continue;
            if (!tween.finished) {
                try {
                    tween.update(scaled);
                } catch (error:Dynamic) {
                    firstError = captureError(error, firstError);
                }
            }
            if (tween.finished && !tween.removeQueued && tween.active && !tween.inPool) finished.push(tween);
        }
        return firstError;
    }

    /**
     * 逐个触发已完成补间的 finish()；任一 onComplete/onEnd 回调失败都不会阻断
     * 其它已完成补间的回调与清理，所有异常收集后在 update() 末尾统一报告首个异常。
     */
    function finishTweens(finished:Array<FlxTween>, firstError:Dynamic):Dynamic {
        var finishIndex = 0;
        while (finishIndex < finished.length) {
            final tween = finished[finishIndex++];
            if (tween == null || tween.removeQueued || !tween.active || tween.inPool) continue;
            try {
                tween.finish();
            } catch (error:Dynamic) {
                firstError = captureError(error, firstError);
            }
        }
        return firstError;
    }

    /** 推进所有活动补间；由 `FlxGame.update()` 调用。 */
    public function update(elapsed:Float):Void {
        if (_updating || paused || timeScale <= 0 || _tweens.length == 0) return;
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        final scaled = elapsed * timeScale;
        if (!Math.isFinite(scaled) || scaled < 0) return;

        final finished = _finishedScratch;
        finished.resize(0);
        _updating = true;
        var firstError:Dynamic = null;

        // 更新阶段与完成回调阶段分别做异常保护：任一阶段出现非预期异常也不能
        // 跳过后续完成回调与最终清理。
        try {
            firstError = updateTweens(scaled, finished);
        } catch (error:Dynamic) {
            firstError = captureError(error, firstError);
        }

        if (finished.length > 0) {
            try {
                firstError = finishTweens(finished, firstError);
            } catch (error:Dynamic) {
                firstError = captureError(error, firstError);
            }
        }

        // 统一收尾：无论回调是否抛异常，必须恢复遍历状态、压缩待移除项并清空临时引用。
        _updating = false;
        try {
            compactRemovals();
        } catch (error:Dynamic) {
            firstError = captureError(error, firstError);
        }
        finished.resize(0);
        if (firstError != null) throw firstError;
    }

    /** 停止并移除全部补间；运行中调用会延迟到本帧遍历结束后清理。 */
    public function clear():Void {
        if (_updating) {
            var index = 0;
            while (index < _tweens.length) {
                final tween = _tweens[index++];
                if (tween == null || tween.inPool) continue;
                deactivateTween(tween);
                queueRemoval(tween, true);
            }
            return;
        }

        if (_pendingRemovals.length > 0) {
            var pendingIndex = 0;
            while (pendingIndex < _pendingRemovals.length) {
                final tween = _pendingRemovals[pendingIndex++];
                if (tween == null) continue;
                deactivateTween(tween);
                tween.removeQueued = false;
                tween.destroyQueued = false;
                if (!tween.inPool) releaseTween(tween);
            }
            _pendingRemovals.resize(0);
        }

        final snapshot = _tweens.copy();
        _tweens.resize(0);
        var index = 0;
        while (index < snapshot.length) {
            final tween = snapshot[index++];
            if (tween == null || tween.inPool) continue;
            deactivateTween(tween);
            tween.removeQueued = false;
            tween.destroyQueued = false;
            releaseTween(tween);
        }

        // 清空暂存数组中的对象引用；forEach 回调内调用 clear 时其快照正在使用，不提前清。
        _finishedScratch.resize(0);
        if (_forEachDepth == 0) _forEachScratch.resize(0);
    }

    // ------------------------------------------------------------ 查询 / 批量操作

    /** 取消对象的所有补间（可按字段路径过滤；同时取消其链式后续补间）。 */
    public function cancelTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        if (object == null || _tweens.length == 0) return;
        var index = _tweens.length - 1;
        while (index >= 0) {
            if (index >= _tweens.length) index = _tweens.length - 1;
            final tween = index >= 0 ? _tweens[index] : null;
            index--;
            if (tween != null && matchesTweenOf(tween, object, fieldPaths)) {
                tween.cancelChain();
            }
        }
    }

    /** 立即把对象的所有非循环补间推进到结尾。 */
    public function completeTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        if (object == null || _tweens.length == 0) return;
        var index = _tweens.length - 1;
        while (index >= 0) {
            if (index >= _tweens.length) index = _tweens.length - 1;
            final tween = index >= 0 ? _tweens[index] : null;
            index--;
            if (tween == null || tween.inPool || !tween.active || !matchesTweenOf(tween, object, fieldPaths)) continue;
            if (!FlxTweenType.repeats(tween.type)) {
                tween.update(1e9);
            }
        }
    }

    /** 立即把所有非循环补间推进到结尾。 */
    public function completeAll():Void {
        var index = _tweens.length - 1;
        while (index >= 0) {
            final tween = _tweens[index--];
            if (tween == null || tween.inPool || !tween.active) continue;
            if (!FlxTweenType.repeats(tween.type)) {
                tween.update(1e9);
            }
        }
    }

    /** 该对象是否有补间（可按字段路径过滤）。 */
    public function containsTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Bool {
        if (object == null || _tweens.length == 0) return false;
        var index = 0;
        while (index < _tweens.length) {
            final tween = _tweens[index++];
            if (tween != null && !tween.inPool && matchesTweenOf(tween, object, fieldPaths)) return true;
        }
        return false;
    }

    function matchesTweenOf(tween:FlxTween, object:Dynamic, fieldPaths:Array<String>):Bool {
        if (tween == null || object == null) return false;
        if (fieldPaths == null || fieldPaths.length == 0) return tween.isTweenOf(object);
        for (field in fieldPaths) {
            if (tween.isTweenOf(object, field)) return true;
        }
        return false;
    }
}

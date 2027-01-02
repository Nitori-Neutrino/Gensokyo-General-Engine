package gge.framework.flixel.tween;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.UpdateDomain;
import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.math.FlxPoint;

/**
 * 补间对象（对应 HaxeFlixel 的 `FlxTween`）。
 *
 * ```haxe
 * FlxTween.tween(sprite, {x: 600, y: 800}, 2.0, {ease: FlxEase.quadOut});
 * FlxTween.num(0, 100, 1.0, null, value -> label.text = Std.string(value));
 * FlxTween.tween(menuItem, {x: 500}, 1.0, {domain: UpdateDomain.Render});
 * ```
 *
 * 全局补间按时间域拆成三个管理器：
 * - `fixedManager`（旧名 `globalManager`）：固定逻辑步，由 `FlxGame.update()` 推进；
 * - `renderManager`：渲染帧，由 `FlxGame.renderFrame()` 推进，适合菜单 / UI / 视觉补间；
 * - `realTimeManager`：真实时间，不受暂停影响。
 *
 * 未显式指定 `options.domain` 时：`FlxTween.tween()` 等静态工厂默认跟随当前活动状态
 * 的更新域（`tpsAffected = false` 的界面状态自动使用 `Render`，否则 `Fixed`）；
 * 直接调用某个管理器（如 `FlxTween.globalManager.tween()`）则固定使用该管理器的域。
 * 切换状态时清空全部域。
 *
 * `Values` 可以是任意对象的数值属性（含 `"scale.x"` 这样的点路径），
 * 属性通过反射读写，因此可对 `FlxSprite` / `FlxCamera` / 自定义对象使用。
 */
class FlxTween {
    static var _fixedManager:FlxTweenManager;
    static var _renderManager:FlxTweenManager;
    static var _realTimeManager:FlxTweenManager;

    /** 固定逻辑域补间管理器（默认）；首次访问时创建。 */
    public static var fixedManager(get, never):FlxTweenManager;

    static inline function get_fixedManager():FlxTweenManager {
        return _fixedManager == null ? _fixedManager = new FlxTweenManager(UpdateDomain.Fixed) : _fixedManager;
    }

    /** 渲染帧域补间管理器；首次访问时创建。 */
    public static var renderManager(get, never):FlxTweenManager;

    static inline function get_renderManager():FlxTweenManager {
        return _renderManager == null ? _renderManager = new FlxTweenManager(UpdateDomain.Render) : _renderManager;
    }

    /** 真实时间域补间管理器；首次访问时创建。 */
    public static var realTimeManager(get, never):FlxTweenManager;

    static inline function get_realTimeManager():FlxTweenManager {
        return _realTimeManager == null ? _realTimeManager = new FlxTweenManager(UpdateDomain.RealTime) : _realTimeManager;
    }

    /** 全局补间管理器（兼容别名，等同 `fixedManager`）。 */
    public static var globalManager(get, never):FlxTweenManager;

    static inline function get_globalManager():FlxTweenManager {
        return fixedManager;
    }

    /** 按时间域取得对应的全局管理器（不存在时创建）。 */
    public static function managerForDomain(domain:UpdateDomain):FlxTweenManager {
        final normalized = UpdateDomain.normalize(domain);
        return normalized == UpdateDomain.Render ? renderManager
            : (normalized == UpdateDomain.RealTime ? realTimeManager : fixedManager);
    }

    /** 是否是全局域管理器（fixed / render / realTime 之一）。 */
    public static function isGlobalManager(manager:FlxTweenManager):Bool {
        return manager != null && (manager == _fixedManager || manager == _renderManager || manager == _realTimeManager);
    }

    /** 当前活动状态的时间域（界面状态 `tpsAffected = false` 视为 Render，其余 Fixed）。 */
    static function currentStateDomain():UpdateDomain {
        final state = FlxG.state;
        if (state == null) return UpdateDomain.Fixed;
        final sub = state.subState;
        if (sub != null && !sub.destroyed) return sub.tpsAffected ? UpdateDomain.Fixed : UpdateDomain.Render;
        return state.tpsAffected ? UpdateDomain.Fixed : UpdateDomain.Render;
    }

    /** 静态工厂默认域：显式 `options.domain` 优先，否则跟随当前活动状态。 */
    static function resolveOptionsDomain(options:FlxTweenOptions):UpdateDomain {
        if (options != null && options.domain != null) return UpdateDomain.normalize(options.domain);
        return currentStateDomain();
    }

    /** 由 `FlxGame.update()` 的固定逻辑步推进；不含 Render / RealTime 管理器。 */
    @:allow(gge.framework.flixel.FlxGame)
    static function updateFixed(deltaTime:Float):Void {
        if (_fixedManager != null) _fixedManager.update(deltaTime);
    }

    /** 由 `FlxGame.renderFrame()` 的渲染帧推进；不含 Fixed / RealTime 管理器。 */
    @:allow(gge.framework.flixel.FlxGame)
    static function updateRender(deltaTime:Float):Void {
        if (_renderManager != null) _renderManager.update(deltaTime);
    }

    /** 由 `FlxGame` 的真实时间推进（不受暂停影响）；不含 Fixed / Render 管理器。 */
    @:allow(gge.framework.flixel.FlxGame)
    static function updateRealTime(deltaTime:Float):Void {
        if (_realTimeManager != null) _realTimeManager.update(deltaTime);
    }

    /** 清空全部域的活动补间（保留管理器与对象池）；切换状态时调用。 */
    @:allow(gge.framework.flixel.FlxGame)
    static function clearAllManagers():Void {
        if (_fixedManager != null) _fixedManager.clear();
        if (_renderManager != null) _renderManager.clear();
        if (_realTimeManager != null) _realTimeManager.clear();
    }

    /** 在 `FlxGame.shutdown()` 中释放全部全局管理器。 */
    @:allow(gge.framework.flixel.FlxGame)
    static function releaseGlobalManager():Void {
        if (_fixedManager != null) {
            _fixedManager.clear();
            _fixedManager.clearPool();
            _fixedManager = null;
        }
        if (_renderManager != null) {
            _renderManager.clear();
            _renderManager.clearPool();
            _renderManager = null;
        }
        if (_realTimeManager != null) {
            _realTimeManager.clear();
            _realTimeManager.clearPool();
            _realTimeManager = null;
        }
    }

    // ------------------------------------------------------------ 静态工厂

    /** 补间对象的数值属性；返回的 tween 已加入对应域的管理器并启动。 */
    public static function tween(object:Dynamic, values:Dynamic, duration:Float = 1,
            ?options:FlxTweenOptions):VarTween {
        return managerForDomain(resolveOptionsDomain(options)).tween(object, values, duration, options);
    }

    /** 补间一个纯数值；通过 `tweenFunction` 使用结果。 */
    public static function num(fromValue:Float, toValue:Float, duration:Float = 1, ?options:FlxTweenOptions,
            ?tweenFunction:Float->Void):NumTween {
        return managerForDomain(resolveOptionsDomain(options)).num(fromValue, toValue, duration, options, tweenFunction);
    }

    /** 补间角度（度）；可选传入精灵自动写入 `angle`。 */
    public static function angle(?sprite:FlxSprite, fromAngle:Float, toAngle:Float, duration:Float = 1,
            ?options:FlxTweenOptions):AngleTween {
        return managerForDomain(resolveOptionsDomain(options)).angle(sprite, fromAngle, toAngle, duration, options);
    }

    /**
     * 补间颜色；会把插值结果写回 `object.color`。
     *
     * 参数顺序与 HaxeFlixel 一致：`(object, duration, fromColor, toColor, ?options)`。
     */
    public static function color(object:Dynamic, duration:Float, fromColor:FlxColor, toColor:FlxColor,
            ?options:FlxTweenOptions, ?tweenFunction:FlxColor->Void):ColorTween {
        return managerForDomain(resolveOptionsDomain(options)).color(object, duration, fromColor, toColor, options,
            tweenFunction);
    }

    /**
     * 让对象沿折线路径移动（对应 HaxeFlixel 的 `FlxTween.quadPath`）。
     *
     * @param object 被移动的对象
     * @param points 依次经过的世界坐标点
     * @param duration 时长（秒）
     * @param force 为 true 时直接放到第一个点，否则从当前位置滑入
     */
    public static function quadPath(object:FlxObject, points:Array<FlxPoint>, duration:Float = 1, force:Bool = false,
            ?options:FlxTweenOptions):QuadPathTween {
        return managerForDomain(resolveOptionsDomain(options)).quadPath(object, points, duration, force, options);
    }

    /** 取消对象的全部补间（可按字段过滤；跨 Fixed / Render / RealTime 三个域）。 */
    public static function cancelTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        // 销毁对象时可能已处于 shutdown（全局管理器已释放），此时不要重新创建管理器。
        if (_fixedManager != null) _fixedManager.cancelTweensOf(object, fieldPaths);
        if (_renderManager != null) _renderManager.cancelTweensOf(object, fieldPaths);
        if (_realTimeManager != null) _realTimeManager.cancelTweensOf(object, fieldPaths);
    }

    /** 立即把对象的补间推进到结尾（下一帧触发 onComplete；跨全部域）。 */
    public static function completeTweensOf(object:Dynamic, ?fieldPaths:Array<String>):Void {
        if (_fixedManager != null) _fixedManager.completeTweensOf(object, fieldPaths);
        if (_renderManager != null) _renderManager.completeTweensOf(object, fieldPaths);
        if (_realTimeManager != null) _realTimeManager.completeTweensOf(object, fieldPaths);
    }

    /** 暂停所有全局补间（全部时间域）。 */
    public static function pauseAll():Void {
        if (_fixedManager != null) _fixedManager.pause();
        if (_renderManager != null) _renderManager.pause();
        if (_realTimeManager != null) _realTimeManager.pause();
    }

    /** 恢复所有全局补间（全部时间域）。 */
    public static function resumeAll():Void {
        if (_fixedManager != null) _fixedManager.resume();
        if (_renderManager != null) _renderManager.resume();
        if (_realTimeManager != null) _realTimeManager.resume();
    }

    // ------------------------------------------------------------ 实例状态

    public var manager:FlxTweenManager;
    /** 本条补间所在的更新时间域（由创建时使用的管理器 / `options.domain` 决定）。 */
    public var domain(default, null):UpdateDomain = UpdateDomain.Fixed;
    public var active(default, set):Bool = false;
    public var duration:Float = 0;
    public var ease:EaseFunction;
    public var framerate:Float = 0;
    public var onStart:TweenCallback;
    public var onUpdate:TweenCallback;
    public var onComplete:TweenCallback;
    public var type(default, set):FlxTweenType = FlxTweenType.ONESHOT;

    /** 是否暂停（暂停期间不推进时间，也不触发回调）。 */
    public var paused(default, set):Bool = false;

    /** 本条补间的时间缩放；0 表示冻结，非法值按 0 处理。 */
    public var timeScale(default, set):Float = 1;

    /** 是否已被管理器回收进对象池（只读诊断）。 */
    public var inPool(get, never):Bool;

    inline function get_inPool():Bool {
        return _pooled;
    }

    /** 当前是否正在执行 update（防止回调重入造成重复推进）。 */
    public var isUpdating(get, never):Bool;

    inline function get_isUpdating():Bool {
        return _updating;
    }

    /** 当前插值进度（0..1，已应用缓动 / 反向）。 */
    public var scale(default, null):Float = 0;

    /** 是否已经到达终点（等待管理器调用 `finish()`）。 */
    public var finished(default, null):Bool = false;

    /** 当前是否反向播放（`PINGPONG` 会切换）。 */
    public var backward(default, null):Bool = false;

    /** 已完成的次数（循环补间会递增）。 */
    public var executions(default, null):Int = 0;

    /** 开始前的延迟（秒）。 */
    public var startDelay(default, set):Float = 0;

    /** 每次循环之间的延迟（秒）。 */
    public var loopDelay(default, set):Float = 0;

    /** `AngleTween` 是否采用最短弧方向（默认 true；可设为 false 保留多圈旋转）。 */
    public var shortestAngle:Bool = true;

    /** `ColorTween` 插值空间（默认 sRGB；可选线性光空间）。 */
    public var colorSpace:ColorInterpolationSpace = ColorInterpolationSpace.SRGB;

    public var time(get, never):Float;
    public var percent(get, set):Float;

    var _secondsSinceStart:Float = 0;
    var _delayToUse:Float = 0;
    var _running:Bool = false;
    var _waitingForRestart:Bool = false;
    var _updating:Bool = false;
    var _finishInvoked:Bool = false;
    var _pooled:Bool = false;
    var _chainOwner:FlxTween;
    @:allow(gge.framework.flixel.tween.FlxTweenManager)
    var _poolManager:FlxTweenManager;
    @:allow(gge.framework.flixel.tween.FlxTweenManager)
    var _suppressActiveRemove:Bool = false;
    @:allow(gge.framework.flixel.tween.FlxTweenManager)
    var removeQueued:Bool = false;
    @:allow(gge.framework.flixel.tween.FlxTweenManager)
    var destroyQueued:Bool = false;
    var _chainedTweens:Array<FlxTween>;
    var _nextTweenInChain:FlxTween;

    static final DEFAULT_OPTIONS:FlxTweenOptions = {type: FlxTweenType.ONESHOT};

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        resetBaseState();
        configure(options, manager);
    }

    static function resolveOptions(?options:FlxTweenOptions):FlxTweenOptions {
        if (options == null) return DEFAULT_OPTIONS;
        if (options.type == null) options.type = FlxTweenType.ONESHOT;
        return options;
    }

    function resetBaseState():Void {
        _waitingForRestart = false;
        _suppressActiveRemove = true;
        active = false;
        _suppressActiveRemove = false;
        _running = false;
        finished = false;
        scale = 0;
        backward = false;
        executions = 0;
        duration = 0;
        ease = null;
        framerate = 0;
        clearCallbacks();
        type = FlxTweenType.ONESHOT;
        startDelay = 0;
        loopDelay = 0;
        shortestAngle = true;
        colorSpace = ColorInterpolationSpace.SRGB;
        _secondsSinceStart = 0;
        _delayToUse = 0;
        removeQueued = false;
        destroyQueued = false;
        _finishInvoked = false;
        _updating = false;
        paused = false;
        timeScale = 1;
        _pooled = false;
        _poolManager = null;
        _chainOwner = null;
        _chainedTweens = null;
        _nextTweenInChain = null;
        domain = UpdateDomain.Fixed;
    }

    function configure(?options:FlxTweenOptions, ?manager:FlxTweenManager):Void {
        final resolved = resolveOptions(options);
        type = resolved.type != null ? resolved.type : FlxTweenType.ONESHOT;
        onStart = resolved.onStart;
        onUpdate = resolved.onUpdate;
        onComplete = resolved.onComplete;
        ease = resolved.ease;
        final rate = resolved.framerate;
        framerate = rate != null && Math.isFinite(rate) && rate > 0 ? rate : 0;
        shortestAngle = resolved.shortestAngle == null ? true : resolved.shortestAngle;
        colorSpace = resolved.colorSpace == null ? ColorInterpolationSpace.SRGB : resolved.colorSpace;
        setDelays(resolved.startDelay, resolved.loopDelay);
        if (resolved.timeScale != null) this.timeScale = resolved.timeScale;
        this.manager = manager != null ? manager : globalManager;
        if (resolved.domain != null) domain = UpdateDomain.normalize(resolved.domain);
        else domain = this.manager != null ? this.manager.domain : UpdateDomain.Fixed;
    }

    /** 清空本条补间的全部回调，确保完成 / 取消后不保留闭包。 */
    public function clearCallbacks():Void {
        onStart = null;
        onUpdate = null;
        onComplete = null;
    }

    /** 子类覆盖：清空目标引用与临时数据（不重置基类标量诊断）。 */
    public function clearTargetState():Void {}

    /** 是否有正在推进的补间（延迟阶段为 false）。 */
    public var isRunning(get, never):Bool;

    inline function get_isRunning():Bool {
        return _running;
    }

    // ------------------------------------------------------------ 生命周期

    /** 开始 / 重新开始补间。 */
    public function start():FlxTween {
        // 若持有的是已回池对象，先从池中取出，避免同一实例既在池中又被更新/再次回收。
        if (_pooled) {
            final owner = _poolManager != null ? _poolManager : manager;
            _poolManager = null;
            _pooled = false;
            if (owner != null) owner.unpoolTween(this);
            if (manager == null) manager = owner != null ? owner : globalManager;
        }
        _waitingForRestart = false;
        _finishInvoked = false;
        _secondsSinceStart = 0;
        _delayToUse = executions > 0 ? loopDelay : startDelay;
        removeQueued = false;
        destroyQueued = false;
        paused = false;
        if (!Math.isFinite(duration) || duration < 0) duration = 0;

        if (duration == 0) {
            active = true;
            if (_delayToUse > 0) {
                // 零时长但仍需等待 startDelay：由 updateInternal 在延迟结束后应用终值。
                finished = false;
                _running = false;
                scale = backward ? 1 : 0;
                return this;
            }
            // 零时长补间：立即应用终值并标记 finished，由下一次管理器 update
            // 统一走 finish()（触发 onComplete / 链式 / 移除），不能直接 active=false 滞留。
            finished = true;
            _running = true;
            scale = backward ? 0 : 1;
            applyValues();
            return this;
        }

        active = true;
        _running = false;
        finished = false;
        scale = backward ? 1 : 0;
        return this;
    }

    /** 每帧推进；由 `FlxTweenManager` 调用。 */
    public function update(elapsed:Float):Void {
        if (!active || finished || paused || _updating) return;
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        final scaled = elapsed * timeScale;
        if (!Math.isFinite(scaled) || scaled <= 0) return;

        _updating = true;
        try {
            updateInternal(scaled);
        } catch (error:Dynamic) {
            _updating = false;
            throw error;
        }
        _updating = false;
    }

    function updateInternal(elapsed:Float):Void {
        if (!Math.isFinite(duration) || duration < 0) duration = 0;
        if (duration == 0) {
            final zeroDelay = executions > 0 ? loopDelay : startDelay;
            _secondsSinceStart += elapsed;
            if (_secondsSinceStart < zeroDelay) return;
            var callbackError:Dynamic = null;
            if (!_running) {
                _running = true;
                final startCallback = onStart;
                if (startCallback != null) {
                    try {
                        startCallback(this);
                    } catch (error:Dynamic) {
                        callbackError = error;
                    }
                }
                if (!active || paused || finished) {
                    if (callbackError != null) throw callbackError;
                    return;
                }
            }
            scale = backward ? 0 : 1;
            finished = true;
            applyValues();
            if (callbackError != null) throw callbackError;
            return;
        }

        var preTick = _secondsSinceStart;
        _secondsSinceStart += elapsed;
        var postTick = _secondsSinceStart;

        final delay = executions > 0 ? loopDelay : startDelay;
        if (_secondsSinceStart < delay) return;

        if (framerate > 0) {
            preTick = Math.fround(preTick * framerate) / framerate;
            postTick = Math.fround(postTick * framerate) / framerate;
        }

        var raw = Math.max(postTick - delay, 0) / duration;
        if (!Math.isFinite(raw)) raw = 0;
        var eased = raw;
        var callbackError:Dynamic = null;
        if (ease != null) {
            try {
                eased = ease(raw);
            } catch (error:Dynamic) {
                callbackError = error;
                eased = raw;
            }
            if (!Math.isFinite(eased)) eased = raw;
        }
        scale = backward ? 1 - eased : eased;

        if (_secondsSinceStart > delay && !_running) {
            _running = true;
            final startCallback = onStart;
            if (startCallback != null) {
                try {
                    startCallback(this);
                } catch (error:Dynamic) {
                    if (callbackError == null) callbackError = error;
                }
            }
            if (!active || paused || finished) {
                if (callbackError != null) throw callbackError;
                return;
            }
        }

        if (_secondsSinceStart >= duration + delay) {
            scale = backward ? 0 : 1;
            finished = true;
        } else if (postTick > preTick) {
            final updateCallback = onUpdate;
            if (updateCallback != null) {
                try {
                    updateCallback(this);
                } catch (error:Dynamic) {
                    if (callbackError == null) callbackError = error;
                }
            }
            if (!active) {
                if (callbackError != null) throw callbackError;
                return;
            }
        }

        applyValues();
        if (callbackError != null) throw callbackError;
    }

    /** 子类在此把 `scale` 应用到目标。 */
    public function applyValues():Void {}

    /**
     * 帧末处理已完成补间：触发 `onComplete`，处理循环 / 移除 / 链式补间。
     * 由 `FlxTweenManager` 在所有 tween 更新完之后调用。
     */
    public function finish():Void {
        if (!finished || _finishInvoked || _pooled) return;
        _finishInvoked = true;
        executions++;

        var callbackError:Dynamic = null;
        final completeCallback = onComplete;
        if (completeCallback != null) {
            try {
                completeCallback(this);
            } catch (error:Dynamic) {
                callbackError = error;
            }
        }
        // 回调可能 cancel()/start()：取消则停止后续生命周期；重启则保留新的运行状态。
        if (!active || !finished || !_finishInvoked) {
            if (callbackError != null) throw callbackError;
            return;
        }

        final baseType = FlxTweenType.baseOf(type);
        if (baseType == FlxTweenType.PERSIST || baseType == FlxTweenType.ONESHOT) {
            if (baseType == FlxTweenType.ONESHOT) clearCallbacks();
            onEnd();
            _secondsSinceStart = duration + _delayToUse;
            if (baseType == FlxTweenType.ONESHOT && manager != null) manager.remove(this);
            if (callbackError != null) throw callbackError;
            return;
        }

        if (baseType == FlxTweenType.LOOPING || baseType == FlxTweenType.PINGPONG) {
            // 保留溢出时间到下一循环，避免大 delta 丢失相位；仅在确实完成时回调。
            final oldCycleDuration = duration + _delayToUse;
            var overflow = _secondsSinceStart - oldCycleDuration;
            if (!Math.isFinite(overflow) || overflow < 0) overflow = 0;
            final nextDelay = Math.max(0, Math.isFinite(loopDelay) ? loopDelay : 0);
            final nextCycleDuration = duration + nextDelay;
            var carry = 0.0;
            if (nextCycleDuration > 0) {
                carry = overflow % nextCycleDuration;
                if (!Math.isFinite(carry) || carry < 0) carry = 0;
            }

            _waitingForRestart = false;
            _finishInvoked = false;
            _secondsSinceStart = carry;
            _delayToUse = nextDelay;
            removeQueued = false;
            destroyQueued = false;
            paused = false;
            active = true;
            finished = false;
            _running = false;

            if (duration <= 0) {
                if (nextDelay > 0) {
                    finished = false;
                    _running = false;
                    scale = backward ? 1 : 0;
                    if (callbackError != null) throw callbackError;
                    return;
                }
                finished = true;
                _running = true;
                scale = backward ? 0 : 1;
                applyValues();
                if (callbackError != null) throw callbackError;
                return;
            }

            if (baseType == FlxTweenType.PINGPONG) backward = !backward;
            final raw = Math.max(carry - nextDelay, 0) / duration;
            var nextScale = raw;
            if (ease != null) {
                try {
                    nextScale = ease(raw);
                } catch (error:Dynamic) {
                    if (callbackError == null) callbackError = error;
                    nextScale = raw;
                }
            }
            if (!Math.isFinite(nextScale)) nextScale = raw;
            scale = backward ? 1 - nextScale : nextScale;

            if (carry > nextDelay) {
                _running = true;
                applyValues();
            }
            if (callbackError != null) throw callbackError;
            return;
        }

        if (callbackError != null) throw callbackError;
    }

    /** 立即停止并从管理器移除（不触发 onComplete，也不会启动链式下一个补间）。 */
    public function cancel():Void {
        if (_pooled) return;

        // 解除与父链的关系；但不要误伤已经启动并独立运行的后续补间。
        final next = _nextTweenInChain;
        _nextTweenInChain = null;
        if (next != null && next._chainOwner == this) next._chainOwner = null;
        clearChainOwner();

        // 尚未启动的链式补间必须取消并清理，否则会悬空引用已池化对象。
        final pending = _chainedTweens;
        _chainedTweens = null;
        if (pending != null) {
            for (tween in pending) {
                if (tween != null && tween != this && tween != next) tween.cancelChain();
            }
        }

        setVarsOnEnd();
        clearCallbacks();
        if (manager != null) manager.remove(this);
    }

    /** 取消整条补间链（包含当前及尚未启动的链式补间）。 */
    public function cancelChain():Void {
        if (_pooled) return;
        final next = _nextTweenInChain;
        final pending = _chainedTweens;
        _nextTweenInChain = null;
        _chainedTweens = null;
        clearChainOwner();
        if (next != null && next != this) next.cancelChain();
        if (pending != null) {
            for (tween in pending) {
                if (tween != null && tween != this && tween != next) tween.cancelChain();
            }
        }
        cancel();
    }

    /** 在本补间结束后执行另一个补间。 */
    public function then(tween:FlxTween):FlxTween {
        if (tween == null || tween == this || _pooled || tween._pooled) return this;
        if (_nextTweenInChain == tween) return this;
        if (_chainedTweens != null && _chainedTweens.indexOf(tween) >= 0) return this;
        if (chainContains(tween, this)) return this;

        tween.setVarsOnEnd();
        final targetManager = manager != null ? manager : tween.manager;
        if (tween.manager != null) tween.manager.remove(tween, false);
        if (targetManager != null) {
            tween.manager = targetManager;
            tween.domain = targetManager.domain;
        }

        // 未启动的链式补间也记录归属，后续被单独 cancel/destroy 时可立即从父链摘除。
        tween.clearChainOwner();
        tween._chainOwner = this;
        if (_chainedTweens == null) _chainedTweens = [];
        _chainedTweens.push(tween);
        return this;
    }

    /** 在补间链中插入延迟（秒）。 */
    public function wait(delay:Float):FlxTween {
        return then(FlxTween.num(0, 0, delay));
    }

    function onEnd():Void {
        setVarsOnEnd();
        clearChainOwner();
        processTweenChain();
    }

    function setVarsOnEnd():Void {
        _suppressActiveRemove = true;
        active = false;
        _suppressActiveRemove = false;
        _running = false;
        finished = true;
    }

    function clearChainOwner():Void {
        final owner = _chainOwner;
        _chainOwner = null;
        if (owner == null) return;
        if (owner._nextTweenInChain == this) owner._nextTweenInChain = null;
        if (owner._chainedTweens != null) owner._chainedTweens.remove(this);
    }

    /** 检查从 target 出发沿链是否可能回到 this，避免环。 */
    static function chainContains(target:FlxTween, thisTween:FlxTween):Bool {
        if (target == null || thisTween == null) return false;
        final stack:Array<FlxTween> = [target];
        var guard = 0;
        while (stack.length > 0 && guard++ < 4096) {
            final current = stack.pop();
            if (current == null) continue;
            if (current == thisTween) return true;
            if (current._nextTweenInChain != null) stack.push(current._nextTweenInChain);
            if (current._chainedTweens != null) {
                for (child in current._chainedTweens) {
                    if (child != null) stack.push(child);
                }
            }
        }
        return false;
    }

    function processTweenChain():Void {
        if (_chainedTweens == null || _chainedTweens.length == 0) {
            _chainedTweens = null;
            _nextTweenInChain = null;
            return;
        }

        // 跳过已取消/已池化的旧引用，避免启动或残留被对象池复用的实例。
        var next:FlxTween = null;
        while (_chainedTweens.length > 0) {
            final candidate = _chainedTweens.shift();
            if (candidate != null && !candidate._pooled) {
                next = candidate;
                break;
            }
        }
        final remaining = _chainedTweens;
        _chainedTweens = null;
        _nextTweenInChain = next;
        if (next == null) return;
        next._chainOwner = this;
        doNextTween(next, remaining);
    }

    function doNextTween(tween:FlxTween, previousChain:Array<FlxTween>):Void {
        if (tween == null || tween._pooled) return;

        if (!tween.active) {
            tween.start();
            if (tween.manager != null) tween.manager.add(tween);
            else if (manager != null) {
                tween.manager = manager;
                tween.domain = manager.domain;
                manager.add(tween);
            }
        }
        tween.setChain(previousChain);
    }

    function setChain(previousChain:Array<FlxTween>):Void {
        if (previousChain == null || previousChain.length == 0) return;

        if (_chainedTweens == null || _chainedTweens.length == 0) {
            _chainedTweens = previousChain;
        } else {
            _chainedTweens = _chainedTweens.concat(previousChain);
        }
        // 待执行链转移到当前补间后，更新每个子项的归属，确保单独取消能正确摘除。
        for (child in _chainedTweens) {
            if (child != null) child._chainOwner = this;
        }
    }

    function restart():Void {
        if (active) {
            start();
        } else {
            _waitingForRestart = true;
        }
    }

    /** 该补间是否作用于指定对象的字段（供 `cancelTweensOf` 使用）。 */
    public function isTweenOf(object:Dynamic, ?field:String):Bool {
        return false;
    }

    /** 同时设置开始延迟与循环延迟。 */
    public function setDelays(?startDelay:Null<Float>, ?loopDelay:Null<Float>):FlxTween {
        this.startDelay = startDelay != null ? startDelay : 0;
        this.loopDelay = loopDelay != null ? loopDelay : 0;
        return this;
    }

    /** 管理器回收前清理；保留 finished / executions 等诊断值直到下一次 acquire 复位。 */
    public function destroy():Void {
        if (_pooled) return;
        clearChainOwner();
        clearTargetState();
        clearCallbacks();
        ease = null;
        manager = null;
        final next = _nextTweenInChain;
        _nextTweenInChain = null;
        if (next != null && next._chainOwner == this) next._chainOwner = null;
        final pending = _chainedTweens;
        _chainedTweens = null;
        if (pending != null) {
            for (tween in pending) {
                if (tween != null && tween != this) tween.cancelChain();
            }
        }
        _suppressActiveRemove = true;
        active = false;
        _suppressActiveRemove = false;
        _running = false;
        _waitingForRestart = false;
        _updating = false;
        removeQueued = false;
        destroyQueued = false;
    }

    /** 管理器从对象池取出时完整复位，再重新应用 options。 */
    public function resetForPool(?manager:FlxTweenManager, ?options:FlxTweenOptions):Void {
        clearChainOwner();
        clearTargetState();
        resetBaseState();
        configure(options, manager);
        _pooled = false;
        _poolManager = null;
    }

    @:allow(gge.framework.flixel.tween.FlxTweenManager)
    inline function setPooled(value:Bool):Void {
        _pooled = value;
    }

    // ------------------------------------------------------------ 属性

    inline function get_time():Float {
        return Math.max(_secondsSinceStart - _delayToUse, 0);
    }

    inline function get_percent():Float {
        return duration > 0 ? time / duration : (finished ? 1 : 0);
    }

    function set_percent(value:Float):Float {
        final safe = Math.isFinite(value) ? value : 0;
        _secondsSinceStart = duration * safe + _delayToUse;
        return value;
    }

    function set_type(value:FlxTweenType):FlxTweenType {
        value = FlxTweenType.normalize(value);
        backward = FlxTweenType.isBackward(value);
        type = value;
        return value;
    }

    function set_active(value:Bool):Bool {
        if (active == value) return active;
        active = value;
        if (value) {
            if (_waitingForRestart) restart();
        } else if (!_suppressActiveRemove && !_pooled) {
            // 外部直接把 active 设为 false：与 cancel 一样从管理器移除，避免 inactive 条目滞留。
            _running = false;
            if (manager != null) manager.remove(this);
        }
        return active;
    }

    function set_paused(value:Bool):Bool {
        paused = value;
        return paused;
    }

    function set_timeScale(value:Float):Float {
        timeScale = Math.isFinite(value) && value > 0 ? value : 0;
        return timeScale;
    }

    /** 暂停本条补间（已完成的补间不重新启动）。 */
    public function pause():Void {
        if (active) paused = true;
    }

    /** 恢复本条补间。 */
    public function resume():Void {
        paused = false;
    }

    function set_startDelay(value:Float):Float {
        final delay = Math.isFinite(value) ? Math.abs(value) : 0;
        if (executions == 0) _delayToUse = delay;
        startDelay = delay;
        return startDelay;
    }

    function set_loopDelay(value:Float):Float {
        final delay = Math.isFinite(value) ? Math.abs(value) : 0;
        if (executions > 0) {
            final tweenElapsed = Math.max(_secondsSinceStart - _delayToUse, 0);
            _secondsSinceStart = tweenElapsed + delay;
            _delayToUse = delay;
        }
        loopDelay = delay;
        return loopDelay;
    }
}

/** 补间回调。 */
typedef TweenCallback = FlxTween->Void;

/** 缓动函数。 */
typedef EaseFunction = Float->Float;

/** `FlxTween.tween()` / `FlxTween.num()` 的可选参数。 */
typedef FlxTweenOptions = {
    /** 补间类型；默认 `ONESHOT`。 */
    @:optional var type:FlxTweenType;

    /** 缓动函数。 */
    @:optional var ease:EaseFunction;

    /** 可选更新帧率（限制 `onUpdate` 频率）。 */
    @:optional var framerate:Null<Float>;

    @:optional var onStart:TweenCallback;
    @:optional var onUpdate:TweenCallback;
    @:optional var onComplete:TweenCallback;

    /** 开始前延迟（秒）。 */
    @:optional var startDelay:Float;

    /** 循环间隔（秒）。 */
    @:optional var loopDelay:Float;

    /** 初始时间缩放（默认 1；0 冻结）。 */
    @:optional var timeScale:Float;

    /** 角度补间是否走最短弧（默认 true）。 */
    @:optional var shortestAngle:Null<Bool>;

    /** 颜色补间插值空间（默认 sRGB）。 */
    @:optional var colorSpace:ColorInterpolationSpace;

    /**
     * 更新时间域（默认跟随当前状态：界面/Render 状态使用 `Render`，其余 `Fixed`）。
     * 指定后按域路由到 `FlxTween.fixedManager` / `renderManager` / `realTimeManager`。
     */
    @:optional var domain:UpdateDomain;
}

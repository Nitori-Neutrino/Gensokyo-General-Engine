package gge.engine.win32;

import gge.abi.win32.ABIGameTimer;
import gge.abi.win32.ABIGameTimer.ABIGameTimerState;
import gge.engine.internal.NativeHandle;

/**
 * 高精度帧计时器（对应 C++ `G2E::GameTimer`，基于 `QueryPerformanceCounter`）。
 *
 * ```haxe
 * final timer = new GameTimer();
 * while (running) {
 *     timer.tick();
 *     update(timer.deltaSeconds);
 *     timer.waitForNextFrame(60);
 * }
 * timer.destroy();
 * ```
 */
class GameTimer extends NativeHandle {
    public function new() {
        super(0, true);
        final created = ABIGameTimer.create();
        if (created.toInt() == 0 || !ABIGameTimer.isValid(created)) {
            if (created.toInt() != 0) ABIGameTimer.destroy(created);
            recordLastAbiError();
            throw NativeHandle.formatLastError('GameTimer: 创建计时器失败');
        }
        initializeHandle(created);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIGameTimer.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIGameTimer.destroy(handle);
    }

    /** 当前时间戳（秒），与实例无关，可用于自定义计时。 */
    public static function timestampSeconds():Float {
        return ABIGameTimer.getTimestampSeconds();
    }

    /** 重置累计时间与帧计数。 */
    public function reset():Void {
        if (handle.toInt() == 0) return;
        ABIGameTimer.reset(handle);
    }

    /** 显式时间戳重置（暂停恢复 / 确定性测试）；忽略非有限值。 */
    public function resetAt(nowSeconds:Float):Void {
        if (handle.toInt() == 0 || !Math.isFinite(nowSeconds)) return;
        ABIGameTimer.resetAt(handle, nowSeconds);
    }

    /** 显式时间戳推进一帧并返回本帧 delta；无效句柄 / 非有限时间返回 0。 */
    public function tickAt(nowSeconds:Float):Float {
        if (handle.toInt() == 0 || !Math.isFinite(nowSeconds)) return 0;
        return ABIGameTimer.tickAt(handle, nowSeconds);
    }

    /** 设置单帧 delta 上限（默认 0.25 秒）；必须为有限正数。 */
    public function setMaxDeltaSeconds(seconds:Float):Bool {
        if (handle.toInt() == 0 || !Math.isFinite(seconds) || seconds <= 0) return false;
        return recordBoolResult(ABIGameTimer.setMaxDeltaSeconds(handle, seconds));
    }

    public var maxDeltaSeconds(get, set):Float;

    inline function get_maxDeltaSeconds():Float {
        return handle.toInt() == 0 ? 0 : ABIGameTimer.getMaxDeltaSeconds(handle);
    }

    inline function set_maxDeltaSeconds(value:Float):Float {
        setMaxDeltaSeconds(value);
        return value;
    }

    /** 未钳制的原始单帧 delta（秒），用于诊断暂停后时间跳变。 */
    public var lastRawDeltaSeconds(get, never):Float;

    inline function get_lastRawDeltaSeconds():Float {
        return handle.toInt() == 0 ? 0 : ABIGameTimer.getLastRawDeltaSeconds(handle);
    }

    /** 原始 delta 超过上限的次数。 */
    public var timeJumpCount(get, never):cpp.UInt64;

    inline function get_timeJumpCount():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIGameTimer.getTimeJumpCount(handle);
    }

    /** 时间戳回退的次数。 */
    public var backwardJumpCount(get, never):cpp.UInt64;

    inline function get_backwardJumpCount():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIGameTimer.getBackwardJumpCount(handle);
    }

    /** 推进一帧，刷新 delta / total / frameCount / fps。 */
    public function tick():Void {
        if (handle.toInt() == 0) return;
        ABIGameTimer.tick(handle);
    }

    /** 按目标帧率休眠，把本帧拉长到 1/targetFps。 */
    public function waitForNextFrame(targetFps:Float):Void {
        if (handle.toInt() == 0) return;
        ABIGameTimer.waitForNextFrame(handle, targetFps);
    }

    /** 主动休眠指定秒数（内部仍会推进计时器状态）。 */
    public function sleepSeconds(seconds:Float):Void {
        if (handle.toInt() == 0) return;
        ABIGameTimer.sleepSeconds(handle, seconds);
    }

    /** 一次性取得完整状态快照，比逐个 getter 少几次跨边界调用。 */
    public var state(get, never):ABIGameTimerState;

    inline function get_state():ABIGameTimerState {
        return ABIGameTimer.getState(handle);
    }

    /** 距上一帧的秒数。 */
    public var deltaSeconds(get, never):Float;

    inline function get_deltaSeconds():Float {
        return ABIGameTimer.getDeltaSeconds(handle);
    }

    /** 启动至今的秒数。 */
    public var totalSeconds(get, never):Float;

    inline function get_totalSeconds():Float {
        return ABIGameTimer.getTotalSeconds(handle);
    }

    /** 已推进的帧数。 */
    public var frameCount(get, never):cpp.UInt64;

    inline function get_frameCount():cpp.UInt64 {
        return ABIGameTimer.getFrameCount(handle);
    }

    /** 平滑后的瞬时帧率。 */
    public var framesPerSecond(get, never):Float;

    inline function get_framesPerSecond():Float {
        return ABIGameTimer.getFramesPerSecond(handle);
    }

    /** 是否已开始计时。 */
    public var started(get, never):Bool;

    inline function get_started():Bool {
        return ABIGameTimer.hasStarted(handle);
    }

}

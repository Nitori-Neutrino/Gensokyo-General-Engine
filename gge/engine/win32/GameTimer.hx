package gge.engine.win32;

import gge.abi.win32.ABIGameTimer;
import gge.abi.win32.ABIGameTimer.ABIGameTimerState;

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
class GameTimer {
    /** ABI 句柄；销毁后为 0。 */
    public var handle:cpp.UInt64;

    public function new() {
        handle = ABIGameTimer.create();
        if (!ABIGameTimer.isValid(handle)) throw 'GameTimer: 创建计时器失败';
    }

    /** 当前时间戳（秒），与实例无关，可用于自定义计时。 */
    public static function timestampSeconds():Float {
        return ABIGameTimer.getTimestampSeconds();
    }

    /** 重置累计时间与帧计数。 */
    public function reset():Void {
        ABIGameTimer.reset(handle);
    }

    /** 推进一帧，刷新 delta / total / frameCount / fps。 */
    public function tick():Void {
        ABIGameTimer.tick(handle);
    }

    /** 按目标帧率休眠，把本帧拉长到 1/targetFps。 */
    public function waitForNextFrame(targetFps:Float):Void {
        ABIGameTimer.waitForNextFrame(handle, targetFps);
    }

    /** 主动休眠指定秒数（内部仍会推进计时器状态）。 */
    public function sleepSeconds(seconds:Float):Void {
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

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABIGameTimer.isValid(handle);
    }

    /** 释放原生资源；重复调用无副作用。 */
    public function destroy():Void {
        if (!ABIGameTimer.isValid(handle)) return;

        ABIGameTimer.destroy(handle);
        handle = 0;
    }
}
